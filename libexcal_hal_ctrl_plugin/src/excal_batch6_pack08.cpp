// HalCtrl 第 6 批第 8 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
uint32_t bayerCalcBlendRatioForLscTable(uint32_t, uint32_t, void*, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase25calcBlendRatioForLscTableEjjPKNS_32HalCtrl_PlatformEcccLscBlendInfoE");
int32_t bayerSuppressLscTable(void*, uint32_t, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform16suppressLscTableENS_20CammwCameraBayerBase11IqOperationENS_33HalCtrl_PlatformAllIspColorModuleEP37cammw_camera_vfe_mesh_rolloff_array_t");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerPlatform::clipLscTableGain(cammw_camera_vfe_mesh_rolloff_array_t*)（0x4aba4）----
// 陣列布局：[0] 為元素數 n；[4 + 4i] 與 [0x6ec + 4i] 為 LSC 表的樣本，[0x6ec + 4i - 0x374] 與 [0x6ec + 4i + 0x374] 為相鄰列。

// ---- CammwCameraBayerPlatform::getFluorescentLSCForFlash(IqOperation, HalCtrl_PlatformAllIspColorModule, mesh_rolloff*)（0x4a6b0）----
// 回傳值為 suppressLscTable 的 r0，故非 void。
extern "C" int32_t halCtrlBayerPlatformGetFluorescentLSCForFlash(void* self, uint32_t r1, uint32_t r2, void* out)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform25getFluorescentLSCForFlashENS_20CammwCameraBayerBase11IqOperationEP37cammw_camera_vfe_mesh_rolloff_array_t");
extern "C" int32_t halCtrlBayerPlatformGetFluorescentLSCForFlash(void* self, uint32_t r1, uint32_t r2, void* out) {
    uint32_t flag = F(self)->ispParamDataPlatform.f_894d0;
    at<uint32_t>(out, 0) = flag;
    if (flag != 0) {
        for (uint32_t i = 0; i < at<uint32_t>(out, 0); ++i) {
            uint32_t src = 0x7ae0 + 4 * i;
            at<uint32_t>(out, 4 + 4 * i) = at<uint32_t>(self, src);
            at<uint32_t>(out, 0x378 + 4 * i) = at<uint32_t>(self, src + 0x374);
            at<uint32_t>(out, 0x6ec + 4 * i) = at<uint32_t>(self, src + 0x6e8);
            at<uint32_t>(out, 0xa60 + 4 * i) = at<uint32_t>(self, src + 0xa5c);
        }
    }
    return bayerSuppressLscTable(self, r1, r2, 0, out);
}

// 單一元素的混合：float 乘後以 double 加權（與原廠 vmul.f32 + vmla.f64 的捨入順序一致）。
inline float blendLscValue(float ratio, float src, double oneMinus, float dst) {
    double a = static_cast<double>(ratio * src);
    double t = oneMinus * static_cast<double>(dst);
    return static_cast<float>(a + t);
}

// ---- CammwCameraBayerPlatform::blendLscTable(src, dst, r3 殘值)（0x4b1dc）----
// 回傳值：無元素時為 calcBlendRatio 的 r0；否則為迴圈計數（最後 r0），故非 void。

