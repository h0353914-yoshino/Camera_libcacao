// CameraDevice 的小型成員
#include "camera_device.h"

namespace camerahal {

#define CD_FILE "vendor/semc/system/caladbolg/hal/hal3/camera_device.cpp"
#define E(line, fmt, ...) CAMHAL_LOGE(CD_FILE, line, fmt, ##__VA_ARGS__)

// SonyTag 資料表（定義於 camera_device_data.S，以原廠符號名稱引用）
struct SonyTagEntry {
    const char* name;
    int32_t type;
};
extern const uint32_t kSectionBounds[5][2] __asm__(
        "_ZN9camerahal12CameraDevice11SonyTagInfo18TAG_SECTION_BOUNDSE");
extern const char* kSectionNames[5] __asm__(
        "_ZN9camerahal12CameraDevice11SonyTagInfo17TAG_SECTION_NAMESE");
extern const SonyTagEntry* kSections[5] __asm__(
        "_ZN9camerahal12CameraDevice11SonyTagInfo23TAG_SECTION_INFORMATIONE");
extern const uint32_t kTagList[55] __asm__("_ZN9camerahal12CameraDevice11SonyTagInfo8TAG_LISTE");

uint32_t CameraDevice::getCameraId() {
    return ld<uint32_t>(this, 0x94);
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
    __builtin_memcpy(tags, kTagList, sizeof(kTagList));
}

const char* CameraDevice::getVendorSectionName(const vendor_tag_ops_t* ops, uint32_t tag) {
    if (ops == nullptr) {
        E(3478, "Invalid argument.");
        return nullptr;
    }
    for (uint32_t i = 0; i < 5; i++) {
        if (kSectionBounds[i][0] <= tag && kSectionBounds[i][1] > tag) return kSectionNames[i];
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
        uint32_t lo = kSectionBounds[i][0];
        if (lo > tag) continue;
        uint32_t hi = kSectionBounds[i][1];
        if (hi <= tag) continue;
        if (hi != lo && tag - lo < hi - lo) return kSections[i][tag - lo].name;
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
        uint32_t lo = kSectionBounds[i][0];
        if (lo > tag) continue;
        uint32_t hi = kSectionBounds[i][1];
        if (hi <= tag) continue;
        if (hi != lo && tag - lo < hi - lo) return kSections[i][tag - lo].type;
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
        st<uint32_t>(out, 0, 0);
        st<uint32_t>(out, 4, 0);
        st<int32_t>(out, 8, areaW);
        st<int32_t>(out, 12, areaH);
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
    st<uint32_t>(out, 0, centerX);
    st<uint32_t>(out, 4, centerY);
    st<int32_t>(out, 8, minW);
    st<int32_t>(out, 12, minH);
    return 1;
}

void CameraDevice::addJpegFooter(excalibur::ImageBuf* buf) {
    // camera3_jpeg_blob：blob id 0x00ff 與大小
    uint16_t blob[4] = {};
    blob[0] = 0xff;
    st<uint32_t>(blob, 4, vcall<uint32_t>(buf, 0x58));
    uint8_t* base = vcall<uint8_t*>(buf, 0x54);
    struct Size {
        uint32_t v[2];
    };
    // slot 0x28 以隱藏回傳指標傳回兩個字
    void* const* vtbl = *reinterpret_cast<void* const* const*>(buf);
    Size size;
    reinterpret_cast<void (*)(Size*, const void*)>(vtbl[0x28 / 4])(&size, buf);
    __builtin_memcpy(base + size.v[0] - 8, blob, 8);
}

void CameraDevice::updateStreamParams(camera3_stream* stream) {
    stream->max_buffers = ld<uint32_t>(this, 0x140) + 1;
    const uint32_t extra = stream->format == 0x21 ? 0x20023 : 0x20033;
    stream->usage = stream->usage | extra;
    static const int32_t kDataSpace[] = {0, 0x8c20000, 0x10c20000, 0x10c40000, 0x10c10000};
    const uint32_t ds = static_cast<ReqClient3::Stream*>(stream->priv)->getDataSpace();
    stream->data_space = static_cast<android_dataspace_t>(ds <= 4 ? kDataSpace[ds] : -1);
}

int32_t CameraDevice::flushRequests() {
    const uint32_t state = ld<uint32_t>(this, 0x8c);
    if (state == 4) {
        E(3304, "State error.");
        return -19;
    }
    if (state != 3) return 0;
    ReqClient3* client = ld<ReqClient3*>(this, 0x90);
    return toErrno(client->flush());
}

}  // namespace camerahal
