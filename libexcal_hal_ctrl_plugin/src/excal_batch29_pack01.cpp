#include <stdint.h>
#include <stddef.h>

#include "../include/cammw_camera_base_layout.h"

// HalCtrl 第 29 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。

// ---- CammwCameraBase::init(...)（0x28c80）----
extern "C" {
void* b27p2LoggerCreate(const void*, uint32_t) __asm__("_ZN9excalibur6Logger6createEPKcj");
void* b27p2GetDb(uint32_t) __asm__("_ZN9excalibur6System5getDBEj");
void* b27p2GetParamMgr(uint32_t) __asm__("_ZN9excalibur6System11getParamMgrEj");
int PAL_StrNPrintf(char*, uint32_t, const char*, ...);
void b27p2MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void b27p2MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void b27p2ParamLoad(void*, const char*) __asm__("_ZN9excalibur13CompParamBase4loadEPKc");
int b27p2GetCaps(void*) __asm__("cammw_camera_get_caps");
int b27p2Convert(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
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
    initAt<uint64_t>(pool, 0) = 0;
    for (uint32_t index = 0; index < 8; ++index) {
        uint8_t* const entry = pool + 8 + index * 0x18;
        initAt<uint8_t>(entry, 8) = 0;
        initAt<uint32_t>(entry, 0xc) = sizes[index];
        initAt<int64_t>(entry, 0) = -1;
        initAt<void*>(entry, 0x10) = b27p2MemAlloc(0, sizes[index], kInitFile, lines[index], 0);
    }
    for (uint32_t index = 0; index < 8; ++index) {
        if (initAt<void*>(pool + 8 + index * 0x18, 0x10) == nullptr) {
            return false;
        }
    }
    return true;
}

inline void destroyPool(uint8_t* pool) {
    for (uint32_t index = 0; index < 8; ++index) {
        uint8_t* const entry = pool + 8 + index * 0x18;
        if (void* data = initAt<void*>(entry, 0x10)) {
            b27p2MemFree(data, 0);
        }
        initAt<uint8_t>(entry, 8) = 0;
        initAt<uint32_t>(entry, 0xc) = 0;
        initAt<void*>(entry, 0x10) = nullptr;
        initAt<int64_t>(entry, 0) = -1;
    }
}

// 依相機能力表填寫各 usecase 的緩衝深度表。
inline void fillDepthTable(uint8_t* self, const uint8_t* info) {
    const uint32_t maximum = *reinterpret_cast<const uint32_t*>(info + 0x29a0);
    const auto* const values = reinterpret_cast<const uint32_t*>(info + 0x64);
    __builtin_memcpy(self + 0x2dfc, values, 0x34);
    __builtin_memcpy(self + 0x2e30, values, 0x34);
    for (uint32_t index = 0; index < 13; ++index) {
        const uint32_t value = values[index];
        uint8_t* const slot = self + 0x2e64 + index * 4;
        initAt<uint32_t>(slot, 0x68) = maximum;
        initAt<uint32_t>(slot, 0x9c) = maximum;
        initAt<uint32_t>(slot, 0xd0) = maximum;
        initAt<uint32_t>(slot, 0x104) = maximum;
        initAt<uint32_t>(slot, 0x34) = value;
        initAt<uint32_t>(slot, 0) = value - 2;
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
        attach(self, b27p2LoggerCreate(name(self), 0));
    }
    if (initLogger(self) == nullptr) {
        return -102;
    }
    void* const database = b27p2GetDb(id);
    CF(self)->database = database;
    if (database == nullptr) {
        return -111;
    }
    alignas(8) uint8_t buffer[0x5354];  // cammw_camera_get_caps 寫入 0x5354 位元組
    PAL_StrNPrintf(reinterpret_cast<char*>(buffer), 0x100, "%s/%s/hal_ctrl.dat", second, first);
    b27p2ParamLoad(CF(self)->halCtrlParamItem, reinterpret_cast<const char*>(buffer));
    void* const manager = b27p2GetParamMgr(id);
    initAt<void*>(self, 0xa8) = manager;
    if (manager == nullptr) {
        return -111;
    }
    initSlot<void (*)(void*, void*)>(manager, 0xac)(manager, CF(self)->dataflowParamItem);
    initAt<void*>(self, 0x2de8) = deviceInfo;
    CF(self)->portListener = portListener;
    CF(self)->eventListener = eventListener;
    CF(self)->state = 0;
    CF(self)->cameraIndex = id;
    int result = b27p2Convert(b27p2GetCaps(buffer));
    if (result < 0) {
        return result;
    }
    fillDepthTable(self, buffer + id * 0x29a8);
    {
        const uint32_t usecase = CF(self)->usecase;
        const uint8_t* entry = self + usecase * 4 + 0x2dfc;
        int32_t depth = CF(self)->maxConfigDelay;
        for (uint32_t index = 0; index < 8; ++index) {
            const int32_t value = *reinterpret_cast<const int32_t*>(entry);
            entry += 0x34;
            if (depth <= value) {
                depth = value;
            }
            CF(self)->maxConfigDelay = depth;
        }
        initAt<int32_t>(self, 0x4f4c) = depth + 2;
    }
    {
        constexpr int lines[8] = {0x1f3, 0x1f8, 0x1fd, 0x202, 0x207, 0x20c, 0x211, 0x216};
        for (uint32_t index = 0; index < 8; ++index) {
            if (!createPool(self + 0x2fa0 + index * 0xc8, lines)) {
                return -102;
            }
        }
    }
    {
        constexpr int lines[8] = {0x228, 0x22d, 0x232, 0x237, 0x23c, 0x241, 0x246, 0x24b};
        if (!createPool(self + 0x3680, lines)) {
            return -102;
        }
    }
    for (uint32_t index = 0; index < 15; ++index) {
        result = b27p2Convert(b27p2AllocImageBuf(3, 0, 0x258, 1, 0, 3, CF(self)->metadataBufs[index]));
        if (result < 0) {
            return result;
        }
    }
    for (uint32_t index = 0; index < 3; ++index) {
        result = b27p2Convert(b27p2AllocImageBuf(3, 0, 0x20, 0x20, 0x2000000, 3, CF(self)->shadingBufs[index]));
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
    destroyPool(self + 0x3680);
    for (uint32_t index = 0; index < 8; ++index) {
        destroyPool(self + 0x2fa0 + index * 0xc8);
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
