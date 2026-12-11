// ReqCtrl 成員函式內的 log：沒有 logger 時直接印，有 logger 時加上標籤與執行緒資訊。
#pragma once
#include "req_ctrl_class.h"

#define REQ_CTRL_FILE "vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp"

// getLogger 為 ObjectBase 的虛擬函式（vtable 0x1c）；ILogger 的 isLogEnabled／getModuleName／getLogName／getInstanceId
#define REQ_LOG(line, module, fmt, ...)                                                          \
    do {                                                                                         \
        if (!this->getLogger()) {                                                                \
            PAL_LogPrint(REQ_CTRL_FILE, line, 1, module, fmt, ##__VA_ARGS__);                    \
        } else if (this->getLogger()->isLogEnabled(static_cast<uint32_t>(module), 0)) {          \
            const void* tag_ = this->getLogger()->getModuleName(0);                              \
            const void* name_ = this->getLogger()->getLogName();                                 \
            const uint32_t tid_ = this->getLogger()->getInstanceId();                            \
            PAL_LogPrint(REQ_CTRL_FILE, line, 0x200, module, "[%-4.4s] [%-15.15s %03u] " fmt,    \
                         tag_, name_, tid_, ##__VA_ARGS__);                                      \
        }                                                                                        \
    } while (0)
