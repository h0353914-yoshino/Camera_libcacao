#pragma once

#include <stddef.h>
#include <stdint.h>

namespace excalibur_layout {

// ExposureCtrlConfig 物件佈局（原廠 constructExposureCtrlConfig 寫入；configCloneExposureCtrlConfig 以 0x468 複製整個物件）。
// 0x00 為 vptr；0x04..0xa4 為基底（CompConfigBase 等）欄位，原始碼沒有直接存取，這裡只留空位。
// 0xa4..0x45c 在建構時以 PAL_MemSet 清零，以 &p->f_a4 取址。
// 0x460、0x464 在建構時設為 UINT32_MAX，cfg 讀取處（excal_hal_ctrl_medium.cpp）以 0x460/0x464 存取；用途未知，不命名。
struct ExposureCtrlConfigFields {
    void* vptr;
    uint8_t pad_4[0xa0];
    uint8_t f_a4[0x3b8];
    uint8_t pad_45c[0x4];
    uint32_t f_460;
    uint32_t f_464;
};

static_assert(offsetof(ExposureCtrlConfigFields, vptr) == 0x0);
static_assert(offsetof(ExposureCtrlConfigFields, pad_4) == 0x4);
static_assert(offsetof(ExposureCtrlConfigFields, f_a4) == 0xa4);
static_assert(offsetof(ExposureCtrlConfigFields, pad_45c) == 0x45c);
static_assert(offsetof(ExposureCtrlConfigFields, f_460) == 0x460);
static_assert(offsetof(ExposureCtrlConfigFields, f_464) == 0x464);
static_assert(sizeof(ExposureCtrlConfigFields) == 0x468);

}  // namespace excalibur_layout
