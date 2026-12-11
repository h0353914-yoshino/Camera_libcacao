// ReqCtrl：doSnapshotCtrlJpegEncStarting（h3 重建，依原廠反組譯逐條對照；引數未使用）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

H3_EXPORT int32_t h3_doSnapshotCtrlJpegEncStarting(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl29doSnapshotCtrlJpegEncStartingEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doSnapshotCtrlJpegEncStarting(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    (void)msg;
    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xbe7, 1, 0x40, "+ doSnapshotCtrlJpegEncStarting");
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xbe7, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doSnapshotCtrlJpegEncStarting", tag, name, tid);
    }

    int32_t r5 = 0;
    uint32_t type = 0;
    if (rcf(self)->unk_4f40 == 0) {
        void* cap = lockGet(rcf(self)->reqPtrList, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqType), &type);
        if (cap != nullptr) {
            alignas(8) uint8_t cfg[0xd0];
            initHalCtrlSensorModeConfig(cfg);
            for (uint32_t i = 0; i < 4; i++) at<uint32_t>(cfg, 0xa4 + 4 * i) = at<uint32_t>(self, 0x4b3c + 4 * i);
            at<uint32_t>(cfg, 0xb8) = rcf(self)->baseWidth;
            at<uint32_t>(cfg, 0xbc) = rcf(self)->baseHeight;
            void* comp = reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(rcf(self)->componentArray, 3)));
            r5 = excalibur::asComp(comp)->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
            ObjectBase_dtor(cfg);
            if (r5 >= 0) r5 = ReqCtrl_requestSync(self, 0, 3);
        }
    }

    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xbf8, 1, 0x40, "- doSnapshotCtrlJpegEncStarting: %d", r5);
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xbf8, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doSnapshotCtrlJpegEncStarting: %d", tag, name,
                     tid, r5);
    }
    return r5;
}
