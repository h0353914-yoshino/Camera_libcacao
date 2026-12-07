#include <stddef.h>
#include <stdint.h>

extern "C" void PAL_MemFreeEx(void*, uint32_t);

namespace excalibur {

struct CammwFlashRequestPrefix {
    uint8_t precedingFields[0x3c0];
    uint8_t requestFlag;
};

static_assert(offsetof(CammwFlashRequestPrefix, requestFlag) == 0x3c0);

// 原廠 setReqId 的第三個參數是 ARM 堆疊上的 ReqIdAttr。
extern "C" int cammwFlashSetReqId(CammwFlashRequestPrefix*, long long, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash8setReqIdExNS_9ReqIdAttrE");

extern "C" int cammwFlashSetReqId(CammwFlashRequestPrefix* flash, long long, uint32_t attr) {
    if (attr == 2) {
        flash->requestFlag = 0;
    }
    return 0;
}

struct FlashConfigSlot {
    uint32_t requestLow;
    uint32_t requestHigh;
    uint8_t valid;
    uint8_t storedBytes[3];
    uint32_t value;
    void* allocation;
    uint32_t trailingField;
};

struct FlashConfigGroup {
    FlashConfigSlot slots[2];
    uint8_t trailingFields[8];
};

struct CammwFlashConfigPrefix {
    uint8_t precedingFields[0x130];
    FlashConfigGroup groups[8];
    uint8_t middleFields[0xa0];
    FlashConfigSlot current[2];
};

static_assert(sizeof(FlashConfigSlot) == 0x18);
static_assert(offsetof(FlashConfigSlot, allocation) == 0x10);
static_assert(sizeof(FlashConfigGroup) == 0x38);
static_assert(offsetof(CammwFlashConfigPrefix, current) == 0x390);

extern "C" void cammwFlashDeinit(CammwFlashConfigPrefix*)
    __asm__("_ZN9excalibur10CammwFlash6deinitEv");

extern "C" void cammwFlashDeinit(CammwFlashConfigPrefix* flash) {
    auto release = [](FlashConfigSlot& slot) {
        PAL_MemFreeEx(slot.allocation, 0);
        slot.requestLow = UINT32_MAX;
        slot.requestHigh = UINT32_MAX;
        slot.valid = 0;
        slot.value = 0;
        slot.allocation = nullptr;
    };

    for (auto& slot : flash->current) {
        release(slot);
    }
    for (auto& group : flash->groups) {
        for (auto& slot : group.slots) {
            release(slot);
        }
    }
}

struct LedDevice {
    uint32_t type;
    uint32_t id;
    uint32_t value;
};

struct LedCaps {
    uint32_t count;
    LedDevice devices[8];
};

struct CammwFlashDevicePrefix {
    uint8_t precedingFields[0xa8];
    uint32_t state;
    uint32_t currentDevice;
    uint32_t trailingFields[2];
};

static_assert(sizeof(LedDevice) == 12);
static_assert(sizeof(LedCaps) == 100);
static_assert(offsetof(CammwFlashDevicePrefix, currentDevice) == 0xac);

extern "C" int ledGetCaps(LedCaps*) __asm__("_ZN9excalibur3Led7getCapsEPNS0_4CapsE");
extern "C" int cammwFlashGetDeviceCaps(CammwFlashDevicePrefix*, uint32_t, LedDevice*)
    __asm__("_ZN9excalibur10CammwFlash13getDeviceCapsEjPNS_3Led6DeviceE");

extern "C" int cammwFlashGetDeviceCaps(
    CammwFlashDevicePrefix* flash, uint32_t id, LedDevice* device) {
    LedCaps caps;
    const int result = ledGetCaps(&caps);
    if (result < 0) {
        return result;
    }
    for (uint32_t index = 0; index < caps.count; ++index) {
        if (caps.devices[index].id == id) {
            *device = caps.devices[index];
            flash->currentDevice = id;
            return result;
        }
    }
    return -106;
}

extern "C" int ledDeinit(uint32_t, uint32_t, uint8_t)
    __asm__("_ZN9excalibur3Led6deinitEjNS_6LedMgr13LedDeviceTypeEh");
extern "C" int cammwFlashClose(CammwFlashDevicePrefix*)
    __asm__("_ZN9excalibur10CammwFlash5closeEv");

extern "C" int cammwFlashClose(CammwFlashDevicePrefix* flash) {
    LedDevice device;
    const int result = cammwFlashGetDeviceCaps(flash, flash->currentDevice, &device);
    if (result >= 0) {
        ledDeinit(flash->currentDevice, device.type, 1);
    }
    flash->state = 0;
    flash->currentDevice = 0;
    flash->trailingFields[0] = 0;
    flash->trailingFields[1] = 0;
    return result;
}

}  // namespace excalibur
