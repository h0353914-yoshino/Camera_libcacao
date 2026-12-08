// ReqCtrl::doStreamCtrlBaseReady、doIqCtrlLockReady。
#include "req_h4_log.h"

namespace excalibur {

int32_t ReqCtrl::doStreamCtrlBaseReady(MsgBase* msg) {
    H4_LOG(0xb6d, 0x40, "+ doStreamCtrlBaseReady");
    int32_t result;
    const uint32_t state = at(this, 0x4eec);
    if (state == 0) {
        result = -101;
    } else {
        at(this, 0x4ef4) = 0;
        at<uint8_t>(this, 0x4ef0) = 0;
        at(this, 0x4ee8) = at(msg, 0xb4);
        at(this, 0x4eec) = state == 2 ? 0 : 3;
        result = 0;
        if (state != 2 && at(this, 0x4f24) == 3) result = startBaseInternal(0);
    }
    H4_LOG(0xb7d, 0x40, "- doStreamCtrlBaseReady: %d", at(msg, 0xb4));
    return result;
}

int32_t ReqCtrl::doIqCtrlLockReady(MsgBase* msg) {
    H4_LOG(0xa72, 0x40, "+ doIqCtrlLockReady");
    int32_t result;
    const uint32_t state = at(this, 0x4f98);
    if (state == 0) {
        result = -101;
    } else {
        at<uint8_t>(this, 0x4f9c) = 0;
        at(this, 0x4fa0) = at(msg, 0xc0);
        at(this, 0x4f94) = at(msg, 0xb4);
        at(this, 0x4f98) = state == 2 ? 0 : 3;
        if (state != 2) startAutoLockInternal();
        result = 0;
    }
    if (ReqCtrlCancelCmd* cmd = at<ReqCtrlCancelCmd*>(this, 0x13544)) {
        cancelRequest(cmd, static_cast<ReqCtrl_ReqType>(0));
        vcall<void>(this, 0xa4, cmd, 0);
        at<void*>(this, 0x13544) = nullptr;
    }
    H4_LOG(0xa84, 0x40, "- doIqCtrlLockReady: %d", at(msg, 0xb4));
    return result;
}

}  // namespace excalibur
