// ReqCtrl::validateStreamRequest／validateSnapshotRequest：要求的狀態不是 State_Idle（0）時記錄並回傳 0。
#include "req_h4_log.h"

namespace excalibur {
namespace {

// 原廠的兩個函式僅行號與要求型別不同，其餘順序完全相同。
// 要求物件 0x28：狀態（0＝State_Idle）；0x14：狀態名稱字串。
unsigned char h4ValidateIdle(const ReqCtrl* self, const void* req, uint32_t line) {
    if (!vcall<uint32_t>(req, 0x28)) return 1;
    if (!h4Logger(self)) {
        const char* name = vcall<const char*>(req, 0x14);
        const uint32_t state = vcall<uint32_t>(req, 0x28);
        PAL_LogPrint(H4_FILE, line, 0x200, 1, "%s state is not State_Idle. state = %d", name, state);
        return 0;
    }
    if (vcall<int>(h4Logger(self), 8, 1u, 0u)) {
        const char* tag = vcall<const char*>(h4Logger(self), 0x14, 0u);
        const char* who = vcall<const char*>(h4Logger(self), 0xc);
        const uint32_t tid = vcall<uint32_t>(h4Logger(self), 0x10);
        const char* name = vcall<const char*>(req, 0x14);
        const uint32_t state = vcall<uint32_t>(req, 0x28);
        PAL_LogPrint(H4_FILE, line, 0x200, 1,
                     "[%-4.4s] [%-15.15s %03u] %s state is not State_Idle. state = %d", tag, who, tid, name, state);
    }
    return 0;
}

}  // namespace

unsigned char ReqCtrl::validateStreamRequest(StreamReq* req) { return h4ValidateIdle(this, req, 0xe4f); }

unsigned char ReqCtrl::validateSnapshotRequest(SnapshotReq* req) { return h4ValidateIdle(this, req, 0xe65); }

}  // namespace excalibur
