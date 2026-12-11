// 第十一輪：矩形與區域（原廠以值傳遞，皆為純資料結構；偏移取自原廠反組譯）。
#pragma once
#include <stddef.h>
#include <stdint.h>

namespace excalibur {

// 矩形：左上角與寬高
struct Rect {
    int32_t left;
    int32_t top;
    uint32_t width;
    uint32_t height;
};
static_assert(offsetof(Rect, left) == 0x0, "Rect::left");
static_assert(offsetof(Rect, top) == 0x4, "Rect::top");
static_assert(offsetof(Rect, width) == 0x8, "Rect::width");
static_assert(offsetof(Rect, height) == 0xc, "Rect::height");
static_assert(sizeof(Rect) == 0x10, "sizeof Rect");

// 對焦／測光／白平衡區域：左上角、寬高與權重
struct Region {
    int32_t x;
    int32_t y;
    uint32_t width;
    uint32_t height;
    uint32_t weight;
};
static_assert(offsetof(Region, x) == 0x0, "Region::x");
static_assert(offsetof(Region, y) == 0x4, "Region::y");
static_assert(offsetof(Region, width) == 0x8, "Region::width");
static_assert(offsetof(Region, height) == 0xc, "Region::height");
static_assert(offsetof(Region, weight) == 0x10, "Region::weight");
static_assert(sizeof(Region) == 0x14, "sizeof Region");

// 狀態端的區域（與 Region 同為 5 字，用途不同的型別名）
struct RegionItem { uint32_t v[5]; };

}  // namespace excalibur
