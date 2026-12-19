// CameraDevice 的小型成員
#include "camera_device.h"
#include "excal_iface.h"
#include "raw10.h"

#include <hardware/gralloc.h>

namespace camerahal {

#define CD_FILE "vendor/semc/system/caladbolg/hal/hal3/camera_device.cpp"
#define E(line, fmt, ...) CAMHAL_LOGE(CD_FILE, line, fmt, ##__VA_ARGS__)

uint32_t CameraDevice::getCameraId() {
    return mCameraId;
}

// 原廠在 flushRequests 內聯了這段轉換，因此抽成 static 內聯函式
__attribute__((always_inline)) static inline int32_t toErrno(int32_t err) {
    switch (err) {
        case CAMHAL_ERR_INVALID:
            return -22;  // -EINVAL
        case 0:
            return 0;
        case -102:
            return -12;  // -ENOMEM
        default:
            return -19;  // -ENODEV
    }
}

int32_t CameraDevice::convert(PAL_Err_t err) {
    return toErrno(static_cast<int32_t>(err));
}

int CameraDevice::getVendorTagCount(const vendor_tag_ops_t*) {
    return 55;
}

void CameraDevice::getVendorAllTags(const vendor_tag_ops_t* ops, uint32_t* tags) {
    if (ops == nullptr || tags == nullptr) {
        E(3466, "Invalid argument.");
        return;
    }
    if (ops->get_tag_count(ops) < 55) return;
    __builtin_memcpy(tags, SonyTagInfo::TAG_LIST, sizeof(SonyTagInfo::TAG_LIST));
}

const char* CameraDevice::getVendorSectionName(const vendor_tag_ops_t* ops, uint32_t tag) {
    if (ops == nullptr) {
        E(3478, "Invalid argument.");
        return nullptr;
    }
    for (uint32_t i = 0; i < 5; i++) {
        if (SonyTagInfo::TAG_SECTION_BOUNDS[i][0] <= tag &&
            SonyTagInfo::TAG_SECTION_BOUNDS[i][1] > tag) {
            return SonyTagInfo::TAG_SECTION_NAMES[i];
        }
    }
    E(3492, "Tag is invalid argument:%d", tag);
    return nullptr;
}

const char* CameraDevice::getVendorTagName(const vendor_tag_ops_t* ops, uint32_t tag) {
    if (ops == nullptr) {
        E(3506, "Invalid argument.");
        return nullptr;
    }
    for (uint32_t i = 0; i < 5; i++) {
        uint32_t lo = SonyTagInfo::TAG_SECTION_BOUNDS[i][0];
        if (lo > tag) continue;
        uint32_t hi = SonyTagInfo::TAG_SECTION_BOUNDS[i][1];
        if (hi <= tag) continue;
        if (hi != lo && tag - lo < hi - lo) {
            return SonyTagInfo::TAG_SECTION_INFORMATION[i][tag - lo].name;
        }
        E(3535, "Tag name is not found.");
        return nullptr;
    }
    E(3521, "Tag is invalid argument:%d", tag);
    return nullptr;
}

int CameraDevice::getVendorTagType(const vendor_tag_ops_t* ops, uint32_t tag) {
    if (ops == nullptr) {
        E(3550, "Invalid argument.");
        return -1;
    }
    for (uint32_t i = 0; i < 5; i++) {
        uint32_t lo = SonyTagInfo::TAG_SECTION_BOUNDS[i][0];
        if (lo > tag) continue;
        uint32_t hi = SonyTagInfo::TAG_SECTION_BOUNDS[i][1];
        if (hi <= tag) continue;
        if (hi != lo && tag - lo < hi - lo) {
            return SonyTagInfo::TAG_SECTION_INFORMATION[i][tag - lo].type;
        }
        E(3579, "Tag type is not found.");
        return -1;
    }
    E(3565, "Tag is invalid argument:%d", tag);
    return -1;
}

uint8_t CameraDevice::validateRegionIncludedInArea(Region region, ImageSize area) {
    const int32_t xmin = region.w[0], ymin = region.w[1], xmax = region.w[2], ymax = region.w[3];
    const uint32_t width = area.w[0], height = area.w[1];
    if (height >= static_cast<uint32_t>(ymax - ymin) && width >= static_cast<uint32_t>(xmax - xmin) &&
        ymax > ymin && xmax > xmin && (xmin | ymin) >= 0) {
        return 1;
    }
    E(6102,
      "Region is not includeed in area. region(x,y) = min(%d,%d) max(%d,%d) area(w,h) = (%d,%d)",
      xmin, ymin, xmax, ymax, width, height);
    return 0;
}

uint8_t CameraDevice::adjustRectIncludedInArea(Rectangle rect, ImageSize area, float maxZoom,
                                               Rectangle* out) {
    const int32_t x = rect.w[0], y = rect.w[1], w = rect.w[2], h = rect.w[3];
    const int32_t areaW = area.w[0], areaH = area.w[1];
    if (maxZoom < 1.0f) {
        E(6117, "Invalid Max zoom ratio.");
        return 0;
    }
    const int32_t minH = static_cast<int32_t>(static_cast<float>(area.w[1]) / maxZoom);
    const int32_t minW = static_cast<int32_t>(static_cast<float>(area.w[0]) / maxZoom);
    if (h > areaH || (x | y) < 0 || w > areaW) {
        E(6130, "Invalid Rect Request (x,y)=(%d, %d) (w,h)=(%d, %d)", x, y, w, h);
        out->w[0] = 0;
        out->w[1] = 0;
        out->w[2] = static_cast<uint32_t>(areaW);
        out->w[3] = static_cast<uint32_t>(areaH);
        return 1;  // 原廠：修正過的矩形同樣回傳 1
    }
    const uint32_t centerY = static_cast<uint32_t>(areaH - minH) >> 1;
    const uint32_t centerX = static_cast<uint32_t>(areaW - minW) >> 1;
    if (h >= minH && w >= minW && x <= static_cast<int32_t>(centerX) &&
        y <= static_cast<int32_t>(centerY)) {
        *out = rect;
        return 1;
    }
    E(6137, "Invalid Rect Request (x,y)=(%d, %d) (w,h)=(%d, %d)", x, y, w, h);
    out->w[0] = centerX;
    out->w[1] = centerY;
    out->w[2] = static_cast<uint32_t>(minW);
    out->w[3] = static_cast<uint32_t>(minH);
    return 1;
}

void CameraDevice::addJpegFooter(excalibur::ImageBuf* buf) {
    // camera3_jpeg_blob_t：jpeg_blob_id（0x00ff）與 jpeg_size，寫在緩衝區尾端（大小 8，jpeg_size 位於 4）
    static_assert(sizeof(camera3_jpeg_blob_t) == 8, "camera3_jpeg_blob_t 大小須為 8");
    static_assert(offsetof(camera3_jpeg_blob_t, jpeg_size) == 4, "jpeg_size 偏移須為 4");
    camera3_jpeg_blob_t blob = {};
    blob.jpeg_blob_id = CAMERA3_JPEG_BLOB_ID;
    blob.jpeg_size = buf->getDataSize();
    uint8_t* base = static_cast<uint8_t*>(buf->getBufAddress());
    // getAlignedImageSize 以隱藏回傳指標傳回兩個字
    const excalibur::ImageSize size = buf->getAlignedImageSize();
    __builtin_memcpy(base + size.w - sizeof(blob), &blob, sizeof(blob));
}

void CameraDevice::updateStreamParams(camera3_stream* stream) {
    if (raw10::isPlaceholder(stream)) {
        // 【新功能，非原版】RAW10 佔位串流：CPU 可讀，dataspace 為 ARBITRARY。
        stream->usage |= GRALLOC_USAGE_HW_CAMERA_WRITE | GRALLOC_USAGE_SW_READ_OFTEN | GRALLOC_USAGE_SW_WRITE_RARELY;
        stream->max_buffers = mMaxBufDepth + 1;
        stream->data_space = HAL_DATASPACE_ARBITRARY;
        return;
    }
    stream->max_buffers = mMaxBufDepth + 1;
    const uint32_t extra = stream->format == 0x21 ? 0x20023 : 0x20033;
    stream->usage = stream->usage | extra;
    static const int32_t kDataSpace[] = {0, 0x8c20000, 0x10c20000, 0x10c40000, 0x10c10000};
    const uint32_t ds = static_cast<ReqClient3::Stream*>(stream->priv)->getDataSpace();
    stream->data_space = static_cast<android_dataspace_t>(ds <= 4 ? kDataSpace[ds] : -1);
}

int32_t CameraDevice::flushRequests() {
    if (mState == 4) {
        E(3304, "State error.");
        return -19;
    }
    if (mState != 3) return 0;
    return toErrno(mReqClient->flush());
}

}  // namespace camerahal
