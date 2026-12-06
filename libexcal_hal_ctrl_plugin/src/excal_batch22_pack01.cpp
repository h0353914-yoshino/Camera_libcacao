// HalCtrl 第 22 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 本檔含 CammwCameraBase::getScanAfFrameRateInfo（0x2b7ca）。
#include <stdint.h>

namespace {

template <typename T>
inline T& at(void* base, int32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

}  // namespace

// ---- CammwCameraBase::getScanAfFrameRateInfo(n, out)（0x2b7ca）----
// out 為空指標時回傳 -0x67（0xffffff99）；否則複製 max(n, 2) 個 4 位元組值（來源 this+0xb60）。
extern "C" int32_t halCtrlB22GetScanAfFrameRateInfo(void* self, uint32_t n, uint32_t* out)
    __asm__("_ZN9excalibur15CammwCameraBase22getScanAfFrameRateInfoEjPj");
extern "C" int32_t halCtrlB22GetScanAfFrameRateInfo(void* self, uint32_t n, uint32_t* out) {
    if (out == nullptr) {
        return -0x67;
    }
    uint32_t cnt = 2;
    if (n > 2) {
        cnt = n;
    }
    for (uint32_t i = 0; i < cnt; i++) {
        out[i] = at<uint32_t>(self, static_cast<int32_t>(0xb60 + 4 * i));
    }
    return 0;
}
