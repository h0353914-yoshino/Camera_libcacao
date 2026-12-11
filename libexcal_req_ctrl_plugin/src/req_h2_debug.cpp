// ReqCtrl::Debug 的 ctor／dtor（C1、C2、D0、D1、D2）與 ReqCtrl::dump。
// ctor／dtor 的回傳值沿用基底類別呼叫的結果（原廠寫法，見 req_h2_common.h）。
#include "req_h2_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

extern "C" {

// Debug(CompBase*)：先建構 DebugBase，再把 vptr 設為 vtable+8（以基底呼叫回傳值為位址）
__attribute__((visibility("default"))) void* ReqCtrl_Debug_ctorC1(void* self, void* comp)
    __asm__("_ZN9excalibur7ReqCtrl5DebugC1EPNS_8CompBaseE");
void* ReqCtrl_Debug_ctorC1(void* self, void* comp) {
    void* obj = CompBase_DebugBase_ctor(self, comp);
    *static_cast<void**>(obj) = const_cast<char*>(REQ_H2_VT_DEBUG) + 8;
    return obj;
}

__attribute__((visibility("default"))) void* ReqCtrl_Debug_ctorC2(void* self, void* comp)
    __asm__("_ZN9excalibur7ReqCtrl5DebugC2EPNS_8CompBaseE");
void* ReqCtrl_Debug_ctorC2(void* self, void* comp) {
    void* obj = CompBase_DebugBase_ctor(self, comp);
    *static_cast<void**>(obj) = const_cast<char*>(REQ_H2_VT_DEBUG) + 8;
    return obj;
}

// ~Debug()：只呼叫基底 DebugBase 的 dtor（尾呼叫）
__attribute__((visibility("default"))) void* ReqCtrl_Debug_dtorD1(void* self)
    __asm__("_ZN9excalibur7ReqCtrl5DebugD1Ev");
void* ReqCtrl_Debug_dtorD1(void* self) { return CompBase_DebugBase_dtor(self); }

__attribute__((visibility("default"))) void* ReqCtrl_Debug_dtorD2(void* self)
    __asm__("_ZN9excalibur7ReqCtrl5DebugD2Ev");
void* ReqCtrl_Debug_dtorD2(void* self) { return CompBase_DebugBase_dtor(self); }

// 刪除式 dtor：先呼叫基底 dtor，再以 PAL_MemFreeEx(回傳值, 0) 釋放
__attribute__((visibility("default"))) void* ReqCtrl_Debug_dtorD0(void* self)
    __asm__("_ZN9excalibur7ReqCtrl5DebugD0Ev");
void* ReqCtrl_Debug_dtorD0(void* self) {
    void* obj = CompBase_DebugBase_dtor(self);
    return PAL_MemFreeEx_h2(obj, 0);
}

// ReqCtrl::dump(unsigned int)：轉交 CtrlBase::dump（尾呼叫）
__attribute__((visibility("default"))) void* ReqCtrl_dump(void* self, uint32_t fd)
    __asm__("_ZN9excalibur7ReqCtrl4dumpEj");
void* ReqCtrl_dump(void* self, uint32_t fd) { return CtrlBase_dump(self, fd); }

}  // extern "C"
