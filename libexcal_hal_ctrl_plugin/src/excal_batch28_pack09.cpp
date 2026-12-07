// HalCtrl 第 28 批第 9 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 與 suppressLscTable 分檔：同檔時編譯器會因被呼叫端未讀 IqOperation 第二字而不傳遞該引數。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void __aeabi_memcpy4(void*, const void*, uint32_t);
void PAL_MemSet(void*, int, uint32_t);
int PAL_MemCmp(const void*, const void*, uint32_t);
void bayerBaseGetColorBlendRatio(double* out, uint32_t lightSrc, uint32_t ae, uint32_t ct, const void* aeThresh,
                                 const void* ctThresh)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getColorBlendRatioENS_8LightSrcEjjPKNS_24HalCtrl_PlatformAeThreshEPKNS_24HalCtrl_PlatformCtThreshE");
int bayerBaseCalcLscInterpolation(const void* source, void* destination)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20calcLscInterpolationEPKNS0_16LscInterpolationEPS1_");
void __aeabi_memcpy4(void*, const void*, uint32_t);
void bayerPlatformSuppressLscTable(void* self, uint32_t iq0, uint32_t iq1, uint32_t module, void* mesh)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform16suppressLscTableENS_20CammwCameraBayerBase11IqOperationENS_33HalCtrl_PlatformAllIspColorModuleEP37cammw_camera_vfe_mesh_rolloff_array_t");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline uint8_t* offsetOf(void* base, uint32_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

// 增益的倒數；增益為 0 時視為 1。
inline double inverseOrOne(float gain) {
    return gain == 0.0f ? 1.0 : 1.0 / static_cast<double>(gain);
}

// CammwCameraBayerBase::LscInterpolation（0x18 bytes）。
struct LscInterpolation {
    uint32_t info;
    uint32_t field[5];
};

// mesh 的四個色彩通道起始偏移。
constexpr uint32_t kChannels[4] = {0x4, 0x378, 0x6ec, 0xa60};

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerPlatform::updateLensShadingCorrectionForConventional(IqOperation, mesh*)（0x49fc0）----
extern "C" void bayerPlatformUpdateLscForConventional(void* self, uint32_t iq0, uint32_t iq1, void* mesh)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform42updateLensShadingCorrectionForConventionalENS_20CammwCameraBayerBase11IqOperationEP37cammw_camera_vfe_mesh_rolloff_array_t");
extern "C" void bayerPlatformUpdateLscForConventional(void* self, uint32_t iq0, uint32_t iq1, void* mesh) {
    const uint32_t sensor = F(self)->deviceInfo;
    const uint32_t mode0 = F(self)->f_2dd0;
    const uint32_t mode1 = F(self)->f_2dd4;
    const uint32_t* source =
        reinterpret_cast<const uint32_t*>(sensor + mode0 * 0x7f8 + mode1 * 0x198 + 0x29bc);
    alignas(8) uint32_t crop[4] = {source[0], source[1], source[2], source[3]};
    if ((iq0 & 0xff) != 0) {
        double scale = F(self)->lscScale;
        uint8_t* table = reinterpret_cast<uint8_t*>(&F(self)->lscInfoStaging.gridWidth);
        if (scale == 0.0) {
            uint8_t* entry = reinterpret_cast<uint8_t*>(sensor + mode0 * 0x7f8 + mode1 * 0x198);
            const uint32_t width = at<uint32_t>(entry, 0x29dc);
            F(self)->lscScale = 1.0;
            scale = 1.0;
            if (width != 0) {
                const uint32_t used = ((at<uint32_t>(entry, 0x29e4) >> 4) & 0xf) * width;
                const uint32_t full = *reinterpret_cast<const uint32_t*>(sensor + 0xd0);
                if (used < full) {
                    scale = 1.0 / (static_cast<double>(used) / static_cast<double>(full));
                    F(self)->lscScale = scale;
                }
            }
        }
        if (!(scale <= 1.0) || crop[0] != 0 || crop[1] != 0 || crop[2] != 0x6400 || crop[3] != 0x6400) {
            if (scale != F(self)->f_b50 || PAL_MemCmp(reinterpret_cast<uint8_t*>(&F(self)->lscCrop[0]), crop, 0x10) != 0) {
                alignas(8) LscInterpolation from;
                alignas(8) LscInterpolation to;
                PAL_MemSet(&from, 0, 0x18);
                PAL_MemSet(&to, 0, 0x18);
                from.field[0] = 0x6400;
                from.field[1] = 0x6400;
                from.field[2] = 2;
                from.field[3] = 0;
                from.field[4] = 0;
                from.info = reinterpret_cast<uint32_t>(table);
                const uint32_t rows = at<uint32_t>(table, 0);
                const uint32_t columns = at<uint32_t>(table, 4);
                F(self)->lscInfo.gridHeight = columns;
                F(self)->lscInfo.gridWidth = rows;
                to.info = reinterpret_cast<uint32_t>(reinterpret_cast<uint8_t*>(&F(self)->lscInfo.gridWidth));
                const float cropWidth = static_cast<float>(crop[2]);
                const float cropHeight = static_cast<float>(crop[3]);
                double divisor = F(self)->lscScale;
                if (divisor == 0.0) {
                    divisor = 1.0;
                }
                const uint32_t width = static_cast<uint32_t>(static_cast<double>(cropWidth) / divisor) & ~1u;
                const uint32_t height = static_cast<uint32_t>(static_cast<double>(cropHeight) / divisor) & ~1u;
                to.field[2] = 2;
                to.field[0] = width;
                to.field[1] = height;
                to.field[3] = ((0x6400 - width) >> 1) & 0x7ffffffe;
                to.field[4] = ((0x6400 - height) >> 1) & 0x7ffffffe;
                if (bayerBaseCalcLscInterpolation(&from, &to) < 0) {
                    F(self)->lscConventionalOperation = static_cast<uint8_t>(iq0);
                    return;
                }
            }
            F(self)->lscCrop[0] = crop[0];
            F(self)->lscCrop[1] = crop[1];
            F(self)->lscCrop[2] = crop[2];
            F(self)->lscCrop[3] = crop[3];
            table = reinterpret_cast<uint8_t*>(&F(self)->lscInfo.gridWidth);
        } else {
            PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->lscCrop[0]), 0, 0x10);
            __aeabi_memcpy4(reinterpret_cast<uint8_t*>(&F(self)->lscInfo.gridWidth), table, 0x3758);
        }
        double ratio[3];
        bayerBaseGetColorBlendRatio(ratio, F(self)->iqCondition.lightSource, F(self)->iqCondition.aeValue,
                                    F(self)->iqCondition.ctValue, reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[0].aeThresh[0]), offsetOf(self, 0xc084));
        const double first = ratio[0];
        const double second = ratio[1];
        const double third = ratio[2];
        F(self)->lscConventionalBlendRatio[0] = first;
        F(self)->lscConventionalBlendRatio[1] = second;
        F(self)->lscConventionalBlendRatio[2] = third;
        const uint32_t count = F(self)->ispParamDataPlatform.f_894d0;
        at<uint32_t>(mesh, 0) = count;
        if (count != 0) {
            uint32_t i = 0;
            do {
                for (uint32_t c = 0; c != 4; ++c) {
                    const uint32_t o = c * 0x374 + i * 4;
                    double sum = second * inverseOrOne(at<float>(table, 0x2988 + o));
                    sum += first * inverseOrOne(at<float>(table, 0xde0 + o));
                    sum += third * inverseOrOne(at<float>(table, 0x1bb4 + o));
                    const float total = static_cast<float>(sum);
                    if (total != 0.0f) {
                        at<float>(mesh, kChannels[c] + i * 4) = 1.0f / total;
                    }
                }
                ++i;
            } while (i < at<uint32_t>(mesh, 0));
        }
        bayerPlatformSuppressLscTable(self, iq0, iq1, 0, mesh);
    }
    F(self)->lscConventionalOperation = static_cast<uint8_t>(iq0);
}
