// HalCtrl 第 9 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_b.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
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
    uint32_t size = excalibur_param::asPtrArray(array)->count;
    int32_t status = 0;
    if (size < index) {
        PAL_LogPrint("vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h", 0x108, 2, 1,
                     "Array: Index is over size: size = %d, index = %d", size, index);
        size = excalibur_param::asPtrArray(array)->count;
        status = -0x67;
    }
    if (size == 0 || excalibur_param::asPtrArray(array)->data == nullptr) {
        PAL_LogPrint("vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h", 0x10c, 2, 1,
                     "Array doesn't allocated size = %d, index = %d", size, index);
    } else if (status >= 0) {
        return static_cast<uint8_t*>(excalibur_param::asPtrArray(array)->data) + index * 4;
    }
    return static_cast<uint8_t*>(array) + 0xc;
}
inline void* logger(void* self) { return excalibur::asObject(self)->getLogger(); }
int32_t stateError(void* self, uint32_t line) {
    void* log = logger(self);
    uint32_t state = F(self)->state;
    if (log == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, "State Error %d", state);
    } else {
        void* enabled = logger(self);
        if (excalibur::asLogger(enabled)->isLogEnabled(1, 0) != 0) {
            void* first = logger(self);
            const char* a = excalibur::asLogger(first)->getModuleName(0);
            void* second = logger(self);
            const char* b = excalibur::asLogger(second)->getLogName();
            void* third = logger(self);
            uint32_t c = excalibur::asLogger(third)->getInstanceId();
            PAL_LogPrint(kFile, line, 0x200, 1,
                         "[%-4.4s] [%-15.15s %03u] State Error %d", a, b, c, state);
        }
    }
    return -0x65;
}
}

int32_t excalibur::CammwCameraBase::registerBuf(CammwCamera_PortId portArg, ImageBuf* bufferArg) {
    void* self = this;
    (void)self;
    uint32_t port = (uint32_t)portArg;
    void* buffer = (void*)bufferArg;
    if (port > 0x15) return -0x67;
    if (F(self)->state != 0) {
        uint32_t converted = excalibur::CammwCameraBase::convert(static_cast<excalibur::CammwCamera_PortId>(port));
        void* portObject = *static_cast<void**>(arrayNode(&F(self)->ports, converted));
        return static_cast<excalibur::CammwPort*>(portObject)->registerBuf(static_cast<excalibur::ImageBuf*>(buffer));
    }
    stateError(self, 0x3b4);
    return -0x65;
}

uint32_t excalibur::CammwCameraBase::getBufNum(CammwCamera_PortId portArg) {
    void* self = this;
    (void)self;
    uint32_t port = (uint32_t)portArg;
    if (port > 0x15) return 0;
    if (F(self)->state != 0) {
        uint32_t converted = excalibur::CammwCameraBase::convert(static_cast<excalibur::CammwCamera_PortId>(port));
        void* array = &F(self)->ports;
        void* portObject = *static_cast<void**>(arrayNode(array, converted));
        uint32_t indexStatus = F(self)->ports.count < converted ? static_cast<uint32_t>(-0x67) : 0;
        return cameraPortGetBufNum(portObject, indexStatus);
    }
    stateError(self, 0x3f9);
    return 0;
}
