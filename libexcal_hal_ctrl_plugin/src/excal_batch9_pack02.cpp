// 第九批第 2 包中以反組譯確認的 LED 控制與 Flash 能力查詢入口。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
int ledSetFlash(uint32_t, uint8_t, uint8_t, uint32_t, uint32_t, uint8_t)
    __asm__("_ZN9excalibur3Led8setFlashEjhhjjh");
int ledSetStatus(uint32_t, uint8_t, uint32_t, uint32_t, uint8_t)
    __asm__("_ZN9excalibur3Led9setStatusEjhNS_6LedMgr13LedDeviceTypeEjh");
int cammwFlashGetDeviceCaps(void*, uint32_t, void*)
    __asm__("_ZN9excalibur10CammwFlash13getDeviceCapsEjPNS_3Led6DeviceE");
int ledGetFlashAbility(uint32_t, uint32_t, uint32_t*, uint32_t*)
    __asm__("_ZN9excalibur3Led15getFlashAbilityEjjPjS1_");
}

namespace {
constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_flash.cpp";

using FlashFields = excalibur_layout::CammwFlashFields;
inline FlashFields* F(void* p) { return static_cast<FlashFields*>(p); }

template <typename T>
T& at(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

template <typename Fn>
Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

void stateError(void* self, uint32_t line, const char* plainFormat, const char* prefixedFormat) {
    void* logger = vslot<void* (*)(void*)>(self, 0x1c)(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, plainFormat, F(self)->state);
        return;
    }
    logger = vslot<void* (*)(void*)>(self, 0x1c)(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(logger, 8)(logger, 1, 0) == 0) return;
    void* first = vslot<void* (*)(void*)>(self, 0x1c)(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = vslot<void* (*)(void*)>(self, 0x1c)(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = vslot<void* (*)(void*)>(self, 0x1c)(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    PAL_LogPrint(kFile, line, 0x200, 1, prefixedFormat, a, b, c, F(self)->state);
}
}  // namespace

extern "C" int flashOnSetFlashCtrlData(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash18onSetFlashCtrlDataENS_13FlashCtrlDataE");
extern "C" int flashOnSetFlashCtrlData(void* self, uint32_t data0, uint32_t data1, uint32_t data2) {
    if (F(self)->state == 1) {
        return ledSetFlash(F(self)->currentDevice, static_cast<uint8_t>(data0),
                           static_cast<uint8_t>(data0 >> 8), data2, data1, 1);
    }
    stateError(self, 0x1c3, "State Error %d", "[%-4.4s] [%-15.15s %03u] State Error %d");
    return -0x65;
}

extern "C" int flashOnSetTorchCtrlData(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash18onSetTorchCtrlDataENS_13TorchCtrlDataE");
extern "C" int flashOnSetTorchCtrlData(void* self, uint32_t data0, uint32_t data1) {
    if (F(self)->state == 1) {
        uint32_t device[3];
        const int result = cammwFlashGetDeviceCaps(self, F(self)->currentDevice, device);
        if (result < 0) return result;
        return ledSetStatus(F(self)->currentDevice, static_cast<uint8_t>(data0), device[0], data1, 1);
    }
    stateError(self, 0x1d4, "State Error %d", "[%-4.4s] [%-15.15s %03u] State Error %d");
    return -0x65;
}

extern "C" int cammwFlashGetFlashInfo(void*, uint32_t, void*)
    __asm__("_ZN9excalibur10CammwFlash12getFlashInfoEjPNS0_13FlashInfoDataE");
extern "C" int cammwFlashGetFlashInfo(void* self, uint32_t index, void* info) {
    if (F(self)->state == 1) {
        return ledGetFlashAbility(F(self)->currentDevice, index,
                                  reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(info) + 4),
                                  static_cast<uint32_t*>(info));
    }
    stateError(self, 0x132, "State Error %d", "[%-4.4s] [%-15.15s %03u] State Error %d");
    return -0x65;
}
