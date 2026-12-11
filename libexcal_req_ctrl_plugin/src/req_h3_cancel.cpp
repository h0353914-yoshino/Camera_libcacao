// ReqCtrl：doCancelRequest（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

H3_EXPORT int32_t h3_doCancelRequest(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl15doCancelRequestEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doCancelRequest(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xa20, 1, 0x40, "[Cancel] type=%d mCurState=%d mBaseRunning=%d",
                     at<uint32_t>(msg, 0xb0), rcf(self)->mCurState, rcf(self)->mBaseRunning);
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xa20, 0x200, 0x40,
                     "[%-4.4s] [%-15.15s %03u] [Cancel] type=%d mCurState=%d mBaseRunning=%d", tag, name, tid,
                     at<uint32_t>(msg, 0xb0), rcf(self)->mCurState, rcf(self)->mBaseRunning);
    }

    const uint32_t type = at<uint32_t>(msg, 0xb0);
    if (type - 1 < 2u) {
        ReqCtrl_cancelRequest(self, msg, static_cast<int32_t>(type));
        return 0;
    }
    if (type == 3) {
        alignas(8) uint8_t cmd[0xc0];
        MsgBase_ctor(cmd);
        at<void*>(cmd, 0) = h3_ZTV_CompCmdBase + 8;
        ObjectBase_registerClass(cmd);
        at<int64_t>(cmd, 0xb0) = -1;
        at<void*>(cmd, 0) = h3_ZTV_FlushStreamingCmd + 8;
        void* comp = reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(rcf(self)->componentArray, 3)));
        excalibur::asComp(comp)->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(cmd)));
        MsgBase_dtor(cmd);
        ReqCtrl_cancelCaptureRequest(self);
        return 0;
    }
    if (type == 0) {
        ReqCtrl_cancelCaptureRequest(self);
        if (rcf(self)->pendingCancelCmdU == 0) ReqCtrl_cancelRequest(self, msg, 0);
        return 0;
    }
    return -103;
}
