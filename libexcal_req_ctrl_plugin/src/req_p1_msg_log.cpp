// ReqCtrl：只記錄訊息結果（msg+0xb4）的訊息處理函式。
#include "req_ctrl_log.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace excalibur {

#define EXCAL_LOG_MSG(name, line)                              \
    int32_t ReqCtrl::name(MsgBase* msg) {                      \
        REQ_LOG(line, 0x40, "+ " #name);                       \
        REQ_LOG(line + 2, 0x40, "- " #name ": %d", at(msg, 0xb4)); \
        return 0;                                              \
    }
EXCAL_LOG_MSG(doIqCtrlError, 0xad3)
EXCAL_LOG_MSG(doStreamCtrlError, 0xba8)
EXCAL_LOG_MSG(doStreamCtrlPreviewReady, 0xb84)
EXCAL_LOG_MSG(doStreamCtrlPreviewCallbackReady, 0xb8d)
EXCAL_LOG_MSG(doStreamCtrlVideoReady, 0xb96)
EXCAL_LOG_MSG(doStreamCtrlVideoSnapshotReady, 0xb9f)
EXCAL_LOG_MSG(doSnapshotCtrlError, 0xbff)
#undef EXCAL_LOG_MSG

}  // namespace excalibur
