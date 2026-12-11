// ReqCtrl：doIqCtrlStreamingReady（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

H3_EXPORT int32_t h3_doIqCtrlStreamingReady(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl22doIqCtrlStreamingReadyEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doIqCtrlStreamingReady(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xa5b, 1, 0x40, "+ doIqCtrlStreamingReady");
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xa5b, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] + doIqCtrlStreamingReady", tag, name, tid);
    }

    int32_t r6 = 0;
    const uint32_t state = rcf(self)->streamingReadyState;
    if (state != 0) {
        rcf(self)->unk_4f2c = 0;
        rcf(self)->unk_4f28 = 0;
        rcf(self)->streamingReadyValue = at<uint32_t>(msg, 0xb4);
        rcf(self)->streamingReadyState = state == 2 ? 0 : 3;
        if (rcf(self)->unk_4eec == 3 && state != 2) r6 = ReqCtrl_startBaseInternal(self, 0);
    } else {
        r6 = -101;
    }

    if (excalibur::asObject(self)->getLogger() == nullptr) {
        PAL_LogPrint(REQ_CTRL_FILE, 0xa6b, 1, 0x40, "- doIqCtrlStreamingReady: %d", at<uint32_t>(msg, 0xb4));
    } else if (excalibur::asObject(self)->getLogger()->isLogEnabled(0x40u, 0u) != 0) {
        const char* tag = excalibur::asObject(self)->getLogger()->getModuleName(0u);
        const char* name = excalibur::asObject(self)->getLogger()->getLogName();
        const uint32_t tid = excalibur::asObject(self)->getLogger()->getInstanceId();
        PAL_LogPrint(REQ_CTRL_FILE, 0xa6b, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] - doIqCtrlStreamingReady: %d", tag, name,
                     tid, at<uint32_t>(msg, 0xb4));
    }
    return r6;
}
