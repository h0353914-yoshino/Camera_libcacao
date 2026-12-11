// CameraMetadata 的基本操作與無法由樣板推導的成員
#include "camera_metadata.h"

#include <string.h>

#include <new>

namespace camerahal {

#define FILE_ "vendor/semc/system/caladbolg/hal/hal3/camera_metadata.cpp"
#define E(line, fmt, ...) CAMHAL_LOGE(FILE_, line, fmt, ##__VA_ARGS__)
#define INVALID(line) CAMHAL_INVALID_ARG(FILE_, line)

CameraMetadata::CameraMetadata() : mValid(true), mMetadata(nullptr) {
    clearCache();
}

void CameraMetadata::clearCache() {
    __builtin_memset(bytes() + offsetof(CameraMetadata, mCache), 0, offsetof(CameraMetadata, mDataPad14fc) - offsetof(CameraMetadata, mCache));
    __builtin_memset(bytes() + offsetof(CameraMetadata, mStorage), 0, sizeof(mStorage));
}

CameraMetadata::CameraMetadata(const camera_metadata_t* raw) : mValid(true), mMetadata(nullptr) {
    clearCache();
    if (raw == nullptr) {
        E(60, "Invalid argument.");
    } else {
        camera_metadata_t* meta = clone_camera_metadata(raw);
        if (meta != nullptr) {
            mMetadata = meta;
            return;
        }
        E(67, "Clone metadata is failed.");
    }
    mValid = false;
}

CameraMetadata::~CameraMetadata() {
    free(mMetadata);
}

int32_t CameraMetadata::free(camera_metadata_t* meta) {
    if (meta == nullptr) return INVALID(11541);
    free_camera_metadata(meta);
    return 0;
}

int32_t CameraMetadata::createRawMetadata() {
    if (mMetadata != nullptr) {
        free_camera_metadata(mMetadata);
        mMetadata = nullptr;
    }
    int32_t r = 0;
    uint32_t entries = 0;
    uint32_t dataSize = 0;
    camera_metadata_t* raw = nullptr;
    for (uint32_t i = 0; i < kCachedTagCount; i++) {
        if (!mCache[i].valid) continue;
        uint32_t size = 0;
        r = getTagDataSize(mCache[i].tag, mCache[i].per * mCache[i].count, &size);
        if (r < 0) {
            E(107, "Getting data size(cachedTag:%d) failed.", i);
            goto failed;
        }
        entries++;
        dataSize += size;
    }
    r = allocate(entries, dataSize, &raw);
    if (r < 0) {
        E(118, "Allocate of metadata failed.");
        goto failed;
    }
    mMetadata = raw;
    for (uint32_t i = 0; i < kCachedTagCount; i++) {
        if (!mCache[i].valid) continue;
        r = setData(mCache[i].tag, mCache[i].per * mCache[i].count, mCache[i].data);
        if (r < 0) {
            E(129, "Setting metadata(cachedTag:%d) failed.", i);
            goto failed;
        }
    }
    if (r < 0) goto failed;
    r = sort();
    if (r >= 0) return r;
    E(138, "Sort of metadata failed.");
failed:
    E(142, "Create metadata failed.");
    free(mMetadata);
    mMetadata = nullptr;
    return r;
}

int32_t CameraMetadata::getTagDataSize(uint32_t tag, uint32_t count, uint32_t* size) {
    if (count == 0 || size == nullptr) return INVALID(11675);
    int type = get_camera_metadata_tag_type(tag);
    if (type < 0) {
        E(11682, "Cannot get tag type(tag:%d)", tag);
        return CAMHAL_ERR_FAILED;
    }
    *size = camera_metadata_type_size[type] * count;
    return 0;
}

int32_t CameraMetadata::allocate(uint32_t entries, uint32_t dataSize, camera_metadata_t** out) {
    if (out == nullptr) return INVALID(11521);
    camera_metadata_t* meta = allocate_camera_metadata(entries, dataSize);
    if (meta == nullptr) {
        E(11528, "Allocate metadata is failed.");
        return CAMHAL_ERR_FAILED;
    }
    *out = meta;
    return 0;
}

int32_t CameraMetadata::setData(uint32_t tag, uint32_t count, const void* data) {
    if (!mValid) {
        E(11557, "mpMetadata is invalid.");
        return CAMHAL_ERR_FAILED;
    }
    camera_metadata_entry_t entry = {};
    int r = find_camera_metadata_entry(mMetadata, tag, &entry);
    if (r == -2) {  // -ENOENT
        if (add_camera_metadata_entry(mMetadata, tag, data, count) != 0) {
            E(11590, "tag(%d) can't add entry.", tag);
            return CAMHAL_ERR_FAILED;
        }
    } else if (r != 0) {
        E(11569, "Find entry is failed.");
        return CAMHAL_ERR_FAILED;
    } else if (update_camera_metadata_entry(mMetadata, entry.index, data, count, nullptr) != 0) {
        E(11584, "Entry can't update.");
        return CAMHAL_ERR_FAILED;
    }
    return 0;
}

int32_t CameraMetadata::getData(uint32_t tag, uint32_t maxCount, uint32_t* count, void* data) {
    if (!mValid) {
        E(11606, "mpMetadata is invalid.");
        return CAMHAL_ERR_FAILED;
    }
    int type = get_camera_metadata_tag_type(tag);
    camera_metadata_entry_t entry = {};
    if (type < 0) {
        E(11617, "Cannot get tag type of tag(%d)", tag);
        return CAMHAL_ERR_FAILED;
    }
    if (find_camera_metadata_entry(mMetadata, tag, &entry) != 0) return CAMHAL_ERR_NOT_FOUND;
    if (static_cast<uint32_t>(type) >= NUM_TYPES) {
        E(11649, "Tag type of tag(%d) is Unknown.", tag);
        return CAMHAL_ERR_FAILED;
    }
    if (entry.count > maxCount) {
        E(11660, "Getting data count(%d) is over.", entry.count);
        return CAMHAL_ERR_FAILED;
    }
    *count = entry.count;
    memcpy(data, entry.data.u8, camera_metadata_type_size[type] * entry.count);
    return 0;
}

int32_t CameraMetadata::sort() {
    if (!mValid) {
        E(11697, "mpMetadata is invalid.");
        return CAMHAL_ERR_FAILED;
    }
    if (sort_camera_metadata(mMetadata) != 0) {
        E(11704, "Sort metadata is failed.");
        return CAMHAL_ERR_FAILED;
    }
    return 0;
}

uint8_t CameraMetadata::isValid() {
    return mValid;
}

CameraMetadata* CameraMetadata::clone() {
    CameraMetadata* copy = new CameraMetadata(mMetadata);
    if (!copy->mValid) {
        E(160, "Clone metadata is invalid.");
        delete copy;
        return nullptr;
    }
    __builtin_memcpy(copy->bytes() + offsetof(CameraMetadata, mCache), bytes() + offsetof(CameraMetadata, mCache), offsetof(CameraMetadata, mDataPad14fc) - offsetof(CameraMetadata, mCache));
    __builtin_memcpy(copy->bytes() + offsetof(CameraMetadata, mStorage), bytes() + offsetof(CameraMetadata, mStorage), sizeof(mStorage));
    return copy;
}

int32_t CameraMetadata::getRawMetadata(camera_metadata_t** out) {
    if (out == nullptr) return INVALID(172);
    if (!mValid) {
        E(178, "mpMetadata is invalid.");
        return CAMHAL_ERR_FAILED;
    }
    *out = mMetadata;
    return 0;
}

int32_t CameraMetadata::dump(int fd) {
    int32_t r = 0;
    if (!mValid) {
        E(11444, "mpMetadata is invalid.");
        r = CAMHAL_ERR_FAILED;
    }
    if (fd < 0) {
        E(11448, "fd(%d) is invalid.", fd);
        return CAMHAL_ERR_INVALID;
    }
    if (r < 0) return r;
    dump_camera_metadata(mMetadata, fd, 2);
    return 0;
}

int32_t CameraMetadata::setCasheInfo(CachedTag idx, uint32_t tag, void* data, uint32_t per,
                                     uint32_t count) {
    if (data == nullptr || per == 0 || count == 0) return INVALID(11471);
    CacheEntry& e = mCache[idx];
    e.tag = tag;
    e.data = data;
    e.per = per;
    e.count = count;
    e.valid = true;
    return 0;
}

int32_t CameraMetadata::cacheMetadata(CachedTag idx, uint32_t tag, void* data, uint32_t per,
                                      uint32_t count) {
    if (data == nullptr || per == 0 || count == 0) return INVALID(11493);
    uint32_t n = 0;
    int32_t r = getData(tag, per * count, &n, data);
    if (r < 0 && r != CAMHAL_ERR_NOT_FOUND) {
        E(11502, "Get data(cachedTag:%d) failed.", idx);
        return r;
    }
    if (r < 0) return r;
    r = setCasheInfo(idx, tag, data, per, n / per);
    if (r < 0) E(11508, "Set cache info(cachedTag:%d) failed.", idx);
    return r;
}

// ---- 以下成員的複製方式不屬於通用樣板 ----

int32_t CameraMetadata::setJpegGpsProcessingMethod(JpegGpsProcessingMethod v) {
    size_t len = strnlen(v.value, 0x20);
    __builtin_memcpy(mStorage.mJpegGpsProcessingMethod, v.value, 0x20);
    mStorage.mJpegGpsProcessingMethod[0x20] = 0;
    return setCasheInfo(static_cast<CachedTag>(0x3d), 0x70001, reinterpret_cast<uint8_t*>(mStorage.mJpegGpsProcessingMethod), 1, len + 1);
}

int32_t CameraMetadata::setLogicalMultiCameraPhysicalIds(LogicalMultiCameraPhysicalIds v) {
    size_t len = strnlen(v.value, 0x20);
    __builtin_memcpy(mStorage.mLogicalMultiCameraPhysicalIds, v.value, 0x20);
    mStorage.mLogicalMultiCameraPhysicalIds[0x20] = 0;
    return setCasheInfo(static_cast<CachedTag>(0xd1), 0x1a0000, reinterpret_cast<uint8_t*>(mStorage.mLogicalMultiCameraPhysicalIds), 1, len + 1);
}

int32_t CameraMetadata::setInfoVersion(InfoVersion v) {
    size_t len = strnlen(v.value, 0x3f);
    __builtin_memcpy(mStorage.mInfoVersion, v.value, 0x3f);
    mStorage.mInfoVersion[0x3f] = 0;
    return setCasheInfo(static_cast<CachedTag>(0xc6), 0x150001, reinterpret_cast<uint8_t*>(mStorage.mInfoVersion), 1, len + 1);
}

// 字串 getter：依快取的個數逐位元組複製，超過緩衝長度時只在末端補 0（原廠行為）
#define STRING_GETTER(NAME, TYPE, LINE, IDX, TAG, MEMBER, LAST)                                     \
    int32_t CameraMetadata::NAME(TYPE* out) {                                                    \
        if (out == nullptr) return INVALID(LINE);                                                \
        int32_t r = 0;                                                                           \
        if (!mCache[IDX].valid) {                                                                \
            r = cacheMetadata(static_cast<CachedTag>(IDX), TAG, reinterpret_cast<uint8_t*>(mStorage.MEMBER), 1, LAST + 1);     \
            if (r < 0) return r;                                                                 \
        }                                                                                        \
        uint32_t n = mCache[IDX].count;                                                          \
        if (n == 0) return r;                                                                    \
        uint32_t i = 0;                                                                          \
        do {                                                                                     \
            st<uint8_t>(out, i, ld<uint8_t>(mStorage.MEMBER, i));                                     \
            i++;                                                                                 \
        } while (i != n);                                                                        \
        if (n > LAST) st<uint8_t>(out, LAST, 0);                                                 \
        return r;                                                                                \
    }
STRING_GETTER(getJpegGpsProcessingMethod, JpegGpsProcessingMethod, 2733, 0x3d, 0x70001, mJpegGpsProcessingMethod, 0x20)
STRING_GETTER(getLogicalMultiCameraPhysicalIds, LogicalMultiCameraPhysicalIds, 9013, 0xd1, 0x1a0000,
              mLogicalMultiCameraPhysicalIds, 0x20)
STRING_GETTER(getInfoVersion, InfoVersion, 8545, 0xc6, 0x150001, mInfoVersion, 0x3f)

int32_t CameraMetadata::setSonyTagInfoSensorName(const SonyTagInfoSensorName* v) {
    __builtin_memcpy(mStorage.mSonyTagInfoSensorName, v, 9);
    mCache[0x10b] = {true, 0x80040000u, reinterpret_cast<uint8_t*>(mStorage.mSonyTagInfoSensorName), 1, 9};
    return 0;
}

// 原廠沒有檢查 out
int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableObjectTracking(
        SonyTagStatisticsInfoObjectTracking* out) {
    int32_t r = 0;
    if (!mCache[0xd5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd5), 0x80000009u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableObjectTracking), 1, 1);
        if (r < 0) return r;
    }
    *reinterpret_cast<uint32_t*>(out) = mStorage.mSonyTagStatisticsInfoAvailableObjectTracking;
    return r;
}

// 下列 setter 原廠沒有檢查 v；儲存區用 mStorage 的對應成員（位移已由 static_assert 固定）
#define WORDS_SETTER(NAME, TYPE, IDX, TAG, N, MEMBER)                               \
    int32_t CameraMetadata::NAME(const TYPE* v) {                                        \
        for (uint32_t i = 0; i < N; i++) mStorage.MEMBER[i] = v->w[i];                       \
        return setCasheInfo(static_cast<CachedTag>(IDX), TAG, reinterpret_cast<uint8_t*>(mStorage.MEMBER), N, 1);      \
    }
WORDS_SETTER(setLensPoseRotation, LensPoseRotation, 0x4c, 0x80006, 4, mLensPoseRotation)
WORDS_SETTER(setLensPoseTranslation, LensPoseTranslation, 0x4d, 0x80007, 3, mLensPoseTranslation)
WORDS_SETTER(setLensIntrinsicCalibration, LensIntrinsicCalibration, 0x50, 0x8000a, 5,
             mLensIntrinsicCalibration)
WORDS_SETTER(setLensDistortion, LensDistortion, 0x52, 0x8000d, 5, mLensDistortion)
WORDS_SETTER(setSensorTestPatternData, TestPatternData, 0x89, 0xe0017, 4, mSensorTestPatternData)

int32_t CameraMetadata::setSonyTagStatisticsTofMeasureArea(const SonyTagStatisticsTofMeasureArea* v) {
    uint32_t n = ld<uint32_t>(v, offsetof(SonyTagStatisticsTofMeasureArea, count));
    if (n != 0) {
        uint32_t i = 0;
        do {
            // 第 2、3 個欄位在儲存區中對調
            const uint32_t e = offsetof(CameraMetadataStorage, mSonyTagStatisticsTofMeasureArea) + i * 0x14;
            st<uint32_t>(&mStorage, e, ld<uint32_t>(v, offsetof(SonyTagStatisticsTofMeasureArea, entries) + i * 0x14));
            st<uint32_t>(&mStorage, e + 4, ld<uint32_t>(v, offsetof(SonyTagStatisticsTofMeasureArea, entries) + 8 + i * 0x14));
            st<uint32_t>(&mStorage, e + 8, ld<uint32_t>(v, offsetof(SonyTagStatisticsTofMeasureArea, entries) + 4 + i * 0x14));
            st<uint32_t>(&mStorage, e + 0xc, ld<uint32_t>(v, offsetof(SonyTagStatisticsTofMeasureArea, entries) + 0xc + i * 0x14));
            st<uint32_t>(&mStorage, e + 0x10, ld<uint32_t>(v, offsetof(SonyTagStatisticsTofMeasureArea, entries) + 0x10 + i * 0x14));
            i++;
            n = ld<uint32_t>(v, offsetof(SonyTagStatisticsTofMeasureArea, count));
        } while (i < n);
    }
    return setCasheInfo(static_cast<CachedTag>(0x107), 0x80000016u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsTofMeasureArea), 5, n);
}

// 與其他陣列 getter 不同：項目數取自呼叫端填入的 out->count
int32_t CameraMetadata::getSonyTagStatisticsTofMeasureArea(SonyTagStatisticsTofMeasureArea* out) {
    if (out == nullptr) return INVALID(11258);
    int32_t r = 0;
    if (!mCache[0x107].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x107), 0x80000016u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsTofMeasureArea), 5,
                          ld<uint32_t>(out, offsetof(SonyTagStatisticsTofMeasureArea, count)));
        if (r < 0) return r;
    }
    if (ld<uint32_t>(out, offsetof(SonyTagStatisticsTofMeasureArea, count)) == 0) return r;
    uint32_t i = 0;
    do {
        const uint32_t e = offsetof(CameraMetadataStorage, mSonyTagStatisticsTofMeasureArea) + i * 0x14;
        st<uint32_t>(out, offsetof(SonyTagStatisticsTofMeasureArea, entries) + i * 0x14, ld<uint32_t>(&mStorage, e));
        st<uint32_t>(out, offsetof(SonyTagStatisticsTofMeasureArea, entries) + 8 + i * 0x14, ld<uint32_t>(&mStorage, e + 4));
        st<uint32_t>(out, offsetof(SonyTagStatisticsTofMeasureArea, entries) + 4 + i * 0x14, ld<uint32_t>(&mStorage, e + 8));
        st<uint32_t>(out, offsetof(SonyTagStatisticsTofMeasureArea, entries) + 0xc + i * 0x14, ld<uint32_t>(&mStorage, e + 0xc));
        st<uint32_t>(out, offsetof(SonyTagStatisticsTofMeasureArea, entries) + 0x10 + i * 0x14, ld<uint32_t>(&mStorage, e + 0x10));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagStatisticsTofMeasureArea, count)));
    return r;
}

}  // namespace camerahal
