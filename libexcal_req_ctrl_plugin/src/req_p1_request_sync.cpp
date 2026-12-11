// ReqCtrl::requestSync（原廠 0x174d4）。同步表：this + sync*0x74 + comp*0x1c。
//   +0x4ee8 完成參數、+0x4eec 狀態、+0x4ef0 旗標、+0x4ef8 元件、+0x4efc 命令物件
#include "req_p2_items.h"
#include "req_p2_list.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"
using excalibur::rcf;

using namespace req_p2;

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::requestSync(SyncId sync, SyncCompId comp) {
    void* self = this;
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74 + comp * 0x1c;
    if (u32(e, 0x4eec) != 0) {
        RLOG(self, 0x1caf, 0x200, 1, "Processing(%d) is busy. component(%d)", sync, comp);
        return -0x6b;
    }
    int32_t err = 0;
    if (void* target = obj(e, 0x4ef8)) {
        if (void* cmd = obj(e, 0x4efc)) {
            u8(e, 0x4ef0) = 0;
            err = excalibur::asComp(target)->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(cmd)));
            if (err < 0) {
                RLOG(self, 0x1cab, 0x200, 1, "Processing(%d) request  comp(%d) is failed.", sync, comp);
                syncEntry(e)->err = static_cast<uint32_t>(-0x6f);
                return err;
            }
        }
    }
    syncEntry(e)->state = 1;
    return err;
}
