// HalCtrl 第 28 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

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

constexpr const char* kFile =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/yoshino/excal_cammw_camera_bayer_platform.cpp";

template <typename T>
inline T vslot(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(*static_cast<uint8_t**>(object) + offset);
}

inline void* loggerOf(void* self) {
    return excalibur::asObject(self)->getLogger();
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
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
int PAL_MemCmp(const void*, const void*, uint32_t);
void __aeabi_memcpy4(void*, const void*, uint32_t);
float bayerBaseGetSuppressLevel(uint32_t enable, uint32_t value, const uint32_t* tbl)
    __asm__("_ZN9excalibur20CammwCameraBayerBase16getSuppressLevelEhjPKNS_29HalCtrl_PlatformSuppressLevelE");
float bayerBaseBlendColorValue(float first, float second, float third, ColorBlendRatio ratio)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15blendColorValueEfffNS0_15ColorBlendRatioE");
}

namespace {

// 模式值非預期時的錯誤 log（前綴取值順序同原廠：vt14(0)、vt0c()、vt10()）；模式值於呼叫 PAL_LogPrint 前才讀取。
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

// ---- CammwCameraBayerPlatform::updateColorMatrix(IqOperation)（0x43b58）----
void excalibur::CammwCameraBayerPlatform::updateColorMatrix(CammwCameraBayerBase::IqOperation iq0Arg) {
    void* self = this;
    (void)self;
    uint32_t iq0 = iq0Arg.word0;
    alignas(8) uint8_t buffers[2][0x30];
    for (uint32_t pass = 0; pass != 2; ++pass) {
        auto* const current = reinterpret_cast<excalibur_layout::IspColorMatrixRecord*>(
            offsetOf(self, 0xfd9e8 + pass * 0x382c));
        current->updated = 0;
        if ((iq0 & 0xff) != 0) {
            auto* const next = reinterpret_cast<excalibur_layout::IspColorMatrixRecord*>(buffers[pass]);
            const uint32_t* words = reinterpret_cast<const uint32_t*>(current);
            uint32_t copy[12];
            for (uint32_t i = 0; i != 12; ++i) {
                copy[i] = words[i];
            }
            for (uint32_t i = 0; i != 12; ++i) {
                at<uint32_t>(next, i * 4) = copy[i];
            }
            if (pass == 0) {
                const uint32_t mode = F(self)->ccMode;
                if (mode - 1 < 2) {
                    ColorBlendRatio ratio;
                    reinterpret_cast<excalibur::CammwCameraBayerBase*>(&ratio.first)->getColorBlendRatio(static_cast<excalibur::LightSrc>(F(self)->iqCondition.lightSource), F(self)->iqCondition.aeValue, F(self)->iqCondition.ctValue, reinterpret_cast<excalibur::HalCtrl_PlatformAeThresh const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[2].aeThresh[0])), reinterpret_cast<excalibur::HalCtrl_PlatformCtThresh const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[2].ctThresh[0])));
                    F(self)->colorMatrixBlendRatio[0] = ratio.first;
                    F(self)->colorMatrixBlendRatio[1] = ratio.second;
                    F(self)->colorMatrixBlendRatio[2] = ratio.third;
                    for (uint32_t i = 0; i != 9; ++i) {
                        at<float>(next, 4 + i * 4) = bayerBaseBlendColorValue(
                            at<float>(self, 0x8a2d0 + i * 4), at<float>(self, 0x8a328 + i * 4),
                            F(self)->ispParamDataPlatform.colorMatrixPreset[2].matrix[i], ratio);
                    }
                    for (uint32_t i = 0; i != 3; ++i) {
                        const float value = bayerBaseBlendColorValue(
                            static_cast<float>(F(self)->ispParamDataPlatform.colorMatrixPreset[1].offset[i]),
                            static_cast<float>(F(self)->ispParamDataPlatform.colorMatrixPreset[3].offset[i]),
                            static_cast<float>(F(self)->ispParamDataPlatform.colorMatrixPreset[2].offset[i]), ratio);
                        next->k[i] = static_cast<int16_t>(static_cast<int32_t>(value));
                    }
                    next->qFactor = F(self)->ispParamDataPlatform.colorMatrixPreset[1].shift;
                    for (uint32_t row = 0; row != 3; ++row) {
                        for (uint32_t column = 0; column != 3; ++column) {
                            at<int32_t>(self, 0x108dc4 + row * 0x18 + column * 8) = 1000;
                        }
                    }
                    for (uint32_t i = 0; i != 9; ++i) {
                        F(self)->colorMatrixAdjusted[i].numerator = static_cast<int32_t>(next->c[i] * 1000.0f);
                    }
                } else if (mode == 0) {
                    for (uint32_t i = 0; i != 9; ++i) {
                        const uint32_t denominator = F(self)->colorMatrixRatio[i].denominator;
                        float value = static_cast<float>(F(self)->colorMatrixRatio[i].numerator);
                        if (denominator != 0) {
                            value /= static_cast<float>(denominator);
                        }
                        at<float>(next, 4 + i * 4) = value;
                    }
                    at<uint32_t>(next, 0x28) = 0;
                    next->k[2] = 0;
                } else {
                    logInvalidMode(self, 0x1764, 0xce4, "invalid ccMode. %d",
                                   "[%-4.4s] [%-15.15s %03u] invalid ccMode. %d");
                }
            }
            if (F(self)->ccMode == 0) {
                if (pass == 1) {
                    for (uint32_t i = 0; i != 8; ++i) {
                        next->c[i] = (i & 3) == 0 ? 1.0f : 0.0f;
                    }
                    next->c[8] = 1.0f;
                    at<uint32_t>(next, 0x28) = 0;
                    next->k[2] = 0;
                }
                float largest = next->c[0];
                for (uint32_t i = 0; i != 9; ++i) {
                    const int32_t numerator = F(self)->colorMatrixRatio[i].numerator;
                    const uint32_t second = F(self)->colorMatrixRatio[i].denominator;
                    F(self)->colorMatrixAdjusted[i].numerator = numerator;
                    F(self)->colorMatrixAdjusted[i].denominator = second;
                    float value = static_cast<float>(numerator);
                    const uint32_t denominator = F(self)->colorMatrixRatio[i].denominator;
                    if (denominator != 0) {
                        value /= static_cast<float>(denominator);
                    }
                    largest = largest > value ? largest : value;
                }
                const double wide = static_cast<double>(largest);
                if (wide < 1.99) {
                    next->qFactor = 3;
                } else if (wide < 3.99) {
                    next->qFactor = 2;
                } else if (wide < 7.99) {
                    next->qFactor = 1;
                } else if (wide < 15.99) {
                    next->qFactor = 0;
                }
            }
            if (PAL_MemCmp(next, current, 0x30) != 0) {
                next->updated = 1;
                const uint32_t* source = reinterpret_cast<const uint32_t*>(next);
                for (uint32_t i = 0; i != 12; ++i) {
                    at<uint32_t>(current, i * 4) = source[i];
                }
            }
        }
        current->operation = static_cast<uint8_t>(iq0);
    }
    F(self)->colorMatrixOperation = static_cast<uint8_t>(iq0);
}

// ---- CammwCameraBayerPlatform::updateColorConversion(IqOperation)（0x445d0）----
extern "C" void bayerPlatformUpdateColorConversion(void* self, uint32_t iq0, uint32_t iq1)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21updateColorConversionENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void bayerPlatformUpdateColorConversion(void* self, uint32_t iq0, uint32_t) {
    alignas(8) uint8_t buffers[2][0x38];
    for (uint32_t pass = 0; pass != 2; ++pass) {
        if ((iq0 & 0xff) == 0) {
            continue;
        }
        auto* const current = reinterpret_cast<excalibur_layout::IspColorConversionRecord*>(offsetOf(self, 0xfe61c + pass * 0x382c));
        uint8_t* const next = buffers[pass];
        auto* const nextRecord = reinterpret_cast<excalibur_layout::IspColorConversionRecord*>(next);
        current->updated = 0;
        copyWords(next, current, 14);
        ColorBlendRatio ratio;
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(&ratio.first)->getColorBlendRatio(static_cast<excalibur::LightSrc>(F(self)->iqCondition.lightSource), F(self)->iqCondition.aeValue, F(self)->iqCondition.ctValue, reinterpret_cast<excalibur::HalCtrl_PlatformAeThresh const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[3].aeThresh[0])), reinterpret_cast<excalibur::HalCtrl_PlatformCtThresh const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[3].ctThresh[0])));
        F(self)->colorConversionBlendRatio[0] = ratio.first;
        F(self)->colorConversionBlendRatio[1] = ratio.second;
        F(self)->colorConversionBlendRatio[2] = ratio.third;
        const float level = bayerBaseGetSuppressLevel((iq0 >> 8) & 0xff, F(self)->iqCondition.suppressInput,
                                                      reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[3].suppressLevel[0])));
        F(self)->colorConversionSuppressLevel = level;
        const uint32_t useCase = F(self)->iqCondition.useCase;
        const uint32_t index = (useCase == 0 || useCase == 4) ? 3 : (useCase == 5 ? 6 : useCase);
        if (pass != 0) {
            for (uint32_t o = 4; o != 0x2c; o += 4) {
                at<uint32_t>(next, o) = 0;
            }
            nextRecord->v1 = 1.0f;
            nextRecord->v2 = 0;
            nextRecord->k = 0;
        } else {
            const uint32_t mode = F(self)->ccMode;
            if (mode - 1 < 2) {
                const uint32_t effect = F(self)->iqCondition.effect;
                const auto copyPreset = [&](uint32_t offset) { copyWords(next + 4, offsetOf(self, offset), 13); };
                switch (effect) {
                    case 0:
                    case 3:
                    case 5:
                    case 6:
                    case 7:
                    case 8: {
                        uint32_t selector = at<uint8_t>(self, 0xd91c + index * 29 + F(self)->iqCondition.thresholdIndex);
                        const auto blendAt = [&](uint32_t o) {
                            return bayerBaseBlendColorValue(at<float>(self, 0x8a354 + o), at<float>(self, 0x8a3bc + o),
                                                            at<float>(self, 0x8a388 + o), ratio);
                        };
                        for (uint32_t i = 0; i != 8; ++i) {
                            at<float>(next, 4 + i * 4) = blendAt(i * 4);
                        }
                        for (uint32_t o = 0x20; o != 0x24; o += 2) {
                            const float value = bayerBaseBlendColorValue(
                                static_cast<float>(at<int16_t>(self, 0x8a354 + o)),
                                static_cast<float>(at<int16_t>(self, 0x8a3bc + o)),
                                static_cast<float>(at<int16_t>(self, 0x8a388 + o)), ratio);
                            at<int16_t>(next, 4 + o) = static_cast<int16_t>(static_cast<int32_t>(value));
                        }
                        for (uint32_t o = 0x24; o != 0x30; o += 4) {
                            at<float>(next, 4 + o) = blendAt(o);
                        }
                        const float last = bayerBaseBlendColorValue(
                            static_cast<float>(F(self)->ispParamDataPlatform.colorConvPreset[0].tail),
                            static_cast<float>(F(self)->ispParamDataPlatform.colorConvPreset[2].tail),
                            static_cast<float>(F(self)->ispParamDataPlatform.colorConvPreset[1].tail), ratio);
                        nextRecord->k = static_cast<uint16_t>(static_cast<uint32_t>(last));
                        if (selector > 0x14) {
                            selector = 0;
                        }
                        const uint32_t table = 0x8a4c0 + selector * 0x34;
                        const float keep = level > 1.0f ? 0.0f : 1.0f - level;
                        for (uint32_t i = 0; i != 8; ++i) {
                            float value = at<float>(self, table + i * 4) * nextRecord->abcd[i];
                            if (i == 0 || i == 1 || i == 4 || i == 5) {
                                value = keep * value;
                            }
                            at<float>(next, 4 + i * 4) = value;
                        }
                        break;
                    }
                    case 1:
                        copyPreset(0x8a3f0);
                        break;
                    case 2:
                        copyPreset(0x8a458);
                        break;
                    case 4:
                        copyPreset(0x8a424);
                        break;
                    case 9:
                        copyPreset(0x8a48c);
                        break;
                    default:
                        break;
                }
            } else if (mode == 0) {
                at<uint32_t>(next, 0x04) = 0x3f000000;
                at<uint32_t>(next, 0x08) = 0x3f000000;
                at<uint32_t>(next, 0x0c) = 0xbead0e56;
                at<uint32_t>(next, 0x10) = 0xbead0e56;
                at<uint32_t>(next, 0x14) = 0x3f000000;
                at<uint32_t>(next, 0x18) = 0x3f000000;
                at<uint32_t>(next, 0x1c) = 0xbe25e354;
                at<uint32_t>(next, 0x20) = 0xbe25e354;
                nextRecord->v0 = __builtin_bit_cast(float, 0x3e991687u);
                at<uint32_t>(next, 0x24) = 0x00800080;
                at<uint32_t>(next, 0x2c) = 0x3f1645a2;
                at<uint32_t>(next, 0x30) = 0x3de978d5;
                nextRecord->k = 0;
            } else {
                logInvalidMode(self, 0x1764, 0xd99, "invalid ccMode. %d", "[%-4.4s] [%-15.15s %03u] invalid ccMode. %d");
            }
        }
        if (PAL_MemCmp(next, current, sizeof(*nextRecord)) != 0) {
            nextRecord->updated = 1;
            copyWords(current, next, 14);
        }
        current->operation = static_cast<uint8_t>(iq0);
    }
    F(self)->colorConversionOperation = static_cast<uint8_t>(iq0);
}
