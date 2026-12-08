// ReqCtrl 成員函式內的 log：沒有 logger 時直接印，有 logger 時加上標籤與執行緒資訊。
#pragma once
#include "req_ctrl_class.h"

#define REQ_CTRL_FILE "vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp"

// getLogger 為 vtable 0x1c；logger 的 0x08＝是否啟用、0x14＝標籤、0x0c／0x10＝執行緒名稱與編號
#define REQ_LOG(line, module, fmt, ...)                                                          \
    do {                                                                                         \
        if (!vcall<void*>(this, 0x1c)) {                                                         \
            PAL_LogPrint(REQ_CTRL_FILE, line, 1, module, fmt, ##__VA_ARGS__);                    \
        } else if (vcall<int>(vcall<void*>(this, 0x1c), 8, static_cast<uint32_t>(module), 0)) {  \
            const void* tag_ = vcall<const void*>(vcall<void*>(this, 0x1c), 0x14, 0);            \
            const void* name_ = vcall<const void*>(vcall<void*>(this, 0x1c), 0xc);               \
            const uint32_t tid_ = vcall<uint32_t>(vcall<void*>(this, 0x1c), 0x10);               \
            PAL_LogPrint(REQ_CTRL_FILE, line, 0x200, module, "[%-4.4s] [%-15.15s %03u] " fmt,    \
                         tag_, name_, tid_, ##__VA_ARGS__);                                      \
        }                                                                                        \
    } while (0)
