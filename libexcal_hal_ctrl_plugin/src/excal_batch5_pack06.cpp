// CammwCameraBase 第 5 批第 6 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

}  // namespace

// ---- getCfgSofDelayData(CfgSofDelayData*)（0x2b7f4）----
extern "C" int32_t halCtrlCammwGetCfgSofDelayData(void* self, uint32_t* out)
    __asm__("_ZN9excalibur15CammwCameraBase18getCfgSofDelayDataEPNS0_15CfgSofDelayDataE");
extern "C" int32_t halCtrlCammwGetCfgSofDelayData(void* self, uint32_t* out) {
    if (out == nullptr) {
        return -103;
    }
    out[0] = 1;
    out[1] = F(self)->maxConfigDelay;
    uint32_t idx = F(self)->usecase;
    uint8_t* base = reinterpret_cast<uint8_t*>(F(self)->settingDelay) + idx * 4;
    out[2] = *reinterpret_cast<uint32_t*>(base + 0x0);
    out[3] = *reinterpret_cast<uint32_t*>(base + 0x34);
    out[4] = *reinterpret_cast<uint32_t*>(base + 0x68);
    out[5] = *reinterpret_cast<uint32_t*>(base + 0x9c);
    out[6] = *reinterpret_cast<uint32_t*>(base + 0xd0);
    out[7] = *reinterpret_cast<uint32_t*>(base + 0x104);
    out[8] = *reinterpret_cast<uint32_t*>(base + 0x138);
    return 0;
}
