// ReqCtrl：doIqCtrlStreamingReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"

H3_EXPORT int32_t h3_doIqCtrlStreamingReady(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl22doIqCtrlStreamingReadyEPNS_7MsgBaseE");
int32_t h3_doIqCtrlStreamingReady(void* self, void* msg) {
    using namespace req_h3;
    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xa5b, 1, 0x40, "+ doIqCtrlStreamingReady");
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xa5b, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doIqCtrlStreamingReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = at<uint32_t>(self, 0x4f24);
    if (state != 0) {
        at<uint32_t>(self, 0x4f2c) = 0;
        at<uint8_t>(self, 0x4f28) = 0;
        at<uint32_t>(self, 0x4f20) = at<uint32_t>(msg, 0xb4);
        at<uint32_t>(self, 0x4f24) = state == 2 ? 0 : 3;
        if (at<uint32_t>(self, 0x4eec) == 3 && state != 2) r6 = ReqCtrl_startBaseInternal(self, 0);
    } else {
        r6 = -101;
    }

    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xa6b, 1, 0x40, "- doIqCtrlStreamingReady: %d", at<uint32_t>(msg, 0xb4));
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xa6b, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doIqCtrlStreamingReady: %d", tag, name,
                     tid, at<uint32_t>(msg, 0xb4));
    }
    return r6;
}
