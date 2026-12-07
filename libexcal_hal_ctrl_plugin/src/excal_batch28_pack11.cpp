// HalCtrl 第 28 批第 11 包（原資料包 5）還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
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

inline void copyWords(void* destination, const void* source, uint32_t count) {
    uint32_t* d = static_cast<uint32_t*>(destination);
    const uint32_t* s = static_cast<const uint32_t*>(source);
    for (uint32_t i = 0; i != count; ++i) {
        d[i] = s[i];
    }
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

extern "C" {
int PAL_MemCmp(const void*, const void*, uint32_t);
void bayerBaseGetColorBlendRatio(double* out, uint32_t lightSrc, uint32_t ae, uint32_t ct, const void* aeThresh,
                                 const void* ctThresh)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getColorBlendRatioENS_8LightSrcEjjPKNS_24HalCtrl_PlatformAeThreshEPKNS_24HalCtrl_PlatformCtThreshE");
float bayerBaseBlendColorValue(float first, float second, float third, ColorBlendRatio ratio)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15blendColorValueEfffNS0_15ColorBlendRatioE");
}

// ---- CammwCameraBayerPlatform::updateMemColorEnhancement(IqOperation)（0x45034）----
extern "C" void bayerPlatformUpdateMemColorEnhancement(void* self, uint32_t iq0, uint32_t iq1)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform25updateMemColorEnhancementENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void bayerPlatformUpdateMemColorEnhancement(void* self, uint32_t iq0, uint32_t) {
    F(self)->ispBank[1].memColorEnhancement[1] = 0;
    F(self)->ispBank[0].memColorEnhancement[1] = 0;
    uint8_t* const current = reinterpret_cast<uint8_t*>(&F(self)->ispBank[0].memColorEnhancement[0]);
    if ((iq0 & 0xff) != 0) {
        alignas(8) uint8_t next[0x28];
        copyWords(next, current, 10);
        ColorBlendRatio ratio;
        bayerBaseGetColorBlendRatio(&ratio.first, F(self)->iqCondition.lightSource, F(self)->iqCondition.aeValue,
                                    F(self)->iqCondition.ctValue, reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[4].aeThresh[0]), offsetOf(self, 0xc204));
        F(self)->memColorEnhancementBlendRatio[0] = ratio.first;
        F(self)->memColorEnhancementBlendRatio[1] = ratio.second;
        F(self)->memColorEnhancementBlendRatio[2] = ratio.third;
        // 三組來源紀錄（每組 0x28 bytes）依序為 0x8a92c、0x8a954、0x8a97c，欄位偏移與輸出紀錄相同。
        const auto blendFloat = [&](uint32_t o) {
            at<float>(next, o) = bayerBaseBlendColorValue(at<float>(self, 0x8a92c + o), at<float>(self, 0x8a97c + o),
                                                          at<float>(self, 0x8a954 + o), ratio);
        };
        const auto blendByte = [&](uint32_t o) {
            const float value = bayerBaseBlendColorValue(static_cast<float>(at<uint8_t>(self, 0x8a92c + o)),
                                                         static_cast<float>(at<uint8_t>(self, 0x8a97c + o)),
                                                         static_cast<float>(at<uint8_t>(self, 0x8a954 + o)), ratio);
            at<uint8_t>(next, o) = static_cast<uint8_t>(static_cast<uint32_t>(value));
        };
        const auto blendSigned = [&](uint32_t o) {
            const float value = bayerBaseBlendColorValue(static_cast<float>(at<int8_t>(self, 0x8a92c + o)),
                                                         static_cast<float>(at<int8_t>(self, 0x8a97c + o)),
                                                         static_cast<float>(at<int8_t>(self, 0x8a954 + o)), ratio);
            at<int8_t>(next, o) = static_cast<int8_t>(static_cast<int32_t>(value));
        };
        for (uint32_t i = 0; i != 4; ++i) {
            blendByte(0x2 + i);
            blendByte(0x10 + i);
            blendByte(0x1c + i);
        }
        blendFloat(0x8);
        blendFloat(0x14);
        blendFloat(0x20);
        for (uint32_t o = 0xc; o != 0x30; o += 0xc) {
            blendSigned(o);
            blendSigned(o + 1);
        }
        for (uint32_t o = 0xe; o != 0x32; o += 0xc) {
            blendByte(o);
            blendByte(o + 1);
        }
        if (PAL_MemCmp(next, current, 0x28) != 0) {
            next[1] = 1;
            copyWords(current, next, 10);
        }
    }
    current[0] = static_cast<uint8_t>(iq0);
    F(self)->memColorEnhancementOperation = static_cast<uint8_t>(iq0);
    F(self)->ispBank[1].memColorEnhancement[0] = 0;
}
