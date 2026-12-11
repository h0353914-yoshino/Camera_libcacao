// 原廠 0x2d93c（220 bytes）：CammwCameraBase::onReceiveFrame(CammwCamera_PortId, cammw_image_buf_t*)。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

extern "C" void PAL_LogPrint(const char*, int, int, int, const char*, ...);

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

template <typename Fn>
Fn vslot(void* object, uint32_t offset) {
    return (*static_cast<Fn**>(object))[offset / 4];
}

}  // namespace

int excalibur::CammwCameraBase::onReceiveFrame(CammwCamera_PortId portArg, cammw_image_buf_t* bufferArg) {
    void* self = this;
    (void)self;
    uint32_t port = (uint32_t)portArg;
    void* buffer = (void*)bufferArg;
    using GetLogger = void* (*)(void*);
    if (static_cast<int32_t>(port) <= 0x15 && buffer != nullptr) {
        using Accept = int (*)(void*, uint32_t, uint32_t);
        if (vslot<Accept>(self, 0xa0)(self, port, static_cast<uint32_t*>(buffer)[0x50 / 4]) != 0) {
            auto* const object = F(self)->portListener;
            excalibur::asPortListener(object)->receiveFrame(port, reinterpret_cast<void*>(static_cast<uint32_t*>(buffer)[0x60 / 4]));
            return 0;
        }
        // 傳的是 cammw 緩衝區 +0x60 記錄的 ImageBuf*，不是 cammw 緩衝區本身。
        static_cast<excalibur::CammwCameraBase*>(self)->queueBuf(static_cast<excalibur::CammwCamera_PortId>(port), reinterpret_cast<excalibur::ImageBuf*>(static_cast<uint32_t*>(buffer)[0x60 / 4]));
        return 0;
    }

    auto logger = vslot<GetLogger>(self, 0x1c)(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0xc76, 0x200, 1, "portId %d, pBuf %p", port, buffer);
        return -103;
    }
    logger = excalibur::asObject(self)->getLogger();
    using Query = uint32_t (*)(void*, uint32_t, uint32_t);
    if (excalibur::asLogger(logger)->isLogEnabled(1, 0) == 0) {
        return -103;
    }
    logger = excalibur::asObject(self)->getLogger();
    using Get0 = uint32_t (*)(void*, uint32_t);
    const uint32_t a = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getModuleName(0)));
    logger = excalibur::asObject(self)->getLogger();
    using Get1 = uint32_t (*)(void*);
    const uint32_t b = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getLogName()));
    logger = excalibur::asObject(self)->getLogger();
    using Get2 = uint32_t (*)(void*);
    const uint32_t c = excalibur::asLogger(logger)->getInstanceId();
    PAL_LogPrint(kFile, 0xc76, 0x200, 1, "[%-4.4s] [%-15.15s %03u] portId %d, pBuf %p", a, b, c, port,
                 buffer);
    return -103;
}
