// ReqCtrl 的 HAL 控制訊息處理：doHalCtrlStreamingReady、doHalCtrlError。
#include "req_h4_log.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace excalibur {

int32_t ReqCtrl::doHalCtrlStreamingReady(MsgBase* msg) {
    H4_LOG(0xae7, 0x40, "+ doHalCtrlStreamingReady");
    int32_t result;
    const uint32_t state = rcf(this)->unk_4f40;
    if (state == 0) {
        result = -101;  // kErrState
    } else {
        rcf(this)->unk_4f48 = 0;
        rcf(this)->unk_4f44 = 0;
        rcf(this)->unk_4f3c = at(msg, 0xb4);
        rcf(this)->unk_4f40 = state == 2 ? 0 : 3;
        result = 0;
    }
    H4_LOG(0xaf0, 0x40, "- doHalCtrlStreamingReady: %d", at(msg, 0xb4));
    return result;
}

int32_t ReqCtrl::doHalCtrlError(MsgBase* msg) {
    H4_LOG(0xb62, 0x40, "+ doHalCtrlError");
    // 此處無 logger 時的層級為 0x200（原廠如此）
    H4_LOG_LVL(0x200, 0xb64, 1, "ESD ERROR !!");
    notifyErrEvt(at<void*>(msg, 0xb4));
    H4_LOG(0xb66, 0x40, "- doHalCtrlError: %d", at(msg, 0xb4));
    return 0;
}

}  // namespace excalibur
