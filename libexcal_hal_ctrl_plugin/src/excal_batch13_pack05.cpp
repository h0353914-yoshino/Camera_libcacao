// 原廠 0x2aa68（244 bytes）：CammwCameraBase::setReqId(long long, ReqIdAttr)。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch13_reqlist.h"

extern "C" void PAL_LogPrint(const char*, int, int, int, const char*, ...);
extern "C" void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, uint32_t, uint32_t);
extern "C" void* const requestNodeVtable[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase11RequestItemEE4NodeE");

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

template <typename T>
T& at(void* object, unsigned offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

template <typename Fn>
Fn vslot(void* object, uint32_t offset) {
    return (*static_cast<Fn**>(object))[offset / 4];
}

}  // namespace

extern "C" int setReqId(void*, uint32_t, int64_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase8setReqIdExNS_9ReqIdAttrE");
extern "C" int setReqId(void* self, uint32_t, int64_t id, uint32_t attr) {
    auto* config = F(self)->sensorCaps;
    if (!at<uint8_t>(config, 0xf8db)) {
        return 0;
    }
    auto* const list = reinterpret_cast<uint8_t*>(&F(self)->requestList);
    if (id == -1) {
        clearLockedList(list);
        return 0;
    }
    if (attr == 2) {
        F(self)->reqIdActive = 0;
        return 0;
    }
    auto* const item = static_cast<uint32_t*>(PAL_MemAllocEx(0, 0x10, kFile, 0x50c, 0));
    if (item == nullptr) {
        using GetLogger = void* (*)(void*);
        auto logger = vslot<GetLogger>(self, 0x1c)(self);
        if (logger == nullptr) {
            PAL_LogPrint(kFile, 0x513, 0x200, 1, "Memory allocation fail.");
            return -102;
        }
        logger = vslot<GetLogger>(self, 0x1c)(self);
        using Query = uint32_t (*)(void*, uint32_t, uint32_t);
        if (vslot<Query>(logger, 8)(logger, 1, 0) == 0) {
            return -102;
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
        PAL_LogPrint(kFile, 0x513, 0x200, 1,
                     "[%-4.4s] [%-15.15s %03u] Memory allocation fail.", a, b, c);
        return -102;
    }
    item[0] = static_cast<uint32_t>(id);
    item[1] = static_cast<uint32_t>(static_cast<uint64_t>(id) >> 32);
    item[2] = attr;
    pushLocked(list, item, requestNodeVtable);
    return 0;
}
