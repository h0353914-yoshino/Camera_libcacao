// ReqCtrl::doStreamCtrlBaseReady、doIqCtrlLockReady。
#include "req_h4_log.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace excalibur {

int32_t ReqCtrl::doStreamCtrlBaseReady(MsgBase* msg) {
    H4_LOG(0xb6d, 0x40, "+ doStreamCtrlBaseReady");
    int32_t result;
    const uint32_t state = rcf(this)->unk_4eec;
    if (state == 0) {
        result = -101;
    } else {
        rcf(this)->unk_4ef4 = 0;
        rcf(this)->unk_4ef0 = 0;
        rcf(this)->unk_4ee8 = at(msg, 0xb4);
        rcf(this)->unk_4eec = state == 2 ? 0 : 3;
        result = 0;
        if (state != 2 && rcf(this)->streamingReadyState == 3) result = startBaseInternal(0);
    }
    H4_LOG(0xb7d, 0x40, "- doStreamCtrlBaseReady: %d", at(msg, 0xb4));
    return result;
}

int32_t ReqCtrl::doIqCtrlLockReady(MsgBase* msg) {
    H4_LOG(0xa72, 0x40, "+ doIqCtrlLockReady");
    int32_t result;
    const uint32_t state = rcf(this)->unk_4f98;
    if (state == 0) {
        result = -101;
    } else {
        rcf(this)->unk_4f9c = 0;
        rcf(this)->unk_4fa0 = at(msg, 0xc0);
        rcf(this)->unk_4f94 = at(msg, 0xb4);
        rcf(this)->unk_4f98 = state == 2 ? 0 : 3;
        if (state != 2) startAutoLockInternal();
        result = 0;
    }
    if (ReqCtrlCancelCmd* cmd = at<ReqCtrlCancelCmd*>(this, 0x13544)) {
        cancelRequest(cmd, static_cast<ReqCtrl_ReqType>(0));
        this->completeMsg(cmd, static_cast<PAL_Err_t>(0));
        rcf(this)->pendingCancelCmd = nullptr;
    }
    H4_LOG(0xa84, 0x40, "- doIqCtrlLockReady: %d", at(msg, 0xb4));
    return result;
}

}  // namespace excalibur
