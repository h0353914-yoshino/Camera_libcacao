// ReqCtrl：validateCaptureRequest（h3 重建，依原廠反組譯逐條對照；呼叫次序與原版相同）。
#include "req_h3_common.h"

namespace {
// 原版 vtbl+0x5c(idx) 取得的緩衝區欄位，僅用於記錄
inline void* asPtr(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
}  // namespace

// 回傳 1：vtbl+0x64 或 vtbl+0x68 為零（不需檢查）；其餘情況回傳 0 並記錄
H3_EXPORT unsigned char h3_validateCaptureRequest(void* self, void* req) H3_SYM("_ZN9excalibur7ReqCtrl22validateCaptureRequestEPNS_10CaptureReqE");
unsigned char h3_validateCaptureRequest(void* self, void* req) {
    using namespace req_h3;
    if (vcall<int>(req, 0x28) != 0) {
        // 狀態非 Idle
        if (vcall<void*>(self, 0x1c) == nullptr) {
            const char* name = vcall<const char*>(req, 0x14);
            const int state = vcall<int>(req, 0x28);
            PAL_LogPrint(REQ_CTRL_FILE, 0xe70, 0x200, 1, "%s state is not State_Idle. state = %d", name, state);
            return 0;
        }
        if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 1u, 0u) == 0) return 0;
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* lname = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        const char* rname = vcall<const char*>(req, 0x14);
        const int state = vcall<int>(req, 0x28);
        PAL_LogPrint(REQ_CTRL_FILE, 0xe70, 0x200, 1, "[%-4.4s] [%-15.15s %03u] %s state is not State_Idle. state = %d", tag, lname, tid,
                     rname, state);
        return 0;
    }

    if (vcall<int>(req, 0x64) == 0) return 1;
    if (vcall<int>(req, 0x68) == 0) return 1;
    if (vcall<void*>(self, 0x1c) == nullptr) {
        uint32_t idx[9];
        for (uint32_t i = 0; i < 9; i++) idx[i] = vcall<uint32_t>(req, 0x5c, i);
        PAL_LogPrint(REQ_CTRL_FILE, 0xe7b, 0x200, 1,
                     "Combination of each buffer is not supported. %p %p %p %p %p %p %p %p %p", asPtr(idx[0]), asPtr(idx[1]), asPtr(idx[2]),
                     asPtr(idx[3]), asPtr(idx[4]), asPtr(idx[5]), asPtr(idx[6]), asPtr(idx[7]), asPtr(idx[8]));
        return 0;
    }
    if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 1u, 0u) == 0) return 0;
    const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
    const char* lname = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
    const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
    uint32_t idx[9];
    for (uint32_t i = 0; i < 9; i++) idx[i] = vcall<uint32_t>(req, 0x5c, i);
    PAL_LogPrint(REQ_CTRL_FILE, 0xe7b, 0x200, 1,
                 "[%-4.4s] [%-15.15s %03u] Combination of each buffer is not supported. %p %p %p %p %p %p %p %p %p", tag, lname, tid,
                 asPtr(idx[0]), asPtr(idx[1]), asPtr(idx[2]), asPtr(idx[3]), asPtr(idx[4]), asPtr(idx[5]), asPtr(idx[6]), asPtr(idx[7]),
                 asPtr(idx[8]));
    return 0;
}
