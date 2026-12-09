// 原廠 0x1c4c2。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_param_b.h"
#include "../include/hal_ctrl_layout.h"
#include "excal_batch9_locklist.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

extern "C" int notifyConfigRequest(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur7HalCtrl22notifyConfigRequestEvtEx");
extern "C" int updateFlashConfigs(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash16updateDevConfigsEx");

namespace {

using HalCtrlFields = excalibur_layout::HalCtrlFields;
using FlashFields = excalibur_layout::CammwFlashFields;
inline HalCtrlFields* H(void* p) { return static_cast<HalCtrlFields*>(p); }
inline FlashFields* FF(void* p) { return static_cast<FlashFields*>(p); }

// CompPortBase 的開啟旗標（0xa8，uint8）：getComponentPort 取得的元件埠。
struct CompPortOpenedFields {
    uint8_t pad_0[0xa8];
    uint8_t opened;
};
static_assert(offsetof(CompPortOpenedFields, opened) == 0xa8);
inline const CompPortOpenedFields* asCompPortOpened(const void* p) { return static_cast<const CompPortOpenedFields*>(p); }

template <typename T>
T& field(void* object, unsigned offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

}  // namespace

int excalibur::HalCtrl::doSofInterruption(MsgBase* messageArg) {
    void* self = this;
    (void)self;
    void* message = (void*)messageArg;
    if (H(self)->f_25dc) {
        return 0;
    }

    const auto sofLow = excalibur_param::asCompEvt(message)->arg0.u32[0];
    const auto sofHigh = excalibur_param::asCompEvt(message)->arg0.u32[1];
    const auto requestLow = excalibur_param::asCompEvt(message)->arg1.u32[0];
    const auto requestHigh = excalibur_param::asCompEvt(message)->arg1.u32[1];
    const auto attributes = excalibur_param::asCompEvt(message)->attributes;
    auto* config = H(self)->devInfo;
    if (excalibur_param::asDevInfo(config)->configRequestEnabled) {
        notifyConfigRequest(self, 0xf8db, requestLow, requestHigh);
    } else {
        auto& countdown = H(self)->countdown;
        if (countdown) {
            --countdown;
        } else {
            const auto interval = H(self)->notifySkipConfig.interval;
            countdown = interval;
            notifyConfigRequest(self, interval, requestLow, requestHigh);
        }
    }

    // 原廠以 r1 存放虛擬入口，並將呼叫後的 r1 保留到尾呼叫。
    using ReceiveSof = uint64_t (*)(void*, uintptr_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    auto* camera = H(self)->camera;
    const auto receive = (*static_cast<ReceiveSof**>(camera))[0x94 / 4];
    const uint64_t registers = receive(camera, reinterpret_cast<uintptr_t>(receive), sofLow,
                                       sofHigh, requestLow, requestHigh, attributes);
    const auto status = static_cast<int32_t>(registers);
    if (status < 0) {
        return status;
    }
    return updateFlashConfigs(H(self)->flash, registers >> 32, requestLow, requestHigh);
}

extern "C" uint32_t findOutPortId(uint32_t, uint32_t) __asm__("_ZN9excalibur7HalCtrl13findOutPortIdEj");
extern "C" uint64_t getComponentPort(void*, uint32_t) __asm__("_ZN9excalibur8CompBase7getPortEj");
extern "C" void PAL_LogPrint(const char*, int, int, int, const char*, ...);

namespace {

void* lowPointer(uint64_t registers) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(registers));
}

template <typename Function>
Function vtableEntry(void* object, unsigned offset) {
    return (*static_cast<Function**>(object))[offset / 4];
}

void* logger(void* self) {
    using GetLogger = void* (*)(void*, uintptr_t);
    const auto get = vtableEntry<GetLogger>(self, 0x1c);
    return get(self, reinterpret_cast<uintptr_t>(get));
}

void logPortOpenFailure(void* self, uint32_t port, int status) {
    static constexpr char file[] = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";
    if (!logger(self)) {
        PAL_LogPrint(file, 0xe16, 0x200, 1, "openPort fail portId %d, r %d", port, status);
        return;
    }

    auto* filter = logger(self);
    if (!vtableEntry<int (*)(void*, int, int)>(filter, 8)(filter, 1, 0)) {
        return;
    }

    auto* tagLogger = logger(self);
    const auto* tag = vtableEntry<const char* (*)(void*, int)>(tagLogger, 0x14)(tagLogger, 0);
    auto* nameLogger = logger(self);
    const auto getName = vtableEntry<const char* (*)(void*, uintptr_t)>(nameLogger, 0xc);
    const auto* name = getName(nameLogger, reinterpret_cast<uintptr_t>(getName));
    auto* idLogger = logger(self);
    const auto getId = vtableEntry<unsigned (*)(void*, uintptr_t)>(idLogger, 0x10);
    const auto id = getId(idLogger, reinterpret_cast<uintptr_t>(getId));
    PAL_LogPrint(file, 0xe16, 0x200, 1, "[%-4.4s] [%-15.15s %03u] openPort fail portId %d, r %d",
                 tag, name, id, port, status);
}

}  // namespace

// 原廠 0x24518。r1 保留上一個呼叫的值，供下一次查埠時轉送。
extern "C" int openInPorts(void*, uint32_t) __asm__("_ZN9excalibur7HalCtrl11openInPortsEv");
extern "C" int openInPorts(void* self, uint32_t r1) {
    int status = 0;
    for (uint32_t inId = 0; inId < 0x26; ++inId) {
        const uint32_t outId = findOutPortId(inId, r1);
        r1 = outId;
        if (outId >= 0x26) {
            continue;
        }

        const auto outPort = getComponentPort(self, outId);
        r1 = outPort >> 32;
        if (!asCompPortOpened(lowPointer(outPort))->opened) {
            continue;
        }
        const auto inPort = getComponentPort(self, inId);
        r1 = inPort >> 32;
        if (asCompPortOpened(lowPointer(inPort))->opened) {
            continue;
        }

        const auto opened = static_cast<excalibur::CompPortBase*>(lowPointer(getComponentPort(self, inId)))->open(static_cast<excal_pal::Array<excalibur::ImageBuf*>*>(nullptr));
        r1 = opened >> 32;
        status = static_cast<int32_t>(opened);
        if (status < 0) {
            logPortOpenFailure(self, inId, status);
            break;
        }
    }
    return status;
}

extern "C" const uint8_t imageBufferArrayVtable[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE");
extern "C" void PAL_MemSet(void*, int, unsigned);
extern "C" uintptr_t PAL_MemFreeEx(void*, unsigned);
extern "C" void cammw_camera_get_caps(void*, uint32_t);

namespace {

struct ImageBufferArray {
    const uint8_t* vtable;
    uint32_t count;
    void** data;
    void* fallback;
};

// 原廠 0x24c14，對應本庫使用的 Array<ImageBuf*>::operator[]。
void* bufferAt(ImageBufferArray& array, uint32_t index) {
    constexpr const char* file = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";
    const bool outOfRange = array.count < index;
    if (outOfRange) {
        PAL_LogPrint(file, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d",
                     array.count, index);
    }
    if (!array.count || !array.data) {
        PAL_LogPrint(file, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d",
                     array.count, index);
    } else if (!outOfRange) {
        return array.data[index];
    }
    return array.fallback;
}

bool shouldClosePort(void* self, uint32_t mode, uint32_t index) {
    if (index == 0x22) {
        auto* port = lowPointer(getComponentPort(self, index));
        return mode == 0 && asCompPortOpened(port)->opened
            && excalibur_param::asDevInfo(H(self)->devInfo)->unk_2999;
    }
    if (index == 0x1e || index == 0x1f) {
        // 【新功能，非原版】RAW 埠只在拍照模式（1）關閉，與 openCammwPorts 對應。
        auto* port = lowPointer(getComponentPort(self, index));
        return mode == 1 && asCompPortOpened(port)->opened;
    }
    auto* port = lowPointer(getComponentPort(self, index));
    constexpr unsigned snapshotPorts = (1u << (0x18 - 0x16)) | (1u << (0x19 - 0x16))
        | (1u << (0x1c - 0x16)) | (1u << (0x1d - 0x16));
    const uint32_t portMode = (snapshotPorts >> (index - 0x16)) & 1u;
    return mode == portMode && asCompPortOpened(port)->opened;
}

}  // namespace

// 原廠 0x24a20。
int excalibur::HalCtrl::closeCammwPorts(HalCtrl::Mode modeArg) {
    void* self = this;
    (void)self;
    uint32_t mode = (uint32_t)modeArg;
    alignas(4) uint32_t caps[0x5354 / sizeof(uint32_t)];
    cammw_camera_get_caps(caps, mode);
    for (uint32_t index = 0x16; index < 0x26; ++index) {
        if (!shouldClosePort(self, mode, index)) {
            continue;
        }

        ImageBufferArray buffers;
        buffers.vtable = imageBufferArrayVtable + 8;
        buffers.count = 0;
        buffers.data = nullptr;
        PAL_MemSet(&buffers.fallback, 0, sizeof(buffers.fallback));
        if (mode == 0) {
            auto* camera = H(self)->camera;
            const auto port = excalibur::HalCtrl::convert(index);
            reinterpret_cast<excalibur::CammwCameraBase*>(camera)->unregisterAllBufs(static_cast<excalibur::CammwCamera_PortId>(port), reinterpret_cast<excal_pal::Array<excalibur::ImageBuf*>*>(&buffers));
        }
        if (index == 0x23) {
            if (caps[4] >= 2) {
                static_cast<excalibur::CammwCameraBase*>(H(self)->camera)->closePort(static_cast<excalibur::CammwCamera_PortId>(0x13));
            }
            static_cast<excalibur::CammwCameraBase*>(H(self)->camera)->closePort(static_cast<excalibur::CammwCamera_PortId>(8));
        } else {
            auto* camera = H(self)->camera;
            const auto port = excalibur::HalCtrl::convert(index);
            static_cast<excalibur::CammwCameraBase*>(camera)->closePort(static_cast<excalibur::CammwCamera_PortId>(port));
        }
        for (uint32_t entry = 0; entry < buffers.count; ++entry) {
            auto* port = lowPointer(getComponentPort(self, index));
            const auto recycle = vtableEntry<void (*)(void*, void*)>(port, 0x28);
            recycle(port, bufferAt(buffers, entry));
        }
        buffers.vtable = imageBufferArrayVtable + 8;
        if (buffers.data) {
            PAL_MemFreeEx(buffers.data, 0);
        }
    }
    return 0;
}

extern "C" uint64_t objectBaseConstructor(void*, uint32_t) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
extern "C" void flashMutexConstructor(void*, uint32_t) __asm__("_ZN9excal_pal5MutexC1Ev");
extern "C" const uint8_t flashVtable[] __asm__("_ZTVN9excalibur10CammwFlashE");
extern "C" const uint8_t flashPoolLockListVtable[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur10CammwFlash15SettingPoolItemEEE");
extern "C" const uint8_t flashPoolListVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur10CammwFlash15SettingPoolItemEEE");

namespace {

void initFlashSlot(uint8_t* slot) {
    field<uint8_t>(slot, 8) = 0;
    field<uint32_t>(slot, 0xc) = 0;
    field<uint32_t>(slot, 0x10) = 0;
    field<uint32_t>(slot, 0) = UINT32_MAX;
    field<uint32_t>(slot, 4) = UINT32_MAX;
}

}  // namespace

// 原廠 0x26874。
extern "C" uint8_t* flashConstructor(uint8_t*, uint32_t) __asm__("_ZN9excalibur10CammwFlashC2Ev");
extern "C" uint8_t* flashConstructor(uint8_t* self, uint32_t r1) {
    const auto baseRegisters = objectBaseConstructor(self, r1);
    FF(self)->state = 0;
    FF(self)->currentDevice = 0;
    FF(self)->devConfigSeqWords[0] = 0;
    FF(self)->devConfigSeqWords[1] = 0;
    FF(self)->maxConfigDelay = -1;
    FF(self)->usecase = 0;
    field<const uint8_t*>(self, 0) = flashVtable + 8;
    FF(self)->settingList.vptr = const_cast<uint8_t*>(flashPoolLockListVtable + 8);
    flashMutexConstructor(FF(self)->settingList.mutex, baseRegisters >> 32);
    FF(self)->settingList.list.count = 0;
    FF(self)->settingList.list.vptr = const_cast<uint8_t*>(flashPoolListVtable + 8);
    FF(self)->settingList.list.head = nullptr;
    FF(self)->settingList.list.tail = nullptr;
    FF(self)->reqIdActive = 0;
    PAL_MemSet(FF(self)->settingDelay, 0, 0x68);

    for (unsigned group = 0; group < 8; ++group) {
        uint8_t* const item = reinterpret_cast<uint8_t*>(&FF(self)->settingGroups[group]);
        field<uint32_t>(item, 0) = 0;
        field<uint32_t>(item, 4) = 0;
        initFlashSlot(reinterpret_cast<uint8_t*>(&FF(self)->settingGroups[group].slots[0]));
        initFlashSlot(reinterpret_cast<uint8_t*>(&FF(self)->settingGroups[group].slots[1]));
    }
    FF(self)->currentGroup.seq = 0;
    initFlashSlot(reinterpret_cast<uint8_t*>(&FF(self)->currentGroup.slots[0]));
    initFlashSlot(reinterpret_cast<uint8_t*>(&FF(self)->currentGroup.slots[1]));
    return self;
}

extern "C" uint8_t* flashCompleteConstructor(uint8_t*, uint32_t) __asm__("_ZN9excalibur10CammwFlashC1Ev")
    __attribute__((alias("_ZN9excalibur10CammwFlashC2Ev")));

extern "C" uint64_t flashMutexDestructor(void*, unsigned) __asm__("_ZN9excal_pal5MutexD1Ev");
extern "C" void* objectBaseDestructor(void*, unsigned) __asm__("_ZN9excalibur10ObjectBaseD2Ev");

namespace {

// 原廠 0x2786e。僅由非空表頭路徑進入。
void removeFlashListHead(void* list, void* node) {
    if (excalibur_layout::asList(list)->head == node) {
        excalibur_layout::asList(list)->head = excalibur_layout::asListNode(node)->next;
    }
    if (excalibur_layout::asList(list)->tail == node) {
        excalibur_layout::asList(list)->tail = excalibur_layout::asListNode(node)->prev;
    }
    if (auto* previous = excalibur_layout::asListNode(node)->prev) {
        excalibur_layout::asListNode(previous)->next = excalibur_layout::asListNode(node)->next;
    }
    if (auto* next = excalibur_layout::asListNode(node)->next) {
        excalibur_layout::asListNode(next)->prev = excalibur_layout::asListNode(node)->prev;
    }
    --excalibur_layout::asList(list)->count;
    vtableEntry<void (*)(void*, void*)>(node, 4)(node, node);
}

// 原廠 0x26954 與其 0x277be 清單清理。
void* destroyFlash(uint8_t* self) {
    field<const uint8_t*>(self, 0) = flashVtable + 8;
    auto* lockList = reinterpret_cast<uint8_t*>(&FF(self)->settingList);
    FF(self)->settingList.vptr = const_cast<uint8_t*>(flashPoolLockListVtable + 8);
    clearLockedList(lockList);
    auto* list = lockList + 0x8c;
    field<const uint8_t*>(list, 0) = flashPoolListVtable + 8;
    while (auto* first = excalibur_layout::asList(list)->head) {
        removeFlashListHead(list, first);
    }
    const auto mutexRegisters = flashMutexDestructor(lockList + 4, 0);
    return objectBaseDestructor(self, mutexRegisters >> 32);
}

}  // namespace

extern "C" void* flashDestructor(uint8_t*) __asm__("_ZN9excalibur10CammwFlashD2Ev");
extern "C" void* flashDestructor(uint8_t* self) {
    return destroyFlash(self);
}

extern "C" void* flashCompleteDestructor(uint8_t*) __asm__("_ZN9excalibur10CammwFlashD1Ev")
    __attribute__((alias("_ZN9excalibur10CammwFlashD2Ev")));

extern "C" uintptr_t flashDeletingDestructor(uint8_t*) __asm__("_ZN9excalibur10CammwFlashD0Ev");
extern "C" uintptr_t flashDeletingDestructor(uint8_t* self) {
    return PAL_MemFreeEx(destroyFlash(self), 0);
}
