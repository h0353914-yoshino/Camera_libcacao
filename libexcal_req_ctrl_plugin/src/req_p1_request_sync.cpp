// ReqCtrl::requestSync（原廠 0x174d4）。同步表：this + sync*0x74 + comp*0x1c。
//   +0x4ee8 完成參數、+0x4eec 狀態、+0x4ef0 旗標、+0x4ef8 元件、+0x4efc 命令物件
#include "req_p2_items.h"
#include "req_p2_list.h"

using namespace req_p2;

EXPORT int32_t ReqCtrl_requestSync_(void* self, int sync, int comp)
    SYM("_ZN9excalibur7ReqCtrl11requestSyncENS0_6SyncIdENS0_10SyncCompIdE");
int32_t ReqCtrl_requestSync_(void* self, int sync, int comp) {
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74 + comp * 0x1c;
    if (u32(e, 0x4eec) != 0) {
        RLOG(self, 0x1caf, 0x200, 1, "Processing(%d) is busy. component(%d)", sync, comp);
        return -0x6b;
    }
    int32_t err = 0;
    if (void* target = obj(e, 0x4ef8)) {
        if (void* cmd = obj(e, 0x4efc)) {
            u8(e, 0x4ef0) = 0;
            err = CompBase_sendCommand(target, cmd);
            if (err < 0) {
                RLOG(self, 0x1cab, 0x200, 1, "Processing(%d) request  comp(%d) is failed.", sync, comp);
                s32(e, 0x4ee8) = -0x6f;
                return err;
            }
        }
    }
    u32(e, 0x4eec) = 1;
    return err;
}
