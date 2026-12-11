// HalCtrl 第 21 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2 浮點）。
// 本檔含 CammwCameraBayerPlatform::blendLscTable（0x4b1dc）與 selectMinLscTable（0x4b6f8）。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

extern "C" {
}

namespace {

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

template <typename T>
inline T& at(void* base, int32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename T>
inline T& at(const void* base, int32_t offset) {
    return *reinterpret_cast<T*>(const_cast<uint8_t*>(static_cast<const uint8_t*>(base)) + offset);
}

inline uint32_t floatBits(float v) {
    union {
        float f;
        uint32_t u;
    } pun;
    pun.f = v;
    return pun.u;
}

}  // namespace

// ---- CammwCameraBayerPlatform::blendLscTable(src, dst)（0x4b1dc）----
// 無元素時 r0 為 calcBlendRatio 的浮點位元；否則 r0 為迴圈計數。
uint32_t excalibur::CammwCameraBayerPlatform::blendLscTable(const cammw_camera_vfe_mesh_rolloff_array_t* srcArg, cammw_camera_vfe_mesh_rolloff_array_t* dstArg) {
    void* self = this;
    (void)self;
    const void* src = (const void*)srcArg;
    void* dst = (void*)dstArg;
    float ratio = excalibur::CammwCameraBayerBase::calcBlendRatioForLscTable(F(self)->iqCondition.aeValue, F(self)->iqCondition.ctValue, reinterpret_cast<excalibur::HalCtrl_PlatformEcccLscBlendInfo const*>(F(self)->ispParamDataPlatform.lscBlendThresh));
    F(self)->debug.lscBlendRatio = ratio;
    F(self)->lscBlendRatio = ratio;
    if (static_cast<excalibur_layout::LscMeshFields*>(dst)->count == 0) {
        return floatBits(ratio);
    }
    const double keep = 1.0 - static_cast<double>(ratio);
    auto blend = [&](float srcv, float& dstv) {
        float scaled = ratio * srcv;
        double t = static_cast<double>(scaled) + keep * static_cast<double>(dstv);
        dstv = static_cast<float>(t);
    };
    uint32_t cnt = 0;
    const auto* sp = static_cast<const excalibur_layout::LscMeshFields*>(src);
    auto* dp = static_cast<excalibur_layout::LscMeshFields*>(dst);
    const float* s0 = sp->channel[0];
    float* d0 = dp->channel[0];
    do {
        cnt++;
        blend(s0[0], d0[0]);
        blend(s0[0xdd], d0[0xdd]);
        blend(s0[2 * 0xdd], d0[2 * 0xdd]);
        blend(s0[3 * 0xdd], d0[3 * 0xdd]);
        s0 += 1;
        d0 += 1;
    } while (cnt < static_cast<excalibur_layout::LscMeshFields*>(dst)->count);
    return cnt;
}

// ---- CammwCameraBayerPlatform::selectMinLscTable(src, dst)（0x4b6f8）----
void excalibur::CammwCameraBayerPlatform::selectMinLscTable(const cammw_camera_vfe_mesh_rolloff_array_t* srcArg, cammw_camera_vfe_mesh_rolloff_array_t* dstArg) {
    void* self = this;
    (void)self;
    const void* src = (const void*)srcArg;
    void* dst = (void*)dstArg;
    (void)self;
    float a0 = 0.0f, a2 = 0.0f, a4 = 0.0f, a6 = 0.0f;
    const uint8_t* r = static_cast<const uint8_t*>(src) + 0x730;
    for (int k = 0; k < 11; k++) {
        float s8 = at<float>(r, 0);
        float s12 = at<float>(r, 0x374);
        float s1 = at<float>(r, -0x374);
        float s10 = at<float>(r, 0x40);
        float s14 = at<float>(r, 0x3b4);
        float s7 = at<float>(r, -0x334);
        const uint8_t* lr = r - 0x6e8;
        float s3 = at<float>(lr, 0);
        float s5 = at<float>(lr, 0x40);
        a6 = a6 + s12;
        a4 = a4 + s8;
        a0 = a0 + s1;
        a2 = a2 + s3;
        a6 = a6 + s14;
        a4 = a4 + s10;
        a0 = a0 + s7;
        a2 = a2 + s5;
        r += 0x44;
    }
    const uint8_t* p = static_cast<const uint8_t*>(src);
    for (int k = 0; k < 17; k++) {
        float s12 = at<float>(p, 0x378);
        float s8 = at<float>(p, 4);
        float s14 = at<float>(p, 0xa60);
        float s1 = at<float>(p, 0x6ec);
        float s3 = at<float>(p, 0x6a8);
        float s10 = at<float>(p, 0x334);
        float s5 = at<float>(p, 0xd90);
        float s12b = at<float>(p, 0xa1c);
        a0 = a0 + s12;
        a2 = a2 + s8;
        a6 = a6 + s14;
        a4 = a4 + s1;
        a0 = a0 + s3;
        a2 = a2 + s10;
        a6 = a6 + s5;
        a4 = a4 + s12b;
        p += 4;
    }
    float m = a2;
    m = (a4 > m) ? m : a4;
    m = (a0 > m) ? m : a0;
    m = (a6 > m) ? m : a6;

    const uint8_t* sel = static_cast<const uint8_t*>(src) + 4;
    if (m == a6) {
        sel = static_cast<const uint8_t*>(src) + 0xa60;
    } else if (m == a4) {
        sel = static_cast<const uint8_t*>(src) + 0x6ec;
    } else if (m == a0) {
        sel = static_cast<const uint8_t*>(src) + 0x378;
    }

    static_cast<excalibur_layout::LscMeshFields*>(dst)->count = 0;
    uint8_t* d = static_cast<uint8_t*>(dst) + 0x6ec;
    for (int k = 0; k < 221; k++) {
        at<uint32_t>(d, -0x6e8) = at<uint32_t>(sel, 4 * k);
        at<uint32_t>(d, -0x374) = at<uint32_t>(sel, 4 * k);
        at<uint32_t>(d, 0) = at<uint32_t>(sel, 4 * k);
        at<uint32_t>(d, 0x374) = at<uint32_t>(sel, 4 * k);
        d += 4;
    }
}
