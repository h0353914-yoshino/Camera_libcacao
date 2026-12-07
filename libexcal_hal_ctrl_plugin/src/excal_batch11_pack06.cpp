// HalCtrl 第 11 批第 6 包部分還原：CammwCameraBase::open（原廠 poplar Thumb-2）。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch9_locklist.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, uint32_t, uint32_t);
void PAL_MemFreeEx(void*, uint32_t);
void* PAL_MemSet(void*, int, uint32_t);
void cammwPortCtor(void*) __asm__("_ZN9excalibur9CammwPortC2Ev");
void* cammwCameraOpen(void*) __asm__("cammw_camera_open");
void cammwCameraClose(void*) __asm__("cammw_camera_close");
void cammwReceiveEvent(uint32_t, uint32_t, int64_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase12receiveEventE20cammw_camera_event_tjxPv");
}

namespace {
constexpr const char* kCameraFile =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
constexpr const char* kArrayFile =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";
constexpr const char* kAllocFile =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h";

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

int32_t arrayAllocate(void* array, uint32_t count) {
    const uint32_t existing = at<uint32_t>(array, 8);
    int32_t result = count == 0 ? -0x67 : 0;
    if (existing != 0) result = -0x6d;
    if (count != 0 && existing == 0) {
        void* allocation = PAL_MemAllocEx(0, count * 4, kArrayFile, 0xdc, 0);
        at<void*>(array, 8) = allocation;
        if (allocation == nullptr) {
            result = -0x66;
        } else {
            at<uint32_t>(array, 4) = count;
            result = 0;
        }
    }
    return result;
}

void** arrayIndex(void* array, uint32_t index) {
    uint32_t size = at<uint32_t>(array, 4);
    bool invalid = false;
    if (size < index) {
        PAL_LogPrint(kArrayFile, 0x108, 2, 1,
                     "Array: Index is over size: size = %d, index = %d", size, index);
        size = at<uint32_t>(array, 4);
        invalid = true;
    }
    if (size != 0 && at<void*>(array, 8) != nullptr) {
        if (!invalid) {
            return reinterpret_cast<void**>(static_cast<uint8_t*>(at<void*>(array, 8)) + index * 4);
        }
    } else {
        PAL_LogPrint(kArrayFile, 0x10c, 2, 1,
                     "Array doesn't allocated size = %d, index = %d", size, index);
    }
    return reinterpret_cast<void**>(static_cast<uint8_t*>(array) + 0xc);
}

void arrayFree(void* array) {
    void* data = at<void*>(array, 8);
    if (data != nullptr) {
        PAL_MemFreeEx(data, 0);
        at<uint32_t>(array, 4) = 0;
        at<void*>(array, 8) = nullptr;
    }
}

void logWithCameraLogger(void* self, uint32_t line, const char* plain, const char* prefixed,
                         bool hasCameraIndex, uint32_t cameraIndex) {
    void* logger = vslot<void* (*)(void*)>(self, 0x1c)(self);
    if (logger == nullptr) {
        if (hasCameraIndex) PAL_LogPrint(kCameraFile, line, 0x200, 1, plain, cameraIndex);
        else PAL_LogPrint(kCameraFile, line, 0x200, 1, plain);
        return;
    }
    void* enabled = vslot<void* (*)(void*)>(self, 0x1c)(self);
    if (vslot<int32_t (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) return;
    void* first = vslot<void* (*)(void*)>(self, 0x1c)(self);
    void* name = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = vslot<void* (*)(void*)>(self, 0x1c)(self);
    void* source = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = vslot<void* (*)(void*)>(self, 0x1c)(self);
    uint32_t logLine = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    if (hasCameraIndex) {
        PAL_LogPrint(kCameraFile, line, 0x200, 1, prefixed, name, source, logLine, cameraIndex);
    } else {
        PAL_LogPrint(kCameraFile, line, 0x200, 1, prefixed, name, source, logLine);
    }
}

void destroyAllocatedPorts(void* self) {
    void* array = &F(self)->ports;
    for (uint32_t i = 0; i < at<uint32_t>(array, 4); ++i) {
        void* port = *arrayIndex(array, i);
        if (port != nullptr) vslot<void (*)(void*)>(port, 0xc)(port);
    }
    arrayFree(array);
}
}

extern "C" int32_t cammwCameraBaseOpen(void*)
    __asm__("_ZN9excalibur15CammwCameraBase4openEv");
extern "C" int32_t cammwCameraBaseOpen(void* self) {
    int32_t result = 0;
    void* ports = &F(self)->ports;

    if (F(self)->state != 0) {
        logWithCameraLogger(self, 0x2c0, "State Error %d",
                            "[%-4.4s] [%-15.15s %03u] State Error %d", true,
                            F(self)->state);
        result = -0x6b;
        goto failure;
    }

    result = arrayAllocate(ports, 0x1b);
    if (result < 0) goto failure;

    for (uint32_t i = 0; i < at<uint32_t>(ports, 4); ++i) {
        void* port = PAL_MemAllocEx(0, 0x158, kAllocFile, 0x339, 0);
        cammwPortCtor(port);
        *arrayIndex(ports, i) = port;
        if (port == nullptr) {
            logWithCameraLogger(self, 0x2ca, "Cammw port alloc fail",
                                "[%-4.4s] [%-15.15s %03u] Cammw port alloc fail", false, 0);
            result = -0x66;
            goto failure;
        }
    }

    {
        struct OpenArgs {
            uint32_t cameraIndex;
            void (*callback)(uint32_t, uint32_t, int64_t, void*);
            void* context;
        } args = {F(self)->cameraIndex, cammwReceiveEvent, self};
        void* camera = cammwCameraOpen(&args);
        F(self)->cammwCamera = camera;
        if (camera != nullptr) {
            clearLockedList(reinterpret_cast<uint8_t*>(&F(self)->imageBufList));
            F(self)->state = 1;
            return 0;
        }
    }

    logWithCameraLogger(self, 0x2d9, "Cammw open fail cameraIndex = %d",
                        "[%-4.4s] [%-15.15s %03u] Cammw open fail cameraIndex = %d", true,
                        F(self)->cameraIndex);
    result = -0x6f;

failure:
    cammwCameraClose(F(self)->cammwCamera);
    F(self)->cammwCamera = nullptr;
    destroyAllocatedPorts(self);
    return result;
}
