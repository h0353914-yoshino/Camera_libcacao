// ReqCtrl：validateAutoLockRequest（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

// 回傳 1：請求不需檢查（vtbl+0x28 為假）；0：狀態非 Idle 或無 logger 時僅記錄
H3_EXPORT unsigned char h3_validateAutoLockRequest(void* self, void* req) H3_SYM("_ZN9excalibur7ReqCtrl23validateAutoLockRequestEPNS_11AutoLockReqE");
__attribute__((visibility("default"), noinline)) unsigned char excalibur::ReqCtrl::validateAutoLockRequest(excalibur::AutoLockReq* req) {
    void* self = this;
    using namespace req_h3;
    if (excalibur::asReq(req)->getState() == 0) return 1;
    if (excalibur::asObject(self)->getLogger() == nullptr) {
        const char* name = excalibur::asReq(req)->getClassName();
        const int state = excalibur::asReq(req)->getState();
        PAL_LogPrint(REQ_CTRL_FILE, 0xe5a, 0x200, 1, "%s state is not State_Idle. state = %d", name, state);
        return 0;
    }
    if (excalibur::asObject(self)->getLogger()->isLogEnabled(1u, 0u) == 0) return 0;

    const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
    const char* cname = excalibur::asObject(self)->getLogger()->getLogName();
    const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
    const char* rname = excalibur::asReq(req)->getClassName();
    const int state = excalibur::asReq(req)->getState();
    PAL_LogPrint(REQ_CTRL_FILE, 0xe5a, 0x200, 1, "[%-4.4s] [%-15.15s %03u] %s state is not State_Idle. state = %d", tag,
                 cname, tid, rname, state);
    return 0;
}
