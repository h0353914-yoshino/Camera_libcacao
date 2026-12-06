// HalCtrl 第 18 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch13_poplist.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemFreeEx(void*, uint32_t);
void cammwCameraStopCapturing(void*) __asm__("_ZN9excalibur15CammwCameraBase13stopCapturingEv");
void cammwCameraStopStreaming(void*) __asm__("_ZN9excalibur15CammwCameraBase13stopStreamingEv");
void cammwCameraClose(void*) __asm__("cammw_camera_close");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

// 原廠 0x29790：Array<T*>::operator[]，越界或未配置時各打一則 log；回傳元素位置（未配置時為 array+0xc）。
void* arraySlot(uint8_t* array, uint32_t index) {
    const uint32_t size = batch13At<uint32_t>(array, 4);
    int32_t status = 0;
    if (size < index) {
        PAL_LogPrint(kPalFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        status = -0x67;
    }
    if (size == 0 || batch13At<void*>(array, 8) == nullptr) {
        PAL_LogPrint(kPalFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
    } else if (status >= 0) {
        return static_cast<uint8_t*>(batch13At<void*>(array, 8)) + index * 4;
    }
    return array + 0xc;
}

// 原廠 0x2685c：Array<uint8_t>::free()。
void arrayFree(uint8_t* array) {
    if (batch13At<void*>(array, 8) != nullptr) {
        PAL_MemFreeEx(batch13At<void*>(array, 8), 0);
        batch13At<uint32_t>(array, 4) = 0;
        batch13At<void*>(array, 8) = nullptr;
    }
}

// 清單取出的池項目：先釋放 +0xc 的資料，再釋放項目本身。
void freePoolItem(void* item) {
    PAL_MemFreeEx(batch13At<void*>(item, 0xc), 0);
    PAL_MemFreeEx(item, 0);
}

}  // namespace

extern "C" {

// CammwCameraBase::close()：停止擷取與串流、關閉裝置，釋放 ImageBuf 陣列與各池清單的項目。
int32_t cammwCameraBaseClose(void* self) __asm__("_ZN9excalibur15CammwCameraBase5closeEv");
int32_t cammwCameraBaseClose(void* self) {
    cammwCameraStopCapturing(self);
    cammwCameraStopStreaming(self);
    if (F(self)->cammwCamera != nullptr) {
        cammwCameraClose(F(self)->cammwCamera);
        F(self)->cammwCamera = nullptr;
    }
    F(self)->devConfigSeqWords[1] = 0;
    F(self)->devConfigSeqWords[0] = 0;
    F(self)->state = 0;
    if (F(self)->ports.count != 0) {
        uint32_t i = 0;
        do {
            void* element = *static_cast<void**>(arraySlot(reinterpret_cast<uint8_t*>(&F(self)->ports), i));
            if (element != nullptr) {
                using Fn = void (*)(void*);
                (*reinterpret_cast<Fn**>(element))[3](element);
            }
            ++i;
        } while (i < F(self)->ports.count);
    }
    arrayFree(reinterpret_cast<uint8_t*>(&F(self)->ports));

    uint8_t* list = reinterpret_cast<uint8_t*>(&F(self)->ctrlDataLists[0]);
    for (uint32_t n = 0; n != 8; ++n) {
        while (void* item = popRootLocked(list)) {
            freePoolItem(item);
        }
        list += 0x9c;
    }
    while (void* item = popRootLocked(reinterpret_cast<uint8_t*>(&F(self)->lensCtrlList))) {
        freePoolItem(item);
    }
    list = reinterpret_cast<uint8_t*>(&F(self)->zoomCtrlLists[0]);
    for (uint32_t n = 0; n != 12; ++n) {
        while (void* item = popRootLocked(list)) {
            freePoolItem(item);
        }
        list += 0x9c;
    }
    while (void* item = popRootLocked(reinterpret_cast<uint8_t*>(&F(self)->poolList))) {
        freePoolItem(item);
    }
    return 0;
}

}  // extern "C"
