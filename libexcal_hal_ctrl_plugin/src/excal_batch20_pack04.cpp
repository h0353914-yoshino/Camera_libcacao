// HalCtrl 第 20 批第 4 包部分還原：updateBlackLevelCorrection。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
struct ResolutionInterpolation { uint32_t lower; uint32_t upper; float ratio; };
ResolutionInterpolation* getResolutionInterpolation(ResolutionInterpolation*, uint32_t, uint32_t,
                                                     uint32_t, const uint32_t*, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");
float interpolateResoValue(float, float, float)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20interpolateResoValueEfff");
void aeabiMemcpy(void*, const void*, uint32_t) __asm__("__aeabi_memcpy");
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

extern "C" void bayerPlatformUpdateBlackLevelCorrection(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform26updateBlackLevelCorrectionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateBlackLevelCorrection(void* self, uint32_t operation,
                                                      uint32_t resolution,
                                                      uint32_t width, uint32_t height) {
    const uint32_t area = width * height;
    for (uint32_t j = 0; j < 2; ++j) {
        auto* current = static_cast<uint8_t*>(self) + offsetof(CammwCameraBayerPlatformFields, ispBank) + j * 0x382c;
        alignas(4) uint8_t result[0x8a];
        if ((operation & 0xff) != 0) {
            at<uint8_t>(current, 1) = 0;
            aeabiMemcpy(result, current, sizeof(result));

            const uint32_t mode = F(self)->iqCondition.useCase;
            const uint32_t thresholdIndex = F(self)->iqCondition.thresholdIndex;
            const uint32_t modeOffset = mode * 8 + offsetof(CammwCameraBayerPlatformFields, ispParamData.areaThreshold);
            const uint32_t widthThreshold = at<uint32_t>(self, modeOffset);
            const uint32_t heightThreshold = at<uint32_t>(self, modeOffset + 4);
            const uint32_t selectedTable = area < widthThreshold * heightThreshold ? 1 : 0;
            const uint32_t selectorOffset = mode * 0x1d + thresholdIndex + selectedTable * 0xe8
                                          + offsetof(CammwCameraBayerPlatformFields, ispParamData.resoSelector);
            uint32_t tableSelector = at<uint8_t>(self, selectorOffset);
            if (tableSelector > 0x10) tableSelector = 0;
            const auto* thresholdTable = reinterpret_cast<const uint32_t*>(
                static_cast<const uint8_t*>(self) + tableSelector * 0x50 +
                offsetof(CammwCameraBayerPlatformFields, ispParamData.nreeResoThresh));
            ResolutionInterpolation ratio;
            getResolutionInterpolation(&ratio, operation, resolution, F(self)->f_b5c,
                                       thresholdTable, 100);

            F(self)->blackLevelCorrectionReso.resolution = F(self)->f_b5c;
            F(self)->blackLevelCorrectionReso.lower = ratio.lower;
            F(self)->blackLevelCorrectionReso.upper = ratio.upper;
            *reinterpret_cast<uint32_t*>(&F(self)->blackLevelCorrectionReso.ratio) = __builtin_bit_cast(uint32_t, ratio.ratio);

            uint8_t* lowerRow = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.blackLevelTable[0]) + ratio.lower * 34;
            uint8_t* upperRow = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.blackLevelTable[0]) + ratio.upper * 34;
            for (uint32_t k = 0; k < 8; ++k) {
                const uint32_t offset = k * 2;
                const float lowerValue = static_cast<float>(at<uint16_t>(lowerRow, offset));
                const float upperValue = static_cast<float>(at<uint16_t>(upperRow, offset));
                const uint16_t value = floatToU16(interpolateResoValue(lowerValue, upperValue, ratio.ratio));
                at<uint16_t>(result, offset + 0x02) = value;
                at<uint16_t>(result, offset + 0x24) = value;
                at<uint16_t>(result, offset + 0x46) = value;
                at<uint16_t>(result, offset + 0x68) = value;
            }

            lowerRow = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.blackLevelTable[0]) + 0x10 + ratio.lower * 34;
            upperRow = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.blackLevelTable[0]) + 0x10 + ratio.upper * 34;
            for (uint32_t i = 0; i < 9; ++i) {
                const uint32_t offset = i * 2;
                const float lowerValue = static_cast<float>(at<uint16_t>(lowerRow, offset));
                const float upperValue = static_cast<float>(at<uint16_t>(upperRow, offset));
                const uint16_t value = floatToU16(interpolateResoValue(lowerValue, upperValue, ratio.ratio));
                at<uint16_t>(result, 0x78 + offset) = value;
                at<uint16_t>(result, 0x12 + offset) = value;
                at<uint16_t>(result, 0x34 + offset) = value;
                at<uint16_t>(result, 0x56 + offset) = value;
            }

            if (PAL_MemCmp(result, current, sizeof(result)) != 0) {
                result[1] = 1;
                aeabiMemcpy(current, result, sizeof(result));
            }
        }
        at<uint8_t>(current, 0) = static_cast<uint8_t>(operation);
    }
    F(self)->blackLevelCorrectionOperationDebug = static_cast<uint8_t>(operation);
}
