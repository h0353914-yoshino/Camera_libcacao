// HalCtrl 第 15 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// CammwCameraBayerPlatform::Debug 以位元組偏移存取（不宣告類別）。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
}

namespace {

inline excalibur_layout::PlatformDebugFields* D(void* p) {
    return static_cast<excalibur_layout::PlatformDebugFields*>(p);
}

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

}  // namespace

// ---- setTintlessBlockOut(const cammw_camera_vfe_mesh_rolloff_array_t*)（0x35346）----
extern "C" void platformDebugSetTintlessBlockOut(void* self, const void* src)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug19setTintlessBlockOutEPK37cammw_camera_vfe_mesh_rolloff_array_t");

extern "C" void platformDebugSetTintlessBlockOut(void* self, const void* src) {
    if (src != nullptr) {
        aeabiMemcpy4(&D(self)->tintlessBlockOut, src, 0xdd4);
    }
}

// ---- setCalibratedLSCBlock(const cammw_camera_vfe_lens_shading_correction_t*)（0x3535a）----
extern "C" void platformDebugSetCalibratedLSCBlock(void* self, const void* src)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug21setCalibratedLSCBlockEPK42cammw_camera_vfe_lens_shading_correction_t");

extern "C" void platformDebugSetCalibratedLSCBlock(void* self, const void* src) {
    if (src != nullptr) {
        aeabiMemcpy4(&D(self)->calibratedLscBlock, src, 0xdd8);
    }
}

// ---- setSuppressData2(float, const cammw_camera_vfe_mesh_rolloff_array_t*)（0x35370）----
extern "C" void platformDebugSetSuppressData2(void* self, float v, const void* src)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug16setSuppressData2EfPK37cammw_camera_vfe_mesh_rolloff_array_t");

extern "C" void platformDebugSetSuppressData2(void* self, float v, const void* src) {
    D(self)->suppressData2 = v;
    aeabiMemcpy4(&D(self)->suppressData2Mesh, src, 0xdd4);
}

// ---- setSensorIqMode(DualSensorType, SensorIqMode)（0x35386）----
// 原廠以有號比較 sensor <= 1 才寫入；寫入位址為 self + 0x3768 + sensor * 4。
extern "C" void platformDebugSetSensorIqMode(void* self, int32_t sensor, uint32_t mode)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug15setSensorIqModeENS_14DualSensorTypeENS_12SensorIqModeE");

extern "C" void platformDebugSetSensorIqMode(void* self, int32_t sensor, uint32_t mode) {
    if (sensor <= 1) {
        D(self)->sensorIqMode[static_cast<uint32_t>(sensor)] = mode;
    }
}

// ---- setSensorGainDb(DualSensorType, float, float)（0x35396）----
// 第二個 float（r2）寫入 0x3770 + sensor * 4，第三個 float（r3）寫入 0x3778 + sensor * 4。
extern "C" void platformDebugSetSensorGainDb(void* self, int32_t sensor, float a, float b)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug15setSensorGainDbENS_14DualSensorTypeEff");

extern "C" void platformDebugSetSensorGainDb(void* self, int32_t sensor, float a, float b) {
    if (sensor <= 1) {
        D(self)->sensorGainDbB[sensor] = __builtin_bit_cast(uint32_t, b);
        D(self)->sensorGainDbA[sensor] = __builtin_bit_cast(uint32_t, a);
    }
}
