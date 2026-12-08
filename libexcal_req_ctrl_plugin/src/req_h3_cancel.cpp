// ReqCtrl：doCancelRequest（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"

H3_EXPORT int32_t h3_doCancelRequest(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl15doCancelRequestEPNS_7MsgBaseE");
int32_t h3_doCancelRequest(void* self, void* msg) {
    using namespace req_h3;
    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xa20, 1, 0x40, "[Cancel] type=%d mCurState=%d mBaseRunning=%d",
                     at<uint32_t>(msg, 0xb0), at<uint32_t>(self, 0x9a8), at<uint8_t>(self, 0x13568));
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xa20, 0x200, 0x40,
                     "[%-4.4s] [%-15.15s %03u] [Cancel] type=%d mCurState=%d mBaseRunning=%d", tag, name, tid,
                     at<uint32_t>(msg, 0xb0), at<uint32_t>(self, 0x9a8), at<uint8_t>(self, 0x13568));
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
        void* comp = reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(P(self, 0x7a4), 3)));
        CompBase_sendCommand(comp, cmd);
        MsgBase_dtor(cmd);
        ReqCtrl_cancelCaptureRequest(self);
        return 0;
    }
    if (type == 0) {
        ReqCtrl_cancelCaptureRequest(self);
        if (at<uint32_t>(self, 0x13544) == 0) ReqCtrl_cancelRequest(self, msg, 0);
        return 0;
    }
    return -103;
}
