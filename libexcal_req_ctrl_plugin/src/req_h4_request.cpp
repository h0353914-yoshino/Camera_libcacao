// ReqCtrl::doRequest 與 ReqCtrl::doHalCtrlCaptureEnd。
#include "req_h4_list.h"
#include "req_p2_list.h"
#include "req_skel.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

extern "C" {
void h4MsgBaseCtor(void* self) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void h4MsgBaseDtor(void* self) __asm__("_ZN9excalibur7MsgBaseD2Ev");
extern const uint8_t h4VtCompCmdBase[] __asm__("_ZTVN9excalibur11CompCmdBaseE");
extern const uint8_t h4VtStopSnapshotCmd[] __asm__("_ZTVN9excalibur15StopSnapshotCmdE");
int32_t h4SendCommand(void* comp, void* cmd) __asm__("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");
int32_t h4SetConfig(void* comp, void* config) __asm__("_ZN9excalibur8CompBase9setConfigEPNS_14CompConfigBaseE");
}
REQFN uint32_t req_local_000189f0(uint32_t);

namespace excalibur {

using H4Match = uint8_t (*)(void*, void*);

int32_t ReqCtrl::doRequest(MsgBase* msg) {
    void* req = at<void*>(msg, 0xb0);
    if (!req || excalibur::asReq(req)->getType() > 3) return -103;
    if (!at<uint8_t>(rcf(this)->sensorInfo, 0xf8db)) excalibur::asReq(req)->setId(-1LL);
    const uint32_t type = excalibur::asReq(req)->getType();
    const H4Match matchReq = reinterpret_cast<H4Match>(&ReqCtrl::matchRequest);
    void* found = h4PtrLockListGet(&rcf(this)->pendingReqList, 0, matchReq, req);
    if (type == 3) {
        if (found ||
            h4PtrLockListGet(&rcf(this)->baseCapList, 0, reinterpret_cast<H4Match>(&ReqCtrl::matchSyncBaseCapture), req) ||
            h4PtrLockListGet(&rcf(this)->postCapList, 0, reinterpret_cast<H4Match>(&ReqCtrl::matchSyncPostCapture), req)) {
            H4_LOG_LVL(0x200, 0x9e6, 1, "Same CaptureReq exists. %p", req);
            return -111;
        }
    } else if (found || h4PtrLockListGet(&rcf(this)->reqPtrList, 0, matchReq, req)) {
        H4_LOG_LVL(0x200, 0x9ec, 1, "Same request exists. %p Type = %s", req, excalibur::asReq(req)->getClassName());
        return -111;
    }

    uint8_t valid = 0;
    switch (excalibur::asReq(req)->getType()) {
        case 0: valid = validateStreamRequest(static_cast<StreamReq*>(req)); break;
        case 1: valid = validateAutoLockRequest(static_cast<AutoLockReq*>(req)); break;
        case 2: valid = validateSnapshotRequest(static_cast<SnapshotReq*>(req)); break;
        case 3: valid = validateCaptureRequest(static_cast<CaptureReq*>(req)); break;
        default: break;
    }
    if (valid) {
        if (excalibur::asReq(req)->getType() > 3) return 0;
        return queueRequest(msg);
    }
    if (excalibur::asReq(req)->getType() == 3) {
        notifyCaptureResultEvt(static_cast<PAL_Err_t>(-103), static_cast<CaptureReq*>(req));
    } else {
        notifyResultEvt(static_cast<PAL_Err_t>(-103), static_cast<ReqBase*>(req));
    }
    return -103;
}

int32_t ReqCtrl::doHalCtrlCaptureEnd(MsgBase* msg) {
    H4_LOG(0xb47, 0x40, "+ doHalCtrlCaptureEnd");
    // StopSnapshotCmd
    alignas(8) uint8_t cmd[0xb8];
    h4MsgBaseCtor(cmd);
    at<const uint8_t*>(cmd, 0) = h4VtCompCmdBase + 8;
    h4ObjectBaseRegisterClass(cmd);
    at<long long>(cmd, 0xb0) = -1;
    at<const uint8_t*>(cmd, 0) = h4VtStopSnapshotCmd + 8;
    void* comps = &rcf(this)->componentArray;
    excalibur::asComp(reinterpret_cast<void*>(*req_p2::arrayAt(static_cast<req_p2::Array*>(comps), 3)))->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(cmd)));
    excalibur::asComp(reinterpret_cast<void*>(*req_p2::arrayAt(static_cast<req_p2::Array*>(comps), 2)))->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(cmd)));

    int32_t result = 0;
    if (!rcf(this)->unk_4f40) {
        int type = 0;
        if (h4PtrLockListGet(&rcf(this)->reqPtrList, 0, reinterpret_cast<H4Match>(&ReqCtrl::matchReqType), &type)) {
            alignas(8) uint8_t config[0xcc];
            req_local_000189f0(reinterpret_cast<uint32_t>(config));
            __builtin_memcpy(config + 0xa4, ptr(this, 0x4b3c), 16);
            const uint32_t first = rcf(this)->baseWidth;
            const uint32_t second = rcf(this)->baseHeight;
            at<uint32_t>(config, 0xb8) = first;
            at<uint32_t>(config, 0xbc) = second;
            result = h4SetConfig(reinterpret_cast<void*>(*req_p2::arrayAt(static_cast<req_p2::Array*>(comps), 3)), config);
            h4ObjectBaseDtor(config);
            if (result >= 0) result = requestSync(static_cast<SyncId>(0), static_cast<SyncCompId>(3));
        }
    }
    H4_LOG(0xb5b, 0x40, "- doHalCtrlCaptureEnd: %lld", at<long long>(msg, 0xb8));
    h4MsgBaseDtor(cmd);
    return result;
}

}  // namespace excalibur
