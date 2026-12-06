// HalCtrl 第 28 批第 8 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
// LightSrc、AE 值、色溫、AE 門檻表、色溫門檻表；回傳 3 個 double 的結構（以 r0 指向輸出）。
void bayerBaseGetColorBlendRatio(double* out, uint32_t lightSrc, uint32_t ae, uint32_t ct, const void* aeThresh,
                                 const void* ctThresh)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getColorBlendRatioENS_8LightSrcEjjPKNS_24HalCtrl_PlatformAeThreshEPKNS_24HalCtrl_PlatformCtThreshE");
void bayerPlatformApplyIirFilter(void* self, uint32_t type, void* mesh)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform14applyIirFilterENS_23HalCtrl_PlatformIirTypeEP37cammw_camera_vfe_mesh_rolloff_array_t");
void bayerPlatformSuppressLscTable(void* self, uint32_t iq0, uint32_t iq1, uint32_t module, void* mesh)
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

// ---- CammwCameraBayerPlatform::compensateLscGain(IqOperation, cammw_camera_vfe_mesh_rolloff_array_t*)（0x4afd4）----
// IqOperation 為 8 位元組結構，以值傳遞佔 r1、r2；mesh 於 r3。
// mesh 布局：[0] 為元素數 n；各通道 float 陣列位於 +0x4、+0x378、+0x6ec、+0xa60。
extern "C" void bayerPlatformCompensateLscGain(void* self, uint32_t iq0, uint32_t iq1, void* mesh)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17compensateLscGainENS_20CammwCameraBayerBase11IqOperationEP37cammw_camera_vfe_mesh_rolloff_array_t");
extern "C" void bayerPlatformCompensateLscGain(void* self, uint32_t iq0, uint32_t iq1, void* mesh) {
    double ratio[3];
    bayerBaseGetColorBlendRatio(ratio, F(self)->iqCondition.lightSource, F(self)->iqCondition.aeValue,
                                F(self)->iqCondition.ctValue, reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[1].aeThresh[0]),
                                reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[1].ctThresh[0]));
    F(self)->lscCompensateBlendRatio[0] = ratio[0];
    F(self)->lscCompensateBlendRatio[1] = ratio[1];
    F(self)->lscCompensateBlendRatio[2] = ratio[2];
    bayerPlatformApplyIirFilter(self, 0, mesh);
    if (at<uint32_t>(mesh, 0) != 0) {
        const double a = ratio[0];
        const double b = ratio[1];
        const double c = ratio[2];
        uint32_t i = 0;
        do {
            const uint32_t o = 4 * i;
            const float p1 = at<float>(self, 0xb5ac + o);
            const float p2 = at<float>(self, 0xb920 + o);
            const float q1 = at<float>(self, 0x9a04 + o);
            const float q2 = at<float>(self, 0x9d78 + o);
            const float r1 = at<float>(self, 0xa7d8 + o);
            const float r2 = at<float>(self, 0xab4c + o);
            const float g1 = at<float>(mesh, 0x378 + o);
            const float g2 = at<float>(mesh, 0x6ec + o);
            const uint32_t mode = at<uint32_t>(self, 0xfac40);
            double x1;
            double x2;
            if (mode == 2) {
                x1 = b * p1 + a * q1 + c * g1;
                x2 = b * p2 + a * q2 + c * g2;
            } else if (mode == 1) {
                x1 = b * p1 + a * g1 + c * r1;
                x2 = b * p2 + a * g2 + c * r2;
            } else {
                x1 = b * g1 + a * q1 + c * r1;
                x2 = b * g2 + a * q2 + c * r2;
            }
            const float n1 = static_cast<float>(x1);
            const float n2 = static_cast<float>(x2);
            at<float>(mesh, 0x378 + o) = n1;
            at<float>(mesh, 0x6ec + o) = n2;
            const float k = (n2 + n1) / (g1 + g2);
            at<float>(mesh, 0x4 + o) = at<float>(mesh, 0x4 + o) * k;
            at<float>(mesh, 0xa60 + o) = k * at<float>(mesh, 0xa60 + o);
            ++i;
        } while (i < at<uint32_t>(mesh, 0));
    }
    bayerPlatformSuppressLscTable(self, iq0, iq1, 1, mesh);
    bayerPlatformApplyIirFilter(self, 1, mesh);
}
