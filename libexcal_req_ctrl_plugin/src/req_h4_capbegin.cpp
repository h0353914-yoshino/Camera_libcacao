// ReqCtrl::doHalCtrlCaptureBegin（依賴 PtrLockList::get 與 matchSyncPostCapSnapshot）。
#include "req_h4_list.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace excalibur {

int32_t ReqCtrl::doHalCtrlCaptureBegin(MsgBase* msg) {
    H4_LOG(0xb38, 0x40, "+ doHalCtrlCaptureBegin");
    rcf(this)->unk_13558 = at<long long>(msg, 0xb8);
    void* found = h4PtrLockListGet(&rcf(this)->postCapList, 0,
                                   reinterpret_cast<uint8_t (*)(void*, void*)>(&ReqCtrl::matchSyncPostCapSnapshot),
                                   nullptr);
    if (found) {
        excalibur::asCaptureReq(at<void*>(found, 4))->setTimestamp(at<long long>(msg, 0xb8));
        notifyCaptureProgressEvt(static_cast<ReqCtrlProgressEvt::ProgressType>(0),
                                 at<CaptureReq*>(found, 4), nullptr);
    }
    H4_LOG(0xb40, 0x40, "- doHalCtrlCaptureBegin: %lld", at<long long>(msg, 0xb8));
    return 0;
}

}  // namespace excalibur
