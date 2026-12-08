// 元件註冊入口 RegisterComponents()：建立 ReqCtrlFactory 並向 CompMgr 註冊。
#include "req_h2_common.h"

extern "C" __attribute__((visibility("default"))) int32_t RegisterComponents() {
    void* factory = PAL_MemAllocEx(0, 0xa4, "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h", 0x339, 0);
    void* built = ReqCtrlFactory_ctor(factory);
    if (factory) {
        const int32_t result = CompMgr_registerComp(factory);
        // 註冊失敗（負值）：呼叫工廠的 vtable 第 0xc 個虛擬函式（刪除）後回傳其結果
        if (result <= -1) return excalibur::vcall<int32_t>(factory, 0xc);
        return result;
    }
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(built));
}
