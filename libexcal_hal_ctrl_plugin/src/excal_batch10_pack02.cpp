// 原廠 0x33d8c。r0 來自呼叫端提供的結構回傳空間。
#include <stdint.h>
#include "../include/excal_classes.h"

namespace {

struct ResolutionInterpolation {
    uint32_t lower;
    uint32_t upper;
    float ratio;
};

uint32_t clampIndex(uint32_t index, uint32_t count) {
    return index < count ? index : count - 1;
}

}  // namespace

extern "C" ResolutionInterpolation* getResolutionInterpolation(
    ResolutionInterpolation*, uint32_t, uint32_t, uint32_t, const uint32_t*, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");

extern "C" ResolutionInterpolation* getResolutionInterpolation(
    ResolutionInterpolation* result, uint32_t operation, uint32_t resolution, uint32_t area,
    const uint32_t* thresholds, uint32_t count) {
    const auto* indices = reinterpret_cast<const uint8_t*>(thresholds) + 0x40;
    result->ratio = 1.0f;
    uint32_t lower = indices[15];
    uint32_t upper = lower;
    result->lower = lower;
    result->upper = upper;

    if ((operation & 0xff00) == 0) {
        result->ratio = 0.0f;
        result->lower = clampIndex(resolution, count);
        result->upper = result->lower;
        return result;
    }

    if (area < thresholds[0]) {
        result->ratio = 0.0f;
        lower = indices[0];
        upper = lower;
    } else {
        for (unsigned i = 0; i < 15; ++i) {
            if (area < thresholds[i + 1]) {
                const uint32_t span = thresholds[i + 1] - thresholds[i];
                result->ratio = span ? static_cast<float>(area - thresholds[i]) / static_cast<float>(span) : 0.0f;
                lower = indices[i];
                upper = indices[i + 1];
                break;
            }
        }
    }
    result->lower = clampIndex(lower, count);
    result->upper = clampIndex(upper, count);
    return result;
}

// 原廠 0x34894。複製內圈後依序外插四角、上下邊與左右邊。
extern "C" void PAL_MemCopy(void*, const void*, uint32_t);
extern "C" int expandLscData(uint32_t, uint32_t, const float*, uint32_t, uint32_t, uint32_t, float*)
    __asm__("_ZN9excalibur20CammwCameraBayerBase13expandLscDataENS_9ImageSizeEPKfS1_jPf");

extern "C" int expandLscData(uint32_t sourceWidth, uint32_t sourceHeight, const float* source,
                             uint32_t width, uint32_t height, uint32_t minimumElements, float* output) {
    if (width * height < minimumElements) {
        return -103;
    }
    auto* row = output + width + 1;
    for (uint32_t y = 0; y < sourceHeight; ++y) {
        PAL_MemCopy(row, source, 4 * sourceWidth);
        source += sourceWidth;
        row += width;
    }

    const auto extrapolate = [](float nearValue, float farValue) {
        return nearValue + nearValue - farValue;
    };
    const uint32_t right = width - 1;
    const uint32_t bottom = height - 1;
    const uint32_t bottomRow = bottom * width;
    const uint32_t nextRow = (height - 2) * width;
    const uint32_t innerRow = (height - 3) * width;
    output[0] = extrapolate(output[width + 1], output[2 * width + 2]);
    output[right] = extrapolate(output[2 * width - 2], output[3 * width - 3]);
    output[bottomRow] = extrapolate(output[nextRow + 1], output[innerRow + 2]);
    output[bottomRow + right] = extrapolate(
        output[nextRow + width - 2], output[innerRow + width - 3]);

    for (uint32_t x = 1; x < right; ++x) {
        output[x] = extrapolate(output[width + x], output[2 * width + x]);
        output[bottomRow + x] = extrapolate(output[nextRow + x], output[innerRow + x]);
    }
    for (uint32_t y = 1; y < bottom; ++y) {
        const uint32_t offset = y * width;
        output[offset] = extrapolate(output[offset + 1], output[offset + 2]);
        output[offset + right] = extrapolate(output[offset + width - 2], output[offset + width - 3]);
    }
    return 0;
}
