// HalCtrl 第 25 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2 浮點）。
// 本檔含 CammwCameraBayerBase::getWeightOffset（0x33924）。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_param_a.h"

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

// ispParamData.weightTable[type] 內的位移（ip = self + type*0x280 + useCase*0x28 為執行期基底，因此以位移讀取）。
using Fields = excalibur_layout::CammwCameraBayerBaseFields;
constexpr int32_t kMultiplier = offsetof(Fields, ispParamData.weightTable[0].multiplier);  // 0xceec
constexpr int32_t kGain = offsetof(Fields, ispParamData.weightTable[0].gain);              // 0xd02c
static_assert(kMultiplier == 0xceec && kGain == 0xd02c);

}  // namespace

// ---- CammwCameraBayerBase::getWeightOffset(w, h, type)（0x33924）----
// 面積 = w * h；依 (面積, 表 A*B) 找出 i（0..9），再依 self+0x2cb8 與 self+0x2de8 的比例，
// 在 weightThreshold（self+0xcec4）中做分段線性內插 weightTable[type].gain，最後乘上 weightTable[type].multiplier[useCase][i]。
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
        s0 = static_cast<float>(excalibur_layout::asCamDevInfo(p)->activeArrayWidth) / static_cast<float>(d);
    }

    const uint32_t idx = F(self)->iqCondition.useCase;
    uint8_t* const ip = static_cast<uint8_t*>(self) + (type * 0x280u + idx * 0x28u);

    float s2;
    if (s0 < F(self)->ispParamData.weightThreshold[0]) {
        s2 = at<float>(ip, kGain);  // gain[useCase][0]
    } else {
        s2 = at<float>(ip, kGain + 4 * 9);  // gain[useCase][9]
        for (int32_t k = 0; k < 9; ++k) {
            const float tk1 = F(self)->ispParamData.weightThreshold[k + 1];
            if (s0 < tk1) {
                const float tk = at<float>(self, offsetof(Fields, ispParamData.weightThreshold) + 4 * k);  // weightThreshold[k]（下標寫法會改變機器碼）
                const float diff = tk1 - tk;
                const float gk = at<float>(ip, kGain + 4 + 4 * k);  // gain[useCase][k + 1]
                if (!(diff > 0.0f)) {
                    s2 = gk;
                } else {
                    const float ratio = (s0 - tk) / diff;
                    const double om = 1.0 - static_cast<double>(ratio);
                    const float tg = ratio * gk;
                    const float gkm1 = at<float>(ip, kGain + 4 + 4 * k - 4);  // gain[useCase][k]
                    double d18 = static_cast<double>(tg);
                    d18 = d18 + om * static_cast<double>(gkm1);
                    s2 = static_cast<float>(d18);
                }
                break;
            }
        }
    }

    const float mult = at<float>(ip, static_cast<int32_t>(kMultiplier + 4 * i));  // multiplier[useCase][i]
    return s2 * mult;
}
