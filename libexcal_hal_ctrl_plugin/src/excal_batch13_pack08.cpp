// 原廠 0x2d93c（220 bytes）：CammwCameraBase::onReceiveFrame(CammwCamera_PortId, cammw_image_buf_t*)。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" void PAL_LogPrint(const char*, int, int, int, const char*, ...);
extern "C" int queueBuf(void*, uint32_t, void*) __asm__("_ZN9excalibur15CammwCameraBase8queueBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

template <typename Fn>
Fn vslot(void* object, uint32_t offset) {
    return (*static_cast<Fn**>(object))[offset / 4];
}

}  // namespace

extern "C" int onReceiveFrame(void*, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase14onReceiveFrameENS_18CammwCamera_PortIdEP17cammw_image_buf_t");
extern "C" int onReceiveFrame(void* self, uint32_t port, void* buffer) {
    using GetLogger = void* (*)(void*);
    if (static_cast<int32_t>(port) <= 0x15 && buffer != nullptr) {
        using Accept = int (*)(void*, uint32_t, uint32_t);
        if (vslot<Accept>(self, 0xa0)(self, port, static_cast<uint32_t*>(buffer)[0x50 / 4]) != 0) {
            auto* const object = F(self)->portListener;
            using Handle = int (*)(void*, uint32_t, uint32_t);
            auto handle = (*static_cast<Handle**>(object))[0];
            handle(object, port, static_cast<uint32_t*>(buffer)[0x60 / 4]);
            return 0;
        }
        // 傳的是 cammw 緩衝區 +0x60 記錄的 ImageBuf*，不是 cammw 緩衝區本身。
        queueBuf(self, port, reinterpret_cast<void*>(static_cast<uint32_t*>(buffer)[0x60 / 4]));
        return 0;
    }

    auto logger = vslot<GetLogger>(self, 0x1c)(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0xc76, 0x200, 1, "portId %d, pBuf %p", port, buffer);
        return -103;
    }
    logger = vslot<GetLogger>(self, 0x1c)(self);
    using Query = uint32_t (*)(void*, uint32_t, uint32_t);
    if (vslot<Query>(logger, 8)(logger, 1, 0) == 0) {
        return -103;
    }
    logger = vslot<GetLogger>(self, 0x1c)(self);
    using Get0 = uint32_t (*)(void*, uint32_t);
    const uint32_t a = vslot<Get0>(logger, 0x14)(logger, 0);
    logger = vslot<GetLogger>(self, 0x1c)(self);
    using Get1 = uint32_t (*)(void*);
    const uint32_t b = vslot<Get1>(logger, 0xc)(logger);
    logger = vslot<GetLogger>(self, 0x1c)(self);
    using Get2 = uint32_t (*)(void*);
    const uint32_t c = vslot<Get2>(logger, 0x10)(logger);
    PAL_LogPrint(kFile, 0xc76, 0x200, 1, "[%-4.4s] [%-15.15s %03u] portId %d, pBuf %p", a, b, c, port,
                 buffer);
    return -103;
}
