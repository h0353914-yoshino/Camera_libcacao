// ReqCtrl：doIqCtrlSnapshotReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"

H3_EXPORT int32_t h3_doIqCtrlSnapshotReady(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl21doIqCtrlSnapshotReadyEPNS_7MsgBaseE");
int32_t h3_doIqCtrlSnapshotReady(void* self, void* msg) {
    using namespace req_h3;
    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xaae, 1, 0x40, "+ doIqCtrlSnapshotReady");
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xaae, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doIqCtrlSnapshotReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = at<uint32_t>(self, 0x5080);
    if (state == 0) {
        r6 = -101;
    } else {
        at<uint32_t>(self, 0x5088) = 0;
        at<uint8_t>(self, 0x5084) = 0;
        at<uint32_t>(self, 0x507c) = at<uint32_t>(msg, 0xb4);
        at<uint32_t>(self, 0x5080) = state == 2 ? 0 : 3;

        void* cap = lockGet(P(self, 0x5334), 0, reinterpret_cast<MatchFn>(ReqCtrl_matchSyncPostCapSnapshot), nullptr);
        if (cap == nullptr || at<void*>(cap, 4) == nullptr) {
            r6 = -104;
        } else {
            const int32_t v = at<int32_t>(msg, 0xb4);
            if (v < 0) {
                at<uint8_t>(cap, 0x78) = 1;
                at<int32_t>(cap, 0) = v;
                ReqCtrl_tryCompletionForCapRequest(self, 0);
                r6 = 0;
            } else {
                const uint32_t w = at<uint32_t>(self, 0x5064);
                if (w == 3) {
                    ReqCtrl_cancelSync(self, 0, 3, 1);
                    r6 = ReqCtrl_startSnapshotForHalCtrl(self, at<void*>(cap, 4));
                } else {
                    r6 = 0;
                    if (w == 1) ReqCtrl_cancelSync(self, 0, 3, 1);
                }
            }
        }
    }

    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xacc, 1, 0x40, "- doIqCtrlSnapshotReady: %d", at<uint32_t>(msg, 0xb4));
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xacc, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doIqCtrlSnapshotReady: %d", tag, name, tid,
                     at<uint32_t>(msg, 0xb4));
    }
    return r6;
}
