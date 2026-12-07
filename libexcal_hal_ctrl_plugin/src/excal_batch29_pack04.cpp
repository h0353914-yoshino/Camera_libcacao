#include <stdint.h>
// HalCtrl 第 29 批第 4 包：兩個次級介面的 non-virtual thunk（原廠 poplar 版，Thumb-2）。
// 0x23252：subw r0, r0, #2644；b.w HalCtrl::receiveFrame（PLT）。
// 0x235d0：subw r0, r0, #2648；b.w HalCtrl::receiveEvent（PLT）。其餘參數原樣傳遞。
extern "C" void halCtrlReceiveFrame(void* self, int port, void* buf)
    __asm__("_ZN9excalibur7HalCtrl12receiveFrameENS_18CammwCamera_PortIdEPNS_8ImageBufE");
extern "C" void halCtrlReceiveEvent(void* self, uint32_t evt, uint32_t u, uint32_t unused, int64_t x1, int64_t x2,
                                    uint32_t attr)
    __asm__("_ZN9excalibur7HalCtrl12receiveEventENS_17CammwCamera_EvtIdEjxxNS_9ReqIdAttrE");

extern "C" void halCtrlReceiveFrameThunk(void* interface, int port, void* buf)
    __asm__("_ZThn2644_N9excalibur7HalCtrl12receiveFrameENS_18CammwCamera_PortIdEPNS_8ImageBufE");
extern "C" void halCtrlReceiveFrameThunk(void* interface, int port, void* buf) {
    halCtrlReceiveFrame(static_cast<uint8_t*>(interface) - 2644, port, buf);
}

extern "C" void halCtrlReceiveEventThunk(void* interface, uint32_t evt, uint32_t u, uint32_t unused, int64_t x1,
                                         int64_t x2, uint32_t attr)
    __asm__("_ZThn2648_N9excalibur7HalCtrl12receiveEventENS_17CammwCamera_EvtIdEjxxNS_9ReqIdAttrE");
extern "C" void halCtrlReceiveEventThunk(void* interface, uint32_t evt, uint32_t u, uint32_t unused, int64_t x1,
                                         int64_t x2, uint32_t attr) {
    halCtrlReceiveEvent(static_cast<uint8_t*>(interface) - 2648, evt, u, unused, x1, x2, attr);
}
