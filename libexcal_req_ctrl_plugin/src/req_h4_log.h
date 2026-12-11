// 第 4 份：ReqCtrl 成員內的 log 與原廠 log 形式（同 req_ctrl_log.h 的 REQ_LOG，但可指定無 logger 時的層級）。
// 有 logger 時依序呼叫 logger 的 0x14（標籤）、0xc（名稱）、0x10（執行緒編號），再以 0x200 層級輸出。
#pragma once
#include "req_ctrl_class.h"

#define H4_FILE "vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp"

namespace excalibur {
// getLogger 為 ObjectBase 的虛擬函式（vtable 0x1c）
__attribute__((always_inline)) static inline ILogger* h4Logger(const void* self) { return asObject(self)->getLogger(); }
}  // namespace excalibur

// 無 logger：PAL_LogPrint(FILE, line, nologLevel, module, fmt, ...)
// 有 logger 且 isEnabled(module, 0)：加上 "[%-4.4s] [%-15.15s %03u] " 前綴後以 0x200 輸出
#define H4_LOG_LVL(nologLevel, line, module, fmt, ...)                                              \
    do {                                                                                            \
        if (!h4Logger(this)) {                                                                      \
            PAL_LogPrint(H4_FILE, line, nologLevel, module, fmt, ##__VA_ARGS__);                    \
        } else if (h4Logger(this)->isLogEnabled(static_cast<uint32_t>(module), 0)) {               \
            const void* tag_ = h4Logger(this)->getModuleName(0);                        \
            const void* name_ = h4Logger(this)->getLogName();                            \
            const uint32_t tid_ = h4Logger(this)->getInstanceId();                            \
            PAL_LogPrint(H4_FILE, line, 0x200, module, "[%-4.4s] [%-15.15s %03u] " fmt, tag_, name_, \
                         tid_, ##__VA_ARGS__);                                                      \
        }                                                                                           \
    } while (0)

#define H4_LOG(line, module, fmt, ...) H4_LOG_LVL(1, line, module, fmt, ##__VA_ARGS__)
