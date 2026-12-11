// ReqCtrl：doIqCtrlPreSnapshotReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

H3_EXPORT int32_t h3_doIqCtrlPreSnapshotReady(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl24doIqCtrlPreSnapshotReadyEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doIqCtrlPreSnapshotReady(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xa9a, 1, 0x40, "+ doIqCtrlPreSnapshotReady");
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xa9a, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doIqCtrlPreSnapshotReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = rcf(self)->preSnapshotReadyState;
    if (state != 0) {
        rcf(self)->unk_5014 = 0;
        rcf(self)->unk_5010 = 0;
        rcf(self)->preSnapshotReadyValue = at<uint32_t>(msg, 0xb4);
        rcf(self)->preSnapshotReadyState = state == 2 ? 0 : 3;
    } else {
        r6 = -101;
    }

    if (rcf(self)->pendingCancelCmdU != 0) {
        void* cmd = rcf(self)->pendingCancelCmd;
        ReqCtrl_cancelRequest(self, cmd, 0);
        excalibur::asCtrl(self)->completeMsg(cmd, static_cast<PAL_Err_t>(0));
        rcf(self)->pendingCancelCmd = nullptr;
    }

    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xaa7, 1, 0x40, "- doIqCtrlPreSnapshotReady: %d", at<uint32_t>(msg, 0xb4));
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xaa7, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doIqCtrlPreSnapshotReady: %d", tag, name,
                     tid, at<uint32_t>(msg, 0xb4));
    }
    return r6;
}
