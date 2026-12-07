// 第 28 批：CammwCameraBayerBase::calcLscInterpolation（0x33e90）。
// 將鏡頭陰影表由來源網格重新取樣到目的網格：內部點用雙三次內插，邊界用雙線性內插。
#include <stdint.h>

extern "C" {
void PAL_MemSet(void* destination, int value, uint32_t size);
void* PAL_MemAllocEx(uint32_t flags, uint32_t size, const char* file, uint32_t line, uint32_t extra);
void PAL_MemFreeEx(void* pointer, uint32_t flags);
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
}

namespace {

struct Interpolation {
    uint8_t* info;
    uint32_t imageWidth;
    uint32_t imageHeight;
    uint32_t type;
    uint32_t x;
    uint32_t y;
};

struct Point {
    int32_t x;
    int32_t y;
};

// 暫存工作區：擴張後的網格大小與 3 組、每組 4 通道的擴張表。
struct Work {
    uint32_t width;
    uint32_t height;
    uint32_t reserved[4];
    float* planes[3][4];
};

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_bayer_base.cpp";
constexpr uint32_t kSetStride = 0xdd4;
constexpr uint32_t kChannelStride = 0x374;

inline uint32_t& wordAt(uint8_t* base, uint32_t offset) {
    return *reinterpret_cast<uint32_t*>(base + offset);
}

inline float* outputPlane(uint8_t* info, uint32_t set, uint32_t channel) {
    return reinterpret_cast<float*>(info + 0xde0 + set * kSetStride + channel * kChannelStride);
}

inline double cubicWeight(double distance) {
    double t = distance;
    if (0.0 > t) {
        t = -t;
    }
    if (t < 1.0) {
        return (t + -1.0) * ((t * (t * 1.47) - t) + -1.0);
    }
    const double far = t + -2.0;
    const double value = far * ((t + -1.0) * far) * -0.53;
    return t >= 2.0 ? 0.0 : value;
}

inline double unitClamp(double value) {
    // 呼叫端的值恆非 NaN（除數不為零）；-0 視為 +0。
    const double low = value > 0.0 ? value : 0.0;
    return low < 1.0 ? low : 1.0;
}

}  // namespace

extern "C" int bayerBaseExpandLscData(uint32_t width, uint32_t height, const float* input, uint32_t outputWidth,
                                      uint32_t outputHeight, uint32_t count, float* output)
    __asm__("_ZN9excalibur20CammwCameraBayerBase13expandLscDataENS_9ImageSizeEPKfS1_jPf");
extern "C" int bayerBaseCalcLscPosInfo(uint32_t imageWidth, uint32_t imageHeight, uint32_t columns, uint32_t rows,
                                       uint32_t type, uint32_t x, uint32_t y, uint32_t count, Point* output)
    __asm__("_ZN9excalibur20CammwCameraBayerBase14calcLscPosInfoENS_9ImageSizeES1_NS0_11LscConvTypeENS_3PosEjPS3_");

namespace {

void interpolateCells(const Work& work, uint8_t* info, const Point* source, const Point* target) {
    uint32_t cellX = 0;
    uint32_t cellY = 0;
    uint32_t rows = wordAt(info, 4);
    uint32_t columns = wordAt(info, 0);
    for (uint32_t row = 0;;) {
        if (columns != 0) {
            for (uint32_t column = 0;;) {
                const uint32_t index = row * columns + column;
                const uint32_t width = work.width;
                const uint32_t height = work.height;
                for (uint32_t k = 0; k < width; ++k) {
                    if (target[index].x <= source[k].x) {
                        cellX = k - 1;
                        break;
                    }
                }
                for (uint32_t k = 0; k < height; ++k) {
                    if (target[index].y <= source[k * width].y) {
                        cellY = k - 1;
                        break;
                    }
                }
                const int32_t x = target[index].x;
                const int32_t y = target[index].y;
                if (x > source[1].x && x < source[width - 2].x && y > source[width].y &&
                    y < source[(height - 2) * width].y) {
                    const int32_t spacingX =
                        static_cast<int32_t>(static_cast<uint32_t>(source[width >> 1].x) -
                                             static_cast<uint32_t>(source[(width >> 1) - 1].x));
                    const int32_t spacingY =
                        static_cast<int32_t>(static_cast<uint32_t>(source[(height >> 1) * width].y) -
                                             static_cast<uint32_t>(source[((height >> 1) - 1) * width].y));
                    double weightX[4];
                    double weightY[4];
                    const double divisorX = spacingX == 0 ? 1.0 : static_cast<double>(spacingX);
                    const Point* neighbourX = source - 1 + cellX;
                    for (int i = 0; i != 4; ++i) {
                        const int32_t delta = static_cast<int32_t>(static_cast<uint32_t>(x) -
                                                                   static_cast<uint32_t>(neighbourX[i].x));
                        weightX[i] = cubicWeight(static_cast<double>(delta) / divisorX);
                    }
                    const double divisorY = spacingY == 0 ? 1.0 : static_cast<double>(spacingY);
                    const uint32_t previousRow = cellY - 1;
                    for (uint32_t j = 0; j != 4; ++j) {
                        const int32_t delta = static_cast<int32_t>(
                            static_cast<uint32_t>(y) - static_cast<uint32_t>(source[width * (previousRow + j)].y));
                        weightY[j] = cubicWeight(static_cast<double>(delta) / divisorY);
                    }
                    const uint32_t first = width * previousRow + cellX - 1;
                    for (uint32_t set = 0; set != 3; ++set) {
                        for (uint32_t channel = 0; channel != 4; ++channel) {
                            outputPlane(info, set, channel)[row * wordAt(info, 0) + column] = 0.0f;
                        }
                        for (uint32_t j = 0; j != 4; ++j) {
                            for (uint32_t i = 0; i != 4; ++i) {
                                const double weight = weightX[i] * weightY[j];
                                for (uint32_t channel = 0; channel != 4; ++channel) {
                                    const float sample = work.planes[set][channel][first + j * width + i];
                                    float& value = outputPlane(info, set, channel)[row * wordAt(info, 0) + column];
                                    value += static_cast<float>(weight * static_cast<double>(sample));
                                }
                            }
                        }
                    }
                } else {
                    const uint32_t upper = cellY * width;
                    const uint32_t lower = (cellY + 1) * width;
                    const int32_t spanY = static_cast<int32_t>(static_cast<uint32_t>(source[lower].y) -
                                                               static_cast<uint32_t>(source[upper].y));
                    const int32_t spanX = static_cast<int32_t>(static_cast<uint32_t>(source[cellX + 1].x) -
                                                               static_cast<uint32_t>(source[cellX].x));
                    const int32_t offsetX = static_cast<int32_t>(static_cast<uint32_t>(x) -
                                                                 static_cast<uint32_t>(source[cellX].x));
                    const int32_t offsetY = static_cast<int32_t>(static_cast<uint32_t>(y) -
                                                                 static_cast<uint32_t>(source[upper].y));
                    const double u = unitClamp(static_cast<double>(offsetX) /
                                               (spanX == 0 ? 1.0 : static_cast<double>(spanX)));
                    const double v = unitClamp(static_cast<double>(offsetY) /
                                               (spanY == 0 ? 1.0 : static_cast<double>(spanY)));
                    const double restU = 1.0 - u;
                    const double restV = 1.0 - v;
                    const uint32_t i00 = upper + cellX;
                    const uint32_t i01 = upper + cellX + 1;
                    const uint32_t i10 = lower + cellX;
                    const uint32_t i11 = lower + cellX + 1;
                    for (uint32_t set = 0; set != 3; ++set) {
                        for (uint32_t channel = 0; channel != 4; ++channel) {
                            const float* plane = work.planes[set][channel];
                            double top = u * static_cast<double>(plane[i01]);
                            double bottom = u * static_cast<double>(plane[i11]);
                            top += restU * static_cast<double>(plane[i00]);
                            bottom += restU * static_cast<double>(plane[i10]);
                            double mixed = v * bottom;
                            mixed += restV * top;
                            outputPlane(info, set, channel)[row * wordAt(info, 0) + column] = static_cast<float>(mixed);
                        }
                    }
                }
                columns = wordAt(info, 0);
                if (++column >= columns) {
                    break;
                }
            }
            rows = wordAt(info, 4);
        }
        if (++row >= rows) {
            break;
        }
    }
}

}  // namespace

extern "C" int bayerBaseCalcLscInterpolation(const Interpolation* source, Interpolation* destination)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20calcLscInterpolationEPKNS0_16LscInterpolationEPS1_");
extern "C" int bayerBaseCalcLscInterpolation(const Interpolation* source, Interpolation* destination) {
    Work work;
    PAL_MemSet(&work, 0, sizeof(work));
    Point* sourcePoints = nullptr;
    Point* targetPoints = nullptr;
    const int result = [&]() -> int {
        const uint32_t gridWidth = wordAt(source->info, 0);
        const uint32_t gridHeight = wordAt(source->info, 4);
        if (!(gridHeight >= 5 && gridWidth > 4)) {
            PAL_LogPrint(kFile, 0x2ae, 0x200, 1, "too small size, %dx%d", gridWidth, gridHeight);
            return -0x6a;
        }
        uint32_t positionType = source->type;
        work.height = gridHeight + 2;
        work.width = gridWidth + 2;
        const uint32_t planeBytes = (work.height * work.width) << 2;
        for (uint32_t set = 0; set != 3; ++set) {
            float** planes = work.planes[set];
            planes[0] = static_cast<float*>(PAL_MemAllocEx(0, planeBytes, kFile, 0x2b7, 0));
            planes[1] = static_cast<float*>(PAL_MemAllocEx(0, planeBytes, kFile, 0x2b8, 0));
            planes[2] = static_cast<float*>(PAL_MemAllocEx(0, planeBytes, kFile, 0x2b9, 0));
            planes[3] = static_cast<float*>(PAL_MemAllocEx(0, planeBytes, kFile, 0x2ba, 0));
            if (planes[0] == nullptr || planes[1] == nullptr || planes[3] == nullptr || planes[2] == nullptr) {
                return -0x66;
            }
        }
        const uint32_t sourceBytes =
            (wordAt(source->info, 4) + 2) * (0x10 + (wordAt(source->info, 0) << 3));
        sourcePoints = static_cast<Point*>(PAL_MemAllocEx(0, sourceBytes, kFile, 0x2c2, 0));
        const uint32_t targetBytes = (wordAt(destination->info, 4) * wordAt(destination->info, 0)) << 3;
        targetPoints = static_cast<Point*>(PAL_MemAllocEx(0, targetBytes, kFile, 0x2c3, 0));
        if (sourcePoints == nullptr || targetPoints == nullptr) {
            return -0x66;
        }
        const uint32_t type = source->type;
        if (type <= 6 && ((0x55u >> type) & 1) != 0) {
            positionType = type + 1;
        }
        int status = 0;
        for (uint32_t set = 0; set != 3; ++set) {
            for (uint32_t channel = 0; channel != 4; ++channel) {
                uint8_t* info = source->info;
                status = bayerBaseExpandLscData(wordAt(info, 0), wordAt(info, 4), outputPlane(info, set, channel),
                                                work.width, work.height, work.height * work.width,
                                                work.planes[set][channel]);
                if (status < 0) {
                    return status;
                }
            }
        }
        status = bayerBaseCalcLscPosInfo(source->imageWidth, source->imageHeight, work.width, work.height, positionType,
                                         source->x, source->y, work.height * work.width, sourcePoints);
        if (status < 0) {
            return status;
        }
        status = bayerBaseCalcLscPosInfo(destination->imageWidth, destination->imageHeight,
                                         wordAt(destination->info, 0), wordAt(destination->info, 4), destination->type,
                                         destination->x, destination->y,
                                         wordAt(destination->info, 4) * wordAt(destination->info, 0), targetPoints);
        if (status < 0) {
            return status;
        }
        uint8_t* info = destination->info;
        if (wordAt(info, 4) != 0) {
            interpolateCells(work, info, sourcePoints, targetPoints);
        }
        return status;
    }();
    PAL_MemFreeEx(sourcePoints, 0);
    PAL_MemFreeEx(targetPoints, 0);
    for (uint32_t set = 0; set != 3; ++set) {
        for (uint32_t channel = 0; channel != 4; ++channel) {
            PAL_MemFreeEx(work.planes[set][channel], 0);
        }
        uint8_t* info = destination->info;
        wordAt(info, 0xddc + set * kSetStride) = wordAt(info, 4) * wordAt(info, 0);
    }
    return result;
}
