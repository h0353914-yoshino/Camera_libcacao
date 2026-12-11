// 第 28 批：CammwCameraBayerPlatform::getBaseLscInfo（0x421ac）。
// 取得基準鏡頭陰影表：已快取時直接複製；否則由感測器資料內插後與快取表取比值。
#include <arm_neon.h>
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_param_a.h"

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
constexpr uint32_t kSetStride = sizeof(excalibur_layout::LscMeshFields);  // 0xdd4
constexpr uint32_t kChannelStride = sizeof(excalibur_layout::LscMeshFields::channel[0]);  // 0x374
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

using Fields = excalibur_layout::CammwCameraBayerPlatformFields;
using Info = excalibur_layout::LscInfoFields;
// 第 1 組（set 0）的位移；迴圈以 set * kSetStride 步進，因此保留位元組位移寫法（改為陣列下標會改變迴圈的位址運算）。
constexpr uint32_t kBaseMesh = offsetof(Fields, ispParamDataPlatform.lscMesh[1]);  // 0x87928
constexpr uint32_t kInfoMesh = offsetof(Info, mesh[1]);                            // 0xddc
static_assert(kBaseMesh == 0x87928 && kInfoMesh == 0xddc);
constexpr uint32_t kCount = offsetof(excalibur_layout::LscMeshFields, count);
constexpr uint32_t kChannel = offsetof(excalibur_layout::LscMeshFields, channel);

}  // namespace


int excalibur::CammwCameraBayerPlatform::getBaseLscInfo(CammwCameraBayerBase::LscInfo* outArg) {
    void* self = this;
    (void)self;
    void* out = (void*)outArg;
    uint8_t* info = static_cast<uint8_t*>(out);
    const uint32_t gridWidth = F(self)->ispParamData.lscGridWidth;
    const uint32_t gridHeight = F(self)->ispParamData.lscGridHeight;
    reinterpret_cast<Info*>(info)->gridWidth = gridWidth;
    reinterpret_cast<Info*>(info)->gridHeight = gridHeight;
    if ((F(self)->ispParamData.lscOperation0 & 8) != 0) {
        for (uint32_t offset = 0; offset != 3 * kSetStride; offset += kSetStride) {
            const uint32_t cells = at<uint32_t>(self, kBaseMesh + kCount + offset);
            const uint32_t bytes = cells << 2;
            at<uint32_t>(info, offset + kInfoMesh + kCount) = cells;
            PAL_MemCopy(info + offset + kInfoMesh + kChannel, &at<uint8_t>(self, kBaseMesh + kChannel + offset), bytes);
            PAL_MemCopy(info + offset + kInfoMesh + kChannel + kChannelStride, &at<uint8_t>(self, kBaseMesh + kChannel + kChannelStride + offset), bytes);
            PAL_MemCopy(info + offset + kInfoMesh + kChannel + 2 * kChannelStride, &at<uint8_t>(self, kBaseMesh + kChannel + 2 * kChannelStride + offset), bytes);
            PAL_MemCopy(info + offset + kInfoMesh + kChannel + 3 * kChannelStride, &at<uint8_t>(self, kBaseMesh + kChannel + 3 * kChannelStride + offset), bytes);
        }
        return 0;
    }

    alignas(8) uint8_t sensor[0x1d4c];
    alignas(8) uint8_t source[0x3758];
    int result = static_cast<excalibur::CammwCameraBayerBase*>(self)->getLscBaseData(reinterpret_cast<excalibur::LscBaseData*>(sensor));
    if (result < 0) {
        return result;
    }
    const uint8_t* table = reinterpret_cast<const uint8_t*>(&excalibur_layout::asLscBaseData(sensor)->set[1]);
    for (uint32_t offset = 0; offset != 3 * kSetStride; offset += kSetStride, table += sizeof(excalibur_layout::LscBaseSetFields)) {
        const uint32_t width = excalibur_layout::asLscBaseData(sensor)->columns;
        const uint32_t height = excalibur_layout::asLscBaseData(sensor)->rows;
        reinterpret_cast<Info*>(source)->gridWidth = width;
        reinterpret_cast<Info*>(source)->gridHeight = height;
        const uint32_t bytes = (width * height) << 2;
        constexpr uint32_t kBaseChannel = sizeof(excalibur_layout::LscBaseSetFields::channel[0]);  // 0x1d4
        PAL_MemCopy(source + offset + kInfoMesh + kChannel, table, bytes);
        PAL_MemCopy(source + offset + kInfoMesh + kChannel + kChannelStride, table + kBaseChannel, bytes);
        PAL_MemCopy(source + offset + kInfoMesh + kChannel + 2 * kChannelStride, table + 2 * kBaseChannel, bytes);
        PAL_MemCopy(source + offset + kInfoMesh + kChannel + 3 * kChannelStride, table + 3 * kBaseChannel, bytes);
    }
    {
        const uint32_t type = excalibur_layout::asLscBaseData(sensor)->flag == 0 ? 4 : 6;
        const uint32_t chromatix = F(self)->deviceInfo;
        // CommonCamDevInfoItem 的 activeArrayWidth／activeArrayHeight（以成員讀取時與堆疊寫入的排程順序改變，機器碼不同，因此以位移讀取）。
        const uint32_t width = *reinterpret_cast<const uint32_t*>(chromatix + offsetof(excalibur_layout::DbCamDevInfoItemFields, activeArrayWidth));
        const uint32_t height = *reinterpret_cast<const uint32_t*>(chromatix + offsetof(excalibur_layout::DbCamDevInfoItemFields, activeArrayHeight));
        const Interpolation from{source, width, height, type, 0, 0};
        Interpolation to{info, width, height, 2, F(self)->ispParamData.lscImageWidth, F(self)->ispParamData.lscImageHeight};
        result = excalibur::CammwCameraBayerBase::calcLscInterpolation(reinterpret_cast<excalibur::CammwCameraBayerBase::LscInterpolation const*>(&from), reinterpret_cast<excalibur::CammwCameraBayerBase::LscInterpolation*>(&to));
    }
    if (result < 0) {
        return result;
    }

    const uint32_t total = reinterpret_cast<Info*>(info)->gridWidth * reinterpret_cast<Info*>(info)->gridHeight;
    const uint32_t cells = total < kMaxCells ? total : kMaxCells;
    for (uint32_t set = 0; set != 3; ++set) {
        uint8_t* output = info + kInfoMesh + kChannel + set * kSetStride;
        const uint8_t* reference = &at<uint8_t>(self, kBaseMesh + kChannel + set * kSetStride);
        for (uint32_t i = 0; i < cells; ++i) {
            for (uint32_t channel = 0; channel != 4; ++channel) {
                float& value = at<float>(output, channel * kChannelStride + i * 4);
                value = ratio(*reinterpret_cast<const float*>(reference + channel * kChannelStride + i * 4), value);
            }
        }
    }
    for (uint32_t set = 0; set != 3; ++set) {
        uint8_t* output = info + kInfoMesh + kChannel + set * kSetStride;
        for (uint32_t i = 0; i < cells; ++i) {
            for (uint32_t channel = 0; channel != 4; ++channel) {
                float& value = at<float>(output, channel * kChannelStride + i * 4);
                value = atLeastOne(value);
            }
        }
    }

    if (excalibur_layout::asCamDevInfo(reinterpret_cast<const void*>(F(self)->deviceInfo))->mountAngle != 0xb4) {  // 安裝角度（推定）
        return result;
    }
    // 安裝角度 180 度：表格前後反轉。
    const uint32_t bytes = total << 2;
    for (uint32_t set = 0; set != 3; ++set) {
        uint8_t* output = info + kInfoMesh + kChannel + set * kSetStride;
        uint8_t* copy = source + kInfoMesh + kChannel + set * kSetStride;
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
