// ReqCtrl：doHalCtrlSnapshotReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"
#include "req_p3_views.h"
using excalibur::rcf;

H3_EXPORT int32_t h3_doHalCtrlSnapshotReady(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl22doHalCtrlSnapshotReadyEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doHalCtrlSnapshotReady(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xaf7, 1, 0x40, "+ doHalCtrlSnapshotReady");
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xaf7, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doHalCtrlSnapshotReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = rcf(self)->halCtrlSnapshotReadyState;
    if (state == 0) {
        r6 = -101;
    } else {
        rcf(self)->unk_50a4 = 0;
        rcf(self)->unk_50a0 = 0;
        rcf(self)->halCtrlSnapshotReadyValue = reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue;
        rcf(self)->halCtrlSnapshotReadyState = state == 2 ? 0 : 3;

        void* cap = lockGet(rcf(self)->postCapList, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchSyncPostCapSnapshot), nullptr);
        if (cap == nullptr || reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->req == nullptr) {
            r6 = -104;
        } else {
            const int32_t v = reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue;
            if (v <= -1) {
                reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->completed = 1;
                reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->errCode = v;
                r6 = 0;
                ReqCtrl_tryCompletionForCapRequest(self, 0);
            } else {
                r6 = 0;
            }
        }
    }

    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xb0e, 1, 0x40, "- doHalCtrlSnapshotReady: %d", reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue);
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xb0e, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doHalCtrlSnapshotReady: %d", tag, name, tid,
                     reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue);
    }
    return r6;
}
