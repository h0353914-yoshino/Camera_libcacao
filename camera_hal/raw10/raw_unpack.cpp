// 【新功能，非原版】MIPI RAW10 → RAW16 解包。
// RAW10 每 4 個像素占 5 個位元組：前 4 個是各像素的高 8 位元，第 5 個依序放 4 個像素的低 2 位元
// （像素 0 在 bit 0-1）。
#include "raw10.h"

#if defined(__ARM_NEON)
#include <arm_neon.h>
#endif

namespace raw10 {

void unpackRaw10(const uint8_t* src, size_t srcStride, uint16_t* dst, size_t dstStride,
                 uint32_t width, uint32_t height) {
    for (uint32_t y = 0; y < height; ++y) {
        const uint8_t* in = src + static_cast<size_t>(y) * srcStride;
        uint16_t* out = dst + static_cast<size_t>(y) * dstStride;
        uint32_t x = 0;
#if defined(__ARM_NEON)
        // 一次 8 個像素（10 位元組）；讀取 16 位元組，不可超出本列。
        static const uint8_t kHigh[8] = {0, 1, 2, 3, 5, 6, 7, 8};
        static const uint8_t kLow[8] = {4, 4, 4, 4, 9, 9, 9, 9};
        static const int8_t kShift[8] = {0, -2, -4, -6, 0, -2, -4, -6};
        const uint8x8_t highIndex = vld1_u8(kHigh);
        const uint8x8_t lowIndex = vld1_u8(kLow);
        const int8x8_t shift = vld1_s8(kShift);
        for (; x + 8 <= width && static_cast<size_t>(x / 4) * 5 + 16 <= srcStride; x += 8) {
            const uint8x16_t bytes = vld1q_u8(in + x / 4 * 5);
            const uint8x8x2_t table = {{vget_low_u8(bytes), vget_high_u8(bytes)}};
            const uint8x8_t high = vtbl2_u8(table, highIndex);
            const uint8x8_t low = vand_u8(vshl_u8(vtbl2_u8(table, lowIndex), shift), vdup_n_u8(3));
            vst1q_u16(out + x, vorrq_u16(vshll_n_u8(high, 2), vmovl_u8(low)));
        }
#endif
        for (; x < width; ++x) {
            const uint8_t* group = in + x / 4 * 5;
            out[x] = static_cast<uint16_t>((group[x % 4] << 2) | ((group[4] >> (x % 4 * 2)) & 3));
        }
    }
}

}  // namespace raw10
