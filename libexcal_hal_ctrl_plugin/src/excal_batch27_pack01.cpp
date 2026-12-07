// HalCtrl 第 27 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch27_list.h"

extern "C" {
int b27p1GetCaps(void*) __asm__("cammw_camera_get_caps");
int b27p1Convert(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
void* b27p1MemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
void b27p1MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void b27p1Sleep(uint32_t, uint32_t) __asm__("PAL_TimeSleep");
extern void* const b27p1FlashItemArrayVtable[]
    __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur10CammwFlash15SettingPoolItemEEE");
extern void* const b27p1FlashNodeArrayVtable[]
    __asm__("_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur10CammwFlash15SettingPoolItemEE4NodeEEE");
extern void* const b27p1FlashNodeVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur10CammwFlash15SettingPoolItemEE4NodeE");
}

namespace {

using FlashFields = excalibur_layout::CammwFlashFields;
inline FlashFields* F(void* p) { return static_cast<FlashFields*>(p); }

constexpr const char* kFlashFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_flash.cpp";

// 原廠 .bss 起點的相機能力表（兩台相機，每筆 0x29a8 位元組）。
uint32_t gCameraCaps[0x5354 / 4];  // cammw_camera_get_caps 寫入 0x5354 位元組

// 閃光燈設定槽（0x18 位元組）：+0 旗標、+4 大小、+8 緩衝區，其前方 0x10 位元組為 64 位元序號。
inline void releaseSlot(uint8_t* slot) {
    if (b27At<void*>(slot, 0) != nullptr) {
        b27p1MemFree(b27At<void*>(slot, 0), 0);
    }
    b27At<uint8_t>(slot - 8, 0) = 0;
    b27At<uint32_t>(slot - 4, 0) = 0;
    b27At<void*>(slot, 0) = nullptr;
    b27At<long long>(slot - 0x10, 0) = -1;
}

// 初始化一組設定（兩個槽），緩衝區配置失敗時回傳 false。
inline bool initGroup(uint8_t* group, int firstLine, int secondLine) {
    b27At<uint8_t>(group, 0x10) = 0;
    b27At<uint32_t>(group, 0x14) = 0xc;
    b27At<long long>(group, 0) = 0;
    b27At<long long>(group, 8) = -1;
    b27At<void*>(group, 0x18) = b27p1MemAlloc(0, 0xc, kFlashFile, firstLine, 0);
    b27At<long long>(group, 0x20) = -1;
    b27At<uint8_t>(group, 0x28) = 0;
    b27At<uint32_t>(group, 0x2c) = 8;
    b27At<void*>(group, 0x30) = b27p1MemAlloc(0, 8, kFlashFile, secondLine, 0);
    for (uint32_t index = 0; index < 2; ++index) {
        if (b27At<void*>(group, 0x18 + index * 0x18) == nullptr) {
            return false;
        }
    }
    return true;
}

struct B27p1FlashData {
    uint32_t word[3];
};

struct B27p1TorchData {
    uint32_t word[2];
};

}  // namespace

extern "C" {
void b27p1SetFlash(void*, B27p1FlashData) __asm__("_ZN9excalibur10CammwFlash18onSetFlashCtrlDataENS_13FlashCtrlDataE");
void b27p1SetTorch(void*, B27p1TorchData) __asm__("_ZN9excalibur10CammwFlash18onSetTorchCtrlDataENS_13TorchCtrlDataE");
}

// ---- CammwFlash::updateDevConfigs(long long)（0x27384）----
extern "C" int b27p1FlashUpdate(uint8_t*, long long) __asm__("_ZN9excalibur10CammwFlash16updateDevConfigsEx");
extern "C" int b27p1FlashUpdate(uint8_t* self, long long timestamp) {
    ++F(self)->devConfigSeq;
    B27Array items;
    constructArray(&items, b27p1FlashItemArrayVtable);
    const uint32_t count = static_cast<uint32_t>(F(self)->maxConfigDelay) + 1;
    uint8_t* const list = reinterpret_cast<uint8_t*>(&F(self)->settingList);
    getItems<b27p1FlashNodeArrayVtable>(list, 0, nullptr, nullptr, count, &items);
    for (uint32_t index = 0; index < 2; ++index) {
        const uint32_t mode = F(self)->usecase;
        const uint32_t delay = F(self)->settingDelay[index][mode];
        auto* const item = static_cast<uint8_t*>(*arrayAt(&items, count - delay));
        b27At<long long>(item, 8 + index * 0x18) = timestamp;
    }
    if (timestamp != -1) {
        F(self)->reqIdActive = 1;
    }
    destroyArray(&items, b27p1FlashItemArrayVtable);
    if (F(self)->reqIdActive != 0) {
        if (auto* const item = static_cast<uint8_t*>(lockedPopRoot(list))) {
            if (*b27At<uint8_t*>(item, 0x30) != 0) {
                if (b27At<uint8_t>(item, 0x10) != 0) {
                    b27p1SetFlash(self, *b27At<B27p1FlashData*>(item, 0x18));
                }
                if (b27At<uint8_t>(item, 0x28) != 0) {
                    b27p1Sleep(0, 10000000);
                    b27p1SetTorch(self, *b27At<B27p1TorchData*>(item, 0x30));
                }
            } else {
                if (b27At<uint8_t>(item, 0x28) != 0) {
                    b27p1SetTorch(self, *b27At<B27p1TorchData*>(item, 0x30));
                }
                if (b27At<uint8_t>(item, 0x10) != 0) {
                    b27p1Sleep(0, 10000000);
                    b27p1SetFlash(self, *b27At<B27p1FlashData*>(item, 0x18));
                }
            }
            b27At<long long>(item, 0) = static_cast<long long>(F(self)->devConfigSeq +
                                                              static_cast<long long>(F(self)->maxConfigDelay) + 1);
            for (uint32_t index = 0; index < 2; ++index) {
                b27At<uint8_t>(item, 0x10 + index * 0x18) = 0;
                b27At<long long>(item, 8 + index * 0x18) = -1;
            }
            pushLast<b27p1FlashNodeVtable>(list, item);
        }
    }
    return 0;
}

// ---- CammwFlash::init(unsigned int, int)（0x269c0）----
extern "C" int b27p1FlashInit(uint8_t*, uint32_t, int) __asm__("_ZN9excalibur10CammwFlash4initEji");
extern "C" int b27p1FlashInit(uint8_t* self, uint32_t camera, int delay) {
    int result = b27p1Convert(b27p1GetCaps(gCameraCaps));
    if (result >= 0) {
        F(self)->maxConfigDelay = delay;
        const uint32_t* source = gCameraCaps + (camera * 0x29a8 + 0x64) / 4;
        for (uint32_t index = 0; index < 13; ++index) {
            F(self)->settingDelay[0][index] = source[index] - 2;
            F(self)->settingDelay[1][index] = source[index] - 2;
        }
        const uint32_t mode = F(self)->usecase;
        int32_t maximum = delay;
        for (uint32_t index = 0; index < 2; ++index) {
            const int32_t value = b27At<int32_t>(self, 0xc0 + mode * 4 + index * 0x34);  // settingDelay[index][mode]；改欄位存取會使機器碼改變
            if (maximum <= value) {
                maximum = value;
            }
            F(self)->maxConfigDelay = maximum;
        }
        bool allocated = true;
        for (uint32_t group = 0; group < 8; ++group) {
            if (!initGroup(reinterpret_cast<uint8_t*>(&F(self)->settingGroups[group]), 0x6b, 0x70)) {
                allocated = false;
                break;
            }
        }
        if (allocated && initGroup(reinterpret_cast<uint8_t*>(&F(self)->currentGroup), 0x82, 0x87)) {
            return result;
        }
        result = -102;
    }
    for (uint32_t index = 0; index < 2; ++index) {
        releaseSlot(reinterpret_cast<uint8_t*>(&F(self)->currentGroup.slots[index].data));
    }
    for (uint32_t group = 0; group < 8; ++group) {
        for (uint32_t index = 0; index < 2; ++index) {
            releaseSlot(reinterpret_cast<uint8_t*>(&F(self)->settingGroups[group].slots[index].data));
        }
    }
    return result;
}
