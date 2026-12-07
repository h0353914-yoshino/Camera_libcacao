// 原廠 0x1c4c2。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/hal_ctrl_layout.h"
#include "excal_batch9_locklist.h"

extern "C" int notifyConfigRequest(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur7HalCtrl22notifyConfigRequestEvtEx");
extern "C" int updateFlashConfigs(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash16updateDevConfigsEx");

namespace {

using HalCtrlFields = excalibur_layout::HalCtrlFields;
using FlashFields = excalibur_layout::CammwFlashFields;
inline HalCtrlFields* H(void* p) { return static_cast<HalCtrlFields*>(p); }
inline FlashFields* FF(void* p) { return static_cast<FlashFields*>(p); }

template <typename T>
T& field(void* object, unsigned offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

}  // namespace

extern "C" int doSofInterruption(void*, void*) __asm__("_ZN9excalibur7HalCtrl17doSofInterruptionEPNS_7MsgBaseE");
extern "C" int doSofInterruption(void* self, void* message) {
    if (H(self)->f_25dc) {
        return 0;
    }

    const auto sofLow = field<uint32_t>(message, 0xb8);
    const auto sofHigh = field<uint32_t>(message, 0xbc);
    const auto requestLow = field<uint32_t>(message, 0xc0);
    const auto requestHigh = field<uint32_t>(message, 0xc4);
    const auto attributes = field<uint32_t>(message, 0xc8);
    auto* config = H(self)->devInfo;
    if (field<uint8_t>(config, 0xf8db)) {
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
extern "C" uint64_t openComponentPort(void*, void*)
    __asm__("_ZN9excalibur12CompPortBase4openEPN9excal_pal5ArrayIPNS_8ImageBufEEE");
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
        if (!field<uint8_t>(lowPointer(outPort), 0xa8)) {
            continue;
        }
        const auto inPort = getComponentPort(self, inId);
        r1 = inPort >> 32;
        if (field<uint8_t>(lowPointer(inPort), 0xa8)) {
            continue;
        }

        const auto opened = openComponentPort(lowPointer(getComponentPort(self, inId)), nullptr);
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
extern "C" uint32_t convertHalPort(uint32_t) __asm__("_ZN9excalibur7HalCtrl7convertEj");
extern "C" void closeCameraPort(void*, uint32_t) __asm__("_ZN9excalibur15CammwCameraBase9closePortENS_18CammwCamera_PortIdE");
extern "C" void unregisterAllBuffers(void*, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase17unregisterAllBufsENS_18CammwCamera_PortIdEPN9excal_pal5ArrayIPNS_8ImageBufEEE");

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
        return mode == 0 && field<uint8_t>(port, 0xa8)
            && field<uint8_t>(H(self)->devInfo, 0x2999);
    }
    if (index == 0x1e || index == 0x1f) {
        auto* port = lowPointer(getComponentPort(self, index));
        if (mode == 1 && field<uint8_t>(port, 0xa8)) {
            return true;
        }
    }
    auto* port = lowPointer(getComponentPort(self, index));
    constexpr unsigned snapshotPorts = (1u << (0x18 - 0x16)) | (1u << (0x19 - 0x16))
        | (1u << (0x1c - 0x16)) | (1u << (0x1d - 0x16));
    const uint32_t portMode = (snapshotPorts >> (index - 0x16)) & 1u;
    return mode == portMode && field<uint8_t>(port, 0xa8);
}

}  // namespace

// 原廠 0x24a20。
extern "C" int closeCammwPorts(void*, uint32_t) __asm__("_ZN9excalibur7HalCtrl15closeCammwPortsENS0_4ModeE");
extern "C" int closeCammwPorts(void* self, uint32_t mode) {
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
            const auto port = convertHalPort(index);
            unregisterAllBuffers(camera, port, &buffers);
        }
        if (index == 0x23) {
            if (caps[4] >= 2) {
                closeCameraPort(H(self)->camera, 0x13);
            }
            closeCameraPort(H(self)->camera, 8);
        } else {
            auto* camera = H(self)->camera;
            const auto port = convertHalPort(index);
            closeCameraPort(camera, port);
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
    FF(self)->settingList.count = 0;
    FF(self)->settingList.listVptr = const_cast<uint8_t*>(flashPoolListVtable + 8);
    FF(self)->settingList.f_94 = 0;
    FF(self)->settingList.f_98 = 0;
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
    if (field<void*>(list, 8) == node) {
        field<void*>(list, 8) = field<void*>(node, 8);
    }
    if (field<void*>(list, 0xc) == node) {
        field<void*>(list, 0xc) = field<void*>(node, 0xc);
    }
    if (auto* previous = field<void*>(node, 0xc)) {
        field<void*>(previous, 8) = field<void*>(node, 8);
    }
    if (auto* next = field<void*>(node, 8)) {
        field<void*>(next, 0xc) = field<void*>(node, 0xc);
    }
    --field<uint32_t>(list, 4);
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
    while (auto* first = field<void*>(list, 8)) {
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
