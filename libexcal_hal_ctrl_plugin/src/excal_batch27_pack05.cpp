// HalCtrl 第 27 批第 5 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch27_list.h"

extern "C" {
extern void* const b27p5PoolNodeVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase8PoolItemEE4NodeE");
uint32_t b27p5MatchId(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase7matchIdEPNS0_8PoolItemEPv");
void* b27p5MemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
void b27p5MemCopy(void*, const void*, uint32_t) __asm__("PAL_MemCopy");
void b27p5MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
int b27p5UpdateZoom(void*) __asm__("_ZN9excalibur15CammwCameraBase10updateZoomEv");
int b27p5SetConfig(uint32_t, const void*) __asm__("cammw_camera_set_config");
int b27p5Convert(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
double b27p5MathPow(double, double) __asm__("PAL_MathPow");
void b27p5ObjectCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void b27p5ObjectDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void b27p5RegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
extern const uint8_t b27p5DbItemVtable[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern const uint8_t b27p5LcInfoVtable[] __asm__("_ZTVN9excalibur16CommonLcInfoItemE");
extern void* const b27p5SettingArrayVtable[]
    __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur15CammwCameraBase15SettingPoolItemEEE");
extern void* const b27p5SettingNodeArrayVtable[]
    __asm__("_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur15CammwCameraBase15SettingPoolItemEE4NodeEEE");
extern void* const b27p5SettingNodeVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase15SettingPoolItemEE4NodeE");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

using Matcher = uint32_t (*)(void*, void*);

// 原廠 0x3298c：依比對函式找節點；沒有比對函式時回傳起點，走完一輪回傳最後取得的指標。
inline uint8_t* findNode(uint8_t* list, uint32_t position, Matcher matcher, void* context) {
    uint8_t* node = b27At<uint8_t*>(list, position == 0 ? 0x94 : 0x98);
    if (matcher != nullptr) {
        const uint32_t count = b27At<uint32_t>(list, 0x90);
        for (uint32_t index = 0; index < count; ++index) {
            if (matcher(b27At<void*>(node, 4), context) != 0) {
                break;
            }
            node = b27At<uint8_t*>(node, position == 0 ? 8 : 0xc);
        }
    }
    return node;
}

// 原廠 0x28088：鎖住後找出節點、摘下並回傳其內容。
inline void* popMatching(uint8_t* list, uint32_t position, Matcher matcher, void* context) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    void* value = nullptr;
    if (uint8_t* node = findNode(list, position, matcher, context)) {
        value = b27At<void*>(node, 4);
        listRemoveNode(list + 0x8c, node);
    }
    batch9AutoLockDestructor(lock);
    return value;
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(b27At<void*>(b27At<void*>(object, 0), offset));
}

// 依值傳給虛擬函式的設定結構（只差大小）。
template <uint32_t Words>
struct B27p5Words {
    uint32_t word[Words];
};

// 設定項目內的子項目：旗標在 offset，資料指標在 offset + 8。
template <uint32_t Words>
inline void applyEntry(uint8_t* self, uint8_t* item, uint32_t offset, uint32_t slot) {
    if (b27At<uint8_t>(item, offset) != 0) {
        const auto* data = b27At<const B27p5Words<Words>*>(item, offset + 8);
        vslot<void (*)(void*, B27p5Words<Words>)>(self, slot)(self, *data);
    }
}

}  // namespace

// ---- CammwCameraBase::setConfigItem(PtrLockList<PoolItem>*, int, unsigned, void*)（0x2c74c）----
extern "C" int b27p5SetConfigItem(uint8_t*, uint8_t*, int32_t, uint32_t, const void*)
    __asm__("_ZN9excalibur15CammwCameraBase13setConfigItemEPN9excal_pal11PtrLockListINS0_8PoolItemEEEijPv");
extern "C" int b27p5SetConfigItem(uint8_t* self, uint8_t* list, int32_t id, uint32_t size, const void* data) {
    int32_t key = id;
    if (list == nullptr) {
        return -103;
    }
    auto* item = static_cast<uint32_t*>(popMatching(list, 0, b27p5MatchId, &key));
    if (item == nullptr) {
        item = static_cast<uint32_t*>(b27p5MemAlloc(0, 0x10, kFile, 0x9bf, 0));
        if (item == nullptr) {
            return -102;
        }
        item[0] = static_cast<uint32_t>(key);
        item[1] = static_cast<uint32_t>(key >> 31);
        item[2] = size;
        item[3] = reinterpret_cast<uint32_t>(b27p5MemAlloc(0, size, kFile, 0x9c5, 0));
    }
    if (size != 0 && item[3] != 0) {
        b27p5MemCopy(reinterpret_cast<void*>(item[3]), data, size);
    }
    pushLast<b27p5PoolNodeVtable>(list, item);
    if (b27At<uint32_t>(list, 0x90) > F(self)->maxPoolItems) {
        if (auto* oldest = static_cast<uint32_t*>(lockedPopRoot(list))) {
            if (oldest[3] != 0) {
                b27p5MemFree(reinterpret_cast<void*>(oldest[3]), 0);
            }
            b27p5MemFree(oldest, 0);
        }
    }
    return 0;
}

// ---- CammwCameraBase::updateDevConfigs(long long, long long, ReqIdAttr)（0x2c1e4）----
extern "C" int b27p5UpdateDevConfigs(uint8_t*, long long, long long, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase16updateDevConfigsExxNS_9ReqIdAttrE");
extern "C" int b27p5UpdateDevConfigs(uint8_t* self, long long timestamp, long long requestId, uint32_t) {
    ++F(self)->devConfigSeq;
    B27Array items;
    constructArray(&items, b27p5SettingArrayVtable);
    const uint32_t count = static_cast<uint32_t>(F(self)->maxConfigDelay) + 1;
    uint8_t* const pool = reinterpret_cast<uint8_t*>(&F(self)->settingList);
    getItems<b27p5SettingNodeArrayVtable>(pool, 0, nullptr, nullptr, count, &items);
    for (uint32_t index = 0; index < 8; ++index) {
        const uint32_t usecase = F(self)->usecase;
        const uint32_t delay = F(self)->settingDelay[index][usecase];
        auto* const item = static_cast<uint8_t*>(*arrayAt(&items, count - delay));
        b27At<long long>(item, 8 + index * 0x18) = requestId;
    }
    if (requestId != -1) {
        const uint32_t usecase = F(self)->usecase;
        const uint32_t delay = F(self)->settingDelay[7][usecase];
        auto* const item = static_cast<uint8_t*>(*arrayAt(&items, count - delay));
        b27At<uint8_t>(item, 0xb8) = 1;
        F(self)->reqIdActive = 1;
    }
    destroyArray(&items, b27p5SettingArrayVtable);
    if (F(self)->skipShading != 0) {
        return 0;
    }
    uint8_t* item = nullptr;
    if (F(self)->reqIdActive != 0) {
        item = static_cast<uint8_t*>(lockedPopRoot(pool));
        if (item != nullptr && b27At<uint8_t>(item, 0xb8) != 0) {
            F(self)->currentRequestId = b27At<long long>(item, 0xb0);
        }
    }
    int result = 0;
    if (F(self)->skipShading == 0) {
        uint32_t flag = 1;
        if (b27At<uint8_t>(static_cast<uint8_t*>(F(self)->sensorCaps), 0xf8db) == 0) {
            const long long elapsed = static_cast<long long>(
                static_cast<unsigned long long>(timestamp) -
                static_cast<unsigned long long>(static_cast<long long>(static_cast<int32_t>(F(self)->lastUpdateTimeWords[0]))));
            if (elapsed >= static_cast<long long>(F(self)->f_16c)) {
                F(self)->lastUpdateTimeWords[0] = static_cast<uint32_t>(timestamp);
            } else {
                flag = 0;
            }
        }
        result = vslot<int (*)(void*, uint32_t)>(self, 0x78)(self, flag);
    }
    if (item != nullptr && result >= 0) {
        if (b27At<uint8_t>(item, 0x10) != 0) {
            const uint32_t* data = b27At<const uint32_t*>(item, 0x18);
            vslot<void (*)(void*, uint32_t, const uint32_t*, uint32_t)>(self, 0xb0)(self, data[0], data + 1, 4);
        }
        if (b27At<uint8_t>(item, 0x28) != 0) {
            vslot<void (*)(void*, void*, uint32_t, uint32_t)>(self, 0xb8)(self, b27At<void*>(item, 0x30), 0,
                                                                         F(self)->f_a65);
        }
        applyEntry<3>(self, item, 0x40, 0xa8);
        if (b27At<uint8_t>(item, 0x58) != 0) {
            const uint8_t* data = b27At<const uint8_t*>(item, 0x60);
            vslot<void (*)(void*, uint32_t)>(self, 0xb4)(self, *data);
        }
        applyEntry<8>(self, item, 0x70, 0xcc);
        applyEntry<0x8c>(self, item, 0x88, 0xc8);
        applyEntry<9>(self, item, 0xa0, 0xd0);
        b27At<unsigned long long>(item, 0) =
            F(self)->devConfigSeq +
            static_cast<unsigned long long>(static_cast<long long>(F(self)->maxConfigDelay)) + 1;
        for (uint32_t index = 0; index < 8; ++index) {
            b27At<uint8_t>(item, 0x10 + index * 0x18) = 0;
            b27At<long long>(item, 8 + index * 0x18) = -1;
        }
        pushLast<b27p5SettingNodeVtable>(pool, item);
    } else if (result < 0) {
        return result;
    }
    if (F(self)->skipShading == 0) {
        result = b27p5UpdateZoom(self);
    }
    return result;
}

// ---- CammwCameraBase::onSetExposureCtrlData(ExposureCtrlData const*, Mode, unsigned char)（0x2ca60）----
namespace {

// 原廠 0x2d0c0（原廠為獨立函式）：CommonLcInfoItem 建構子。
__attribute__((noinline)) void constructLcInfoItem(uint8_t* item) {
    b27p5ObjectCtor(item);
    b27At<const uint8_t*>(item, 0) = b27p5DbItemVtable + 8;
    b27p5RegisterClass(item);
    b27At<const uint8_t*>(item, 0) = b27p5LcInfoVtable + 8;
    b27MemSet(item + 0xa8, 0, 0x1470);
}

// 目前 usecase／模式／感測器模式對應的調校表欄位。
inline uint32_t tableWord(uint8_t* self, uint32_t sensor, uint32_t offset) {
    const uint8_t* base = static_cast<const uint8_t*>(F(self)->sensorCaps) + F(self)->aspect * 0x198 +
                          F(self)->usecase * 0x7f8 + sensor * 0x6798 + 0x2b2c;
    return *reinterpret_cast<const uint32_t*>(base + offset);
}

inline uint32_t modeWord(uint8_t* self, uint32_t sensor, int32_t offset) {
    return tableWord(self, sensor, b27At<uint32_t>(self, offsetof(BaseFields, sensorSettingIndex) + sensor * 4) * 0x30 + offset);
}

// 呼叫 vtable+0xf0 取得一組曝光參數，依序寫入輸出的四個欄位。
inline void queryExposure(uint8_t* self, uint32_t sensor, const uint8_t* source, const uint8_t* flag,
                          const int32_t* kind, uint32_t primary, uint32_t* gain, uint32_t* values,
                          uint32_t* output) {
    vslot<void (*)(void*, uint32_t, const uint8_t*, uint32_t, int32_t, uint32_t, uint32_t*, uint32_t*, uint32_t*,
                   uint32_t*, uint32_t*)>(self, 0xf0)(self, sensor, source, *flag, *kind, primary, &values[0],
                                                      &values[1], &values[2], &values[3], gain);
    const uint32_t last = values[3];
    output[2] = last;
    output[0] = values[0];
    output[1] = values[1];
    output[3] = values[2];
}

}  // namespace

extern "C" int b27p5OnSetExposureCtrlData(uint8_t*, const uint8_t*, uint32_t, uint8_t)
    __asm__("_ZN9excalibur15CammwCameraBase21onSetExposureCtrlDataEPKNS_16ExposureCtrlDataENS0_4ModeEh");
extern "C" int b27p5OnSetExposureCtrlData(uint8_t* self, const uint8_t* data, uint32_t mode, uint8_t flag) {
    alignas(8) uint32_t config[0x210 / 4];
    b27MemSet(config, 0, 0x210);
    auto* const bytes = reinterpret_cast<uint8_t*>(config);
    const bool keep = mode == 0 || flag != 0;
    int result = 0;
    for (uint32_t sensor = 0; sensor < 2; ++sensor) {
        if (result < 0) {
            continue;
        }
        const uint8_t* const entry = data + sensor * 0x1dc;
        uint8_t* const output = bytes + sensor * 0x104;
        uint32_t gain = 0;
        int32_t kind = 0;
        config[0] = 4;
        config[1] = F(self)->devConfigSeqWords[0];
        result = vslot<int (*)(void*, uint32_t, int32_t*)>(self, 0xf8)(self, sensor, &kind);
        if (result < 0) {
            continue;
        }
        if (kind > 2) {
            result = -103;
            continue;
        }
        result = vslot<int (*)(void*, uint32_t, int32_t, void*)>(self, 0xfc)(self, sensor, kind,
                                                                            self + offsetof(BaseFields, sensorSettingIndex) + sensor * 4);
        if (result < 0) {
            continue;
        }
        const float sensitivity = *reinterpret_cast<const float*>(
            static_cast<const uint8_t*>(F(self)->sensorCaps) + F(self)->aspect * 0x198 +
            F(self)->usecase * 0x7f8 + b27At<uint32_t>(self, offsetof(BaseFields, sensorSettingIndex) + sensor * 4) * 0x30 +
            sensor * 0x6798 + 0x2b2c - 0x104);
        float base;
        {
            alignas(8) uint8_t item[0x1518];
            constructLcInfoItem(item);
            void* database = F(self)->database;
            vslot<void (*)(void*, void*, long long)>(database, 0xb0)(database, item, -1);
            if (flag != 0 && item[0xd8] != 0) {
                const float scaled = sensitivity * static_cast<float>(tableWord(self, sensor, 0)) / 1000.0f;
                const uint32_t type = *reinterpret_cast<const uint32_t*>(entry + 4);
                uint32_t level = 0;
                if (type == 2) {
                    level = *reinterpret_cast<const uint32_t*>(entry + 0x108);
                } else if (type == 1) {
                    level = *reinterpret_cast<const uint32_t*>(entry + 0x60);
                } else if (type == 0) {
                    level = *reinterpret_cast<const uint32_t*>(entry + 0x18);
                }
                const double power =
                    b27p5MathPow(10.0, (static_cast<double>(level) + -26624.0) * 6.0 / 20480.0);
                const float total = scaled + static_cast<float>(*reinterpret_cast<uint32_t*>(item + 0xdc));
                const double denominator = static_cast<double>(total) + power * 1000000.0;
                uint32_t value = static_cast<uint32_t>(static_cast<float>(1000000.0 / denominator) * 256.0f);
                const uint32_t low = *reinterpret_cast<const uint32_t*>(entry + 0x1d0);
                const uint32_t high = *reinterpret_cast<const uint32_t*>(entry + 0x1d4);
                if (high < value) {
                    value = high;
                }
                if (value <= low) {
                    value = low;
                }
                base = static_cast<float>(value) * 100.0f * (1.0f / 256.0f);
            } else if (keep) {
                base = static_cast<float>(*reinterpret_cast<const uint32_t*>(entry + 0x1d4)) * 100.0f *
                       (1.0f / 256.0f);
            } else {
                base = static_cast<float>(modeWord(self, sensor, -0xf4));
            }
            const float product = sensitivity * base;
            if (product != 0.0f) {
                gain = static_cast<uint32_t>(static_cast<float>(b27p5MathPow(10.0, 11.0)) / product);
            }
            config[(0xfc + sensor * 0x104) / 4] = kind == 1 ? 1 : (kind == 2 ? 2 : 0);
            b27p5ObjectDtor(item);
        }
        uint32_t values[4];
        values[0] = 0;
        values[1] = 0;
        values[2] = 0;
        values[3] = 0;
        for (uint32_t index = 0; index < 3; ++index) {
            *reinterpret_cast<float*>(output + 0x100 + index * 4) =
                static_cast<float>(b27At<uint32_t>(self, offsetof(BaseFields, iqCondition) + 0x2c + index * 4)) * (1.0f / 65536.0f);
        }
        const uint32_t type = *reinterpret_cast<const uint32_t*>(entry + 4);
        auto* const words = reinterpret_cast<uint32_t*>(output);
        if (type == 0) {
            words[0x08 / 4] = 0;
            queryExposure(self, sensor, entry + 8, entry + 0x1d8, &kind, 1, &gain, values, words + 0x0c / 4);
        } else if (type == 2) {
            words[0x08 / 4] = 2;
            const uint32_t count = *reinterpret_cast<const uint32_t*>(entry + 0xac);
            words[0x74 / 4] = count;
            if (count != 0) {
                uint32_t index = 0;
                do {
                    queryExposure(self, sensor, entry + 0xb0 + index * 0x24, entry + 0x1d8, &kind, 1, &gain, values,
                                  words + 0x78 / 4 + index * 4);
                } while (++index < words[0x74 / 4]);
            }
        } else if (type == 1) {
            words[0x08 / 4] = 1;
            queryExposure(self, sensor, entry + 0x2c, entry + 0x1d8, &kind, 1, &gain, values, words + 0x1c / 4);
            queryExposure(self, sensor, entry + 0x50, entry + 0x1d8, &kind, 0, &gain, values, words + 0x2c / 4);
            for (uint32_t index = 0; index < 2; ++index) {
                const uint8_t* source = entry + 0x74 + index * 0x1c;
                uint8_t* target = output + 0x3c + index * 0x1c;
                uint8_t first[16];
                uint8_t second[16];
                __builtin_memcpy(second, source + 0xc, 16);
                __builtin_memcpy(first, source, 16);
                __builtin_memcpy(target + 0xc, second, 16);
                __builtin_memcpy(target, first, 16);
            }
        }
        const uint32_t floor = modeWord(self, sensor, -0x100);
        const uint32_t chosen = gain <= floor ? floor : gain;
        *reinterpret_cast<uint32_t*>(output + 0xf8) = chosen;
        const float scaled = sensitivity * static_cast<float>(chosen) * 256.0f;
        if (scaled != 0.0f) {
            const float power = static_cast<float>(b27p5MathPow(10.0, 11.0));
            const uint32_t larger = gain > floor ? gain : floor;
            b27At<uint32_t>(self, offsetof(BaseFields, scanAfFrameRate) + sensor * 4) =
                static_cast<uint32_t>(power / (sensitivity * static_cast<float>(larger)) * 256.0f / 100.0f);
        }
    }
    if (result >= 0) {
        result = b27p5Convert(b27p5SetConfig(reinterpret_cast<uint32_t>(F(self)->cammwCamera), config));
        if (result >= 0) {
            result = vslot<int (*)(void*, void*, uint32_t, uint32_t, const uint8_t*)>(self, 0xa4)(
                self, &F(self)->ctrlDataLists[0], F(self)->devConfigSeqWords[0], 0x3b8, data);
        }
    }
    return result;
}
