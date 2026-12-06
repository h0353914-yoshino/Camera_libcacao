// 原廠 0x2f02c（60 bytes）：CammwCameraBase::onReceiveShadingStats(cammw_image_buf_t*)。
#include <stdint.h>

#include "excal_batch13_poplist.h"

extern "C" int cammw_camera_port_queue_buf(void*, void*, void*);
extern "C" void* const imageNodeVtable[] __asm__("_ZTVN9excal_pal7PtrListI17cammw_image_buf_tE4NodeE");

extern "C" int onReceiveShadingStats(void*, void*)
    __asm__("_ZN9excalibur15CammwCameraBase21onReceiveShadingStatsEP17cammw_image_buf_t");
extern "C" int onReceiveShadingStats(void* self, void* buffer) {
    if (!buffer) {
        return -103;
    }
    auto* const list = static_cast<uint8_t*>(self) + 0x3ea0;
    pushLocked(list, buffer, imageNodeVtable);
    if (batch13At<uint32_t>(self, 0x3f30) >= 2) {
        void* popped = popRootLocked(list);
        cammw_camera_port_queue_buf(batch13At<void*>(self, 0x9a4), reinterpret_cast<void*>(
            static_cast<uintptr_t>(batch13At<uint32_t>(self, 0x3f40))), popped);
    }
    return 0;
}
