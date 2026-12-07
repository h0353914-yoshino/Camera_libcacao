// HalCtrl 第 25 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2 浮點）。
// 本檔含 CammwCameraBayerBase::getWeightOffset（0x33924）。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
float cammwGetWeightOffset(void* self, uint32_t w, uint32_t h, uint32_t type)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15getWeightOffsetENS_9ImageSizeENS_26HalCtrl_PlatformWeightTypeE");
}

namespace {

template <typename T>
inline T& at(void* base, int32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline excalibur_layout::CammwCameraBayerBaseFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerBaseFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerBase::getWeightOffset(w, h, type)（0x33924）----
// 面積 = w * h；依 (面積, 表 A*B) 找出 i（0..9），再依 self+0x2cb8 與 self+0x2de8 的比例，
// 在 self+0xcec4 的門檻表中做分段線性內插，最後乘上 ip+0xceec+4*i。
extern "C" float cammwGetWeightOffset(void* self, uint32_t w, uint32_t h, uint32_t type) {
#pragma clang fp contract(off)
    const uint32_t area = w * h;
    uint32_t i = 0;
    for (;;) {
        const uint32_t a = F(self)->ispParamData.weightPair[i].a;
        if (a == 0) {
            break;
        }
        const uint32_t b = F(self)->ispParamData.weightPair[i].b;
        if (b == 0) {
            break;
        }
        if (area >= a * b) {
            break;
        }
        i++;
        if (i == 10) {
            i = 9;
            break;
        }
    }

    float s0;
    const uint32_t d = F(self)->frameWidth;
    if (d == 0) {
        s0 = 1.0f;
    } else {
        void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(F(self)->deviceInfo));
        s0 = static_cast<float>(at<uint32_t>(p, 0xd0)) / static_cast<float>(d);
    }

    const uint32_t idx = F(self)->iqCondition.useCase;
    uint8_t* const ip = static_cast<uint8_t*>(self) + (type * 0x280u + idx * 0x28u);

    float s2;
    if (s0 < F(self)->ispParamData.weightThreshold[0]) {
        s2 = at<float>(ip, 0xd02c);
    } else {
        s2 = at<float>(ip, 0xd050);
        for (int32_t k = 0; k < 9; ++k) {
            const float tk1 = at<float>(self, 0xcec4 + 4 * (k + 1));
            if (s0 < tk1) {
                const float tk = at<float>(self, 0xcec4 + 4 * k);
                const float diff = tk1 - tk;
                const float gk = at<float>(ip, 0xd030 + 4 * k);
                if (!(diff > 0.0f)) {
                    s2 = gk;
                } else {
                    const float ratio = (s0 - tk) / diff;
                    const double om = 1.0 - static_cast<double>(ratio);
                    const float tg = ratio * gk;
                    const float gkm1 = at<float>(ip, 0xd030 + 4 * k - 4);
                    double d18 = static_cast<double>(tg);
                    d18 = d18 + om * static_cast<double>(gkm1);
                    s2 = static_cast<float>(d18);
                }
                break;
            }
        }
    }

    const float mult = at<float>(ip, static_cast<int32_t>(0xceec + 4 * i));
    return s2 * mult;
}
