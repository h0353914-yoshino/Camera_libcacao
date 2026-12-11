// ReqCtrl::COMP_ITEMS 的載入期初始化（原廠 .init_array 0x10650）。
// 資料本體（260 bytes，.bss）定義於 req_vt_tables.S。
#include <stdint.h>
#include "req_ctrl_layout.h"
using excalibur::rcf;

struct ReqCompItem {
    uint32_t id;
    const char* name;
    uint32_t type;
    uint8_t flag;
    uint32_t order;
};
static_assert(sizeof(ReqCompItem) == 20, "原廠元素大小");

extern "C" ReqCompItem reqCompItems[13] __asm__("_ZN9excalibur7ReqCtrl10COMP_ITEMSE");
extern "C" const char* const reqSplitterA __asm__("_ZN9excalibur6System20COMP_SPLITTER_A_NAMEE");
extern "C" const char* const reqSplitterB __asm__("_ZN9excalibur6System20COMP_SPLITTER_B_NAMEE");
extern "C" const char* const reqSplitterC __asm__("_ZN9excalibur6System20COMP_SPLITTER_C_NAMEE");

// 逐欄寫入：不寫 flag 後的填補位元組（與原廠一致）
__attribute__((constructor)) static void reqInitCompItems() {
    const auto set = [](uint32_t i, uint32_t id, const char* name, uint32_t type, uint8_t flag, uint32_t order) {
        reqCompItems[i].id = id;
        reqCompItems[i].name = name;
        reqCompItems[i].type = type;
        reqCompItems[i].flag = flag;
        reqCompItems[i].order = order;
    };
    set(0, 2, "IqCtrl", 2, 0, 0);
    set(1, 3, "HalCtrl", 2, 0, 0);
    set(2, 4, reqSplitterA, 3, 0, 0);
    set(3, 5, reqSplitterB, 3, 0, 0);
    set(4, 6, reqSplitterC, 3, 0, 0);
    set(5, 7, "StreamCtrl", 1, 1, 0x64);
    set(6, 8, "StreamCtrl", 1, 1, 0x78);
    set(7, 9, "StreamCtrl", 1, 1, 0x78);
    set(8, 10, "StreamCtrl", 1, 1, 0x78);
    set(9, 11, "StreamCtrl", 1, 1, 0x78);
    set(10, 12, "SnapshotCtrl", 1, 1, 0x78);
    set(11, 13, "Splitter", 1, 0, 0);
    set(12, 1, nullptr, 4, 0, 0);
}
