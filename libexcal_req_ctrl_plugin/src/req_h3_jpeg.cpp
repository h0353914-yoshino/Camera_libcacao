// ReqCtrl：doSnapshotCtrlJpegEncStarting（h3 重建，依原廠反組譯逐條對照；引數未使用）。
#include "req_h3_common.h"

H3_EXPORT int32_t h3_doSnapshotCtrlJpegEncStarting(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl29doSnapshotCtrlJpegEncStartingEPNS_7MsgBaseE");
int32_t h3_doSnapshotCtrlJpegEncStarting(void* self, void* msg) {
    using namespace req_h3;
    (void)msg;
    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xbe7, 1, 0x40, "+ doSnapshotCtrlJpegEncStarting");
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xbe7, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doSnapshotCtrlJpegEncStarting", tag, name, tid);
    }

    int32_t r5 = 0;
    uint32_t type = 0;
    if (at<uint32_t>(self, 0x4f40) == 0) {
        void* cap = lockGet(P(self, 0x51f8), 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqType), &type);
        if (cap != nullptr) {
            alignas(8) uint8_t cfg[0xd0];
            initHalCtrlSensorModeConfig(cfg);
            for (uint32_t i = 0; i < 4; i++) at<uint32_t>(cfg, 0xa4 + 4 * i) = at<uint32_t>(self, 0x4b3c + 4 * i);
            at<uint32_t>(cfg, 0xb8) = at<uint32_t>(self, 0x4af4);
            at<uint32_t>(cfg, 0xbc) = at<uint32_t>(self, 0x4af8);
            void* comp = reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(P(self, 0x7a4), 3)));
            r5 = CompBase_setConfig(comp, cfg);
            ObjectBase_dtor(cfg);
            if (r5 >= 0) r5 = ReqCtrl_requestSync(self, 0, 3);
        }
    }

    if (vcall<void*>(self, 0x1c) == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xbf8, 1, 0x40, "- doSnapshotCtrlJpegEncStarting: %d", r5);
    } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, 0x40u, 0u) != 0) {
        const char* tag = vcall<const char*>(vcall<void*>(self, 0x1c), 0x14, 0u);
        const char* name = vcall<const char*>(vcall<void*>(self, 0x1c), 0xc);
        const uint32_t tid = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);
        PAL_LogPrint(REQ_CTRL_FILE, 0xbf8, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doSnapshotCtrlJpegEncStarting: %d", tag, name,
                     tid, r5);
    }
    return r5;
}
