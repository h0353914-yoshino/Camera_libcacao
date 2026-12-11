// HalCtrl 第 28 批第 12 包（原資料包 4）還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_metadata_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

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
    return excalibur::asObject(self)->getLogger();
}

using MatchFunction = int (*)(void*, void*);

// PtrLockList<>::getNode()（本庫無名內部函式 0x3298c），ListPos 固定為 0（自表頭走訪）。
__attribute__((noinline)) void* listNodeFromHead(void* list, MatchFunction match, void* context) {
    excalibur_layout::PalLockListFields* const locked = excalibur_layout::asLockList(list);
    void* node = locked->list.head;
    if (match != nullptr) {
        const uint32_t count = locked->list.count;
        for (uint32_t i = 0; i < count; ++i) {
            if (match(excalibur_layout::asListNode(node)->value, context) != 0) {
                break;
            }
            node = excalibur_layout::asListNode(node)->next;
        }
    }
    return node;
}

// PtrLockList<>::get()（本庫無名內部函式 0x2ec90）。
__attribute__((noinline)) void* listGetFromHead(void* list, MatchFunction match, void* context) {
    alignas(4) uint8_t lock[8];
    autoLockCtor(lock, excalibur_layout::asLockList(list)->mutex);
    void* node = listNodeFromHead(list, match, context);
    void* item = node != nullptr ? excalibur_layout::asListNode(node)->value : nullptr;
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
int excalibur::CammwCameraBayerPlatform::onUpdateMetadata(CammwCamera_PortId portArg, ImageBuf* bufArg) {
    void* self = this;
    (void)self;
    uint32_t port = (uint32_t)portArg;
    void* buf = (void*)bufArg;
    uint32_t frameId = 0xffffffff;
    int result = static_cast<excalibur::CammwCameraBase*>(self)->updateMetadata(static_cast<excalibur::CammwCamera_PortId>(port), static_cast<excalibur::ImageBuf*>(buf));
    if (result < 0) {
        return result;
    }
    alignas(8) uint8_t object[0x4700];
    frameStatusCtor(object);
    if (excalibur::asImageBuf(buf)->getSharedData(object) >= 0) {
        uint8_t* status = reinterpret_cast<uint8_t*>(excalibur::asSharedData(object)->getAddress());
        if (excalibur_layout::asFrameMetadata(status)->crop.valid != 0) {
            frameId = excalibur_layout::asFrameMetadata(status)->crop.id;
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
        if (item != nullptr && excalibur_layout::asConfigItem(item)->data != nullptr) {
            uint32_t size = excalibur_layout::asConfigItem(item)->size;
            if (size >= 0x4650) {
                size = 0x4650;
            }
            PAL_MemCopy(excalibur_layout::asPostIqParameterMetadata(object)->data, excalibur_layout::asConfigItem(item)->data, size);
            excalibur_layout::asPostIqParameterMetadata(object)->dataSize = excalibur_layout::asConfigItem(item)->size;
        }
        result = excalibur::asImageBuf(buf)->setMetadata(object);
        metadataBaseDtor(object);
        if (result < 0) {
            return result;
        }
    }
    constructMetadata(object, postProcMetadataVtable, 0x3808);
    void* item = listGetFromHead(&F(self)->metadataList, cammwCameraMatchId, &frameId);
    void* data = item != nullptr ? excalibur_layout::asConfigItem(item)->data : nullptr;
    if (data != nullptr) {
        for (uint32_t i = 0; i != 2; ++i) {
            excalibur_layout::PostProcConditionBlock* const block = &excalibur_layout::asPostProcConditionMetadata(object)->block[i];
            PAL_MemCopy(block->data, data, 0xe34);  // 0xe34 位元組：data 與 tail
            if (i == 0) {
                __aeabi_memcpy4(excalibur_layout::asPostProcConditionMetadata(object)->block[0].tail, F(self)->ispParamDataPlatform.f_f9c80, 0xd0);
            }
            block->dataSize = 0xe34;
        }
        if (result >= 0) {
            result = excalibur::asImageBuf(buf)->setMetadata(object);
        }
    } else {
        if (loggerOf(self) == nullptr) {
            const uint32_t id = excalibur::asImageBuf(buf)->getFrameId();
            PAL_LogPrint(kFile, 0x71f, 0x200, 2, "Not found the post proc data %d, %d", id, frameId);
        } else {
            void* enabled = loggerOf(self);
            if (excalibur::asLogger(enabled)->isLogEnabled(2, 0) != 0) {
                void* first = loggerOf(self);
                const char* a = excalibur::asLogger(first)->getModuleName(0);
                void* second = loggerOf(self);
                const char* b = excalibur::asLogger(second)->getLogName();
                void* third = loggerOf(self);
                const uint32_t c = excalibur::asLogger(third)->getInstanceId();
                const uint32_t id = excalibur::asImageBuf(buf)->getFrameId();
                PAL_LogPrint(kFile, 0x71f, 0x200, 2, "[%-4.4s] [%-15.15s %03u] Not found the post proc data %d, %d", a,
                             b, c, id, frameId);
            }
        }
        result = excalibur::asImageBuf(buf)->setMetadata(object);
    }
    metadataBaseDtor(object);
    return result;
}
