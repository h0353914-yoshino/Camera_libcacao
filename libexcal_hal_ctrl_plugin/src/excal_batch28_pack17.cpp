// 第 28 批：CammwCameraBayerPlatform::updateSkinColorEnhancement（0x458c4）。
// 依光源混合比例內插三組膚色參數紀錄（每組 0x114 bytes），內容有變化才更新目前紀錄。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

namespace {

struct ColorBlendRatio {
    double first;
    double second;
    double third;
};

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline uint8_t* offsetOf(void* base, uint32_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

extern "C" {
int PAL_MemCmp(const void*, const void*, uint32_t);
void __aeabi_memcpy4(void*, const void*, uint32_t);
void bayerBaseGetColorBlendRatio(double* out, uint32_t lightSrc, uint32_t ae, uint32_t ct, const void* aeThresh,
                                 const void* ctThresh)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getColorBlendRatioENS_8LightSrcEjjPKNS_24HalCtrl_PlatformAeThreshEPKNS_24HalCtrl_PlatformCtThreshE");
float bayerBaseBlendColorValue(float first, float second, float third, ColorBlendRatio ratio)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15blendColorValueEfffNS0_15ColorBlendRatioE");
}

// ---- CammwCameraBayerPlatform::updateSkinColorEnhancement(IqOperation)（0x458c4）----
extern "C" void bayerPlatformUpdateSkinColorEnhancement(void* self, uint32_t iq0, uint32_t iq1)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform26updateSkinColorEnhancementENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void bayerPlatformUpdateSkinColorEnhancement(void* self, uint32_t iq0, uint32_t) {
    constexpr uint32_t kRecord = 0x114;
    F(self)->ispBank[1].skinColorEnhancement[1] = 0;
    F(self)->ispBank[0].skinColorEnhancement[1] = 0;
    uint8_t* const current = reinterpret_cast<uint8_t*>(&F(self)->ispBank[0].skinColorEnhancement[0]);
    if ((iq0 & 0xff) != 0) {
        alignas(8) uint8_t next[kRecord];
        __aeabi_memcpy4(next, current, kRecord);
        ColorBlendRatio ratio;
        bayerBaseGetColorBlendRatio(&ratio.first, F(self)->iqCondition.lightSource, F(self)->iqCondition.aeValue,
                                    F(self)->iqCondition.ctValue, reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[5].aeThresh[0]), reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[5].ctThresh[0]));
        F(self)->skinColorEnhancementBlendRatio[0] = ratio.first;
        F(self)->skinColorEnhancementBlendRatio[1] = ratio.second;
        F(self)->skinColorEnhancementBlendRatio[2] = ratio.third;
        // 三組來源紀錄依序為 0x8aab8、0x8abcc、0x8ace0，欄位偏移與輸出紀錄相同。
        for (uint32_t o = 0x4; o != 0xf4; o += 4) {
            const float value = bayerBaseBlendColorValue(static_cast<float>(at<int32_t>(self, 0x8aab8 + o)),
                                                         static_cast<float>(at<int32_t>(self, 0x8ace0 + o)),
                                                         static_cast<float>(at<int32_t>(self, 0x8abcc + o)), ratio);
            at<int32_t>(next, o) = static_cast<int32_t>(value);
        }
        // 這兩個欄位不混合，直接取目前光源的紀錄。
        const uint8_t* const selected = offsetOf(self, F(self)->iqCondition.lightSource * kRecord);
        const uint32_t high = *reinterpret_cast<const uint32_t*>(selected + 0x8aa9c);
        at<uint32_t>(next, 0xf8) = high;
        at<uint32_t>(next, 0xf4) = *reinterpret_cast<const uint32_t*>(selected + 0x8aa98);
        for (uint32_t o = 0xfc; o != kRecord; o += 4) {
            at<float>(next, o) = bayerBaseBlendColorValue(at<float>(self, 0x8aab8 + o), at<float>(self, 0x8ace0 + o),
                                                          at<float>(self, 0x8abcc + o), ratio);
        }
        if (PAL_MemCmp(next, current, kRecord) != 0) {
            next[1] = 1;
            __aeabi_memcpy4(current, next, kRecord);
        }
    }
    current[0] = static_cast<uint8_t>(iq0);
    F(self)->skinColorEnhancementOperation = static_cast<uint8_t>(iq0);
    F(self)->ispBank[1].skinColorEnhancement[0] = 0;
}
