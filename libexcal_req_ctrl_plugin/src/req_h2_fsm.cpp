// ReqCtrl 的 FSM 事件函式：makeFsmEvtRequestCmd、makeFsmEvtPendingRequest、makeFsmEvtPendingRequestOnPreparing。
// 狀態於 +0x4ee0（0..3）；每個狀態的資料區段大小 0x74（起於 +0x4ee4 為目前請求，+0x4eec 為 4 筆、每筆 0x1c）。
#include "req_h2_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace {
struct H2SyncBaseCap;
struct H2SyncPostCap;
struct H2ReqBase;

extern "C" {
int32_t ReqCtrl_execRequest(void* self) __asm__("_ZN9excalibur7ReqCtrl11execRequestEv");
void ReqCtrl_completeExecRequest(void* self) __asm__("_ZN9excalibur7ReqCtrl19completeExecRequestEv");
int32_t ReqCtrl_isForceStopNeeded(void* self, int32_t* type) __asm__("_ZN9excalibur7ReqCtrl17isForceStopNeededEPNS_15ReqCtrl_ReqTypeE");
int32_t ReqCtrl_forceStopSync(void* self, int32_t id, int32_t comp) __asm__("_ZN9excalibur7ReqCtrl13forceStopSyncENS0_6SyncIdENS0_10SyncCompIdE");
uint8_t ReqCtrl_matchSyncBaseCapture(H2SyncBaseCap* sync, void* ctx) __asm__("_ZN9excalibur7ReqCtrl20matchSyncBaseCaptureEPNS0_11SyncBaseCapEPv");
uint8_t ReqCtrl_matchSyncPostCapture(H2SyncPostCap* sync, void* ctx) __asm__("_ZN9excalibur7ReqCtrl20matchSyncPostCaptureEPNS0_11SyncPostCapEPv");
uint8_t ReqCtrl_matchRequest(H2ReqBase* req, void* ctx) __asm__("_ZN9excalibur7ReqCtrl12matchRequestEPNS_7ReqBaseEPv");
}

// 目前狀態的請求（+0x4ee4 + 狀態 * 0x74）
inline void* curReq(void* self, int32_t st) { return at<void*>(self, static_cast<uint32_t>(st) * 0x74 + 0x4ee4); }

// 狀態 0..3 的 4 筆項目（每筆 0x1c）是否有效：B（+0xc）非零時，A（+0）減 1 必須不小於 2
inline bool slotBusy(void* self, uint32_t base, uint32_t i) {
    void* e = ptr(self, base + i * 0x1c);
    if (at<uint32_t>(e, 0xc) == 0) return false;
    return at<uint32_t>(e, 0) - 1 < 2;
}

}  // namespace

extern "C" {

// makeFsmEvtRequestCmd(MsgBase*)
__attribute__((visibility("default"))) int32_t ReqCtrl_makeFsmEvtRequestCmd(void* self, void* msg)
    __asm__("_ZN9excalibur7ReqCtrl20makeFsmEvtRequestCmdEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::makeFsmEvtRequestCmd(excalibur::MsgBase* msg) {
    void* self = this;
    void* req = at<void*>(msg, 0xb0);
    if (req == nullptr) return -1;
    const bool found =
        req_h2::lockListGet<H2SyncBaseCap>(&rcf(self)->baseCapList, 0, ReqCtrl_matchSyncBaseCapture, req) != nullptr ||
        req_h2::lockListGet<H2SyncPostCap>(&rcf(self)->postCapList, 0, ReqCtrl_matchSyncPostCapture, req) != nullptr ||
        req_h2::lockListGet<H2ReqBase>(&rcf(self)->pendingReqList, 0, ReqCtrl_matchRequest, req) != nullptr ||
        req_h2::lockListGet<H2ReqBase>(&rcf(self)->reqPtrList, 0, ReqCtrl_matchRequest, req) != nullptr;
    if (!found) return -1;

    const int32_t st = rcf(self)->mExecSyncId;
    if (st <= 3 && curReq(self, st) == req) return -1;
    if (excalibur::asReq(req)->getType() > 2) return -1;
    if (ReqCtrl_execRequest(self) < 0) return -1;
    return 2;
}

// makeFsmEvtPendingRequest(MsgBase*)
__attribute__((visibility("default"))) int32_t ReqCtrl_makeFsmEvtPendingRequest(void* self, void* msg)
    __asm__("_ZN9excalibur7ReqCtrl24makeFsmEvtPendingRequestEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::makeFsmEvtPendingRequest(excalibur::MsgBase* msg) {
    void* self = this;
    (void)msg;
    int32_t result = -1;
    const uint32_t st = rcf(self)->mExecSyncIdU;
    if (st <= 3) {
        void* cur = curReq(self, static_cast<int32_t>(st));
        if (cur != nullptr) {
            const uint32_t ret = excalibur::asReq(cur)->getType();
            const uint32_t idx = ret < 3 ? ret : 4;
            const uint32_t base = idx * 0x74 + 0x4eec;
            bool hit = false;
            for (uint32_t i = 0; i < 4; i++) {
                if (slotBusy(self, base, i)) {
                    hit = true;
                    break;
                }
            }
            if (!hit) {
                ReqCtrl_completeExecRequest(self);
                const int32_t r = ReqCtrl_execRequest(self);
                result = static_cast<int32_t>(2u | (static_cast<uint32_t>(r) >> 31));
            } else {
                int32_t type = 4;
                if (ReqCtrl_isForceStopNeeded(self, &type) != 0) {
                    ReqCtrl_forceStopSync(self, rcf(self)->mExecSyncId, 2);
                }
            }
        }
    }
    ReqCtrl_trySnapshot(self);
    return result;
}

}  // extern "C"
