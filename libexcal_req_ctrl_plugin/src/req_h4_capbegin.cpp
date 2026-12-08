// ReqCtrl::doHalCtrlCaptureBegin（依賴 PtrLockList::get 與 matchSyncPostCapSnapshot）。
#include "req_h4_list.h"

namespace excalibur {

int32_t ReqCtrl::doHalCtrlCaptureBegin(MsgBase* msg) {
    H4_LOG(0xb38, 0x40, "+ doHalCtrlCaptureBegin");
    at<long long>(this, 0x13558) = at<long long>(msg, 0xb8);
    void* found = h4PtrLockListGet(ptr(this, 0x5334), 0,
                                   reinterpret_cast<uint8_t (*)(void*, void*)>(&ReqCtrl::matchSyncPostCapSnapshot),
                                   nullptr);
    if (found) {
        vcall<void, long long>(at<void*>(found, 4), 0x6c, at<long long>(msg, 0xb8));
        notifyCaptureProgressEvt(static_cast<ReqCtrlProgressEvt::ProgressType>(0),
                                 at<CaptureReq*>(found, 4), nullptr);
    }
    H4_LOG(0xb40, 0x40, "- doHalCtrlCaptureBegin: %lld", at<long long>(msg, 0xb8));
    return 0;
}

}  // namespace excalibur
