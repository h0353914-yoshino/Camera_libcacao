// ReqCtrl：結果事件通知與取消要求（原廠 0x16a88–0x17040）。
#include "req_p2_items.h"
#include "req_p2_list.h"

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
    u32(evt, 0xb0) = 0;
    obj(evt, 0) = _ZTVN9excalibur11CompEvtBaseE + 8;
    ObjectBase_registerClass(evt);
    u32(evt, 0xb4) = 0;
    obj(evt, 0) = _ZTVN9excalibur16ReqCtrlResultEvtE + 8;
    u32(evt, 0xb8) = 0;
}

__attribute__((always_inline)) inline void sendResult(void* self, uint8_t* evt, int32_t err, void* req) {
    s32(evt, 0xb4) = err;
    obj(evt, 0xb8) = req;
    vc<void>(req, 0x24, 3);
    CompBase_notifyEvent(self, evt);
    MsgBase_dtor(evt);
}

}  // namespace

EXPORT void ReqCtrl_notifyCaptureResultEvt_(void* self, int32_t err, void* req)
    SYM("_ZN9excalibur7ReqCtrl22notifyCaptureResultEvtE9PAL_Err_tPNS_10CaptureReqE");
void ReqCtrl_notifyCaptureResultEvt_(void* self, int32_t err, void* req) {
    alignas(8) uint8_t evt[0xbc];
    resultEvtCtor(evt);
    if (err != kErrCanceled && err != 0) {
        RLOG(self, 0x1d9a, 0x200, 1, "%s Failed  : pReq = %p, id = %lld, result = %d", vc<const char*>(req, 0x14), req,
             vc<int64_t>(req, 0x30), err);
    }
    sendResult(self, evt, err, req);
}

EXPORT void ReqCtrl_notifyResultEvt_(void* self, int32_t err, void* req)
    SYM("_ZN9excalibur7ReqCtrl15notifyResultEvtE9PAL_Err_tPNS_7ReqBaseE");
void ReqCtrl_notifyResultEvt_(void* self, int32_t err, void* req) {
    if (err == kErrCanceled) {
        RLOG(self, 0x1d72, 1, 0x40, "%s Canceled: pReq = %p, id = %lld", vc<const char*>(req, 0x14), req,
             vc<int64_t>(req, 0x30));
    } else if (err == 0) {
        RLOG(self, 0x1d6f, 1, 0x40, "%s Done    : pReq = %p, id = %lld", vc<const char*>(req, 0x14), req,
             vc<int64_t>(req, 0x30));
    } else {
        RLOG(self, 0x1d75, 0x200, 1, "%s Failed  : pReq = %p, id = %lld, result = %d", vc<const char*>(req, 0x14), req,
             vc<int64_t>(req, 0x30), err);
    }
    alignas(8) uint8_t evt[0xbc];
    resultEvtCtor(evt);
    sendResult(self, evt, err, req);
}

EXPORT int32_t ReqCtrl_cancelCaptureRequest_(void* self) SYM("_ZN9excalibur7ReqCtrl20cancelCaptureRequestEv");
int32_t ReqCtrl_cancelCaptureRequest_(void* self) {
    ReqCtrl_tryCompletionForCapRequest(self, 1);
    while (void* sync = lockPopRoot(ptr(self, 0x5294))) {
        if (void* req = obj(sync, 4)) ReqCtrl_completeCapRequest(self, req, kErrCanceled);
        PAL_MemFreeEx(sync, 0);
    }
    while (void* req = lockPop(ptr(self, 0x515c), 0, ReqCtrl_matchCapRequest, nullptr)) {
        ReqCtrl_completeCapRequest(self, req, kErrCanceled);
    }
    while (void* buf = lockPopRoot(ptr(self, 0x5514))) {
        if (u8(buf, 9)) {
            void* target = obj(self, 0x770);
            auto release = reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>((*static_cast<void***>(target))[0xc4 / 4]);
            const uint32_t id = vc<uint32_t>(self, 0xf8, 0xc);
            release(target, id, u32(buf, 4));
        }
        PAL_MemFreeEx(buf, 0);
    }
    return 0;
}

EXPORT int32_t ReqCtrl_cancelRequest_(void* self, void* cmd, int type)
    SYM("_ZN9excalibur7ReqCtrl13cancelRequestEPNS_16ReqCtrlCancelCmdENS_15ReqCtrl_ReqTypeE");
int32_t ReqCtrl_cancelRequest_(void* self, void* cmd, int type) {
    while (void* req = lockPop(ptr(self, 0x515c), 0, ReqCtrl_matchReqType, &type)) {
        ReqCtrl_notifyResultEvt(self, kErrCanceled, req);
    }
    const int32_t state = s32(self, 0x4ee0);
    if (state <= 3 && state != 0) {
        const int32_t mapped = (state == 2 || state == 1) ? state : 4;
        if (static_cast<uint32_t>(state - 1) <= 1 && mapped == type) {
            if (!cmd || u32(cmd, 0xb0)) {
                ReqCtrl_cancelSync(self, state, 2, 1);
            } else {
                ReqCtrl_forceStopSync(self, state, 2);
                vc<void>(cmd, 0x3c, 1);
                obj(self, 0x13544) = cmd;
            }
        }
    }
    while (void* req = lockPop(ptr(self, 0x51f8), 0, ReqCtrl_matchReqType, &type)) {
        ReqCtrl_completeRunningRequest(self, req, 0);
    }
    return 0;
}
