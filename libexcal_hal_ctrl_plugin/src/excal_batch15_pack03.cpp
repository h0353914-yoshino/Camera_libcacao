// HalCtrl 第 15 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// CammwCameraBayerPlatform::Debug 以位元組偏移存取（不宣告類別）。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t);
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

// ---- HalCtrl::Debug::onStop(void*)、~Debug 的 D1/D2（0x22298，bx lr）----
extern "C" void halCtrlDebugOnStop(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl5Debug6onStopEPv");
extern "C" void platformDebugDtorD1(void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5DebugD1Ev");
extern "C" void platformDebugDtorD2(void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5DebugD2Ev");

extern "C" void halCtrlDebugOnStop(void*, void*) {}

extern "C" void platformDebugDtorD1(void*) {}
extern "C" void platformDebugDtorD2(void*) {}

// ---- CammwCameraBayerPlatform::Debug::Debug(CammwCameraBayerPlatform*)（0x352bc）----
extern "C" void* platformDebugCtorC1(void* self, void* platform)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5DebugC1EPS0_");
extern "C" void* platformDebugCtorC2(void* self, void* platform)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5DebugC2EPS0_");

namespace {
void* platformDebugCtor(void* self, void* platform) {
    at<void*>(self, 0) = platform;
    at<uint32_t>(self, 4) = 0;
    at<uint64_t>(self, 8) = 0;
    PAL_MemSet(&D(self)->tintlessInput, 0, 0xdd8);
    PAL_MemSet(&D(self)->tintlessBlockOut, 0, 0xdd4);
    PAL_MemSet(&D(self)->calibratedLscBlock, 0, 0xdd8);
    PAL_MemSet(&D(self)->suppressData2Mesh, 0, 0xdd4);
    *reinterpret_cast<uint64_t*>(D(self)->sensorGainDbB) = 0;
    *reinterpret_cast<uint64_t*>(D(self)->sensorGainDbA) = 0;
    *reinterpret_cast<uint64_t*>(D(self)->sensorIqMode) = 0;
    return self;
}
}  // namespace

extern "C" void* platformDebugCtorC1(void* self, void* platform) {
    return platformDebugCtor(self, platform);
}
extern "C" void* platformDebugCtorC2(void* self, void* platform) {
    return platformDebugCtor(self, platform);
}

// ---- setSuppressLevel1(float)（0x3532c）、setLscBlendRatio(float)（0x35330）----
extern "C" void platformDebugSetSuppressLevel1(void* self, float v)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug17setSuppressLevel1Ef");
extern "C" void platformDebugSetLscBlendRatio(void* self, float v)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug16setLscBlendRatioEf");

extern "C" void platformDebugSetSuppressLevel1(void* self, float v) {
    D(self)->suppressLevel1 = v;
}
extern "C" void platformDebugSetLscBlendRatio(void* self, float v) {
    D(self)->lscBlendRatio = v;
}

// ---- setTintlessInput(const cammw_camera_vfe_lens_shading_correction_t*)（0x35334）----
extern "C" void platformDebugSetTintlessInput(void* self, const void* src)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug16setTintlessInputEPK42cammw_camera_vfe_lens_shading_correction_t");

extern "C" void platformDebugSetTintlessInput(void* self, const void* src) {
    if (src != nullptr) {
        aeabiMemcpy4(&D(self)->tintlessInput, src, 0xdd8);
    }
}
