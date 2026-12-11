// HalCtrl 第 19 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// 回傳為 24 位元組結構（sret 於 r0）；結構欄位以位元組偏移寫入。
#include <stdint.h>
#include "../include/excal_classes.h"

namespace {

inline void putU32(void* base, uint32_t offset, uint32_t value) {
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(base) + offset) = value;
}

inline void putF64(void* base, uint32_t offset, double value) {
    union {
        double d;
        uint32_t w[2];
    } bits;
    bits.d = value;
    putU32(base, offset, bits.w[0]);
    putU32(base, offset + 4, bits.w[1]);
}

inline uint32_t getU32(const void* base, uint32_t offset) {
    return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(base) + offset);
}

// 三段門檻區間插值的共用結尾（對應原廠 0x33ca0 起的 P0～P3 分支）。
// d16..d19 為上一段計算出的四個權重。
void blendTail(void* s, uint32_t u, const void* p, double d16, double d17, double d18, double d19) {
    const uint32_t p0 = getU32(p, 0);
    if (p0 > u) {
        putF64(s, 0, 0.0);
        putF64(s, 8, d19);
        putF64(s, 0x10, d16);
        return;
    }
    const uint32_t p1 = getU32(p, 4);
    if (p1 > u) {
        double d21 = 1.0;
        double d20 = d21;
        const uint32_t dp = p1 - p0;
        if (dp != 0) {
            d20 = static_cast<double>(p1 - u) / static_cast<double>(dp);
        }
        d21 = 1.0 - d20;
        const double d22 = 0.0;
        d18 = d18 * d21;
        d17 = d17 * d21;
        d21 = d16 * d21;
        d18 = d18 + d19 * d20;
        d17 = d17 + d20 * d22;
        d21 = d21 + d16 * d20;
        putF64(s, 0, d17);
        putF64(s, 8, d18);
        putF64(s, 0x10, d21);
        return;
    }
    const uint32_t p2 = getU32(p, 8);
    if (p2 > u) {
        putF64(s, 0, d17);
        putF64(s, 8, d18);
        putF64(s, 0x10, d16);
        return;
    }
    const uint32_t p3 = getU32(p, 0xc);
    if (p3 > u) {
        double d19b = 1.0;
        double d20 = d19b;
        const uint32_t dp = p3 - p2;
        if (dp != 0) {
            d20 = static_cast<double>(p3 - u) / static_cast<double>(dp);
        }
        double d21 = 0.0;
        d19b = d19b - d20;
        d21 = d19b * d21;
        d19b = d19b + d17 * d20;
        d17 = d21;
        d21 = d21 + d16 * d20;
        putF64(s, 0, d19b);
        d17 = d17 + d18 * d20;
        putF64(s, 8, d17);
        putF64(s, 0x10, d21);
        return;
    }
    putF64(s, 0, 1.0);
    putF64(s, 8, 0.0);
    putF64(s, 0x10, 0.0);
}

}  // namespace

extern "C" void bayer_get_color_blend_ratio(void* s, uint32_t light, uint32_t u, uint32_t v, const void* p, const void* q)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getColorBlendRatioENS_8LightSrcEjjPKNS_24HalCtrl_PlatformAeThreshEPKNS_24HalCtrl_PlatformCtThreshE");
extern "C" void bayer_get_color_blend_ratio(void* s, uint32_t light, uint32_t u, uint32_t v, const void* p, const void* q) {
    if (light > 3) {
        putF64(s, 0, 0.0);
        putF64(s, 8, 0.0);
        putF64(s, 0x10, 0.0);
        return;
    }
    if (light == 1) {
        putF64(s, 0, 1.0);
        putF64(s, 8, 0.0);
        putF64(s, 0x10, 0.0);
        return;
    }
    if (light == 2) {
        putF64(s, 0, 0.0);
        putF64(s, 8, 0.0);
        putF64(s, 0x10, 1.0);
        return;
    }
    if (light == 3) {
        putF64(s, 0, 0.0);
        putF64(s, 8, 1.0);
        putF64(s, 0x10, 0.0);
        return;
    }

    // light == 0：依 Q 門檻（CtThresh）決定權重 d16..d19。
    double d16 = 0.0;
    double d17 = 0.0;
    double d18 = 0.0;
    double d19 = 0.0;
    const uint32_t q0 = getU32(q, 0);
    if (q0 > v) {
        d19 = 1.0;
        d16 = 0.0;
        d18 = 0.0;
        d17 = d19;
    } else {
        const uint32_t q1 = getU32(q, 4);
        if (q1 > v) {
            const uint32_t dq = q1 - q0;
            d16 = 0.0;
            d17 = 0.0;
            if (dq != 0) {
                d17 = static_cast<double>(q1 - v) / static_cast<double>(dq);
            }
            d19 = 1.0;
            d18 = d19 - d17;
        } else {
            const uint32_t q2 = getU32(q, 8);
            if (q2 > v) {
                d16 = 0.0;
                d19 = 1.0;
                d17 = 0.0;
                d18 = d19;
            } else {
                const uint32_t q3 = getU32(q, 0xc);
                if (q3 > v) {
                    d17 = 0.0;
                    d19 = 0.0;
                    const uint32_t dq = q3 - q2;
                    if (dq != 0) {
                        d19 = static_cast<double>(q3 - v) / static_cast<double>(dq);
                    }
                    d16 = 1.0 - d19;
                    d18 = d19;
                } else {
                    d16 = 1.0;
                    d19 = 0.0;
                    d17 = 0.0;
                    d18 = 0.0;
                }
            }
        }
    }
    blendTail(s, u, p, d16, d17, d18, d19);
}
