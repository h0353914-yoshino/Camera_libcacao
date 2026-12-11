// 第九批第 2 包中以反組譯確認的 LED 控制與 Flash 能力查詢入口。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
int ledSetFlash(uint32_t, uint8_t, uint8_t, uint32_t, uint32_t, uint8_t)
    __asm__("_ZN9excalibur3Led8setFlashEjhhjjh");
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
    void* logger = excalibur::asObject(self)->getLogger();
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, plainFormat, F(self)->state);
        return;
    }
    logger = excalibur::asObject(self)->getLogger();
    if (excalibur::asLogger(logger)->isLogEnabled(1, 0) == 0) return;
    void* first = excalibur::asObject(self)->getLogger();
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = excalibur::asObject(self)->getLogger();
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = excalibur::asObject(self)->getLogger();
    uint32_t c = excalibur::asLogger(third)->getInstanceId();
    PAL_LogPrint(kFile, line, 0x200, 1, prefixedFormat, a, b, c, F(self)->state);
}
}  // namespace

extern "C" int flashOnSetFlashCtrlData(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash18onSetFlashCtrlDataENS_13FlashCtrlDataE");
extern "C" int flashOnSetFlashCtrlData(void* self, uint32_t data0, uint32_t data1, uint32_t data2) {
    if (F(self)->state == 1) {
        return excalibur::Led::setFlash(F(self)->currentDevice, static_cast<uint8_t>(data0),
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
        const int result = reinterpret_cast<excalibur::CammwFlash*>(self)->getDeviceCaps(F(self)->currentDevice, reinterpret_cast<excalibur::Led::Device*>(device));
        if (result < 0) return result;
        return excalibur::Led::setStatus(F(self)->currentDevice, static_cast<uint8_t>(data0), static_cast<excalibur::LedMgr::LedDeviceType>(device[0]), data1, 1);
    }
    stateError(self, 0x1d4, "State Error %d", "[%-4.4s] [%-15.15s %03u] State Error %d");
    return -0x65;
}

int excalibur::CammwFlash::getFlashInfo(uint32_t index, CammwFlash::FlashInfoData* infoArg) {
    void* self = this;
    (void)self;
    void* info = (void*)infoArg;
    if (F(self)->state == 1) {
        return excalibur::Led::getFlashAbility(F(self)->currentDevice, index, static_cast<unsigned int*>(reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(info) + 4)), static_cast<unsigned int*>(static_cast<uint32_t*>(info)));
    }
    stateError(self, 0x132, "State Error %d", "[%-4.4s] [%-15.15s %03u] State Error %d");
    return -0x65;
}
