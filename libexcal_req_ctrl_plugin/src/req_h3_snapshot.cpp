// ReqCtrl：doSnapshotCtrlSnapshotReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"
#include "req_p3_views.h"
using excalibur::rcf;

H3_EXPORT int32_t h3_doSnapshotCtrlSnapshotReady(void* self, void* msg)
    H3_SYM("_ZN9excalibur7ReqCtrl27doSnapshotCtrlSnapshotReadyEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doSnapshotCtrlSnapshotReady(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xbb1, 1, 0x40, "+ doSnapshotCtrlSnapshotReady");
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xbb1, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doSnapshotCtrlSnapshotReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = rcf(self)->snapshotCtrlReadyState;
    if (state == 0) {
        r6 = -101;
    } else {
        rcf(self)->unk_506c = 0;
        rcf(self)->unk_5068 = 0;
        rcf(self)->snapshotCtrlReadyValue = reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue;
        rcf(self)->snapshotCtrlReadyState = state == 2 ? 0 : 3;

        // capPath：是否進入 SyncPostCap 檢查區段（原版 131da）
        bool capPath = false;
        if ((rcf(self)->iqCtrlSnapshotReadyState | 2) == 3 || rcf(self)->unk_4f40 != 0) {
            r6 = 0;
            capPath = true;
        } else {
            uint32_t type = 0;
            void* node = lockGet(rcf(self)->reqPtrList, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqType), &type);
            if (node == nullptr) {
                r6 = 0;
                capPath = true;
            } else {
                alignas(8) uint8_t cfg[0xcc];
                initHalCtrlSensorModeConfig(cfg);
                for (uint32_t i = 0; i < 4; i++) at<uint32_t>(cfg, 0xa4 + 4 * i) = at<uint32_t>(self, 0x4b3c + 4 * i);
                at<uint32_t>(cfg, 0xb8) = rcf(self)->baseWidth;
                at<uint32_t>(cfg, 0xbc) = rcf(self)->baseHeight;
                void* comp = reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(rcf(self)->componentArray, 3)));
                r6 = excalibur::asComp(comp)->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
                ObjectBase_dtor(cfg);
                if (r6 > -1) {
                    r6 = ReqCtrl_requestSync(self, 0, 3);
                    capPath = r6 >= 0;
                }
            }
        }

        if (capPath) {
            void* cap = lockGet(rcf(self)->postCapList, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchSyncPostCapSnapshot), nullptr);
            if (cap == nullptr || reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->req == nullptr) {
                r6 = -104;
            } else {
                const int32_t v = reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue;
                if (v < 0) {
                    reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->completed = 1;
                    reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->errCode = v;
                    ReqCtrl_tryCompletionForCapRequest(self, 0);
                } else if (rcf(self)->iqCtrlSnapshotReadyState == 3) {
                    r6 = ReqCtrl_startSnapshotForHalCtrl(self, reinterpret_cast<ReqCtrl::SyncPostCap*>(cap)->req);
                }
            }
        }
    }

    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xbe0, 1, 0x40, "- doSnapshotCtrlSnapshotReady: %d", reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue);
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xbe0, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doSnapshotCtrlSnapshotReady: %d", tag, name, tid,
                     reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue);
    }
    return r6;
}
