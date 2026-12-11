// HalCtrl 第 28 批第 5 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_vtbl.h"

namespace {

struct ResoInterp {
    uint32_t lower;
    uint32_t upper;
    float ratio;
};

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

constexpr const char* kFile =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/yoshino/excal_cammw_camera_bayer_platform.cpp";

template <typename T>
inline T vslot(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(*static_cast<uint8_t**>(object) + offset);
}

inline void* loggerOf(void* self) {
    return excalibur::asObject(self)->getLogger();
}

// 依 ImageSize 與模式選出解析度門檻表索引，再向基底類別取得內插比例。
inline ResoInterp resoRatio(void* self, uint32_t iq0, uint32_t iq1, uint32_t width, uint32_t height,
                            uint32_t table);

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemSet(void*, int, uint32_t);
void PAL_MemCopy(void*, const void*, uint32_t);
int PAL_MemCmp(const void*, const void*, uint32_t);
void __aeabi_memcpy4(void*, const void*, uint32_t);
ResoInterp bayerBaseGetResoInterpRatio(uint32_t iq0, uint32_t iq1, uint32_t value, const void* table, uint32_t scale)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");
}

namespace {

inline ResoInterp resoRatio(void* self, uint32_t iq0, uint32_t iq1, uint32_t width, uint32_t height,
                            uint32_t table) {
    const uint32_t mode = F(self)->iqCondition.useCase;
    const uint32_t sub = F(self)->iqCondition.thresholdIndex;
    const uint32_t flag =
        width * height < F(self)->ispParamData.areaThreshold[mode].first * F(self)->ispParamData.areaThreshold[mode].second ? 1 : 0;
    // resoSelector[flag][mode][sub]（以位元組位移讀取；改成陣列下標會改變機器碼）
    uint32_t index = at<uint8_t>(self, offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamData) + flag * 0xe8 + mode * 29 + sub +
                                           offsetof(excalibur_layout::IspParamDataFields, resoSelector));
    if (index > 16) {
        index = 0;
    }
    return bayerBaseGetResoInterpRatio(iq0, iq1, F(self)->f_b5c,
                                       static_cast<uint8_t*>(self) + table + index * 80, 100);
}

// 模式值非 0～2 時的錯誤 log（前綴取值順序同原廠：vt14(0)、vt0c()、vt10()）；模式值於呼叫 PAL_LogPrint 前才讀取。
inline void logInvalidMode(void* self, uint32_t modeOffset, int line, const char* plain, const char* prefixed) {
    if (loggerOf(self) == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, plain, at<uint32_t>(self, modeOffset));
        return;
    }
    void* enabled = loggerOf(self);
    if (excalibur::asLogger(enabled)->isLogEnabled(1, 0) == 0) {
        return;
    }
    void* first = loggerOf(self);
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = loggerOf(self);
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = loggerOf(self);
    const uint32_t c = excalibur::asLogger(third)->getInstanceId();
    PAL_LogPrint(kFile, line, 0x200, 1, prefixed, a, b, c, at<uint32_t>(self, modeOffset));
}

}  // namespace

// ---- CammwCameraBayerPlatform::updateNoiseReduction(IqOperation, ImageSize)（0x47428）----
extern "C" void bayerPlatformUpdateNoiseReduction(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                  uint32_t height)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform20updateNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateNoiseReduction(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                  uint32_t height) {
    F(self)->ispBank[1].noiseReduction.updated = 0;
    F(self)->ispBank[0].noiseReduction.updated = 0;
    excalibur_layout::IspNoiseReductionRecord* const current = &F(self)->ispBank[0].noiseReduction;
    if ((iq0 & 0xff) != 0) {
        alignas(8) excalibur_layout::IspNoiseReductionRecord next;
        __aeabi_memcpy4(&next, current, sizeof(next));
        if (F(self)->nrMode - 1 < 2) {
            const float weight = static_cast<excalibur::CammwCameraBayerBase*>(self)->getWeightOffset(excalibur::ImageSize{width, height}, static_cast<excalibur::HalCtrl_PlatformWeightType>(2));
            const ResoInterp r = resoRatio(self, iq0, iq1, width, height, offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamData.nreeResoThresh));
            F(self)->noiseReductionReso.resolution = F(self)->f_b5c;
            F(self)->noiseReductionReso.lower = r.lower;
            F(self)->noiseReductionReso.upper = r.upper;
            F(self)->noiseReductionReso.ratio = r.ratio;
            const uint32_t lo = offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamDataPlatform.noiseReductionTable) + r.lower * 0x188;
            const uint32_t hi = offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamDataPlatform.noiseReductionTable) + r.upper * 0x188;  // 每列 0x188 位元組
            const auto blend = [&](uint32_t o) {
                return excalibur::CammwCameraBayerBase::interpolateResoValue(at<float>(self, lo + o), at<float>(self, hi + o), r.ratio);
            };
            const auto blendS = [&](uint32_t o) {
                return static_cast<int32_t>(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(at<int32_t>(self, lo + o)), static_cast<float>(at<int32_t>(self, hi + o)), r.ratio));
            };
            const auto blendU = [&](uint32_t o) {
                return static_cast<uint32_t>(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(at<uint32_t>(self, lo + o)), static_cast<float>(at<uint32_t>(self, hi + o)), r.ratio));
            };
            const auto blendH = [&](uint32_t o) {
                return static_cast<uint16_t>(static_cast<uint32_t>(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(at<uint16_t>(self, lo + o)), static_cast<float>(at<uint16_t>(self, hi + o)), r.ratio)));
            };
            for (uint32_t i = 0; i != 5; ++i) {
                next.bpcParams[i] = blendH(8 + i * 2);
            }
            next.blkPixMatchingRb = at<uint8_t>(self, lo + 0x12);
            next.blkPixMatchingG = at<uint8_t>(self, lo + 0x13);
            PAL_MemCopy(next.distanceKer, static_cast<uint8_t*>(self) + lo + 0x14, 0xc);
            for (uint32_t i = 0; i != 0x41; ++i) {
                next.noiseStdLut[i] = blendU(0x20 + i * 4);
            }
            PAL_MemCopy(next.curveOffset, static_cast<uint8_t*>(self) + lo + 0x124, 8);
            for (uint32_t i = 0; i != 2; ++i) {
                next.filterStrengthLo[i] = blend(0x12c + i * 4);
                next.filterStrengthHi[i] = blend(0x134 + i * 4);
            }
            next.filterStrengthAnchorPtLo = blendU(0x13c);
            next.filterStrengthAnchorPtHi = blendU(0x140);
            next.edgeSoftness = weight * blend(0x144);
            for (uint32_t j = 0; j != 2; ++j) {
                for (uint32_t i = 0; i != 5; ++i) {
                    next.baseTable[j][i] = blendS(0x148 + j * 0x14 + i * 4);
                }
            }
            next.crossChannelProcessEn = at<uint8_t>(self, lo + 0x170);
            for (uint32_t i = 0; i != 5; ++i) {
                next.anchorTable[i] = blend(0x174 + i * 4);
            }
        } else if (F(self)->nrMode == 0) {
            next.unk_4 = 0;
            next.unk_8 = 0;
            next.bpcPresetWords[0] = 0x80008;
            next.bpcPresetWords[1] = 0x40004;
            next.bpcPresetWords[2] = 0x40;
            next.bpcPresetWords[3] = 0x20003;
            next.bpcPresetWords[4] = 0x30001;
            next.bpcPresetWords[5] = 0x10002;
            PAL_MemSet(next.noiseStdLut, 0, sizeof(next.noiseStdLut));
            PAL_MemSet(next.curveOffset, 0, 8);
            PAL_MemSet(next.filterStrengthLo, 0, 8);
            PAL_MemSet(next.filterStrengthHi, 0, 8);
            next.filterStrengthAnchorPtHi = 0xe0;
            next.filterStrengthAnchorPtLo = 0xa0;
            next.edgeSoftness = 0;
            PAL_MemSet(next.baseTable, 0xff, sizeof(next.baseTable));
            next.crossChannelProcessEn = 0;
            PAL_MemSet(next.anchorTable, 0, sizeof(next.anchorTable));
            next.anchorTable[4] = 1.0f;
        } else {
            logInvalidMode(self, offsetof(excalibur_layout::CammwCameraBayerPlatformFields, nrMode), 0x945, "invalid nrMode. %d", "[%-4.4s] [%-15.15s %03u] invalid nrMode. %d");
        }
        if (PAL_MemCmp(&next, current, sizeof(next)) != 0) {
            next.updated = 1;
            __aeabi_memcpy4(current, &next, sizeof(next));
        }
    }
    current->operation = static_cast<uint8_t>(iq0);
    F(self)->noiseReductionOperation = static_cast<uint8_t>(iq0);
    F(self)->ispBank[1].noiseReduction.operation = 0;
}
