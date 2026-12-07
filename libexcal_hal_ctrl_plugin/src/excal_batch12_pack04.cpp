// HalCtrl 第 12 批第 4 包部分還原：updateGreenImbalanceCorrection。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
float getWeightOffset(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15getWeightOffsetENS_9ImageSizeENS_26HalCtrl_PlatformWeightTypeE");
struct ResolutionInterpolation { uint32_t lower; uint32_t upper; float ratio; };
ResolutionInterpolation* getResolutionInterpolation(ResolutionInterpolation*, uint32_t, uint32_t,
                                                     uint32_t, const uint32_t*, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");
float interpolateResoValue(float, float, float)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20interpolateResoValueEfff");
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
void PAL_MemCopy(void*, const void*, uint32_t);
int32_t PAL_MemCmp(const void*, const void*, uint32_t);
}

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}
uint32_t floatToU32(float value) {
    float result;
    __asm__("vcvt.u32.f32 %0, %1" : "=t"(result) : "t"(value));
    return __builtin_bit_cast(uint32_t, result);
}
}

extern "C" int32_t bayerPlatformUpdateGreenImbalanceCorrection(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform30updateGreenImbalanceCorrectionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" int32_t bayerPlatformUpdateGreenImbalanceCorrection(void* self, uint32_t operation,
                                                             uint32_t resolution,
                                                             uint32_t width, uint32_t height) {
    auto* current = F(self)->ispBank[0].greenImbalanceCorrection;
    F(self)->ispBank[1].greenImbalanceCorrection[1] = 0;
    F(self)->ispBank[0].greenImbalanceCorrection[1] = 0;
    if ((operation & 0xff) != 0) {
        const float weight = getWeightOffset(self, width, height, 3);
        alignas(4) uint8_t result[0x1a4];
        aeabiMemcpy4(result, current, sizeof(result));

        const uint32_t mode = F(self)->iqCondition.useCase;
        const uint32_t area = width * height;
        const uint32_t thresholdIndex = F(self)->iqCondition.thresholdIndex;
        const uint32_t firstThreshold = F(self)->ispParamData.areaThreshold[mode].first;
        const uint32_t secondThreshold = F(self)->ispParamData.areaThreshold[mode].second;
        const uint32_t selectedTable = area < firstThreshold * secondThreshold ? 1 : 0;
        const uint32_t selectorOffset = offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamData.resoSelector)
                                      + mode * 0x1d + selectedTable * 0xe8 + thresholdIndex;
        uint32_t tableSelector = at<uint8_t>(self, selectorOffset);
        if (tableSelector > 0x10) tableSelector = 0;
        const auto* thresholdTable = F(self)->ispParamData.nreeResoThresh[tableSelector];
        ResolutionInterpolation ratio;
        getResolutionInterpolation(&ratio, operation, resolution, F(self)->f_b5c,
                                   thresholdTable, 100);
        F(self)->greenImbalanceCorrectionReso.resolution = F(self)->f_b5c;
        F(self)->greenImbalanceCorrectionReso.lower = ratio.lower;
        F(self)->greenImbalanceCorrectionReso.upper = ratio.upper;
        F(self)->greenImbalanceCorrectionReso.ratio = ratio.ratio;

        const uint32_t lowerBase = 0xe8340 + ratio.lower * 0x1a4;
        const uint32_t upperBase = 0xe8340 + ratio.upper * 0x1a4;
        const float first = interpolateResoValue(
            static_cast<float>(at<uint32_t>(self, lowerBase + 4)),
            static_cast<float>(at<uint32_t>(self, upperBase + 4)), ratio.ratio);
        at<uint32_t>(result, 4) = floatToU32(first);
        for (uint32_t i = 0; i < 64; ++i) {
            const float value = interpolateResoValue(
                static_cast<float>(at<uint32_t>(self, lowerBase + 8 + i * 4)),
                static_cast<float>(at<uint32_t>(self, upperBase + 8 + i * 4)), ratio.ratio);
            at<uint32_t>(result, 8 + i * 4) = floatToU32(value);
        }
        const float center = interpolateResoValue(
            static_cast<float>(at<uint32_t>(self, lowerBase + 0x108)),
            static_cast<float>(at<uint32_t>(self, upperBase + 0x108)), ratio.ratio);
        at<uint32_t>(result, 0x108) = floatToU32(center);
        const float weighted = interpolateResoValue(
            at<float>(self, lowerBase + 0x10c), at<float>(self, upperBase + 0x10c), ratio.ratio);
        at<float>(result, 0x10c) = weight * weighted;
        at<float>(result, 0x110) = interpolateResoValue(
            at<float>(self, lowerBase + 0x110), at<float>(self, upperBase + 0x110), ratio.ratio);
        for (uint32_t i = 0; i < 33; ++i) {
            const float value = interpolateResoValue(
                static_cast<float>(at<uint32_t>(self, lowerBase + 0x114 + i * 4)),
                static_cast<float>(at<uint32_t>(self, upperBase + 0x114 + i * 4)), ratio.ratio);
            at<uint32_t>(result, 0x114 + i * 4) = floatToU32(value);
        }
        for (uint32_t i = 0; i < 3; ++i) {
            const uint32_t offset = 0x198 + i * 4;
            const float value = interpolateResoValue(
                static_cast<float>(at<uint32_t>(self, lowerBase + offset)),
                static_cast<float>(at<uint32_t>(self, upperBase + offset)), ratio.ratio);
            at<uint32_t>(result, offset) = floatToU32(value);
        }
        if (PAL_MemCmp(result, current, sizeof(result)) != 0) {
            result[1] = 1;
            aeabiMemcpy4(current, result, sizeof(result));
        }
    }
    *current = static_cast<uint8_t>(operation);
    F(self)->greenImbalanceCorrectionOperationDebug = static_cast<uint8_t>(operation);
    F(self)->ispBank[1].greenImbalanceCorrection[0] = 0;
    return 0;
}
