// ReqCtrl：doSnapshotCtrlSnapshotReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"

H3_EXPORT int32_t h3_doSnapshotCtrlSnapshotReady(void* self, void* msg)
    H3_SYM("_ZN9excalibur7ReqCtrl27doSnapshotCtrlSnapshotReadyEPNS_7MsgBaseE");
int32_t h3_doSnapshotCtrlSnapshotReady(void* self, void* msg) {
    using namespace req_h3;
    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xbb1, 1, 0x40, "+ doSnapshotCtrlSnapshotReady");
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xbb1, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doSnapshotCtrlSnapshotReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = at<uint32_t>(self, 0x5064);
    if (state == 0) {
        r6 = -101;
    } else {
        at<uint32_t>(self, 0x506c) = 0;
        at<uint8_t>(self, 0x5068) = 0;
        at<uint32_t>(self, 0x5060) = at<uint32_t>(msg, 0xb4);
        at<uint32_t>(self, 0x5064) = state == 2 ? 0 : 3;

        // capPath：是否進入 SyncPostCap 檢查區段（原版 131da）
        bool capPath = false;
        if ((at<uint32_t>(self, 0x5080) | 2) == 3 || at<uint32_t>(self, 0x4f40) != 0) {
            r6 = 0;
            capPath = true;
        } else {
            uint32_t type = 0;
            void* node = lockGet(P(self, 0x51f8), 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqType), &type);
            if (node == nullptr) {
                r6 = 0;
                capPath = true;
            } else {
                alignas(8) uint8_t cfg[0xcc];
                initHalCtrlSensorModeConfig(cfg);
                for (uint32_t i = 0; i < 4; i++) at<uint32_t>(cfg, 0xa4 + 4 * i) = at<uint32_t>(self, 0x4b3c + 4 * i);
                at<uint32_t>(cfg, 0xb8) = at<uint32_t>(self, 0x4af4);
                at<uint32_t>(cfg, 0xbc) = at<uint32_t>(self, 0x4af8);
                void* comp = reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(P(self, 0x7a4), 3)));
                r6 = CompBase_setConfig(comp, cfg);
                ObjectBase_dtor(cfg);
                if (r6 > -1) {
                    r6 = ReqCtrl_requestSync(self, 0, 3);
                    capPath = r6 >= 0;
                }
            }
        }

        if (capPath) {
            void* cap = lockGet(P(self, 0x5334), 0, reinterpret_cast<MatchFn>(ReqCtrl_matchSyncPostCapSnapshot), nullptr);
            if (cap == nullptr || at<void*>(cap, 4) == nullptr) {
                r6 = -104;
            } else {
                const int32_t v = at<int32_t>(msg, 0xb4);
                if (v < 0) {
                    at<uint8_t>(cap, 0x78) = 1;
                    at<int32_t>(cap, 0) = v;
                    ReqCtrl_tryCompletionForCapRequest(self, 0);
                } else if (at<uint32_t>(self, 0x5080) == 3) {
                    r6 = ReqCtrl_startSnapshotForHalCtrl(self, at<void*>(cap, 4));
                }
            }
        }
    }

    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xbe0, 1, 0x40, "- doSnapshotCtrlSnapshotReady: %d", at<uint32_t>(msg, 0xb4));
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xbe0, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doSnapshotCtrlSnapshotReady: %d", tag, name, tid,
                     at<uint32_t>(msg, 0xb4));
    }
    return r6;
}
