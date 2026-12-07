// HalCtrl 第 12 批第 5 包部分還原：updateSkinNoiseReduction。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
struct ResolutionInterpolation { uint32_t lower; uint32_t upper; float ratio; };
struct ColorBlendRatio { double first; double second; double third; };
ResolutionInterpolation* getResolutionInterpolation(ResolutionInterpolation*, uint32_t, uint32_t,
                                                     uint32_t, const uint32_t*, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");
float interpolateResoValue(float, float, float)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20interpolateResoValueEfff");
void getColorBlendRatio(ColorBlendRatio*, uint32_t, uint32_t, uint32_t, const void*, const void*)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getColorBlendRatioENS_8LightSrcEjjPKNS_24HalCtrl_PlatformAeThreshEPKNS_24HalCtrl_PlatformCtThreshE");
float blendColorValue(float, float, float, uint32_t, double, double, double)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15blendColorValueEfffNS0_15ColorBlendRatioE");
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
void PAL_MemCopy(void*, const void*, uint32_t);
int32_t PAL_MemCmp(const void*, const void*, uint32_t);
}

namespace {
using excalibur_layout::CammwCameraBayerPlatformFields;
inline CammwCameraBayerPlatformFields* F(void* p) { return static_cast<CammwCameraBayerPlatformFields*>(p); }
constexpr uint32_t kSkinWeights = offsetof(CammwCameraBayerPlatformFields, ispParamDataPlatform.skinNoiseReductionWeights);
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

extern "C" int32_t bayerPlatformUpdateSkinNoiseReduction(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform24updateSkinNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" int32_t bayerPlatformUpdateSkinNoiseReduction(void* self, uint32_t operation,
                                                       uint32_t resolution,
                                                       uint32_t width, uint32_t height) {
    auto* current = F(self)->ispBank[0].skinNoiseReduction;
    alignas(4) uint8_t result[0x5c];
    aeabiMemcpy4(result, current, sizeof(result));

    if ((operation & 0xff) != 0) {
        const uint32_t mode = F(self)->iqCondition.useCase;
        const uint32_t area = width * height;
        const uint32_t thresholdIndex = F(self)->iqCondition.thresholdIndex;
        const uint32_t widthThreshold = F(self)->ispParamData.areaThreshold[mode].first;
        const uint32_t heightThreshold = F(self)->ispParamData.areaThreshold[mode].second;
        const uint32_t selectedTable = area < widthThreshold * heightThreshold ? 1 : 0;
        const uint32_t selectorOffset = mode * 0x1d + thresholdIndex + selectedTable * 0xe8
                                      + offsetof(CammwCameraBayerPlatformFields, ispParamData.resoSelector);
        uint32_t tableSelector = at<uint8_t>(self, selectorOffset);
        if (tableSelector > 0x10) tableSelector = 0;
        const auto* thresholdTable = F(self)->ispParamData.nreeResoThresh[0x11 + tableSelector];
        ResolutionInterpolation ratio;
        getResolutionInterpolation(&ratio, operation, resolution, F(self)->f_b5c,
                                   thresholdTable, 100);

        constexpr uint32_t tableBase = offsetof(CammwCameraBayerPlatformFields, ispParamDataPlatform.skinNoiseReductionTable);
        const uint32_t lowerBase = tableBase + ratio.lower * 0x5c;
        const uint32_t upperBase = tableBase + ratio.upper * 0x5c;
        at<uint16_t>(result, 4) = floatToU16(interpolateResoValue(
            static_cast<float>(at<uint16_t>(self, lowerBase + 4)),
            static_cast<float>(at<uint16_t>(self, upperBase + 4)), ratio.ratio));
        at<float>(result, 8) = interpolateResoValue(
            at<float>(self, lowerBase + 8), at<float>(self, upperBase + 8), ratio.ratio);
        PAL_MemCopy(result + 0x0c, static_cast<uint8_t*>(self) + lowerBase + 0x0c, 8);
        PAL_MemCopy(result + 0x14, static_cast<uint8_t*>(self) + lowerBase + 0x14, 8);
        PAL_MemCopy(result + 0x1c, static_cast<uint8_t*>(self) + lowerBase + 0x1c, 8);
        PAL_MemCopy(result + 0x24, static_cast<uint8_t*>(self) + lowerBase + 0x24, 0x10);

        ColorBlendRatio ratios;
        getColorBlendRatio(&ratios, F(self)->iqCondition.lightSource, F(self)->iqCondition.aeValue,
                           F(self)->iqCondition.ctValue, F(self)->ispParamData.threshBlock[8].aeThresh,
                           F(self)->ispParamData.threshBlock[8].ctThresh);
        F(self)->skinNoiseReductionBlendRatio[0] = ratios.first;
        F(self)->skinNoiseReductionBlendRatio[1] = ratios.second;
        F(self)->skinNoiseReductionBlendRatio[2] = ratios.third;

        constexpr uint32_t firstBase = kSkinWeights + 0x90;
        constexpr uint32_t secondBase = kSkinWeights + 0x148;
        constexpr uint32_t thirdBase = kSkinWeights + 0xec;
        for (uint32_t i = 0; i < 8; ++i) {
            const uint32_t offset = i * 4;
            at<uint32_t>(result, 0x34 + offset) = __builtin_bit_cast(uint32_t, blendColorValue(
                at<float>(self, firstBase + offset), at<float>(self, secondBase + offset),
                at<float>(self, thirdBase + offset), 0, ratios.first, ratios.second, ratios.third));
        }
        for (uint32_t i = 0; i < 2; ++i) {
            const uint32_t offset = kSkinWeights + 0xb0 + i * 2;
            const float blended = blendColorValue(static_cast<float>(at<uint16_t>(self, offset)),
                static_cast<float>(at<uint16_t>(self, offset + 0xb8)),
                static_cast<float>(at<uint16_t>(self, offset + 0x5c)), 0,
                ratios.first, ratios.second, ratios.third);
            at<uint16_t>(result, 0x54 + i * 2) = floatToU16(blended);
        }
        at<uint32_t>(result, 0x58) = __builtin_bit_cast(uint32_t, blendColorValue(
            at<float>(self, kSkinWeights + 0xb4), at<float>(self, kSkinWeights + 0x16c), at<float>(self, kSkinWeights + 0x110), 0,
            ratios.first, ratios.second, ratios.third));
    }

    if (PAL_MemCmp(result, current, sizeof(result)) != 0) {
        result[1] = 1;
        aeabiMemcpy4(current, result, sizeof(result));
    }
    const uint8_t mode = static_cast<uint8_t>(operation & (operation >> 8));
    *current = mode;
    F(self)->skinNoiseReductionOperation = mode;
    F(self)->ispBank[1].skinNoiseReduction[0] = 0;
    return 0;
}
