#include <stdint.h>
#include <stddef.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_classes.h"

namespace {
inline excalibur_layout::CammwCameraBaseFields* asCameraBase(void* p) {
    return static_cast<excalibur_layout::CammwCameraBaseFields*>(p);
}
}  // namespace

// HalCtrl 第 29 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。

// ---- CammwCameraBase::init(...)（0x28c80）----
extern "C" {
int PAL_StrNPrintf(char*, uint32_t, const char*, ...);
void b27p2MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void b27p2MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
int b27p2GetCaps(void*) __asm__("cammw_camera_get_caps");
int b27p2AllocImageBuf(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void*)
    __asm__("cammw_util_shmem_alloc_image_buf");
void b27p2FreeImageBuf(void*) __asm__("cammw_util_shmem_free_buf");
void* b27p2MemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
}

namespace {

constexpr const char* kInitFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

template <typename T>
inline T& initAt(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

template <typename Fn>
inline Fn initSlot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(initAt<void*>(initAt<void*>(object, 0), offset));
}

inline void* initLogger(void* self) {
    return initSlot<void* (*)(void*)>(self, 0x1c)(self);
}

inline excalibur_layout::CammwCameraBaseFields* CF(uint8_t* p) {
    return reinterpret_cast<excalibur_layout::CammwCameraBaseFields*>(p);
}

// 設定暫存池：8 位元組表頭後接 8 個項目（int64 id、uint8 旗標、uint32 大小、資料指標，各 0x18 位元組）。
// 配置全部完成後檢查，任一失敗回傳 false。
inline bool createPool(uint8_t* pool, const int (&lines)[8]) {
    constexpr uint32_t sizes[8] = {0x14, 0x3b8, 0xc, 1, 0x20, 0x234, 0x24, 8};
    auto* const group = reinterpret_cast<excalibur_layout::CammwCameraSettingGroupFields*>(pool);
    group->seq = 0;
    for (uint32_t index = 0; index < 8; ++index) {
        excalibur_layout::CammwSettingSlotFields& entry = group->slots[index];
        entry.valid = 0;
        entry.size = sizes[index];
        entry.requestId = static_cast<uint64_t>(-1);
        entry.data = b27p2MemAlloc(0, sizes[index], kInitFile, lines[index], 0);
    }
    for (uint32_t index = 0; index < 8; ++index) {
        if (group->slots[index].data == nullptr) {
            return false;
        }
    }
    return true;
}

inline void destroyPool(uint8_t* pool) {
    auto* const group = reinterpret_cast<excalibur_layout::CammwCameraSettingGroupFields*>(pool);
    for (uint32_t index = 0; index < 8; ++index) {
        excalibur_layout::CammwSettingSlotFields& entry = group->slots[index];
        if (void* data = entry.data) {
            b27p2MemFree(data, 0);
        }
        entry.valid = 0;
        entry.size = 0;
        entry.data = nullptr;
        entry.requestId = static_cast<uint64_t>(-1);
    }
}

// 依相機能力表填寫各 usecase 的緩衝深度表。
inline void fillDepthTable(uint8_t* self, const uint8_t* info) {
    const uint32_t maximum = excalibur_layout::asCammwCapsEntry(info)->maxSettingDelay;
    const auto* const values = excalibur_layout::asCammwCapsEntry(info)->settingDelay;
    __builtin_memcpy(reinterpret_cast<uint8_t*>(self) + offsetof(excalibur_layout::CammwCameraBaseFields, settingDelay[0]), values, 0x34);
    __builtin_memcpy(reinterpret_cast<uint8_t*>(self) + offsetof(excalibur_layout::CammwCameraBaseFields, settingDelay[1]), values, 0x34);
    for (uint32_t index = 0; index < 13; ++index) {
        const uint32_t value = values[index];
        auto& delay = asCameraBase(self)->settingDelay;
        delay[4][index] = maximum;
        delay[5][index] = maximum;
        delay[6][index] = maximum;
        delay[7][index] = maximum;
        delay[3][index] = value;
        delay[2][index] = value - 2;
    }
}

inline int initCamera(uint8_t* self, uint32_t id, const char* first, const char* second, uint8_t* deviceInfo,
                      void* portListener, void* eventListener) {
    if (deviceInfo == nullptr || portListener == nullptr || eventListener == nullptr) {
        return -103;
    }
    {
        const auto name = initSlot<const void* (*)(void*)>(self, 0x14);
        const auto attach = initSlot<void (*)(void*, void*)>(self, 0x18);
        attach(self, excalibur::Logger::create(static_cast<char const*>(name(self)), 0));
    }
    if (initLogger(self) == nullptr) {
        return -102;
    }
    void* const database = excalibur::System::getDB(id);
    CF(self)->database = database;
    if (database == nullptr) {
        return -111;
    }
    alignas(8) uint8_t buffer[0x5354];  // cammw_camera_get_caps 寫入 0x5354 位元組
    PAL_StrNPrintf(reinterpret_cast<char*>(buffer), 0x100, "%s/%s/hal_ctrl.dat", second, first);
    reinterpret_cast<excalibur::CompParamBase*>(CF(self)->halCtrlParamItem)->load(reinterpret_cast<char const*>(reinterpret_cast<const char*>(buffer)));
    void* const manager = excalibur::System::getParamMgr(id);
    CF(self)->paramMgr = manager;
    if (manager == nullptr) {
        return -111;
    }
    initSlot<void (*)(void*, void*)>(manager, 0xac)(manager, CF(self)->dataflowParamItem);
    CF(self)->deviceInfo = deviceInfo;
    CF(self)->portListener = portListener;
    CF(self)->eventListener = eventListener;
    CF(self)->state = 0;
    CF(self)->cameraIndex = id;
    int result = excalibur::CammwUtil::convert(static_cast<cammw_err_t>(b27p2GetCaps(buffer)));
    if (result < 0) {
        return result;
    }
    fillDepthTable(self, reinterpret_cast<const uint8_t*>(&excalibur_layout::asCammwCaps(buffer)->camera[id]));
    {
        const uint32_t usecase = CF(self)->usecase;
        const uint8_t* entry = self + usecase * 4 + offsetof(excalibur_layout::CammwCameraBaseFields, settingDelay);
        int32_t depth = CF(self)->maxConfigDelay;
        for (uint32_t index = 0; index < 8; ++index) {
            const int32_t value = *reinterpret_cast<const int32_t*>(entry);
            entry += sizeof(CF(self)->settingDelay[0]);  // 0x34：下一個槽位
            if (depth <= value) {
                depth = value;
            }
            CF(self)->maxConfigDelay = depth;
        }
        CF(self)->maxPortBufNum = depth + 2;
    }
    {
        constexpr int lines[8] = {0x1f3, 0x1f8, 0x1fd, 0x202, 0x207, 0x20c, 0x211, 0x216};
        for (uint32_t index = 0; index < 8; ++index) {
            if (!createPool(reinterpret_cast<uint8_t*>(&asCameraBase(self)->settingGroups[index]), lines)) {
                return -102;
            }
        }
    }
    {
        constexpr int lines[8] = {0x228, 0x22d, 0x232, 0x237, 0x23c, 0x241, 0x246, 0x24b};
        if (!createPool(reinterpret_cast<uint8_t*>(&asCameraBase(self)->f_3680), lines)) {
            return -102;
        }
    }
    for (uint32_t index = 0; index < 15; ++index) {
        result = excalibur::CammwUtil::convert(static_cast<cammw_err_t>(b27p2AllocImageBuf(3, 0, 0x258, 1, 0, 3, CF(self)->metadataBufs[index])));
        if (result < 0) {
            return result;
        }
    }
    for (uint32_t index = 0; index < 3; ++index) {
        result = excalibur::CammwUtil::convert(static_cast<cammw_err_t>(b27p2AllocImageBuf(3, 0, 0x20, 0x20, 0x2000000, 3, CF(self)->shadingBufs[index])));
        if (result < 0) {
            return result;
        }
    }
    return result;
}

// 初始化失敗時釋放緩衝區、暫存池與 logger。
inline void releaseCamera(uint8_t* self) {
    for (uint32_t index = 0; index < 3; ++index) {
        uint8_t* const image = CF(self)->shadingBufs[index];
        b27p2FreeImageBuf(image);
        b27p2MemSet(image, 0, 0x68);
    }
    for (uint32_t index = 0; index < 15; ++index) {
        uint8_t* const image = CF(self)->metadataBufs[index];
        b27p2FreeImageBuf(image);
        b27p2MemSet(image, 0, 0x68);
    }
    destroyPool(reinterpret_cast<uint8_t*>(&asCameraBase(self)->f_3680));
    for (uint32_t index = 0; index < 8; ++index) {
        destroyPool(reinterpret_cast<uint8_t*>(&asCameraBase(self)->settingGroups[index]));
    }
    if (initLogger(self) != nullptr) {
        void* const logger = initLogger(self);
        initSlot<void (*)(void*, void*)>(self, 0x18)(self, nullptr);
        if (logger != nullptr) {
            initSlot<void (*)(void*)>(logger, 0x1c)(logger);
        }
    }
}

}  // namespace

extern "C" int b27p2CameraInit(uint8_t*, uint32_t, const char*, const char*, uint8_t*, void*, void*) __asm__(
    "_ZN9excalibur15CammwCameraBase4initEjPKcS2_PNS_20CommonCamDevInfoItemEPNS_26ICBCammwCameraPortListenerEPNS_"
    "27ICBCammwCameraEventListenerE");
extern "C" int b27p2CameraInit(uint8_t* self, uint32_t id, const char* first, const char* second,
                               uint8_t* deviceInfo, void* portListener, void* eventListener) {
    const int result = initCamera(self, id, first, second, deviceInfo, portListener, eventListener);
    if (result < 0) {
        releaseCamera(self);
    }
    return result;
}
