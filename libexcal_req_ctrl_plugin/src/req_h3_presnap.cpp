// ReqCtrl：doIqCtrlPreSnapshotReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"

H3_EXPORT int32_t h3_doIqCtrlPreSnapshotReady(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl24doIqCtrlPreSnapshotReadyEPNS_7MsgBaseE");
int32_t h3_doIqCtrlPreSnapshotReady(void* self, void* msg) {
    using namespace req_h3;
    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xa9a, 1, 0x40, "+ doIqCtrlPreSnapshotReady");
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xa9a, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doIqCtrlPreSnapshotReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = at<uint32_t>(self, 0x500c);
    if (state != 0) {
        at<uint32_t>(self, 0x5014) = 0;
        at<uint8_t>(self, 0x5010) = 0;
        at<uint32_t>(self, 0x5008) = at<uint32_t>(msg, 0xb4);
        at<uint32_t>(self, 0x500c) = state == 2 ? 0 : 3;
    } else {
        r6 = -101;
    }

    if (at<uint32_t>(self, 0x13544) != 0) {
        void* cmd = at<void*>(self, 0x13544);
        ReqCtrl_cancelRequest(self, cmd, 0);
        vcall<void>(self, 0xa4, cmd, 0u);
        at<void*>(self, 0x13544) = nullptr;
    }

    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xaa7, 1, 0x40, "- doIqCtrlPreSnapshotReady: %d", at<uint32_t>(msg, 0xb4));
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xaa7, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doIqCtrlPreSnapshotReady: %d", tag, name,
                     tid, at<uint32_t>(msg, 0xb4));
    }
    return r6;
}
