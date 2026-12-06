// HalCtrl 第 28 批第 12 包（原資料包 4）還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemSet(void*, int, uint32_t);
void PAL_MemCopy(void*, const void*, uint32_t);
void __aeabi_memcpy4(void*, const void*, uint32_t);
int cammwCameraUpdateMetadata(void* self, uint32_t port, void* buf)
    __asm__("_ZN9excalibur15CammwCameraBase14updateMetadataENS_18CammwCamera_PortIdEPNS_8ImageBufE");
void frameStatusCtor(void*) __asm__("_ZN9excalibur11FrameStatusC1Ev");
void frameStatusDtor(void*) __asm__("_ZN9excalibur11FrameStatusD1Ev");
void metadataBaseCtor(void*) __asm__("_ZN9excalibur12MetadataBaseC2Ev");
void metadataBaseDtor(void*) __asm__("_ZN9excalibur12MetadataBaseD2Ev");
void autoLockCtor(void* lock, void* mutex) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void autoLockDtor(void* lock) __asm__("_ZN9excal_pal8AutoLockD1Ev");
int cammwCameraMatchId(void* item, void* context)
    __asm__("_ZN9excalibur15CammwCameraBase7matchIdEPNS0_8PoolItemEPv");
extern const uint8_t postIqMetadataVtable[] __asm__("_ZTVN9excalibur23PostIqParameterMetadataE");
extern const uint8_t postProcMetadataVtable[] __asm__("_ZTVN9excalibur25PostProcConditionMetadataE");
}

namespace {

constexpr const char* kFile =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/yoshino/excal_cammw_camera_bayer_platform.cpp";

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline uint8_t* offsetOf(void* base, uint32_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

template <typename T>
inline T vslot(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(*static_cast<uint8_t**>(object) + offset);
}

inline void* loggerOf(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

using MatchFunction = int (*)(void*, void*);

// PtrLockList<>::getNode()（本庫無名內部函式 0x3298c），ListPos 固定為 0（自表頭走訪）。
__attribute__((noinline)) void* listNodeFromHead(void* list, MatchFunction match, void* context) {
    void* node = at<void*>(list, 0x94);
    if (match != nullptr) {
        const uint32_t count = at<uint32_t>(list, 0x90);
        for (uint32_t i = 0; i < count; ++i) {
            if (match(at<void*>(node, 4), context) != 0) {
                break;
            }
            node = at<void*>(node, 8);
        }
    }
    return node;
}

// PtrLockList<>::get()（本庫無名內部函式 0x2ec90）。
__attribute__((noinline)) void* listGetFromHead(void* list, MatchFunction match, void* context) {
    alignas(4) uint8_t lock[8];
    autoLockCtor(lock, offsetOf(list, 4));
    void* node = listNodeFromHead(list, match, context);
    void* item = node != nullptr ? at<void*>(node, 4) : nullptr;
    autoLockDtor(lock);
    return item;
}

// PostIqParameterMetadata（0x433a8）與 PostProcConditionMetadata（0x433d4）的建構子。
inline void constructMetadata(void* object, const uint8_t* vtable, uint32_t size) {
    metadataBaseCtor(object);
    at<const uint8_t*>(object, 0) = vtable + 8;
    PAL_MemSet(offsetOf(object, 0xa4), 0, size);
}

}  // namespace

// ---- CammwCameraBayerPlatform::onUpdateMetadata(CammwCamera_PortId, ImageBuf*)（0x4315c）----
extern "C" int bayerPlatformOnUpdateMetadata(void* self, uint32_t port, void* buf)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform16onUpdateMetadataENS_18CammwCamera_PortIdEPNS_8ImageBufE");
extern "C" int bayerPlatformOnUpdateMetadata(void* self, uint32_t port, void* buf) {
    uint32_t frameId = 0xffffffff;
    int result = cammwCameraUpdateMetadata(self, port, buf);
    if (result < 0) {
        return result;
    }
    alignas(8) uint8_t object[0x4700];
    frameStatusCtor(object);
    if (vslot<int (*)(void*, void*)>(buf, 0x84)(buf, object) >= 0) {
        uint8_t* status = vslot<uint8_t* (*)(void*)>(object, 0x2c)(object);
        if (status[0x85e0] != 0) {
            frameId = at<uint32_t>(status, 0x85e4);
        }
    }
    frameStatusDtor(object);
    if (port > 0xe) {
        return result;
    }
    const uint32_t mask = 1u << port;
    if ((mask & 0x1803) == 0) {
        if ((mask & 0x4008) == 0) {
            return result;
        }
        constructMetadata(object, postIqMetadataVtable, 0x4654);
        void* item = listGetFromHead(&F(self)->metadataList, cammwCameraMatchId, &frameId);
        if (item != nullptr && at<void*>(item, 0xc) != nullptr) {
            uint32_t size = at<uint32_t>(item, 8);
            if (size >= 0x4650) {
                size = 0x4650;
            }
            PAL_MemCopy(object + 0xa8, at<void*>(item, 0xc), size);
            at<uint32_t>(object, 0xa4) = at<uint32_t>(item, 8);
        }
        result = vslot<int (*)(void*, void*)>(buf, 0x74)(buf, object);
        metadataBaseDtor(object);
        if (result < 0) {
            return result;
        }
    }
    constructMetadata(object, postProcMetadataVtable, 0x3808);
    void* item = listGetFromHead(&F(self)->metadataList, cammwCameraMatchId, &frameId);
    void* data = item != nullptr ? at<void*>(item, 0xc) : nullptr;
    if (data != nullptr) {
        for (uint32_t i = 0; i != 2; ++i) {
            uint8_t* block = object + 0xa4 + i * 0x1c04;
            PAL_MemCopy(block + 4, data, 0xe34);
            if (i == 0) {
                __aeabi_memcpy4(object + 0xe0c, offsetOf(self, 0xf9c80), 0xd0);
            }
            at<uint32_t>(block, 0) = 0xe34;
        }
        if (result >= 0) {
            result = vslot<int (*)(void*, void*)>(buf, 0x74)(buf, object);
        }
    } else {
        if (loggerOf(self) == nullptr) {
            const uint32_t id = vslot<uint32_t (*)(void*)>(buf, 0x44)(buf);
            PAL_LogPrint(kFile, 0x71f, 0x200, 2, "Not found the post proc data %d, %d", id, frameId);
        } else {
            void* enabled = loggerOf(self);
            if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 2, 0) != 0) {
                void* first = loggerOf(self);
                void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
                void* second = loggerOf(self);
                void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
                void* third = loggerOf(self);
                const uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
                const uint32_t id = vslot<uint32_t (*)(void*)>(buf, 0x44)(buf);
                PAL_LogPrint(kFile, 0x71f, 0x200, 2, "[%-4.4s] [%-15.15s %03u] Not found the post proc data %d, %d", a,
                             b, c, id, frameId);
            }
        }
        result = vslot<int (*)(void*, void*)>(buf, 0x74)(buf, object);
    }
    metadataBaseDtor(object);
    return result;
}
