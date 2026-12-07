#pragma once

#include <stddef.h>
#include <stdint.h>

namespace excalibur {

// poplar 原廠 HalCtrlFactory::getCompInfo 讀寫的 CompInfo 範圍。
struct CompInfoPrefix {
    uint8_t precedingFields[0xa4];
    uint32_t portCount;
    uint32_t ports[38][2];
};

static_assert(offsetof(CompInfoPrefix, portCount) == 0xa4);
static_assert(offsetof(CompInfoPrefix, ports) == 0xa8);
static_assert(sizeof(CompInfoPrefix::ports[0]) == 8);
static_assert(sizeof(CompInfoPrefix) == 0x1d8);

}  // namespace excalibur
