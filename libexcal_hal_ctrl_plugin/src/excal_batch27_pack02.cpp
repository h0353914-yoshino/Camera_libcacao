// HalCtrl 第 27 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_a.h"

namespace {
inline excalibur_layout::CammwCameraBaseFields* asCameraBase(void* p) {
    return static_cast<excalibur_layout::CammwCameraBaseFields*>(p);
}
}  // namespace

extern "C" {
extern const uint8_t b27p2CompParamBaseVtable[] __asm__("_ZTVN9excalibur13CompParamBaseE");
extern const uint8_t b27p2HalCtrlParamVtable[] __asm__("_ZTVN9excalibur12HalCtrlParamE");
extern const uint8_t b27p2DataflowParamVtable[] __asm__("_ZTVN9excalibur13DataflowParamE");
extern const uint8_t b27p2DbItemBaseVtable[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern const uint8_t b27p2IqSettingVtable[] __asm__("_ZTVN9excalibur19CommonIqSettingItemE");
extern const uint8_t b27p2EcInfoVtable[] __asm__("_ZTVN9excalibur16CommonEcInfoItemE");
extern const uint8_t b27p2CcInfoVtable[] __asm__("_ZTVN9excalibur16CommonCcInfoItemE");
extern const uint8_t b27p2GammaInfoVtable[] __asm__("_ZTVN9excalibur19CommonGammaInfoItemE");
extern const uint8_t b27p2DetectionVtable[] __asm__("_ZTVN9excalibur26CommonDetectionSettingItemE");
extern const uint8_t b27p2SrInfoVtable[] __asm__("_ZTVN9excalibur16CommonSrInfoItemE");
extern const uint8_t b27p2AutoExposureVtable[] __asm__("_ZTVN9excalibur29CommonAutoExposureSettingItemE");
extern const uint8_t b27p2AutoColorVtable[] __asm__("_ZTVN9excalibur26CommonAutoColorSettingItemE");
extern const uint8_t b27p2StreamingVtable[] __asm__("_ZTVN9excalibur26CommonStreamingSettingItemE");
extern const uint8_t b27p2ZoomVtable[] __asm__("_ZTVN9excalibur21CommonZoomSettingItemE");
extern const uint8_t b27p2BaseStreamVtable[] __asm__("_ZTVN9excalibur27CommonBaseStreamSettingItemE");
extern const uint8_t b27p2CameraBaseVtable[] __asm__("_ZTVN9excalibur15CammwCameraBaseE");
extern const uint8_t b27p2PoolLockListVtable[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur15CammwCameraBase8PoolItemEEE");
extern const uint8_t b27p2PoolListVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase8PoolItemEEE");
extern const uint8_t b27p2RequestFreeVtable[]
    __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur15CammwCameraBase11RequestItemEEE");
extern const uint8_t b27p2RequestLockListVtable[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur15CammwCameraBase11RequestItemEEE");
extern const uint8_t b27p2RequestListVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase11RequestItemEEE");
extern const uint8_t b27p2ImageBufLockListVtable[] __asm__("_ZTVN9excal_pal11PtrLockListI17cammw_image_buf_tEE");
extern const uint8_t b27p2ImageBufListVtable[] __asm__("_ZTVN9excal_pal7PtrListI17cammw_image_buf_tEE");
extern const uint8_t b27p2SettingLockListVtable[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur15CammwCameraBase15SettingPoolItemEEE");
extern const uint8_t b27p2SettingListVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase15SettingPoolItemEEE");
extern const uint8_t b27p2ObjectArrayVtable[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur10ObjectBaseEEE");

void b27p2AutoLockCtor(void*, void*) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void b27p2AutoLockDtor(void*) __asm__("_ZN9excal_pal8AutoLockD1Ev");
void b27p2MutexDtor(void*) __asm__("_ZN9excal_pal5MutexD1Ev");
void b27p2FrameStatusMgrDtor(void*) __asm__("_ZN9excalibur14FrameStatusMgrD1Ev");
void* b27p2ObjectBaseDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void b27p2MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void b27p2MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void b27p2ObjectBaseCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
// ARM C++ ABI：建構子回傳 this。
void* b27p2MutexCtor(void*) __asm__("_ZN9excal_pal5MutexC1Ev");
void b27p2FrameStatusMgrCtor(void*) __asm__("_ZN9excalibur14FrameStatusMgrC1Ev");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline excalibur_layout::CammwCameraBaseFields* CF(uint8_t* p) {
    return reinterpret_cast<excalibur_layout::CammwCameraBaseFields*>(p);
}

// 原廠 0x272f4：鎖住後反覆呼叫虛擬移除（vtable+8），直到表頭（+0x94）為空。
void lockedRemoveAll(uint8_t* list) {
    uint32_t lock[2];
    b27p2AutoLockCtor(lock, excalibur_layout::asLockList(list)->mutex);
    using Remove = void (*)(void*, void*);
    while (void* first = excalibur_layout::asLockList(list)->list.head) {
        (*reinterpret_cast<Remove**>(list))[8 / 4](list, first);
    }
    b27p2AutoLockDtor(lock);
}

// 原廠 0x2786e：自雙向串列摘下節點並呼叫節點的刪除虛擬函式（vtable+4）。
void removeNode(uint8_t* list, uint8_t* node) {
    if (node == nullptr) {
        return;
    }
    using namespace excalibur_layout;
    PalListFields* const owner = asList(list);
    PalListNodeFields* const target = asListNode(node);
    if (owner->head == target) {
        owner->head = target->next;
    }
    if (owner->tail == target) {
        owner->tail = target->prev;
    }
    if (PalListNodeFields* previous = target->prev) {
        previous->next = target->next;
    }
    if (PalListNodeFields* next = target->next) {
        next->prev = target->prev;
    }
    --owner->count;
    using Delete = void (*)(void*);
    (*reinterpret_cast<Delete**>(node))[4 / 4](node);
}

// 原廠 0x277be。
void listRemoveAll(uint8_t* list) {
    while (excalibur_layout::asList(list)->head != nullptr) {
        removeNode(list, reinterpret_cast<uint8_t*>(excalibur_layout::asList(list)->head));
    }
}

// 原廠 0x28b70／0x32e54／0x28bd4／0x28c14：PtrLockList<T> 解構（只差兩個 vtable）。
uint8_t* destroyLockList(uint8_t* list, const uint8_t* lockVtable, const uint8_t* listVtable) {
    using namespace excalibur_layout;
    asLockList(list)->vptr = lockVtable + 8;
    lockedRemoveAll(list);
    asLockList(list)->list.vptr = listVtable + 8;
    listRemoveAll(reinterpret_cast<uint8_t*>(&asLockList(list)->list));
    b27p2MutexDtor(asLockList(list)->mutex);
    return list;
}

uint8_t* destroyPoolLockList(uint8_t* list) {
    return destroyLockList(list, b27p2PoolLockListVtable, b27p2PoolListVtable);
}

}  // namespace

// ---- CammwCameraBase::~CammwCameraBase()（0x28a38）----
extern "C" void* b27p2CameraBaseDtor(uint8_t*) __asm__("_ZN9excalibur15CammwCameraBaseD2Ev");
extern "C" void* b27p2CameraBaseDtor(uint8_t* self) {
    CF(self)->vptr = const_cast<uint8_t*>(b27p2CameraBaseVtable + 8);
    destroyPoolLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->poolList));
    b27p2FrameStatusMgrDtor(CF(self)->frameStatusMgr);
    uint8_t* requests = reinterpret_cast<uint8_t*>(&asCameraBase(self)->requestList);
    excalibur_layout::asLockList(requests)->vptr = b27p2RequestFreeVtable + 8;
    lockedRemoveAll(requests);
    destroyLockList(requests, b27p2RequestLockListVtable, b27p2RequestListVtable);
    // 兩組 PoolItem 鎖定清單陣列（0x44c0 起 12 個、0x3f44 起 9 個），反向解構。
    for (int index = 11; index >= 0; --index) {
        destroyPoolLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->zoomCtrlLists[index]));
    }
    // ctrlDataLists[0..7] 與緊接其後的 lensCtrlList 共 9 個連續的鎖定清單，反向解構。
    for (int index = 8; index >= 0; --index) {
        destroyPoolLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->ctrlDataLists[0] + index));
    }
    destroyLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->imageBufList), b27p2ImageBufLockListVtable, b27p2ImageBufListVtable);
    destroyLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->settingList), b27p2SettingLockListVtable, b27p2SettingListVtable);
    // 原廠 0x2685c：Array<T>::free。
    CF(self)->ports.vptr = const_cast<uint8_t*>(b27p2ObjectArrayVtable + 8);
    if (CF(self)->ports.data != nullptr) {
        b27p2MemFree(CF(self)->ports.data, 0);
        CF(self)->ports.count = 0;
        CF(self)->ports.data = nullptr;
    }
    using excalibur_layout::CammwCameraBaseFields;
    static const uint16_t kMembers[] = {
        offsetof(CammwCameraBaseFields, baseStreamItem),    offsetof(CammwCameraBaseFields, zoomItem),
        offsetof(CammwCameraBaseFields, streamingItem),     offsetof(CammwCameraBaseFields, autoColorItem),
        offsetof(CammwCameraBaseFields, autoExposureItem),  offsetof(CammwCameraBaseFields, srInfoItem),
        offsetof(CammwCameraBaseFields, detectionItem),     offsetof(CammwCameraBaseFields, gammaInfoItem),
        offsetof(CammwCameraBaseFields, ccInfoItem),        offsetof(CammwCameraBaseFields, ecInfoItem),
        offsetof(CammwCameraBaseFields, iqSettingItem),     offsetof(CammwCameraBaseFields, dataflowParamItem),
        offsetof(CammwCameraBaseFields, halCtrlParamItem)};
    for (uint16_t offset : kMembers) {
        b27p2ObjectBaseDtor(self + offset);
    }
    return b27p2ObjectBaseDtor(self);
}

extern "C" void* b27p2CameraBaseDtorComplete(uint8_t*) __asm__("_ZN9excalibur15CammwCameraBaseD1Ev")
    __attribute__((alias("_ZN9excalibur15CammwCameraBaseD2Ev")));

namespace {

// 原廠 0x229f8、0x2874c～0x289fc：設定項目建構子（基底 vtable → registerClass → 實際 vtable → 清除內容）。
__attribute__((noinline)) void constructItem(uint8_t* item, const uint8_t* base, const uint8_t* vtable,
                                             uint32_t size) {
    b27p2ObjectBaseCtor(item);
    excalibur_layout::asDbItem(item)->vptr = base + 8;
    reinterpret_cast<excalibur::ObjectBase*>(item)->registerClass();
    excalibur_layout::asDbItem(item)->vptr = vtable + 8;
    b27p2MemSet(excalibur_layout::asDbItem(item)->payload, 0, size);
}

// 原廠 0x288c4：CommonSrInfoItem 的內容自 +0xa8 起。
__attribute__((noinline)) void constructSrInfo(uint8_t* item) {
    b27p2ObjectBaseCtor(item);
    auto* const sr = excalibur_layout::asDbSrInfoItem(item);
    sr->vptr = b27p2DbItemBaseVtable + 8;
    reinterpret_cast<excalibur::ObjectBase*>(item)->registerClass();
    sr->vptr = b27p2SrInfoVtable + 8;
    b27p2MemSet(sr->payload, 0, 0x268);
    sr->unk_308 = 0xa838;
}

// PtrLockList<T> 建構：外層 vtable、鎖、內層清單。
inline void constructLockList(uint8_t* list, const uint8_t* lockVtable, const uint8_t* listVtable) {
    using namespace excalibur_layout;
    PalLockListFields* const self = asLockList(list);
    self->vptr = lockVtable + 8;
    b27p2MutexCtor(self->mutex);
    self->list.count = 0;
    self->list.vptr = listVtable + 8;
    self->list.head = nullptr;
    self->list.tail = nullptr;
}

// 連續的 PtrLockList<PoolItem> 陣列；原廠以鎖建構子的回傳值定位清單成員與下一筆。
inline void constructPoolLockLists(uint8_t* first, const uint8_t* end) {
    uint8_t* list = first;
    for (;;) {
        excalibur_layout::asLockList(list)->vptr = b27p2PoolLockListVtable + 8;
        auto* const mutex = static_cast<uint8_t*>(b27p2MutexCtor(excalibur_layout::asLockList(list)->mutex));
        // 原廠以鎖建構子的回傳值（= list + 4）為基準定位內層清單（mutex + 0x88 = 內層清單起點）。
        auto* const inner = excalibur_layout::asList(mutex + 0x88);
        inner->count = 0;
        inner->vptr = b27p2PoolListVtable + 8;
        inner->head = nullptr;
        inner->tail = nullptr;
        if (mutex + 0x98 == end) {
            break;
        }
        list = mutex + 0x98;
    }
}

// 設定池項目內的八個子項目。
inline void resetEntries(uint8_t* entries) {
    for (uint32_t index = 0; index < 8; ++index) {
        auto* const entry = reinterpret_cast<excalibur_layout::CammwSettingSlotFields*>(entries) + index;
        entry->valid = 0;
        entry->size = 0;
        entry->data = nullptr;
        entry->requestId = -1;
    }
}

}  // namespace

// ---- CammwCameraBase::CammwCameraBase()（0x28280）----
extern "C" void* b27p2CameraBaseCtor(uint8_t*) __asm__("_ZN9excalibur15CammwCameraBaseC2Ev");
extern "C" void* b27p2CameraBaseCtor(uint8_t* self) {
    b27p2ObjectBaseCtor(self);
    CF(self)->database = nullptr;
    CF(self)->f_a8 = 0;
    CF(self)->vptr = const_cast<uint8_t*>(b27p2CameraBaseVtable + 8);
    constructItem(CF(self)->halCtrlParamItem, b27p2CompParamBaseVtable, b27p2HalCtrlParamVtable, 0x78);
    constructItem(CF(self)->dataflowParamItem, b27p2CompParamBaseVtable, b27p2DataflowParamVtable, 0x738);
    CF(self)->state = 4;
    CF(self)->cameraIndex = 0;
    CF(self)->captureTriggerCount = 0;
    CF(self)->validFrameSkipCount = 0;
    CF(self)->cammwCamera = nullptr;
    CF(self)->mode = 2;
    at<uint16_t>(self, 0xa64) = 0;  // f_a64／f_a65 以 u16 一次寫入
    constructItem(CF(self)->iqSettingItem, b27p2DbItemBaseVtable, b27p2IqSettingVtable, 0x34);
    CF(self)->f_b48 = 1.0;
    CF(self)->skipShading = 0;
    CF(self)->lastUpdateTime = 0;
    CF(self)->f_b50 = 0;
    constructItem(CF(self)->ecInfoItem, b27p2DbItemBaseVtable, b27p2EcInfoVtable, 0x6d4);
    constructItem(CF(self)->ccInfoItem, b27p2DbItemBaseVtable, b27p2CcInfoVtable, 0x3e4);
    constructItem(CF(self)->gammaInfoItem, b27p2DbItemBaseVtable, b27p2GammaInfoVtable, 0xc10);
    constructItem(CF(self)->detectionItem, b27p2DbItemBaseVtable, b27p2DetectionVtable, 0x28);
    constructSrInfo(CF(self)->srInfoItem);
    constructItem(CF(self)->autoExposureItem, b27p2DbItemBaseVtable, b27p2AutoExposureVtable, 0x14c);
    constructItem(CF(self)->autoColorItem, b27p2DbItemBaseVtable, b27p2AutoColorVtable, 0x80);
    constructItem(CF(self)->streamingItem, b27p2DbItemBaseVtable, b27p2StreamingVtable, 0x5c);
    constructItem(CF(self)->zoomItem, b27p2DbItemBaseVtable, b27p2ZoomVtable, 0x10);
    constructItem(CF(self)->baseStreamItem, b27p2DbItemBaseVtable, b27p2BaseStreamVtable, 0x54);
    CF(self)->eventListener = nullptr;
    CF(self)->portListener = nullptr;
    CF(self)->ports.vptr = const_cast<uint8_t*>(b27p2ObjectArrayVtable + 8);
    CF(self)->ports.count = 0;
    CF(self)->ports.data = nullptr;
    b27p2MemSet(&CF(self)->ports.fallback, 0, 4);
    CF(self)->devConfigSeqWords[1] = 0;
    CF(self)->devConfigSeqWords[0] = 0;
    CF(self)->deviceInfo = nullptr;
    CF(self)->maxConfigDelay = -1;
    constructLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->settingList), b27p2SettingLockListVtable, b27p2SettingListVtable);
    CF(self)->f_3748 = -1;
    constructLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->imageBufList), b27p2ImageBufLockListVtable, b27p2ImageBufListVtable);
    CF(self)->metadataPortId = 0;
    CF(self)->shadingPortId = 0;
    constructPoolLockLists(reinterpret_cast<uint8_t*>(&asCameraBase(self)->ctrlDataLists), reinterpret_cast<uint8_t*>(&asCameraBase(self)->lensCtrlList));
    constructLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->lensCtrlList), b27p2PoolLockListVtable, b27p2PoolListVtable);
    constructPoolLockLists(reinterpret_cast<uint8_t*>(&asCameraBase(self)->zoomCtrlLists), asCameraBase(self)->metadataSnapshot);
    uint8_t* const requests = reinterpret_cast<uint8_t*>(&asCameraBase(self)->requestList);
    constructLockList(requests, b27p2RequestLockListVtable, b27p2RequestListVtable);
    CF(self)->currentRequestIdWords[1] = -1;
    CF(self)->currentRequestIdWords[0] = -1;
    excalibur_layout::asLockList(requests)->vptr = b27p2RequestFreeVtable + 8;
    CF(self)->f_4f3c = 0;
    CF(self)->reqIdActive = 0;
    CF(self)->maxPortBufNum = 0;
    b27p2FrameStatusMgrCtor(asCameraBase(self)->frameStatusMgr);
    CF(self)->maxPoolItems = 8;
    constructLockList(reinterpret_cast<uint8_t*>(&asCameraBase(self)->poolList), b27p2PoolLockListVtable, b27p2PoolListVtable);
    reinterpret_cast<excalibur::ObjectBase*>(self)->registerClass();
    b27p2MemSet(CF(self)->settingDelay, 0, 0x1a0);
    CF(self)->scanAfFrameRate[0] = 0;
    CF(self)->scanAfFrameRate[1] = 0;
    for (uint32_t index = 0; index < 2; ++index) {
        CF(self)->sensorSettingIndex[index] = 0;
    }
    for (uint32_t index = 0; index < 15; ++index) {
        b27p2MemSet(CF(self)->metadataBufs[index], 0, 0x68);
    }
    for (uint32_t index = 0; index < 3; ++index) {
        b27p2MemSet(CF(self)->shadingBufs[index], 0, 0x68);
    }
    for (uint32_t index = 0; index < 8; ++index) {
        resetEntries(reinterpret_cast<uint8_t*>(&asCameraBase(self)->settingGroups[index].slots));
    }
    resetEntries(reinterpret_cast<uint8_t*>(&asCameraBase(self)->pendingSlots));
    CF(self)->f_3684 = 0;
    CF(self)->f_3680 = 0;
    b27p2MemSet(CF(self)->iqCondition, 0, 0x50);
    b27p2MemSet(CF(self)->snapshotIqCondition, 0, 0x50);
    CF(self)->imageWidth = 0x780;
    CF(self)->imageHeight = 0x438;
    b27p2MemSet(CF(self)->metadataSnapshot, 0, 0x278);
    b27p2MemSet(&CF(self)->flashLightingState, 0, 0x18);
    CF(self)->usecase = 0;
    CF(self)->aspect = 1;
    CF(self)->streamWidth = 0;
    CF(self)->streamHeight = 0;
    b27p2MemSet(CF(self)->f_509c, 0, 0x10);
    b27p2MemSet(CF(self)->f_50ac, 0, 0x10);
    return self;
}

extern "C" void* b27p2CameraBaseCtorComplete(uint8_t*) __asm__("_ZN9excalibur15CammwCameraBaseC1Ev")
    __attribute__((alias("_ZN9excalibur15CammwCameraBaseC2Ev")));
