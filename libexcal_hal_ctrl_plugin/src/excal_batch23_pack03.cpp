// HalCtrl 第 23 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>
#include "../include/excal_classes.h"
#include "../include/cammw_bayer_layout.h"

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// vmaxnm.f32(x, 1.0f)：x 為 NaN 或 x <= 1 時回傳 1.0f，否則回傳 x。
inline float fpMaxNumOne(float x) {
    return __builtin_fmaxf(x, 1.0f);
}

}  // namespace

// ---- CammwCameraBayerPlatform::clipLscTableGain(cammw_camera_vfe_mesh_rolloff_array_t*)（0x4aba4）----
// 陣列布局：[0] 為元素數 n；每個元素 i 的 4 位元組樣本位於 [0x6ec + 4i]，
// 同時對 [0x6ec + 4i - 0x374]、[0x6ec + 4i + 0x374] 與 [4 + 4i] 做相同下限 1 的處理。
void excalibur::CammwCameraBayerPlatform::clipLscTableGain(cammw_camera_vfe_mesh_rolloff_array_t* tableArg) {
    void* self = this;
    (void)self;
    void* table = (void*)tableArg;
    (void)self;
    auto* const mesh = static_cast<excalibur_layout::LscMeshFields*>(table);
    if (mesh->count == 0) {
        return;
    }
    uint32_t i = 0;
    do {
        uint32_t p = 0x6ec + 4 * i;
        ++i;
        float bLow = at<float>(table, p - 0x374);
        float mid = at<float>(table, p);
        float bHigh = at<float>(table, p + 0x374);
        float d = at<float>(table, p - 0x6e8);
        at<float>(table, p - 0x374) = fpMaxNumOne(bLow);
        at<float>(table, p) = fpMaxNumOne(mid);
        at<float>(table, p + 0x374) = fpMaxNumOne(bHigh);
        at<float>(table, p - 0x6e8) = fpMaxNumOne(d);
    } while (i < mesh->count);
}
