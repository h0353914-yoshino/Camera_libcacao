// ReqCtrl：validateAutoLockRequest（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"

// 回傳 1：請求不需檢查（vtbl+0x28 為假）；0：狀態非 Idle 或無 logger 時僅記錄
H3_EXPORT unsigned char h3_validateAutoLockRequest(void* self, void* req) H3_SYM("_ZN9excalibur7ReqCtrl23validateAutoLockRequestEPNS_11AutoLockReqE");
unsigned char h3_validateAutoLockRequest(void* self, void* req) {
    using namespace req_h3;
    if (vcall<int>(req, 0x28) == 0) return 1;
    if (vcall<void*>(self, 0x1c) == nullptr) {
        const char* name = vcall<const char*>(req, 0x14);
        const int state = vcall<int>(req, 0x28);
        PAL_LogPrint(REQ_CTRL_FILE, 0xe5a, 0x200, 1, "%s state is not State_Idle. state = %d", name, state);
        return 0;
    }
    if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 1u, 0u) == 0) return 0;

    const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
    const char* cname = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
    const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
    const char* rname = vcall<const char*>(req, 0x14);
    const int state = vcall<int>(req, 0x28);
    PAL_LogPrint(REQ_CTRL_FILE, 0xe5a, 0x200, 1, "[%-4.4s] [%-15.15s %03u] %s state is not State_Idle. state = %d", tag,
                 cname, tid, rname, state);
    return 0;
}
