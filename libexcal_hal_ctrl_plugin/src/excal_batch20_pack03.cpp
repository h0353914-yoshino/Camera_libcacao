// HalCtrl 第 20 批第 3 包部分還原：updateChromatixCac2Type、updateDefectPixelCorrection。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
struct ResolutionInterpolation { uint32_t lower; uint32_t upper; float ratio; };
ResolutionInterpolation* getResolutionInterpolation(ResolutionInterpolation*, uint32_t, uint32_t,
                                                     uint32_t, const uint32_t*, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");
float interpolateResoValue(float, float, float)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20interpolateResoValueEfff");
int32_t PAL_MemCmp(const void*, const void*, uint32_t);
}

namespace {
using excalibur_layout::CammwCameraBayerPlatformFields;
inline CammwCameraBayerPlatformFields* F(void* p) { return static_cast<CammwCameraBayerPlatformFields*>(p); }
template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

uint16_t floatToU16(float value) {
    float result;
    __asm__("vcvt.u32.f32 %0, %1" : "=t"(result) : "t"(value));
    return static_cast<uint16_t>(__builtin_bit_cast(uint32_t, result));
}
}

extern "C" void bayerPlatformUpdateChromatixCac2Type(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform23updateChromatixCac2TypeENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateChromatixCac2Type(void* self, uint32_t operation, uint32_t resolution,
                                                   uint32_t width, uint32_t height) {
    F(self)->ispBank[1].chromatixCac2[1] = 0;
    F(self)->ispBank[0].chromatixCac2[1] = 0;
    auto* record = F(self)->ispBank[0].chromatixCac2;

    if ((operation & 0xff) != 0) {
        alignas(4) uint8_t local[0x10];
        at<uint32_t>(local, 0) = at<uint32_t>(record, 0);

        const uint32_t area = width * height;
        const uint32_t mode = F(self)->iqCondition.useCase;
        const uint32_t thresholdIndex = F(self)->iqCondition.thresholdIndex;
        const uint32_t widthThreshold = F(self)->ispParamData.areaThreshold[mode].first;
        const uint32_t heightThreshold = F(self)->ispParamData.areaThreshold[mode].second;
        const uint32_t selectedTable = area < widthThreshold * heightThreshold ? 1 : 0;
        const uint32_t selectorOffset = mode * 0x1d + thresholdIndex + selectedTable * 0xe8
                                      + offsetof(CammwCameraBayerPlatformFields, ispParamData.resoSelector);
        uint32_t tableSelector = at<uint8_t>(self, selectorOffset);
        if (tableSelector > 0x10) tableSelector = 0;
        const auto* thresholdTable = F(self)->ispParamData.nreeResoThresh[tableSelector];
        ResolutionInterpolation ratio;
        getResolutionInterpolation(&ratio, operation, resolution, F(self)->f_b5c,
                                   thresholdTable, 100);

        F(self)->chromatixCac2TypeReso.resolution = F(self)->f_b5c;
        F(self)->chromatixCac2TypeReso.lower = ratio.lower;
        F(self)->chromatixCac2TypeReso.upper = ratio.upper;
        *reinterpret_cast<uint32_t*>(&F(self)->chromatixCac2TypeReso.ratio) = __builtin_bit_cast(uint32_t, ratio.ratio);

        uint8_t* lowerEntry = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.cac2Table[0]) + ratio.lower * 16;
        uint8_t* upperEntry = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.cac2Table[0]) + ratio.upper * 16;

        at<uint32_t>(local, 4) = __builtin_bit_cast(uint32_t, interpolateResoValue(
            __builtin_bit_cast(float, at<uint32_t>(lowerEntry, 4)),
            __builtin_bit_cast(float, at<uint32_t>(upperEntry, 4)), ratio.ratio));
        at<uint16_t>(local, 8) = floatToU16(interpolateResoValue(
            static_cast<float>(at<uint16_t>(lowerEntry, 8)),
            static_cast<float>(at<uint16_t>(upperEntry, 8)), ratio.ratio));
        at<uint16_t>(local, 0xa) = floatToU16(interpolateResoValue(
            static_cast<float>(at<uint16_t>(lowerEntry, 0xa)),
            static_cast<float>(at<uint16_t>(upperEntry, 0xa)), ratio.ratio));
        at<uint16_t>(local, 0xc) = floatToU16(interpolateResoValue(
            static_cast<float>(at<uint16_t>(lowerEntry, 0xc)),
            static_cast<float>(at<uint16_t>(upperEntry, 0xc)), ratio.ratio));
        at<uint16_t>(local, 0xe) = floatToU16(interpolateResoValue(
            static_cast<float>(at<uint16_t>(lowerEntry, 0xe)),
            static_cast<float>(at<uint16_t>(upperEntry, 0xe)), ratio.ratio));

        if (PAL_MemCmp(local, record, sizeof(local)) != 0) {
            local[1] = 1;
            for (uint32_t i = 0; i < 4; ++i) {
                at<uint32_t>(record, i * 4) = at<uint32_t>(local, i * 4);
            }
        }
    }

    at<uint8_t>(record, 0) = static_cast<uint8_t>(operation);
    F(self)->chromatixCac2TypeOperationDebug = static_cast<uint8_t>(operation);
    F(self)->ispBank[1].chromatixCac2[0] = 0;
}

extern "C" void bayerPlatformUpdateDefectPixelCorrection(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateDefectPixelCorrectionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateDefectPixelCorrection(void* self, uint32_t operation, uint32_t resolution,
                                                       uint32_t width, uint32_t height) {
    F(self)->ispBank[1].defectPixelCorrection[1] = 0;
    F(self)->ispBank[0].defectPixelCorrection[1] = 0;
    auto* state = F(self)->ispBank[0].defectPixelCorrection;

    if ((operation & 0xff) != 0) {
        alignas(4) uint8_t local[0x0e];
        for (uint32_t i = 0; i < sizeof(local); ++i) {
            local[i] = state[i];
        }

        const uint32_t area = width * height;
        const uint32_t mode = F(self)->iqCondition.useCase;
        const uint32_t thresholdIndex = F(self)->iqCondition.thresholdIndex;
        const uint32_t widthThreshold = F(self)->ispParamData.areaThreshold[mode].first;
        const uint32_t heightThreshold = F(self)->ispParamData.areaThreshold[mode].second;
        const uint32_t selectedTable = area < widthThreshold * heightThreshold ? 1 : 0;
        const uint32_t selectorOffset = mode * 0x1d + thresholdIndex + selectedTable * 0xe8
                                      + offsetof(CammwCameraBayerPlatformFields, ispParamData.resoSelector);
        uint32_t tableSelector = at<uint8_t>(self, selectorOffset);
        if (tableSelector > 0x10) tableSelector = 0;
        const auto* thresholdTable = F(self)->ispParamData.nreeResoThresh[tableSelector];
        ResolutionInterpolation ratio;
        getResolutionInterpolation(&ratio, operation, resolution, F(self)->f_b5c,
                                   thresholdTable, 100);

        F(self)->defectPixelCorrectionReso.resolution = F(self)->f_b5c;
        F(self)->defectPixelCorrectionReso.lower = ratio.lower;
        F(self)->defectPixelCorrectionReso.upper = ratio.upper;
        *reinterpret_cast<uint32_t*>(&F(self)->defectPixelCorrectionReso.ratio) = __builtin_bit_cast(uint32_t, ratio.ratio);

        uint8_t* lowerEntry = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.defectPixelTable[0]) + ratio.lower * 14;
        uint8_t* upperEntry = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.defectPixelTable[0]) + ratio.upper * 14;

        local[2] = lowerEntry[2];
        local[3] = static_cast<uint8_t>(floatToU16(interpolateResoValue(
            static_cast<float>(lowerEntry[3]), static_cast<float>(upperEntry[3]), ratio.ratio)));
        local[4] = static_cast<uint8_t>(floatToU16(interpolateResoValue(
            static_cast<float>(lowerEntry[4]), static_cast<float>(upperEntry[4]), ratio.ratio)));
        at<uint16_t>(local, 6) = floatToU16(interpolateResoValue(
            static_cast<float>(at<uint16_t>(lowerEntry, 6)),
            static_cast<float>(at<uint16_t>(upperEntry, 6)), ratio.ratio));
        at<uint16_t>(local, 8) = floatToU16(interpolateResoValue(
            static_cast<float>(at<uint16_t>(lowerEntry, 8)),
            static_cast<float>(at<uint16_t>(upperEntry, 8)), ratio.ratio));
        at<uint16_t>(local, 0xa) = floatToU16(interpolateResoValue(
            static_cast<float>(at<uint16_t>(lowerEntry, 0xa)),
            static_cast<float>(at<uint16_t>(upperEntry, 0xa)), ratio.ratio));
        local[0xc] = lowerEntry[0xc];
        local[0xd] = lowerEntry[0xd];

        if (PAL_MemCmp(local, state, sizeof(local)) != 0) {
            local[1] = 1;
            for (uint32_t i = 0; i < sizeof(local); ++i) {
                state[i] = local[i];
            }
        }
    }

    at<uint8_t>(state, 0) = static_cast<uint8_t>(operation);
    F(self)->defectPixelCorrectionOperation = static_cast<uint8_t>(operation);
    F(self)->ispBank[1].defectPixelCorrection[0] = 0;
}
