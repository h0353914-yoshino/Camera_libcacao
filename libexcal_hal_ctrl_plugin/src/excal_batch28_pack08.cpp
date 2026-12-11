// HalCtrl 第 28 批第 8 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

extern "C" {
// LightSrc、AE 值、色溫、AE 門檻表、色溫門檻表；回傳 3 個 double 的結構（以 r0 指向輸出）。
void bayerPlatformApplyIirFilter(void* self, uint32_t type, void* mesh)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform14applyIirFilterENS_23HalCtrl_PlatformIirTypeEP37cammw_camera_vfe_mesh_rolloff_array_t");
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
void excalibur::CammwCameraBayerPlatform::compensateLscGain(CammwCameraBayerBase::IqOperation iq0Arg, cammw_camera_vfe_mesh_rolloff_array_t* meshArg) {
    void* self = this;
    (void)self;
    uint32_t iq0 = iq0Arg.word0;
    uint32_t iq1 = iq0Arg.word1;
    void* mesh = (void*)meshArg;
    double ratio[3];
    reinterpret_cast<excalibur::CammwCameraBayerBase*>(ratio)->getColorBlendRatio(static_cast<excalibur::LightSrc>(F(self)->iqCondition.lightSource), F(self)->iqCondition.aeValue, F(self)->iqCondition.ctValue, reinterpret_cast<excalibur::HalCtrl_PlatformAeThresh const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[1].aeThresh[0])), reinterpret_cast<excalibur::HalCtrl_PlatformCtThresh const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[1].ctThresh[0])));
    F(self)->lscCompensateBlendRatio[0] = ratio[0];
    F(self)->lscCompensateBlendRatio[1] = ratio[1];
    F(self)->lscCompensateBlendRatio[2] = ratio[2];
    static_cast<excalibur::CammwCameraBayerPlatform*>(self)->applyIirFilter(static_cast<excalibur::HalCtrl_PlatformIirType>(0), static_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(mesh));
    if (static_cast<excalibur_layout::LscMeshFields*>(mesh)->count != 0) {
        const double a = ratio[0];
        const double b = ratio[1];
        const double c = ratio[2];
        uint32_t i = 0;
        do {
            const uint32_t o = 4 * i;
            const float p1 = at<float>(self, 0xb5ac + o);
            const float p2 = at<float>(self, 0xb920 + o);
            const float q1 = at<float>(self, 0x9a04 + o);
            const float q2 = F(self)->lscInfo.tableA[1][i];
            const float r1 = at<float>(self, 0xa7d8 + o);
            const float r2 = F(self)->lscInfo.tableB[1][i];
            const float g1 = static_cast<excalibur_layout::LscMeshFields*>(mesh)->channel[1][i];
            const float g2 = static_cast<excalibur_layout::LscMeshFields*>(mesh)->channel[2][i];
            const uint32_t mode = static_cast<uint32_t>(F(self)->ispParamDataPlatform.lscSourceIndex);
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
            static_cast<excalibur_layout::LscMeshFields*>(mesh)->channel[1][i] = n1;
            static_cast<excalibur_layout::LscMeshFields*>(mesh)->channel[2][i] = n2;
            const float k = (n2 + n1) / (g1 + g2);
            static_cast<excalibur_layout::LscMeshFields*>(mesh)->channel[0][i] = static_cast<excalibur_layout::LscMeshFields*>(mesh)->channel[0][i] * k;
            at<float>(mesh, 0xa60 + o) = k * at<float>(mesh, 0xa60 + o);
            ++i;
        } while (i < static_cast<excalibur_layout::LscMeshFields*>(mesh)->count);
    }
    static_cast<excalibur::CammwCameraBayerPlatform*>(self)->suppressLscTable(excalibur::CammwCameraBayerBase::IqOperation{iq0, iq1}, static_cast<excalibur::HalCtrl_PlatformAllIspColorModule>(1), static_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(mesh));
    static_cast<excalibur::CammwCameraBayerPlatform*>(self)->applyIirFilter(static_cast<excalibur::HalCtrl_PlatformIirType>(1), static_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(mesh));
}
