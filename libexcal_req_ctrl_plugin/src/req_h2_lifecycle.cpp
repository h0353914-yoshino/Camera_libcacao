// ReqCtrl::onDeinit：釋放 +0x13550 的物件，並視 Array<uint32_t>（+0x13574）內容呼叫第 0xc 個虛擬函式後釋放陣列。
#include "req_h2_common.h"

namespace {
// 原廠 0x162e4：Array 的釋放（data 非空才釋放，並將 size、data 歸零）
inline void arrayRelease(void* arr) {
    if (at<void*>(arr, 8) != nullptr) {
        PAL_MemFreeEx(at<void*>(arr, 8), 0);
        at<uint32_t>(arr, 4) = 0;
        at<void*>(arr, 8) = nullptr;
    }
}
}  // namespace

extern "C" {

__attribute__((visibility("default"))) void ReqCtrl_onDeinit(void* self)
    __asm__("_ZN9excalibur7ReqCtrl8onDeinitEv");
void ReqCtrl_onDeinit(void* self) {
    if (void* obj = at<void*>(self, 0x13550)) vcall<void>(obj, 0xc);

    excal_pal::Array<uint32_t>* arr = reinterpret_cast<excal_pal::Array<uint32_t>*>(ptr(self, 0x13574));
    if ((*arr)[0] == 0) return;
    const uint32_t elem = (*arr)[0];
    if (elem != 0) vcall<void>(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)), 0xc);
    arrayRelease(arr);
}

}  // extern "C"
