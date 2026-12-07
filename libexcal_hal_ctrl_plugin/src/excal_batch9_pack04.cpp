// HalCtrl 第 9 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
uint32_t cameraPortConvert(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_18CammwCamera_PortIdE");
int32_t cameraPortRegisterBuf(void*, void*) __asm__("_ZN9excalibur9CammwPort11registerBufEPNS_8ImageBufE");
uint32_t cameraPortGetBufNum(void*, uint32_t) __asm__("_ZN9excalibur9CammwPort9getBufNumEv");
}

namespace {
constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }
template <typename T> inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}
template <typename Fn> inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}
void* arrayNode(void* array, uint32_t index) {
    uint32_t size = at<uint32_t>(array, 4);
    int32_t status = 0;
    if (size < index) {
        PAL_LogPrint("vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h", 0x108, 2, 1,
                     "Array: Index is over size: size = %d, index = %d", size, index);
        size = at<uint32_t>(array, 4);
        status = -0x67;
    }
    if (size == 0 || at<void*>(array, 8) == nullptr) {
        PAL_LogPrint("vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h", 0x10c, 2, 1,
                     "Array doesn't allocated size = %d, index = %d", size, index);
    } else if (status >= 0) {
        return static_cast<uint8_t*>(at<void*>(array, 8)) + index * 4;
    }
    return static_cast<uint8_t*>(array) + 0xc;
}
inline void* logger(void* self) { return vslot<void* (*)(void*)>(self, 0x1c)(self); }
int32_t stateError(void* self, uint32_t line) {
    void* log = logger(self);
    uint32_t state = F(self)->state;
    if (log == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, "State Error %d", state);
    } else {
        void* enabled = logger(self);
        if (vslot<int32_t (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) != 0) {
            void* first = logger(self);
            void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
            void* second = logger(self);
            void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
            void* third = logger(self);
            uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
            PAL_LogPrint(kFile, line, 0x200, 1,
                         "[%-4.4s] [%-15.15s %03u] State Error %d", a, b, c, state);
        }
    }
    return -0x65;
}
}

extern "C" int32_t cameraBaseRegisterBuf(void* self, uint32_t port, void* buffer)
    __asm__("_ZN9excalibur15CammwCameraBase11registerBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
extern "C" int32_t cameraBaseRegisterBuf(void* self, uint32_t port, void* buffer) {
    if (port > 0x15) return -0x67;
    if (F(self)->state != 0) {
        uint32_t converted = cameraPortConvert(port);
        void* portObject = *static_cast<void**>(arrayNode(&F(self)->ports, converted));
        return cameraPortRegisterBuf(portObject, buffer);
    }
    stateError(self, 0x3b4);
    return -0x65;
}

extern "C" uint32_t cameraBaseGetBufNum(void* self, uint32_t port)
    __asm__("_ZN9excalibur15CammwCameraBase9getBufNumENS_18CammwCamera_PortIdE");
extern "C" uint32_t cameraBaseGetBufNum(void* self, uint32_t port) {
    if (port > 0x15) return 0;
    if (F(self)->state != 0) {
        uint32_t converted = cameraPortConvert(port);
        void* array = &F(self)->ports;
        void* portObject = *static_cast<void**>(arrayNode(array, converted));
        uint32_t indexStatus = F(self)->ports.count < converted ? static_cast<uint32_t>(-0x67) : 0;
        return cameraPortGetBufNum(portObject, indexStatus);
    }
    stateError(self, 0x3f9);
    return 0;
}
