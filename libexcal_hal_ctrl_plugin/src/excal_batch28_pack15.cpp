// 第 28 批：CammwCameraBayerPlatform::getBaseLscInfo（0x421ac）。
// 取得基準鏡頭陰影表：已快取時直接複製；否則由感測器資料內插後與快取表取比值。
#include <arm_neon.h>
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" void PAL_MemCopy(void* destination, const void* source, uint32_t size);
extern "C" int bayerBaseGetLscBaseData(void* self, void* out)
    __asm__("_ZN9excalibur20CammwCameraBayerBase14getLscBaseDataEPNS_11LscBaseDataE");

namespace {

// LscInterpolation：表格指標、尺寸、轉換型態與座標。
struct Interpolation {
    void* info;
    uint32_t width;
    uint32_t height;
    uint32_t type;
    uint32_t x;
    uint32_t y;
};

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 每組光源 0xdd4 bytes，內含 4 個通道、每通道 0x374 bytes（最多 0xdd 個 float）。
constexpr uint32_t kSetStride = 0xdd4;
constexpr uint32_t kChannelStride = 0x374;
constexpr uint32_t kMaxCells = 0xdd;

inline float ratio(float reference, float value) {
    const double divisor = value == 0.0f ? 1.0 : static_cast<double>(value);
    return static_cast<float>(static_cast<double>(reference) / divisor);
}

inline float atLeastOne(float value) {
    return vget_lane_f32(vmax_f32(vdup_n_f32(value), vdup_n_f32(1.0f)), 0);
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

extern "C" int bayerCalcLscInterpolation(const Interpolation* source, Interpolation* destination)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20calcLscInterpolationEPKNS0_16LscInterpolationEPS1_");

extern "C" int bayerPlatformGetBaseLscInfo(void* self, void* out)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform14getBaseLscInfoEPNS_20CammwCameraBayerBase7LscInfoE");
extern "C" int bayerPlatformGetBaseLscInfo(void* self, void* out) {
    uint8_t* info = static_cast<uint8_t*>(out);
    const uint32_t gridWidth = F(self)->ispParamData.lscGridWidth;
    const uint32_t gridHeight = F(self)->ispParamData.lscGridHeight;
    at<uint32_t>(info, 0) = gridWidth;
    at<uint32_t>(info, 4) = gridHeight;
    if ((at<uint8_t>(self, 0xc018) & 8) != 0) {
        for (uint32_t offset = 0; offset != 3 * kSetStride; offset += kSetStride) {
            const uint32_t cells = at<uint32_t>(self, 0x87928 + offset);
            const uint32_t bytes = cells << 2;
            at<uint32_t>(info, offset + 0xddc) = cells;
            PAL_MemCopy(info + offset + 0xde0, &at<uint8_t>(self, 0x8792c + offset), bytes);
            PAL_MemCopy(info + offset + 0x1154, &at<uint8_t>(self, 0x87ca0 + offset), bytes);
            PAL_MemCopy(info + offset + 0x14c8, &at<uint8_t>(self, 0x88014 + offset), bytes);
            PAL_MemCopy(info + offset + 0x183c, &at<uint8_t>(self, 0x88388 + offset), bytes);
        }
        return 0;
    }

    alignas(8) uint8_t sensor[0x1d4c];
    alignas(8) uint8_t source[0x3758];
    int result = bayerBaseGetLscBaseData(self, sensor);
    if (result < 0) {
        return result;
    }
    const uint8_t* table = sensor + 0x758;
    for (uint32_t offset = 0; offset != 3 * kSetStride; offset += kSetStride, table += 0x750) {
        const uint32_t width = at<uint32_t>(sensor, 0);
        const uint32_t height = at<uint32_t>(sensor, 4);
        at<uint32_t>(source, 0) = width;
        at<uint32_t>(source, 4) = height;
        const uint32_t bytes = (width * height) << 2;
        PAL_MemCopy(source + offset + 0xde0, table, bytes);
        PAL_MemCopy(source + offset + 0x1154, table + 0x1d4, bytes);
        PAL_MemCopy(source + offset + 0x14c8, table + 0x3a8, bytes);
        PAL_MemCopy(source + offset + 0x183c, table + 0x57c, bytes);
    }
    {
        const uint32_t type = at<uint8_t>(sensor, 0x1d48) == 0 ? 4 : 6;
        const uint32_t chromatix = F(self)->deviceInfo;
        const uint32_t width = *reinterpret_cast<const uint32_t*>(chromatix + 0xd0);
        const uint32_t height = *reinterpret_cast<const uint32_t*>(chromatix + 0xd4);
        const Interpolation from{source, width, height, type, 0, 0};
        Interpolation to{info, width, height, 2, F(self)->ispParamData.lscImageWidth, F(self)->ispParamData.lscImageHeight};
        result = bayerCalcLscInterpolation(&from, &to);
    }
    if (result < 0) {
        return result;
    }

    const uint32_t total = at<uint32_t>(info, 0) * at<uint32_t>(info, 4);
    const uint32_t cells = total < kMaxCells ? total : kMaxCells;
    for (uint32_t set = 0; set != 3; ++set) {
        uint8_t* output = info + 0xde0 + set * kSetStride;
        const uint8_t* reference = &at<uint8_t>(self, 0x8792c + set * kSetStride);
        for (uint32_t i = 0; i < cells; ++i) {
            for (uint32_t channel = 0; channel != 4; ++channel) {
                float& value = at<float>(output, channel * kChannelStride + i * 4);
                value = ratio(*reinterpret_cast<const float*>(reference + channel * kChannelStride + i * 4), value);
            }
        }
    }
    for (uint32_t set = 0; set != 3; ++set) {
        uint8_t* output = info + 0xde0 + set * kSetStride;
        for (uint32_t i = 0; i < cells; ++i) {
            for (uint32_t channel = 0; channel != 4; ++channel) {
                float& value = at<float>(output, channel * kChannelStride + i * 4);
                value = atLeastOne(value);
            }
        }
    }

    if (*reinterpret_cast<const uint32_t*>(F(self)->deviceInfo + 0xa8) != 0xb4) {
        return result;
    }
    // 安裝角度 180 度：表格前後反轉。
    const uint32_t bytes = total << 2;
    for (uint32_t set = 0; set != 3; ++set) {
        uint8_t* output = info + 0xde0 + set * kSetStride;
        uint8_t* copy = source + 0xde0 + set * kSetStride;
        for (uint32_t channel = 0; channel != 4; ++channel) {
            PAL_MemCopy(copy + channel * kChannelStride, output + channel * kChannelStride, bytes);
        }
        for (uint32_t i = 0; i < cells; ++i) {
            for (uint32_t channel = 0; channel != 4; ++channel) {
                at<uint32_t>(output, channel * kChannelStride + i * 4) =
                    at<uint32_t>(copy, channel * kChannelStride + (cells - 1 - i) * 4);
            }
        }
    }
    return result;
}
