// 第 4 份：ReqCtrl 成員內的 log 與原廠 log 形式（同 req_ctrl_log.h 的 REQ_LOG，但可指定無 logger 時的層級）。
// 有 logger 時依序呼叫 logger 的 0x14（標籤）、0xc（名稱）、0x10（執行緒編號），再以 0x200 層級輸出。
#pragma once
#include "req_ctrl_class.h"

#define H4_FILE "vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp"

namespace excalibur {
// getLogger 為 vtable 0x1c
__attribute__((always_inline)) static inline void* h4Logger(const void* self) { return vcall<void*>(self, 0x1c); }
}  // namespace excalibur

// 無 logger：PAL_LogPrint(FILE, line, nologLevel, module, fmt, ...)
// 有 logger 且 isEnabled(module, 0)：加上 "[%-4.4s] [%-15.15s %03u] " 前綴後以 0x200 輸出
#define H4_LOG_LVL(nologLevel, line, module, fmt, ...)                                              \
    do {                                                                                            \
        if (!h4Logger(this)) {                                                                      \
            PAL_LogPrint(H4_FILE, line, nologLevel, module, fmt, ##__VA_ARGS__);                    \
        } else if (vcall<int>(h4Logger(this), 8, static_cast<uint32_t>(module), 0)) {               \
            const void* tag_ = vcall<const void*>(h4Logger(this), 0x14, 0);                        \
            const void* name_ = vcall<const void*>(h4Logger(this), 0xc);                            \
            const uint32_t tid_ = vcall<uint32_t>(h4Logger(this), 0x10);                            \
            PAL_LogPrint(H4_FILE, line, 0x200, module, "[%-4.4s] [%-15.15s %03u] " fmt, tag_, name_, \
                         tid_, ##__VA_ARGS__);                                                      \
        }                                                                                           \
    } while (0)

#define H4_LOG(line, module, fmt, ...) H4_LOG_LVL(1, line, module, fmt, ##__VA_ARGS__)
