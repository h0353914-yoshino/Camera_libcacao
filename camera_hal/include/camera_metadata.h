// camerahal::CameraMetadata：camera_metadata_t 的快取包裝（物件大小 0xcae0）
#pragma once
#include <system/camera_metadata.h>

#include "camera_metadata_types.h"
#include "camhal_log.h"

namespace camerahal {

struct JpegGpsProcessingMethod { char value[33]; };
struct InfoVersion { char value[64]; };
struct LogicalMultiCameraPhysicalIds { char value[33]; };

class CameraMetadata {
public:
    enum CachedTag : uint32_t {};
    static constexpr uint32_t kCachedTagCount = 268;

    struct CacheEntry {
        bool valid;
        uint32_t tag;
        void* data;
        uint32_t per;    // 每個項目的資料個數
        uint32_t count;  // 項目數
    };

    CameraMetadata();
    explicit CameraMetadata(const camera_metadata_t* raw);
    virtual ~CameraMetadata();

    void clearCache();
    int32_t free(camera_metadata_t* meta);
    int32_t createRawMetadata();
    int32_t getTagDataSize(uint32_t tag, uint32_t count, uint32_t* size);
    int32_t allocate(uint32_t entries, uint32_t dataSize, camera_metadata_t** out);
    int32_t setData(uint32_t tag, uint32_t count, const void* data);
    int32_t getData(uint32_t tag, uint32_t maxCount, uint32_t* count, void* data);
    int32_t sort();
    uint8_t isValid();
    CameraMetadata* clone();
    int32_t getRawMetadata(camera_metadata_t** out);
    int32_t dump(int fd);
    int32_t setCasheInfo(CachedTag idx, uint32_t tag, void* data, uint32_t per, uint32_t count);
    int32_t cacheMetadata(CachedTag idx, uint32_t tag, void* data, uint32_t per, uint32_t count);

    int32_t setJpegGpsProcessingMethod(JpegGpsProcessingMethod v);
    int32_t getJpegGpsProcessingMethod(JpegGpsProcessingMethod* out);
    int32_t setLogicalMultiCameraPhysicalIds(LogicalMultiCameraPhysicalIds v);
    int32_t getLogicalMultiCameraPhysicalIds(LogicalMultiCameraPhysicalIds* out);
    int32_t setInfoVersion(InfoVersion v);
    int32_t getInfoVersion(InfoVersion* out);
    int32_t setSonyTagInfoSensorName(const SonyTagInfoSensorName* v);
    int32_t getSonyTagStatisticsInfoAvailableObjectTracking(SonyTagStatisticsInfoObjectTracking* out);
    int32_t setLensPoseRotation(const LensPoseRotation* v);
    int32_t setLensPoseTranslation(const LensPoseTranslation* v);
    int32_t setLensIntrinsicCalibration(const LensIntrinsicCalibration* v);
    int32_t setLensDistortion(const LensDistortion* v);
    int32_t setSensorTestPatternData(const TestPatternData* v);
    int32_t getSonyTagStatisticsTofMeasureArea(SonyTagStatisticsTofMeasureArea* out);
    int32_t setSonyTagStatisticsTofMeasureArea(const SonyTagStatisticsTofMeasureArea* v);

#include "camera_metadata_access.inc"

private:
    __attribute__((always_inline)) inline uint8_t* bytes() { return reinterpret_cast<uint8_t*>(this); }

    bool mValid;
    camera_metadata_t* mMetadata;
    CacheEntry mCache[kCachedTagCount];  // 0x0c
    uint8_t mDataPad14fc[4];             // 0x14fc
    CameraMetadataStorage mStorage;      // 0x1500（儲存區，具名成員見 camera_metadata_types.h）
};
static_assert(sizeof(CameraMetadata) == 0xcae0, "CameraMetadata 大小");

}  // namespace camerahal
