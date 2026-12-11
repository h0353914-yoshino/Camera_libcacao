// 第 28 批：CammwCameraBayerBase::calcLscPosInfo（0x34a3c）。
// 依影像大小與網格格數，計算每個網格點的座標。
#include <stdint.h>
#include "../include/excal_classes.h"

namespace {

struct Pos {
    uint32_t x;
    uint32_t y;
};

inline double orOne(uint32_t value) {
    return value == 0 ? 1.0 : static_cast<double>(value);
}

inline double signedOrOne(uint32_t value) {
    return value == 0 ? 1.0 : static_cast<double>(static_cast<int32_t>(value));
}

inline uint32_t evenQuotient(double quotient) {
    return static_cast<uint32_t>(static_cast<int32_t>(quotient)) & ~1u;
}

// 向零捨入的有號除以 2。
inline uint32_t half(uint32_t value) {
    return static_cast<uint32_t>(static_cast<int32_t>(value) / 2);
}

}  // namespace

extern "C" int bayerBaseCalcLscPosInfo(uint32_t width, uint32_t height, uint32_t columns, uint32_t rows, uint32_t type,
                                       uint32_t originX, uint32_t originY, uint32_t count, Pos* out)
    __asm__("_ZN9excalibur20CammwCameraBayerBase14calcLscPosInfoENS_9ImageSizeES1_NS0_11LscConvTypeENS_3PosEjPS3_");
extern "C" int bayerBaseCalcLscPosInfo(uint32_t width, uint32_t height, uint32_t columns, uint32_t rows, uint32_t type,
                                       uint32_t originX, uint32_t originY, uint32_t count, Pos* out) {
    if (columns * rows < count) {
        return -0x67;
    }
    uint32_t startX;
    uint32_t startY;
    uint32_t stepX;
    uint32_t stepY;
    bool shift;
    switch (type) {
        case 0:
            stepY = evenQuotient(static_cast<double>(height) / orOne(rows));
            stepX = evenQuotient(static_cast<double>(width) / orOne(columns));
            startY = (originY + ((height - 1 - stepY * (rows - 1)) >> 1)) & ~1u;
            startX = (originX + ((width - 1 - stepX * (columns - 1)) >> 1)) & ~1u;
            shift = false;
            break;
        case 1:
            stepY = evenQuotient(static_cast<double>(height) / signedOrOne(rows - 2));
            stepX = evenQuotient(static_cast<double>(width) / signedOrOne(columns - 2));
            startY = half(height - 1 - stepY * (rows - 3)) & ~1u;
            startX = half(width - 1 - stepX * (columns - 3)) & ~1u;
            shift = true;
            break;
        case 2:
            stepY = evenQuotient(static_cast<double>(height) / signedOrOne(rows - 1));
            stepX = evenQuotient(static_cast<double>(width) / signedOrOne(columns - 1));
            startY = originY + ((height - stepY * (rows - 1)) >> 1);
            startX = originX + ((width - stepX * (columns - 1)) >> 1);
            shift = false;
            break;
        case 3:
            stepY = evenQuotient(static_cast<double>(height) / signedOrOne(rows - 3));
            stepX = evenQuotient(static_cast<double>(width) / signedOrOne(columns - 3));
            startY = half(height - 1 - stepY * (rows - 3)) & ~1u;
            startX = half(width - 1 - stepX * (columns - 3)) & ~1u;
            shift = true;
            break;
        case 5: {
            const int32_t qx = static_cast<int32_t>(static_cast<double>(width) / signedOrOne(columns - 2));
            int32_t qy = static_cast<int32_t>(static_cast<double>(height) / signedOrOne(rows - 2));
            stepX = static_cast<uint32_t>(qx > qy ? qx : qy) & ~1u;
            startX = half(width - 1 - stepX * (columns - 3)) & ~1u;
            if (static_cast<int32_t>(stepX) > qy) {
                qy = static_cast<int32_t>(stepX);
            }
            stepY = static_cast<uint32_t>(qy) & ~1u;
            startY = half(height - 1 - stepY * (rows - 3)) & ~1u;
            shift = true;
            break;
        }
        case 6:
            stepY = evenQuotient(static_cast<double>(height) / orOne(rows));
            stepX = evenQuotient(static_cast<double>(width) / orOne(columns));
            startY = half(height - 1 - stepY * (rows - 1)) & ~1u;
            startX = half(width - 1 - stepX * (columns - 1)) & ~1u;
            shift = false;
            break;
        case 7:
            stepY = evenQuotient(static_cast<double>(height) / signedOrOne(rows - 2));
            stepX = evenQuotient(static_cast<double>(width) / signedOrOne(columns - 2));
            startY = half(stepY) + half(height - stepY * (rows - 2));
            startX = half(stepX) + half(width - stepX * (columns - 2));
            shift = true;
            break;
        default: {
            const int32_t qx = static_cast<int32_t>(static_cast<double>(width) / orOne(columns));
            int32_t qy = static_cast<int32_t>(static_cast<double>(height) / orOne(rows));
            stepX = static_cast<uint32_t>(qx > qy ? qx : qy) & ~1u;
            startX = half(width - 1 - stepX * (columns - 1)) & ~1u;
            if (static_cast<int32_t>(stepX) > qy) {
                qy = static_cast<int32_t>(stepX);
            }
            stepY = static_cast<uint32_t>(qy) & ~1u;
            startY = half(height - 1 - stepY * (rows - 1)) & ~1u;
            shift = type != 4;
            break;
        }
    }
    if (rows == 0) {
        return 0;
    }
    if (shift) {
        startY -= stepY;
        startX -= stepX;
    }
    uint32_t y = startY;
    for (uint32_t row = 0; row != rows; ++row) {
        uint32_t x = startX;
        for (uint32_t column = 0; column != columns; ++column) {
            out[row * columns + column].x = x;
            out[row * columns + column].y = y;
            x += stepX;
        }
        y += stepY;
    }
    return 0;
}
