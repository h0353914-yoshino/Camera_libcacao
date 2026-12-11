// ReqCtrl：doIqCtrlSnapshotReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"
#include "req_p3_views.h"
using excalibur::rcf;

H3_EXPORT int32_t h3_doIqCtrlSnapshotReady(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl21doIqCtrlSnapshotReadyEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doIqCtrlSnapshotReady(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xaae, 1, 0x40, "+ doIqCtrlSnapshotReady");
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xaae, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doIqCtrlSnapshotReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = rcf(self)->iqCtrlSnapshotReadyState;
    if (state == 0) {
        r6 = -101;
    } else {
        rcf(self)->unk_5088 = 0;
        rcf(self)->unk_5084 = 0;
        rcf(self)->iqCtrlSnapshotReadyValue = reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue;
        rcf(self)->iqCtrlSnapshotReadyState = state == 2 ? 0 : 3;

        void* cap = lockGet(rcf(self)->postCapList, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchSyncPostCapSnapshot), nullptr);
        if (cap == nullptr || reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->req == nullptr) {
            r6 = -104;
        } else {
            const int32_t v = reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue;
            if (v < 0) {
                reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->completed = 1;
                reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->errCode = v;
                ReqCtrl_tryCompletionForCapRequest(self, 0);
                r6 = 0;
            } else {
                const uint32_t w = rcf(self)->snapshotCtrlReadyState;
                if (w == 3) {
                    ReqCtrl_cancelSync(self, 0, 3, 1);
                    r6 = ReqCtrl_startSnapshotForHalCtrl(self, reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->req);
                } else {
                    r6 = 0;
                    if (w == 1) ReqCtrl_cancelSync(self, 0, 3, 1);
                }
            }
        }
    }

    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xacc, 1, 0x40, "- doIqCtrlSnapshotReady: %d", reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue);
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xacc, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doIqCtrlSnapshotReady: %d", tag, name, tid,
                     reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue);
    }
    return r6;
}
