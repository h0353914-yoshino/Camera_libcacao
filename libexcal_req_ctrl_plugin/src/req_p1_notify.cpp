// ReqCtrl：結果事件通知與取消要求（原廠 0x16a88–0x17040）。
#include "req_p2_items.h"
#include "req_p2_list.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"
#include "req_p3_views.h"
using excalibur::rcf;

using namespace req_p2;

IMPORT int32_t ReqCtrl_matchReqType(void*, void*) SYM("_ZN9excalibur7ReqCtrl12matchReqTypeEPNS_7ReqBaseEPv");
IMPORT void ReqCtrl_cancelSync(void*, int, int, uint8_t) SYM("_ZN9excalibur7ReqCtrl10cancelSyncENS0_6SyncIdENS0_10SyncCompIdEh");
IMPORT void ReqCtrl_forceStopSync(void*, int, int) SYM("_ZN9excalibur7ReqCtrl13forceStopSyncENS0_6SyncIdENS0_10SyncCompIdE");
IMPORT void ReqCtrl_tryCompletionForCapRequest(void*, uint8_t) SYM("_ZN9excalibur7ReqCtrl26tryCompletionForCapRequestEh");
IMPORT char _ZTVN9excalibur11CompEvtBaseE[];
IMPORT char _ZTVN9excalibur16ReqCtrlResultEvtE[];

namespace {

constexpr int32_t kErrCanceled = -0x6c;

// ReqCtrlResultEvt（0xbc 位元組）：+0xb4 結果、+0xb8 要求。建構子為原廠本地函式 0x22d2c。
__attribute__((noinline)) void resultEvtCtor(uint8_t* evt) {
    MsgBase_ctor(evt);
    auto* ev = reinterpret_cast<excalibur::ReqCtrlResultEvtView*>(evt);
    ev->unk_b0 = 0;
    ev->vptr = _ZTVN9excalibur11CompEvtBaseE + 8;
    ObjectBase_registerClass(evt);
    ev->result = 0;
    ev->vptr = _ZTVN9excalibur16ReqCtrlResultEvtE + 8;
    ev->req = nullptr;
}

__attribute__((always_inline)) inline void sendResult(void* self, uint8_t* evt, int32_t err, void* req) {
    auto* ev = reinterpret_cast<excalibur::ReqCtrlResultEvtView*>(evt);
    ev->result = err;
    ev->req = req;
    excalibur::asReq(req)->setState(3);
    excalibur::asComp(self)->notifyEvent(reinterpret_cast<excalibur::CompEvtBase*>(static_cast<void*>(evt)));
    MsgBase_dtor(evt);
}

}  // namespace

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::notifyCaptureResultEvt(PAL_Err_t err, CaptureReq* req) {
    void* self = this;
    alignas(8) uint8_t evt[0xbc];
    resultEvtCtor(evt);
    if (err != kErrCanceled && err != 0) {
        RLOG(self, 0x1d9a, 0x200, 1, "%s Failed  : pReq = %p, id = %lld, result = %d", req->getClassName(), req,
             req->getId(), err);
    }
    sendResult(self, evt, err, req);
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::notifyResultEvt(PAL_Err_t err, ReqBase* req) {
    void* self = this;
    if (err == kErrCanceled) {
        RLOG(self, 0x1d72, 1, 0x40, "%s Canceled: pReq = %p, id = %lld", req->getClassName(), req,
             req->getId());
    } else if (err == 0) {
        RLOG(self, 0x1d6f, 1, 0x40, "%s Done    : pReq = %p, id = %lld", req->getClassName(), req,
             req->getId());
    } else {
        RLOG(self, 0x1d75, 0x200, 1, "%s Failed  : pReq = %p, id = %lld, result = %d", req->getClassName(), req,
             req->getId(), err);
    }
    alignas(8) uint8_t evt[0xbc];
    resultEvtCtor(evt);
    sendResult(self, evt, err, req);
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::cancelCaptureRequest() {
    void* self = this;
    ReqCtrl_tryCompletionForCapRequest(self, 1);
    while (void* sync = lockPopRoot(&rcf(self)->baseCapList)) {
        if (void* req = reinterpret_cast<ReqCtrl::SyncBaseCap*>(sync)->req) ReqCtrl_completeCapRequest(self, req, kErrCanceled);
        PAL_MemFreeEx(sync, 0);
    }
    while (void* req = lockPop(&rcf(self)->pendingReqList, 0, ReqCtrl_matchCapRequest, nullptr)) {
        ReqCtrl_completeCapRequest(self, req, kErrCanceled);
    }
    while (void* buf = lockPopRoot(&rcf(self)->baseBufList)) {
        auto* bb = reinterpret_cast<ReqCtrl::SyncBaseBuf*>(buf);
        if (bb->flag9) {
            void* target = rcf(self)->bufMgr;
            auto release = reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>((*static_cast<void***>(target))[0xc4 / 4]);
            const uint32_t id = excalibur::asCtrl(self)->getBufId(0xc);
            release(target, id, reinterpret_cast<uintptr_t>(bb->buf));
        }
        PAL_MemFreeEx(buf, 0);
    }
    return 0;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::cancelRequest(ReqCtrlCancelCmd* cmd, ReqCtrl_ReqType type) {
    void* self = this;
    while (void* req = lockPop(&rcf(self)->pendingReqList, 0, ReqCtrl_matchReqType, &type)) {
        ReqCtrl_notifyResultEvt(self, kErrCanceled, req);
    }
    const int32_t state = rcf(self)->mExecSyncId;
    if (state <= 3 && state != 0) {
        const int32_t mapped = (state == 2 || state == 1) ? state : 4;
        if (static_cast<uint32_t>(state - 1) <= 1 && mapped == type) {
            if (!cmd || u32(cmd, 0xb0)) {
                ReqCtrl_cancelSync(self, state, 2, 1);
            } else {
                ReqCtrl_forceStopSync(self, state, 2);
                excalibur::asMsg(cmd)->setPending(1);
                rcf(self)->pendingCancelCmd = cmd;
            }
        }
    }
    while (void* req = lockPop(&rcf(self)->reqPtrList, 0, ReqCtrl_matchReqType, &type)) {
        ReqCtrl_completeRunningRequest(self, req, 0);
    }
    return 0;
}
