// 第 28 批：CammwCameraBayerPlatform::updateSkinColorEnhancement（0x458c4）。
// 依光源混合比例內插三組膚色參數紀錄（每組 0x114 bytes），內容有變化才更新目前紀錄。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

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
float bayerBaseBlendColorValue(float first, float second, float third, ColorBlendRatio ratio)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15blendColorValueEfffNS0_15ColorBlendRatioE");
}

// ---- CammwCameraBayerPlatform::updateSkinColorEnhancement(IqOperation)（0x458c4）----
void excalibur::CammwCameraBayerPlatform::updateSkinColorEnhancement(CammwCameraBayerBase::IqOperation iq0Arg) {
    void* self = this;
    (void)self;
    uint32_t iq0 = iq0Arg.word0;
    constexpr uint32_t kRecord = sizeof(excalibur_layout::IspSkinColorEnhancementRecord);
    F(self)->ispBank[1].skinColorEnhancement.updated = 0;
    F(self)->ispBank[0].skinColorEnhancement.updated = 0;
    excalibur_layout::IspSkinColorEnhancementRecord* const current = &F(self)->ispBank[0].skinColorEnhancement;
    if ((iq0 & 0xff) != 0) {
        alignas(8) excalibur_layout::IspSkinColorEnhancementRecord next;
        __aeabi_memcpy4(&next, current, kRecord);
        ColorBlendRatio ratio;
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(&ratio.first)->getColorBlendRatio(static_cast<excalibur::LightSrc>(F(self)->iqCondition.lightSource), F(self)->iqCondition.aeValue, F(self)->iqCondition.ctValue, reinterpret_cast<excalibur::HalCtrl_PlatformAeThresh const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[5].aeThresh[0])), reinterpret_cast<excalibur::HalCtrl_PlatformCtThresh const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[5].ctThresh[0])));
        F(self)->skinColorEnhancementBlendRatio[0] = ratio.first;
        F(self)->skinColorEnhancementBlendRatio[1] = ratio.second;
        F(self)->skinColorEnhancementBlendRatio[2] = ratio.third;
        // 三組來源紀錄 skinColorPreset[1..3]（0x8aab8、0x8abcc、0x8ace0），欄位偏移與輸出紀錄相同。
        for (uint32_t o = 0x4; o != 0xf4; o += 4) {
            const float value = bayerBaseBlendColorValue(static_cast<float>(at<int32_t>(F(self)->ispParamDataPlatform.skinColorPreset[1], o)),
                                                         static_cast<float>(at<int32_t>(F(self)->ispParamDataPlatform.skinColorPreset[3], o)),
                                                         static_cast<float>(at<int32_t>(F(self)->ispParamDataPlatform.skinColorPreset[2], o)), ratio);
            at<int32_t>(&next, o) = static_cast<int32_t>(value);
        }
        // 這兩個欄位不混合，直接取目前光源的紀錄。
        const uint8_t* const selected = offsetOf(self, F(self)->iqCondition.lightSource * kRecord);
        // skinColorPreset[lightSource] 的 shiftVectorCb／Cr（以位元組位移讀取；改成陣列下標與成員會改變機器碼）
        using Fields = excalibur_layout::CammwCameraBayerPlatformFields;
        using Record = excalibur_layout::IspSkinColorEnhancementRecord;
        const uint32_t high = *reinterpret_cast<const uint32_t*>(
            selected + offsetof(Fields, ispParamDataPlatform.skinColorPreset) + offsetof(Record, shiftVectorCb));
        next.shiftVectorCb = high;
        next.shiftVectorCr = *reinterpret_cast<const uint32_t*>(
            selected + offsetof(Fields, ispParamDataPlatform.skinColorPreset) + offsetof(Record, shiftVectorCr));
        for (uint32_t o = 0xfc; o != kRecord; o += 4) {
            at<float>(&next, o) = bayerBaseBlendColorValue(at<float>(F(self)->ispParamDataPlatform.skinColorPreset[1], o), at<float>(F(self)->ispParamDataPlatform.skinColorPreset[3], o),
                                                          at<float>(F(self)->ispParamDataPlatform.skinColorPreset[2], o), ratio);
        }
        if (PAL_MemCmp(&next, current, kRecord) != 0) {
            next.updated = 1;
            __aeabi_memcpy4(current, &next, kRecord);
        }
    }
    current->operation = static_cast<uint8_t>(iq0);
    F(self)->skinColorEnhancementOperation = static_cast<uint8_t>(iq0);
    F(self)->ispBank[1].skinColorEnhancement.operation = 0;
}
