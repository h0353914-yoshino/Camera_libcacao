// HalCtrl 第 27 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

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
void b27p2RegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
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
    b27p2AutoLockCtor(lock, list + 4);
    using Remove = void (*)(void*, void*);
    while (void* first = at<void*>(list, 0x94)) {
        (*reinterpret_cast<Remove**>(list))[8 / 4](list, first);
    }
    b27p2AutoLockDtor(lock);
}

// 原廠 0x2786e：自雙向串列摘下節點並呼叫節點的刪除虛擬函式（vtable+4）。
void removeNode(uint8_t* list, uint8_t* node) {
    if (node == nullptr) {
        return;
    }
    if (at<uint8_t*>(list, 8) == node) {
        at<uint8_t*>(list, 8) = at<uint8_t*>(node, 8);
    }
    if (at<uint8_t*>(list, 0xc) == node) {
        at<uint8_t*>(list, 0xc) = at<uint8_t*>(node, 0xc);
    }
    if (uint8_t* previous = at<uint8_t*>(node, 0xc)) {
        at<uint8_t*>(previous, 8) = at<uint8_t*>(node, 8);
    }
    if (uint8_t* next = at<uint8_t*>(node, 8)) {
        at<uint8_t*>(next, 0xc) = at<uint8_t*>(node, 0xc);
    }
    --at<uint32_t>(list, 4);
    using Delete = void (*)(void*);
    (*reinterpret_cast<Delete**>(node))[4 / 4](node);
}

// 原廠 0x277be。
void listRemoveAll(uint8_t* list) {
    while (at<uint8_t*>(list, 8) != nullptr) {
        removeNode(list, at<uint8_t*>(list, 8));
    }
}

// 原廠 0x28b70／0x32e54／0x28bd4／0x28c14：PtrLockList<T> 解構（只差兩個 vtable）。
uint8_t* destroyLockList(uint8_t* list, const uint8_t* lockVtable, const uint8_t* listVtable) {
    at<const uint8_t*>(list, 0) = lockVtable + 8;
    lockedRemoveAll(list);
    at<const uint8_t*>(list, 0x8c) = listVtable + 8;
    listRemoveAll(list + 0x8c);
    b27p2MutexDtor(list + 4);
    return list;
}

uint8_t* destroyPoolLockList(uint8_t* list) {
    return destroyLockList(list, b27p2PoolLockListVtable, b27p2PoolListVtable);
}

}  // namespace

// ---- CammwCameraBase::~CammwCameraBase()（0x28a38）----
extern "C" void* b27p2CameraBaseDtor(uint8_t*) __asm__("_ZN9excalibur15CammwCameraBaseD2Ev");
extern "C" void* b27p2CameraBaseDtor(uint8_t* self) {
    at<const uint8_t*>(self, 0) = b27p2CameraBaseVtable + 8;
    destroyPoolLockList(self + 0x50bc);
    b27p2FrameStatusMgrDtor(CF(self)->frameStatusMgr);
    uint8_t* requests = self + 0x4ea0;
    at<const uint8_t*>(requests, 0) = b27p2RequestFreeVtable + 8;
    lockedRemoveAll(requests);
    destroyLockList(requests, b27p2RequestLockListVtable, b27p2RequestListVtable);
    // 兩組 PoolItem 鎖定清單陣列（0x44c0 起 12 個、0x3f44 起 9 個），反向解構。
    for (uint32_t offset = 0x4b74; offset >= 0x44c0; offset -= 0x9c) {
        destroyPoolLockList(self + offset);
    }
    for (uint32_t offset = 0x4424; offset >= 0x3f44; offset -= 0x9c) {
        destroyPoolLockList(self + offset);
    }
    destroyLockList(self + 0x3ea0, b27p2ImageBufLockListVtable, b27p2ImageBufListVtable);
    destroyLockList(self + 0x35e0, b27p2SettingLockListVtable, b27p2SettingListVtable);
    // 原廠 0x2685c：Array<T>::free。
    uint8_t* array = self + 0x2dc0;
    at<const uint8_t*>(array, 0) = b27p2ObjectArrayVtable + 8;
    if (CF(self)->ports.data != nullptr) {
        b27p2MemFree(CF(self)->ports.data, 0);
        CF(self)->ports.count = 0;
        at<uint32_t>(array, 8) = 0;
    }
    static const uint16_t kMembers[] = {0x2cc0, 0x2c0c, 0x2b0c, 0x29e8, 0x27f8, 0x24e8, 0x241c,
                                        0x1768, 0x12e0, 0x0b68, 0x0a68, 0x01c8, 0x00ac};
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
    at<const uint8_t*>(item, 0) = base + 8;
    b27p2RegisterClass(item);
    at<const uint8_t*>(item, 0) = vtable + 8;
    b27p2MemSet(item + 0xa4, 0, size);
}

// 原廠 0x288c4：CommonSrInfoItem 的內容自 +0xa8 起。
__attribute__((noinline)) void constructSrInfo(uint8_t* item) {
    b27p2ObjectBaseCtor(item);
    at<const uint8_t*>(item, 0) = b27p2DbItemBaseVtable + 8;
    b27p2RegisterClass(item);
    at<const uint8_t*>(item, 0) = b27p2SrInfoVtable + 8;
    b27p2MemSet(item + 0xa8, 0, 0x268);
    at<uint32_t>(item, 0x308) = 0xa838;
}

// PtrLockList<T> 建構：外層 vtable、鎖、內層清單。
inline void constructLockList(uint8_t* list, const uint8_t* lockVtable, const uint8_t* listVtable) {
    at<const uint8_t*>(list, 0) = lockVtable + 8;
    b27p2MutexCtor(list + 4);
    at<uint32_t>(list, 0x90) = 0;
    at<const uint8_t*>(list, 0x8c) = listVtable + 8;
    at<uint32_t>(list, 0x94) = 0;
    at<uint32_t>(list, 0x98) = 0;
}

// 連續的 PtrLockList<PoolItem> 陣列；原廠以鎖建構子的回傳值定位清單成員與下一筆。
inline void constructPoolLockLists(uint8_t* first, const uint8_t* end) {
    uint8_t* list = first;
    for (;;) {
        at<const uint8_t*>(list, 0) = b27p2PoolLockListVtable + 8;
        auto* const mutex = static_cast<uint8_t*>(b27p2MutexCtor(list + 4));
        at<uint32_t>(mutex, 0x8c) = 0;
        at<const uint8_t*>(mutex, 0x88) = b27p2PoolListVtable + 8;
        at<uint32_t>(mutex, 0x90) = 0;
        at<uint32_t>(mutex, 0x94) = 0;
        if (mutex + 0x98 == end) {
            break;
        }
        list = mutex + 0x98;
    }
}

// 設定池項目內的八個子項目。
inline void resetEntries(uint8_t* entries) {
    for (uint32_t index = 0; index < 8; ++index) {
        uint8_t* const entry = entries + index * 0x18;
        at<uint8_t>(entry, 8) = 0;
        at<uint32_t>(entry, 0xc) = 0;
        at<uint32_t>(entry, 0x10) = 0;
        at<long long>(entry, 0) = -1;
    }
}

}  // namespace

// ---- CammwCameraBase::CammwCameraBase()（0x28280）----
extern "C" void* b27p2CameraBaseCtor(uint8_t*) __asm__("_ZN9excalibur15CammwCameraBaseC2Ev");
extern "C" void* b27p2CameraBaseCtor(uint8_t* self) {
    b27p2ObjectBaseCtor(self);
    at<uint32_t>(self, 0xa4) = 0;
    CF(self)->f_a8 = 0;
    at<const uint8_t*>(self, 0) = b27p2CameraBaseVtable + 8;
    constructItem(CF(self)->halCtrlParamItem, b27p2CompParamBaseVtable, b27p2HalCtrlParamVtable, 0x78);
    constructItem(CF(self)->dataflowParamItem, b27p2CompParamBaseVtable, b27p2DataflowParamVtable, 0x738);
    CF(self)->state = 4;
    CF(self)->cameraIndex = 0;
    CF(self)->captureTriggerCount = 0;
    CF(self)->validFrameSkipCount = 0;
    at<uint32_t>(self, 0x9a4) = 0;
    CF(self)->mode = 2;
    at<uint16_t>(self, 0xa64) = 0;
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
    at<uint32_t>(self, 0x2dbc) = 0;
    at<uint32_t>(self, 0x2db8) = 0;
    at<const uint8_t*>(self, 0x2dc0) = b27p2ObjectArrayVtable + 8;
    CF(self)->ports.count = 0;
    at<uint32_t>(self, 0x2dc8) = 0;
    b27p2MemSet(&CF(self)->ports.f_0c, 0, 4);
    CF(self)->devConfigSeqWords[1] = 0;
    CF(self)->devConfigSeqWords[0] = 0;
    at<uint32_t>(self, 0x2de8) = 0;
    CF(self)->maxConfigDelay = -1;
    constructLockList(self + 0x35e0, b27p2SettingLockListVtable, b27p2SettingListVtable);
    CF(self)->f_3748 = -1;
    constructLockList(self + 0x3ea0, b27p2ImageBufLockListVtable, b27p2ImageBufListVtable);
    CF(self)->metadataPortId = 0;
    CF(self)->shadingPortId = 0;
    constructPoolLockLists(self + 0x3f44, self + 0x4424);
    constructLockList(self + 0x4424, b27p2PoolLockListVtable, b27p2PoolListVtable);
    constructPoolLockLists(self + 0x44c0, self + 0x4c10);
    uint8_t* const requests = self + 0x4ea0;
    constructLockList(requests, b27p2RequestLockListVtable, b27p2RequestListVtable);
    CF(self)->currentRequestIdWords[1] = -1;
    CF(self)->currentRequestIdWords[0] = -1;
    at<const uint8_t*>(requests, 0) = b27p2RequestFreeVtable + 8;
    CF(self)->f_4f3c = 0;
    CF(self)->reqIdActive = 0;
    CF(self)->maxPortBufNum = 0;
    b27p2FrameStatusMgrCtor(self + 0x4f50);
    CF(self)->maxPoolItems = 8;
    constructLockList(self + 0x50bc, b27p2PoolLockListVtable, b27p2PoolListVtable);
    b27p2RegisterClass(self);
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
        resetEntries(self + 0x2fa8 + index * 0xc8);
    }
    resetEntries(self + 0x3688);
    CF(self)->f_3684 = 0;
    CF(self)->f_3680 = 0;
    b27p2MemSet(CF(self)->iqCondition, 0, 0x50);
    b27p2MemSet(CF(self)->snapshotIqCondition, 0, 0x50);
    CF(self)->imageWidth = 0x780;
    CF(self)->imageHeight = 0x438;
    b27p2MemSet(CF(self)->metadataSnapshot, 0, 0x278);
    b27p2MemSet(CF(self)->f_4e88, 0, 0x18);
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
