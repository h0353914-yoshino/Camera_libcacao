// 原廠 0x27240（178 bytes）：CammwFlash::resetDevConfigs(CamSensorUsecase, int)。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch13_reqlist.h"

namespace {
using FlashFields = excalibur_layout::CammwFlashFields;
inline FlashFields* F(void* p) { return static_cast<FlashFields*>(p); }
}  // namespace

extern "C" void* const settingPoolNodeVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur10CammwFlash15SettingPoolItemEE4NodeE");

extern "C" int resetDevConfigs(void*, int, int)
    __asm__("_ZN9excalibur10CammwFlash15resetDevConfigsENS_16CamSensorUsecaseEi");
extern "C" int resetDevConfigs(void* self, int usecase, int value) {
    if (usecase > 0xc || value < 0) {
        return -103;
    }
    F(self)->maxConfigDelay = value;
    F(self)->usecase = usecase;
    int32_t maxValue = value;
    const auto* entry = reinterpret_cast<const int32_t*>(&F(self)->settingDelay[0][usecase]);
    for (int i = 0; i < 2; ++i) {
        const int32_t candidate = *entry;
        entry = reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(entry) + 0x34);
        if (maxValue <= candidate) {
            maxValue = candidate;
        }
        F(self)->maxConfigDelay = maxValue;
    }

    F(self)->devConfigSeqWords[0] = 0;
    F(self)->devConfigSeqWords[1] = 0;
    auto* const list = reinterpret_cast<uint8_t*>(&F(self)->settingList);
    clearLockedList(list);
    if (value != -1) {
        const int32_t limit = value + 1;
        uint32_t index = 0;
        do {
            const uint32_t next = index + 1;
            const uint64_t sequence = static_cast<uint64_t>(F(self)->devConfigSeqWords[0]) + next;
            auto* const item = reinterpret_cast<uint8_t*>(&F(self)->settingGroups[index]);
            batch13At<uint32_t>(item, 0) = static_cast<uint32_t>(sequence);
            batch13At<uint32_t>(item, 4) = static_cast<uint32_t>(sequence >> 32);
            auto* slot = &F(self)->settingGroups[index].slots[0].valid;
            for (int j = 0; j < 2; ++j) {
                batch13At<uint32_t>(slot, -8) = 0xffffffffu;
                batch13At<uint32_t>(slot, -4) = 0xffffffffu;
                batch13At<uint8_t>(slot, 0) = 0;
                slot += 0x18;
            }
            pushLocked(list, item, settingPoolNodeVtable);
            index = next;
        } while (static_cast<int32_t>(index) < limit);
    }
    F(self)->reqIdActive = 0;
    return 0;
}
