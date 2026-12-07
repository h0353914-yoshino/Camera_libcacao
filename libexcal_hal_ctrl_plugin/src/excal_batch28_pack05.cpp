// HalCtrl 第 28 批第 5 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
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
float bayerBaseGetWeightOffset(void* self, uint32_t width, uint32_t height, uint32_t type)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15getWeightOffsetENS_9ImageSizeENS_26HalCtrl_PlatformWeightTypeE");
ResoInterp bayerBaseGetResoInterpRatio(uint32_t iq0, uint32_t iq1, uint32_t value, const void* table, uint32_t scale)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");
float bayerBaseInterpolateResoValue(float lower, float upper, float ratio)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20interpolateResoValueEfff");
}

namespace {

inline ResoInterp resoRatio(void* self, uint32_t iq0, uint32_t iq1, uint32_t width, uint32_t height,
                            uint32_t table) {
    const uint32_t mode = F(self)->iqCondition.useCase;
    const uint32_t sub = F(self)->iqCondition.thresholdIndex;
    const uint32_t flag =
        width * height < at<uint32_t>(self, 0xde20 + mode * 8) * at<uint32_t>(self, 0xde24 + mode * 8) ? 1 : 0;
    uint32_t index = at<uint8_t>(self, 0xc018 + flag * 0xe8 + mode * 29 + sub + 0x19ec);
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

// ---- CammwCameraBayerPlatform::updateNoiseReduction(IqOperation, ImageSize)（0x47428）----
extern "C" void bayerPlatformUpdateNoiseReduction(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                  uint32_t height)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform20updateNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateNoiseReduction(void* self, uint32_t iq0, uint32_t iq1, uint32_t width,
                                                  uint32_t height) {
    F(self)->ispBank[1].noiseReduction[1] = 0;
    F(self)->ispBank[0].noiseReduction[1] = 0;
    uint8_t* const current = reinterpret_cast<uint8_t*>(&F(self)->ispBank[0].noiseReduction[0]);
    if ((iq0 & 0xff) != 0) {
        alignas(8) uint8_t next[0x18c];
        __aeabi_memcpy4(next, current, 0x18c);
        if (F(self)->nrMode - 1 < 2) {
            const float weight = bayerBaseGetWeightOffset(self, width, height, 2);
            const ResoInterp r = resoRatio(self, iq0, iq1, width, height, 0xc3d4);
            F(self)->noiseReductionReso.resolution = F(self)->f_b5c;
            F(self)->noiseReductionReso.lower = r.lower;
            F(self)->noiseReductionReso.upper = r.upper;
            F(self)->noiseReductionReso.ratio = r.ratio;
            const uint32_t lo = 0x8b550 + r.lower * 0x188;
            const uint32_t hi = 0x8b550 + r.upper * 0x188;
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
            const auto blendH = [&](uint32_t o) {
                return static_cast<uint16_t>(static_cast<uint32_t>(bayerBaseInterpolateResoValue(
                    static_cast<float>(at<uint16_t>(self, lo + o)), static_cast<float>(at<uint16_t>(self, hi + o)),
                    r.ratio)));
            };
            for (uint32_t i = 0; i != 5; ++i) {
                at<uint16_t>(next, 0xc + i * 2) = blendH(8 + i * 2);
            }
            at<uint8_t>(next, 0x16) = at<uint8_t>(self, lo + 0x12);
            at<uint8_t>(next, 0x17) = at<uint8_t>(self, lo + 0x13);
            PAL_MemCopy(next + 0x18, static_cast<uint8_t*>(self) + lo + 0x14, 0xc);
            for (uint32_t i = 0; i != 0x41; ++i) {
                at<uint32_t>(next, 0x24 + i * 4) = blendU(0x20 + i * 4);
            }
            PAL_MemCopy(next + 0x128, static_cast<uint8_t*>(self) + lo + 0x124, 8);
            for (uint32_t i = 0; i != 2; ++i) {
                at<float>(next, 0x130 + i * 4) = blend(0x12c + i * 4);
                at<float>(next, 0x138 + i * 4) = blend(0x134 + i * 4);
            }
            at<uint32_t>(next, 0x140) = blendU(0x13c);
            at<uint32_t>(next, 0x144) = blendU(0x140);
            at<float>(next, 0x148) = weight * blend(0x144);
            for (uint32_t j = 0; j != 2; ++j) {
                for (uint32_t i = 0; i != 5; ++i) {
                    at<int32_t>(next, 0x14c + j * 0x14 + i * 4) = blendS(0x148 + j * 0x14 + i * 4);
                }
            }
            at<uint8_t>(next, 0x174) = at<uint8_t>(self, lo + 0x170);
            for (uint32_t i = 0; i != 5; ++i) {
                at<float>(next, 0x178 + i * 4) = blend(0x174 + i * 4);
            }
        } else if (F(self)->nrMode == 0) {
            at<uint32_t>(next, 0x4) = 0;
            at<uint32_t>(next, 0x8) = 0;
            at<uint32_t>(next, 0xc) = 0x80008;
            at<uint32_t>(next, 0x10) = 0x40004;
            at<uint32_t>(next, 0x14) = 0x40;
            at<uint32_t>(next, 0x18) = 0x20003;
            at<uint32_t>(next, 0x1c) = 0x30001;
            at<uint32_t>(next, 0x20) = 0x10002;
            PAL_MemSet(next + 0x24, 0, 0x104);
            PAL_MemSet(next + 0x128, 0, 8);
            PAL_MemSet(next + 0x130, 0, 8);
            PAL_MemSet(next + 0x138, 0, 8);
            at<uint32_t>(next, 0x144) = 0xe0;
            at<uint32_t>(next, 0x140) = 0xa0;
            at<uint32_t>(next, 0x148) = 0;
            PAL_MemSet(next + 0x14c, 0xff, 0x28);
            at<uint8_t>(next, 0x174) = 0;
            PAL_MemSet(next + 0x178, 0, 0x14);
            at<float>(next, 0x188) = 1.0f;
        } else {
            logInvalidMode(self, 0xb30, 0x945, "invalid nrMode. %d", "[%-4.4s] [%-15.15s %03u] invalid nrMode. %d");
        }
        if (PAL_MemCmp(next, current, 0x18c) != 0) {
            next[1] = 1;
            __aeabi_memcpy4(current, next, 0x18c);
        }
    }
    *current = static_cast<uint8_t>(iq0);
    F(self)->noiseReductionOperation = static_cast<uint8_t>(iq0);
    F(self)->ispBank[1].noiseReduction[0] = 0;
}
