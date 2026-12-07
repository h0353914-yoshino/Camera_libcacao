// HalCtrl 第 21 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2 浮點）。
// 本檔含 CammwCameraBayerPlatform::blendLscTableForFlash（0x4a70c）與 suppressLscTable2（0x4a9f0）。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
float calcBlendRatioForLscTable(uint32_t, uint32_t, const void*)
    __asm__("_ZN9excalibur20CammwCameraBayerBase25calcBlendRatioForLscTableEjjPKNS_32HalCtrl_PlatformEcccLscBlendInfoE");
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

inline float bitsToFloat(uint32_t u) {
    union {
        float f;
        uint32_t u;
    } pun;
    pun.u = u;
    return pun.f;
}

inline uint32_t f64ToU32(double d) {
    // VCVT.U32.F64：朝零截斷，負值與 NaN 為 0，超出範圍飽和為 0xffffffff。
    if (!(d > 0.0)) {
        return 0;
    }
    if (d >= 4294967296.0) {
        return 0xffffffffu;
    }
    return static_cast<uint32_t>(d);
}

}  // namespace

// ---- CammwCameraBayerPlatform::blendLscTableForFlash(src, dst)（0x4a70c）----
// 原廠堆疊金絲雀的檢查結束時 r0 = 0，回傳值恆為 0，故列為 void。
extern "C" void halCtrlB21BlendLscTableForFlash(void* self, const void* src, void* dst)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21blendLscTableForFlashEP37cammw_camera_vfe_mesh_rolloff_array_tS2_");
extern "C" void halCtrlB21BlendLscTableForFlash(void* self, const void* src, void* dst) {
    // 原廠 sp+0x10 存放 4 個原始位元（閾值表的值），sp+0 存放 4 個原始位元（閾值表的鍵）。
    uint32_t vals[4];
    uint32_t keys[4];
    uint32_t sl = 0;
    const uint32_t sb = F(self)->iqCondition.aeValue;
    for (uint32_t i = 0; i < 4; i++) {
        uint32_t fb = F(self)->ispParamDataPlatform.flashBlendPairs[2 * i];
        uint32_t ip = F(self)->ispParamDataPlatform.flashBlendPairs[2 * i + 1];
        vals[i] = ip;
        if (sb > fb) {
            sl = i + 1;
        }
        keys[i] = fb;
    }

    float s2;
    if (sl == 0) {
        s2 = bitsToFloat(vals[0]);
    } else if (sl > 3) {
        s2 = bitsToFloat(vals[3]);
    } else {
        s2 = bitsToFloat(vals[sl]);
        const uint32_t yS = keys[sl];
        const uint32_t yP = keys[sl - 1];
        if (yS != yP) {
            const float fSb = static_cast<float>(sb);
            const float fS = static_cast<float>(yS);
            const float fP = static_cast<float>(yP);
            const float dv = s2 - bitsToFloat(vals[sl - 1]);
            const float d0 = fSb - fS;
            const float d4 = fS - fP;
            s2 = s2 + (dv * d0) / d4;
        }
    }

    float fv;
    if (s2 > 1.0f) {
        fv = 1.0f;
    } else {
        fv = s2;
        if (s2 < 0.0f) {
            fv = 0.0f;
        }
    }

    if (at<uint32_t>(dst, 0) == 0) {
        return;
    }
    const double keep = 1.0 - static_cast<double>(fv);
    auto blend = [&](float srcv, float& dstv) {
        float scaled = fv * srcv;
        double t = static_cast<double>(scaled) + keep * static_cast<double>(dstv);
        dstv = static_cast<float>(t);
    };
    uint32_t cnt = 0;
    const uint8_t* sp = static_cast<const uint8_t*>(src);
    uint8_t* dp = static_cast<uint8_t*>(dst);
    do {
        cnt++;
        blend(at<float>(sp, 4), at<float>(dp, 4));
        blend(at<float>(sp, 0x378), at<float>(dp, 0x378));
        blend(at<float>(sp, 0x6ec), at<float>(dp, 0x6ec));
        blend(at<float>(sp, 0xa60), at<float>(dp, 0xa60));
        sp += 4;
        dp += 4;
    } while (cnt < at<uint32_t>(dst, 0));
}

// ---- CammwCameraBayerPlatform::suppressLscTable2(table)（0x4a9f0）----
extern "C" void halCtrlB21SuppressLscTable2(void* self, void* dst)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17suppressLscTable2EP37cammw_camera_vfe_mesh_rolloff_array_t");
extern "C" void halCtrlB21SuppressLscTable2(void* self, void* dst) {
    const float fv9s = static_cast<float>(F(self)->iqCondition.suppressInput);
    const double t = (static_cast<double>(fv9s) * 1024.0 * 0x1p-16) / 6.0;
    const uint32_t uVar3 = f64ToU32(t);
    uint32_t uVar4 = F(self)->ispParamDataPlatform.suppressThreshA[0];
    uint32_t uVar7;
    uint32_t iVar2;
    uint32_t iVar8;
    if (uVar3 < uVar4) {
        iVar2 = 0;
        iVar8 = 0;
        uVar7 = uVar4;
    } else {
        iVar2 = 0;
        uint32_t i = 0;
        bool found = false;
        for (; i < 7; i++) {
            uVar7 = at<uint32_t>(self, offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamDataPlatform.suppressThreshA) + 4 + 4 * i);
            if (uVar3 < uVar7) {
                uVar4 = at<uint32_t>(self, offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamDataPlatform.suppressThreshA) + 4 * i);
                iVar8 = i + 1;
                iVar2 = i;
                found = true;
                break;
            }
        }
        if (!found) {
            iVar8 = 7;
            uVar4 = F(self)->ispParamDataPlatform.suppressThreshA[7];
            iVar2 = 7;
            uVar7 = uVar4;
        }
    }
    (void)uVar7;
    iVar2 = at<uint32_t>(self, offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamDataPlatform.suppressValueA) + 4 * iVar2);
    float fv9 = static_cast<float>(iVar2);
    if (uVar4 - uVar7 != 0) {
        float fVar10 = static_cast<float>(static_cast<int32_t>(uVar4 - uVar7));
        float fVar11 = static_cast<float>(iVar2 - at<uint32_t>(self, offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamDataPlatform.suppressValueA) + 4 * iVar8));
        float fVar12 = static_cast<float>(static_cast<int32_t>(uVar4 - uVar3));
        fv9 = fv9 - (fVar11 / fVar10) * fVar12;
    }
    const float s16 = fv9 / 100.0f;
    if (at<uint32_t>(dst, 0) != 0) {
        const double k = static_cast<double>(s16);
        uint32_t cnt = 0;
        uint8_t* p = static_cast<uint8_t*>(dst) + 0x6ec;
        do {
            cnt++;
            const double s4 = static_cast<double>(at<float>(p, -0x374));
            const double s0 = static_cast<double>(at<float>(p, 0));
            const double s2 = static_cast<double>(at<float>(p, 0x374));
            const double s6 = static_cast<double>(at<float>(p, -0x6e8));
            at<float>(p, -0x374) = static_cast<float>(1.0 + (s4 - 1.0) * k);
            at<float>(p, 0) = static_cast<float>(1.0 + (s0 - 1.0) * k);
            at<float>(p, 0x374) = static_cast<float>(1.0 + (s2 - 1.0) * k);
            at<float>(p, -0x6e8) = static_cast<float>(1.0 + (s6 - 1.0) * k);
            p += 4;
        } while (cnt < at<uint32_t>(dst, 0));
    }
    F(self)->debug.suppressData2 = s16;
    aeabiMemcpy4(&F(self)->debug.suppressData2Mesh, dst, 0xdd4);
    F(self)->lscSuppressLevel2 = s16;
}
