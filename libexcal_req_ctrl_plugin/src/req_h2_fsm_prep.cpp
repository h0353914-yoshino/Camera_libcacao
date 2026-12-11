// makeFsmEvtPendingRequestOnPreparing(MsgBase*)（與 req_h2_fsm.cpp 分檔，便於單獨提交）。
#include "req_h2_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace {
inline bool slotBusyPrep(void* self, uint32_t base, uint32_t i) {
    void* e = ptr(self, base + i * 0x1c);
    if (at<uint32_t>(e, 0xc) == 0) return false;
    return at<uint32_t>(e, 0) - 1 < 2;
}
extern "C" int32_t ReqCtrl_execRequest_prep(void* self) __asm__("_ZN9excalibur7ReqCtrl11execRequestEv");
}  // namespace

extern "C" {

// makeFsmEvtPendingRequestOnPreparing(MsgBase*)
__attribute__((visibility("default"))) int32_t ReqCtrl_makeFsmEvtPendingRequestOnPreparing(void* self, void* msg)
    __asm__("_ZN9excalibur7ReqCtrl35makeFsmEvtPendingRequestOnPreparingEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::makeFsmEvtPendingRequestOnPreparing(excalibur::MsgBase* msg) {
    void* self = this;
    (void)msg;
    const uint32_t st = rcf(self)->mExecSyncIdU;
    if (st > 3) return -1;
    for (uint32_t i = 0; i < 4; i++) {
        if (slotBusyPrep(self, 0x4eec, i)) return -1;
    }
    at<uint32_t>(self, st * 0x74 + 0x4ee4) = 0;
    rcf(self)->mExecSyncId = 4;
    const int32_t r = ReqCtrl_execRequest_prep(self);
    ReqCtrl_trySnapshot(self);
    return static_cast<int32_t>(2u | (static_cast<uint32_t>(r) >> 31));
}

}  // extern "C"
