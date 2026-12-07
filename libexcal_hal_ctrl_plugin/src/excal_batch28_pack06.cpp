// HalCtrl 第 28 批第 6 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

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
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

// 依 ImageSize 與模式選出解析度門檻表索引，再向基底類別取得內插比例。
inline ResoInterp resoRatio(void* self, uint32_t iq0, uint32_t iq1, uint32_t width, uint32_t height);

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemSet(void*, int, uint32_t);
void PAL_MemCopy(void*, const void*, uint32_t);
float bayerBaseGetWeightOffset(void* self, uint32_t width, uint32_t height, uint32_t type)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15getWeightOffsetENS_9ImageSizeENS_26HalCtrl_PlatformWeightTypeE");
ResoInterp bayerBaseGetResoInterpRatio(uint32_t iq0, uint32_t iq1, uint32_t value, const void* table, uint32_t scale)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");
float bayerBaseInterpolateResoValue(float lower, float upper, float ratio)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20interpolateResoValueEfff");
}

namespace {

inline ResoInterp resoRatio(void* self, uint32_t iq0, uint32_t iq1, uint32_t width, uint32_t height) {
    const uint32_t mode = F(self)->iqCondition.useCase;
    const uint32_t sub = F(self)->iqCondition.thresholdIndex;
    const uint32_t flag =
        width * height < at<uint32_t>(self, 0xde20 + mode * 8) * at<uint32_t>(self, 0xde24 + mode * 8) ? 1 : 0;
    uint32_t index = at<uint8_t>(self, 0xc018 + flag * 0xe8 + mode * 29 + sub + 0x19ec);
    if (index > 16) {
        index = 0;
    }
    return bayerBaseGetResoInterpRatio(iq0, iq1, F(self)->f_b5c,
                                       static_cast<uint8_t*>(self) + 0xc924 + index * 80, 100);
}

// 模式值非 0～2 時的錯誤 log（前綴取值順序同原廠：vt14(0)、vt0c()、vt10()）；模式值於呼叫 PAL_LogPrint 前才讀取。
inline void logInvalidMode(void* self, uint32_t modeOffset, int line, const char* plain, const char* prefixed) {
    if (loggerOf(self) == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, plain, at<uint32_t>(self, modeOffset));
        return;
    }
    void* enabled = loggerOf(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) {
        return;
    }
    void* first = loggerOf(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = loggerOf(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = loggerOf(self);
    const uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    PAL_LogPrint(kFile, line, 0x200, 1, prefixed, a, b, c, at<uint32_t>(self, modeOffset));
}

}  // namespace

// ---- CammwCameraBayerPlatform::updateTemporalNoiseReduction(IqOperation, ImageSize)（0x49874）----
extern "C" void bayerPlatformUpdateTemporalNoiseReduction(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                          uint32_t height)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform28updateTemporalNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateTemporalNoiseReduction(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                          uint32_t height) {
    if ((iq0 & 0xff) != 0) {
        const ResoInterp r = resoRatio(self, iq0, iq1, width, height);
        F(self)->temporalNoiseReductionReso.resolution = F(self)->f_b5c;
        F(self)->temporalNoiseReductionReso.lower = r.lower;
        F(self)->temporalNoiseReductionReso.upper = r.upper;
        F(self)->temporalNoiseReductionReso.ratio = r.ratio;
        const uint32_t lo = 0xf2750 + r.lower * 0xd0;
        const uint32_t hi = 0xf2750 + r.upper * 0xd0;
        const auto blend = [&](uint32_t offset) {
            return bayerBaseInterpolateResoValue(at<float>(self, lo + offset), at<float>(self, hi + offset), r.ratio);
        };
        F(self)->pprocCfg.tnrTable[0] = blend(0);
        for (uint32_t i = 1; i != 0x18; ++i) {
            at<float>(self, 0x105580 + i * 4) = blend(i * 4);
        }
        for (uint32_t i = 0; i != 4; ++i) {
            for (uint32_t k = 0; k != 6; ++k) {
                const uint32_t o = 0x60 + k * 0x10 + i * 4;
                at<float>(self, 0x105580 + o) = blend(o);
            }
        }
        for (uint32_t o = 0xc0; o != 0xd0; o += 4) {
            at<float>(self, 0x105580 + o) = blend(o);
        }
    }
    F(self)->pprocCfg.temporalNoiseReductionUpdated = 1;
    const uint8_t enable = static_cast<uint8_t>(iq0 & (iq0 >> 8));
    F(self)->pprocCfg.temporalNoiseReductionEnabled = enable;
    F(self)->temporalNoiseReductionOperationDebug = enable;
}

// ---- CammwCameraBayerPlatform::updatePostNoiseReduction(IqOperation, ImageSize)（0x48770）----
extern "C" void bayerPlatformUpdatePostNoiseReduction(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                      uint32_t height)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform24updatePostNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdatePostNoiseReduction(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                      uint32_t height) {
    if ((iq0 & 0xff) != 0) {
        if (F(self)->nrMode - 1 < 2) {
            const ResoInterp r = resoRatio(self, iq0, iq1, width, height);
            F(self)->postNoiseReductionReso.resolution = F(self)->f_b5c;
            F(self)->postNoiseReductionReso.lower = r.lower;
            F(self)->postNoiseReductionReso.upper = r.upper;
            F(self)->postNoiseReductionReso.ratio = r.ratio;
            const uint32_t lo = 0x94e74 + r.lower * 0x270;
            const uint32_t hi = 0x94e74 + r.upper * 0x270;
            for (uint32_t i = 0; i != 4; ++i) {
                at<uint8_t>(self, 0x10530c + i) = at<uint8_t>(self, lo - 4 + i);
                at<uint8_t>(self, 0x105310 + i) = at<uint8_t>(self, lo + i);
            }
            const auto blend = [&](uint32_t offset) {
                return bayerBaseInterpolateResoValue(at<float>(self, lo + offset), at<float>(self, hi + offset),
                                                     r.ratio);
            };
            for (uint32_t i = 0; i != 6; ++i) {
                static constexpr uint32_t kRows[7] = {0x00, 0x18, 0x30, 0x48, 0x60, 0x98, 0xb0};
                for (uint32_t k = 0; k != 7; ++k) {
                    const uint32_t o = kRows[k] + i * 4;
                    at<float>(self, 0x105314 + o) = blend(4 + o);
                }
            }
            for (uint32_t i = 0; i != 4; ++i) {
                at<float>(self, 0x10538c + i * 4) = blend(0x7c + i * 4);
                at<float>(self, 0x10539c + i * 4) = blend(0x8c + i * 4);
                at<uint32_t>(self, 0x1053dc + i * 4) = at<uint32_t>(self, lo + 0xcc + i * 4);
                at<uint32_t>(self, 0x1053ec + i * 4) = at<uint32_t>(self, lo + 0xdc + i * 4);
                at<uint8_t>(self, 0x1053fc + i) = at<uint8_t>(self, lo + 0xec + i);
                at<uint8_t>(self, 0x105400 + i) = at<uint8_t>(self, lo + 0xf0 + i);
            }
            for (uint32_t i = 0; i != 0x21; ++i) {
                at<float>(self, 0x105404 + i * 4) = blend(0xf4 + i * 4);
                at<float>(self, 0x105488 + i * 4) = blend(0x178 + i * 4);
            }
            for (uint32_t i = 0; i != 4; ++i) {
                at<float>(self, 0x10550c + i * 4) = blend(0x1fc + i * 4);
                at<float>(self, 0x10551c + i * 4) = blend(0x20c + i * 4);
                at<float>(self, 0x10552c + i * 4) = blend(0x21c + i * 4);
                at<float>(self, 0x10553c + i * 4) = blend(0x22c + i * 4);
            }
            for (uint32_t i = 0; i != 4; ++i) {
                at<uint32_t>(self, 0x10554c + i * 4) = at<uint32_t>(self, lo + 0x23c + i * 4);
                at<uint32_t>(self, 0x10555c + i * 4) = at<uint32_t>(self, lo + 0x24c + i * 4);
                at<float>(self, 0x10556c + i * 4) = blend(0x25c + i * 4);
            }
        } else if (F(self)->nrMode == 0) {
            const auto fill = [&](uint32_t offset, int value, uint32_t size) {
                PAL_MemSet(static_cast<uint8_t*>(self) + offset, value, size);
            };
            fill(0x10530c, 0, 4);
            fill(0x105310, 0, 4);
            fill(0x105314, 0, 0x18);
            fill(0x10532c, 0, 0x18);
            fill(0x105344, 0, 0x18);
            fill(0x10535c, 0, 0x18);
            fill(0x105374, 0, 0x18);
            fill(0x10538c, 0, 0x10);
            fill(0x10539c, 0, 0x10);
            fill(0x1053ac, 1, 0x18);
            fill(0x1053c4, 1, 0x18);
            fill(0x1053dc, 0, 0x10);
            fill(0x1053ec, 0, 0x10);
            fill(0x1053fc, 0, 4);
            fill(0x105400, 0, 4);
            fill(0x105404, 0, 0x84);
            fill(0x105488, 0, 0x84);
            fill(0x10550c, 0, 0x10);
            fill(0x10551c, 0, 0x10);
            fill(0x10552c, 0, 0x10);
            fill(0x10553c, 0, 0x10);
            fill(0x10554c, 0, 0x10);
            fill(0x10555c, 0, 0x10);
            fill(0x10556c, 0, 0x10);
            F(self)->pprocCfg.pnrGain = 1.0f;
        } else {
            logInvalidMode(self, 0xb30, 0x9d8, "invalid nrMode. %d", "[%-4.4s] [%-15.15s %03u] invalid nrMode. %d");
        }
    }
    F(self)->pprocCfg.postNoiseReductionOperation = static_cast<uint8_t>(iq0);
    F(self)->pprocCfg.postNoiseReductionUpdated = 1;
    F(self)->postNoiseReductionOperationDebug = static_cast<uint8_t>(iq0);
}

// ---- CammwCameraBayerPlatform::updateEdgeEnhancement(IqOperation, ImageSize)（0x48dac）----
extern "C" void bayerPlatformUpdateEdgeEnhancement(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                   uint32_t height)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21updateEdgeEnhancementENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateEdgeEnhancement(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                   uint32_t height) {
    if ((iq0 & 0xff) != 0) {
        if (F(self)->eeMode - 1 < 2) {
            const float weight0 = bayerBaseGetWeightOffset(self, width, height, 0);
            const float weight1 = bayerBaseGetWeightOffset(self, width, height, 1);
            const ResoInterp r = resoRatio(self, iq0, iq1, width, height);
            F(self)->edgeEnhancementReso.resolution = F(self)->f_b5c;
            F(self)->edgeEnhancementReso.lower = r.lower;
            F(self)->edgeEnhancementReso.upper = r.upper;
            F(self)->edgeEnhancementReso.ratio = r.ratio;
            const uint32_t lo = 0xa4230 + r.lower * 0xae4;
            const uint32_t hi = 0xa4230 + r.upper * 0xae4;
            const auto blend = [&](uint32_t o) {
                return bayerBaseInterpolateResoValue(at<float>(self, lo + o), at<float>(self, hi + o), r.ratio);
            };
            const auto blendS = [&](uint32_t o) {
                return static_cast<int32_t>(bayerBaseInterpolateResoValue(
                    static_cast<float>(at<int32_t>(self, lo + o)), static_cast<float>(at<int32_t>(self, hi + o)),
                    r.ratio));
            };
            const auto blendU = [&](uint32_t o) {
                return static_cast<uint32_t>(bayerBaseInterpolateResoValue(
                    static_cast<float>(at<uint32_t>(self, lo + o)), static_cast<float>(at<uint32_t>(self, hi + o)),
                    r.ratio));
            };
            F(self)->pprocCfg.eeF08 = at<uint32_t>(self, lo);
            F(self)->pprocCfg.eeF0c = at<uint32_t>(self, lo + 4);
            F(self)->pprocCfg.eeF10 = blendS(8);
            const auto copy = [&](uint32_t dst, uint32_t src, uint32_t size) {
                PAL_MemCopy(static_cast<uint8_t*>(self) + dst, static_cast<uint8_t*>(self) + lo + src, size);
            };
            copy(0x104830, 0xc, 0x20);
            copy(0x104850, 0x2c, 0x20);
            copy(0x104870, 0x4c, 0x32);
            copy(0x1048a2, 0x7e, 0x32);
            copy(0x1048d4, 0xb0, 0x32);
            copy(0x104906, 0xe2, 0x32);
            copy(0x104938, 0x114, 0x1e);
            copy(0x104956, 0x132, 0x1e);
            copy(0x104974, 0x150, 0xc);
            copy(0x104980, 0x15c, 0xc);
            for (uint32_t i = 0; i != 0x40; ++i) {
                at<float>(self, 0x10498c + i * 4) = blend(0x168 + i * 4);
                at<float>(self, 0x104a8c + i * 4) = blend(0x268 + i * 4);
                at<uint32_t>(self, 0x104b8c + i * 4) = blendU(0x368 + i * 4);
                at<float>(self, 0x104c8c + i * 4) = weight0 * blend(0x468 + i * 4);
                at<float>(self, 0x1051cc + i * 4) = weight1 * blend(0x9a8 + i * 4);
            }
            for (uint32_t i = 0; i != 0x100; ++i) {
                at<float>(self, 0x104d8c + i * 4) = blend(0x568 + i * 4);
            }
            F(self)->pprocCfg.eeF0x10518c = blend(0x968);
            F(self)->pprocCfg.eeF0x105190 = blendU(0x96c);
            F(self)->pprocCfg.eeF0x105194 = at<uint32_t>(self, lo + 0x970);
            F(self)->pprocCfg.eeF0x105198 = blend(0x974);
            F(self)->pprocCfg.eeF0x10519c = blendS(0x978);
            F(self)->pprocCfg.eeF0x1051a0 = blend(0x97c);
            F(self)->pprocCfg.eeF0x1051a4 = blendS(0x980);
            F(self)->pprocCfg.eeF0x1051a8 = blendS(0x984);
            F(self)->pprocCfg.eeF0x1051ac = blendS(0x988);
            F(self)->pprocCfg.eeF0x1051b0 = blend(0x98c);
            F(self)->pprocCfg.eeF0x1051b4 = blendU(0x990);
            F(self)->pprocCfg.eeF0x1051b8 = blend(0x994);
            F(self)->pprocCfg.eeF0x1051bc = blendU(0x998);
            at<uint8_t>(self, 0x1051c0) = at<uint8_t>(self, lo + 0x99c);
            F(self)->pprocCfg.eeF0x1051c4 = blend(0x9a0);
            F(self)->pprocCfg.eeF0x1051c8 = blend(0x9a4);
            for (uint32_t i = 0; i != 4; ++i) {
                at<float>(self, 0x1052cc + i * 4) = blend(0xaa8 + i * 4);
                at<float>(self, 0x1052dc + i * 4) = blend(0xab8 + i * 4);
                at<float>(self, 0x1052ec + i * 4) = blend(0xac8 + i * 4);
            }
            F(self)->pprocCfg.eeF0x1052fc = at<uint32_t>(self, lo + 0xad8);
            F(self)->pprocCfg.eeF0x105300 = at<uint32_t>(self, lo + 0xadc);
            F(self)->pprocCfg.eeF0x105304 = at<uint32_t>(self, lo + 0xae0);
        } else if (F(self)->eeMode == 0) {
            F(self)->pprocCfg.eeF0c = 0;
            F(self)->pprocCfg.eeF08 = 0;
            at<uint32_t>(self, 0x10482c) = 0;
            const auto copy = [&](uint32_t dst, uint32_t src, uint32_t size) {
                PAL_MemCopy(static_cast<uint8_t*>(self) + dst, static_cast<uint8_t*>(self) + src, size);
            };
            copy(0x104830, 0xa423c, 0x20);
            copy(0x104850, 0xa425c, 0x20);
            copy(0x104870, 0xa427c, 0x32);
            copy(0x1048a2, 0xa42ae, 0x32);
            copy(0x1048d4, 0xa42e0, 0x32);
            copy(0x104906, 0xa4312, 0x32);
            copy(0x104938, 0xa4344, 0x1e);
            copy(0x104956, 0xa4362, 0x1e);
            copy(0x104974, 0xa4380, 0xc);
            copy(0x104980, 0xa438c, 0xc);
            for (uint32_t i = 0; i != 0x40; ++i) {
                at<uint32_t>(self, 0x10498c + i * 4) = 0x3f7ef9db;
            }
            for (uint32_t i = 0; i != 0x40; ++i) {
                at<uint32_t>(self, 0x104a8c + i * 4) = 0x3f7ef9db;
            }
            const auto fill = [&](uint32_t offset, uint32_t size) {
                PAL_MemSet(static_cast<uint8_t*>(self) + offset, 0, size);
            };
            fill(0x104b8c, 0x100);
            fill(0x104c8c, 0x100);
            fill(0x104d8c, 0x400);
            F(self)->pprocCfg.eeF0x105190 = 0x80;
            at<uint32_t>(self, 0x10518c) = 0x40feb852;
            F(self)->pprocCfg.eeF0x105198 = 1.0f;
            F(self)->pprocCfg.eeF0x10519c = 6;
            F(self)->pprocCfg.eeF0x1051a0 = 1.0f;
            F(self)->pprocCfg.eeF0x1051a4 = 6;
            F(self)->pprocCfg.eeF0x1051a8 = 0xff;
            F(self)->pprocCfg.eeF0x1051ac = -0xff;
            F(self)->pprocCfg.eeF0x1051b0 = 2.0f;
            F(self)->pprocCfg.eeF0x1051b4 = 10000;
            F(self)->pprocCfg.eeF0x1051b8 = 2.0f;
            F(self)->pprocCfg.eeF0x1051bc = 0xff;
            at<uint32_t>(self, 0x1051c4) = 0;
            at<uint32_t>(self, 0x1051c8) = 0;
            F(self)->pprocCfg.eeF0x105194 = at<uint32_t>(self, 0xa4ba0);
            F(self)->pprocCfg.eeF0x1051c0 = F(self)->ispParamDataPlatform.edgeEnhancementTable[0][2460];
            fill(0x1051cc, 0x100);
            fill(0x1052cc, 0x10);
            fill(0x1052dc, 0x10);
            fill(0x1052ec, 0x10);
            F(self)->pprocCfg.eeF0x1052f8 = 1.0f;
            F(self)->pprocCfg.eeF0x1052fc = at<uint32_t>(self, 0xa4d08);
            F(self)->pprocCfg.eeF0x105300 = at<uint32_t>(self, 0xa4d0c);
            F(self)->pprocCfg.eeF0x105304 = at<uint32_t>(self, 0xa4d10);
        } else {
            logInvalidMode(self, 0xb2c, 0xa8f, "invalid eeMode. %d", "[%-4.4s] [%-15.15s %03u] invalid eeMode. %d");
        }
    }
    F(self)->pprocCfg.edgeEnhancementOperation = static_cast<uint8_t>(iq0);
    F(self)->pprocCfg.edgeEnhancementUpdated = 1;
    F(self)->edgeEnhancementOperationDebug = static_cast<uint8_t>(iq0);
}
