// HalCtrl 第 30 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// HalCtrl::Debug::updateSnapshotDebugData：把模組 EEPROM 等資料逐欄以文字寫入 DebugItem。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

extern "C" {
extern void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, int, int);
int PAL_StrNPrintf(char*, uint32_t, const char*, ...);
int b30p1IsDebugEnabled(void*) __asm__("_ZN9excalibur8CompBase9DebugBase14isDebugEnabledEv");
void* b30p1GetDebugMgr(uint32_t) __asm__("_ZN9excalibur6System11getDebugMgrEj");
int b30p1IsSensorDebugEnabled(void*) __asm__("_ZN9excalibur8DebugMgr20isSensorDebugEnabledEv");
void b30p1DebugItemCtor(void*, uint32_t, uint32_t) __asm__("_ZN9excalibur8DebugMgr9DebugItemC1Ejj");
}

namespace {

template <typename T>
inline T b30Rd(const void* address) {
    return *static_cast<const T*>(address);
}

template <typename Fn>
inline Fn b30Slot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(b30Rd<void*>(b30Rd<uint8_t*>(object) + offset));
}

inline char* b30ItemData(void* item) { return b30Slot<char* (*)(void*)>(item, 0x2c)(item); }
inline uint32_t b30ItemUsed(void* item) { return b30Slot<uint32_t (*)(void*)>(item, 0x24)(item); }
inline uint32_t b30ItemSize(void* item) { return b30Slot<uint32_t (*)(void*)>(item, 0x30)(item); }

inline void b30ItemAdvance(void* item, int length) {
    auto used = b30Slot<uint32_t (*)(void*)>(item, 0x24);
    auto setUsed = b30Slot<void (*)(void*, uint32_t)>(item, 0x28);
    setUsed(item, used(item) + static_cast<uint32_t>(length));
}

// this->0xa4 指向的 HalCtrl 物件（以 HalCtrlFields 讀取已知欄位）。
inline excalibur_layout::HalCtrlFields* b30Hal(void* self) {
    return reinterpret_cast<excalibur_layout::HalCtrlFields*>(b30Rd<uint8_t*>(static_cast<uint8_t*>(self) + 0xa4));
}

// this->0xa4 指向的物件，其 +0x232c 為模組資料區塊。
inline uint8_t* b30Q(void* self) {
    return static_cast<uint8_t*>(b30Hal(self)->devInfo);
}

// 依感測器編號（+0x424）選取的 0x1400 bytes 區段。
inline uint8_t* b30SlotBase(void* self) {
    const uint8_t* p = b30Rd<uint8_t*>(static_cast<uint8_t*>(self) + 0xa4);
    return b30Rd<uint8_t*>(p + 0x232c) + b30Rd<uint32_t>(p + 0x424) * 0x1400;
}

struct B30Pair {
    uint32_t first;
    uint32_t second;
};

struct B30Quad {
    uint32_t first;
    uint32_t second;
    uint32_t third;
    uint32_t fourth;
};

}  // namespace

// 每一筆輸出：取緩衝區起點與已用長度、容量與已用長度，格式化後推進已用長度。
#define B30_OUT(...)                                                  \
    do {                                                              \
        char* data = b30ItemData(item);                               \
        data += b30ItemUsed(item);                                    \
        const uint32_t capacity = b30ItemSize(item);                  \
        const uint32_t remain = capacity - b30ItemUsed(item);         \
        b30ItemAdvance(item, PAL_StrNPrintf(data, remain, __VA_ARGS__)); \
    } while (0)

extern "C" void b30p1UpdateSnapshotDebugData(void* self, uint32_t type, uint32_t frameId, uint32_t structVer,
                                             uint32_t dataVer, void* image)
    __asm__("_ZN9excalibur7HalCtrl5Debug23updateSnapshotDebugDataENS_18DebugDataTraceTypeEjjjPNS_8ImageBufE");

// areaCount 為 0 時（含 areaWidth 為 0）迴圈不執行，除數不會是 0。原廠使用 udiv，故指定 hwdiv。
extern "C" __attribute__((target("hwdiv"))) void b30p1UpdateSnapshotDebugData(void* self, uint32_t type,
                                                                           uint32_t frameId, uint32_t structVer,
                                                                           uint32_t dataVer, void* image) {
    if (image == nullptr || b30p1IsDebugEnabled(self) == 0) {
        return;
    }
    void* mgr = b30p1GetDebugMgr(b30Hal(self)->cameraId);
    if (mgr == nullptr) {
        return;
    }
    void* debug = b30Slot<void* (*)(void*, uint32_t)>(mgr, 0xac)(mgr, type);
    const int sensorDebug = b30p1IsSensorDebugEnabled(mgr);
    if (debug == nullptr || b30Slot<int (*)(void*)>(debug, 0x2c)(debug) == 0) {
        return;
    }
    void* item = PAL_MemAllocEx(0, 0xb4, "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h",
                                0x339, 0);
    b30p1DebugItemCtor(item, 0, 0x11d8c);
    if (item == nullptr) {
        return;
    }
    if (b30Slot<int (*)(void*)>(item, 0x2c)(item) == 0) {
        b30Slot<void (*)(void*)>(item, 0x0c)(item);
        return;
    }
    const uint8_t* p = b30Rd<uint8_t*>(static_cast<uint8_t*>(self) + 0xa4);
    const uint8_t* q = b30Rd<uint8_t*>(p + 0x232c);
    const uint8_t* entry = q + b30Rd<uint32_t>(p + 0x1e24) * 2040 + b30Rd<uint32_t>(p + 0x1e28) * 408;
    const uint32_t height = b30Rd<uint32_t>(entry + 0x29a0);
    const uint32_t width = b30Rd<uint32_t>(entry + 0x299c);

    B30_OUT("\n");
    B30_OUT("Hal Info,\n");
    B30_OUT(",Struct Version,%x,\n", structVer);
    B30_OUT(",Data Version,%x,\n", dataVer);
    B30_OUT(",FrameId,%ld,\n", frameId);
    B30_OUT(",,,width, height, crop rect:x, y, w, h, stride, scanline, offset[0], offset[1], offset[2],\n");
    {
        char* data = b30ItemData(item);
        const uint32_t usedData = b30ItemUsed(item);
        const uint32_t capacity = b30ItemSize(item);
        const uint32_t usedSize = b30ItemUsed(item);
        const B30Pair size = b30Slot<B30Pair (*)(void*)>(image, 0x24)(image);
        const B30Pair size2 = b30Slot<B30Pair (*)(void*)>(image, 0x24)(image);
        const B30Quad crop0 = b30Slot<B30Quad (*)(void*)>(image, 0x34)(image);
        const B30Quad crop1 = b30Slot<B30Quad (*)(void*)>(image, 0x34)(image);
        const B30Quad crop2 = b30Slot<B30Quad (*)(void*)>(image, 0x34)(image);
        const B30Quad crop3 = b30Slot<B30Quad (*)(void*)>(image, 0x34)(image);
        const B30Pair stride = b30Slot<B30Pair (*)(void*)>(image, 0x28)(image);
        const B30Pair scanline = b30Slot<B30Pair (*)(void*)>(image, 0x28)(image);
        const uint32_t offset0 = b30Slot<uint32_t (*)(void*, uint32_t)>(image, 0x60)(image, 0);
        const uint32_t offset1 = b30Slot<uint32_t (*)(void*, uint32_t)>(image, 0x60)(image, 1);
        const uint32_t offset2 = b30Slot<uint32_t (*)(void*, uint32_t)>(image, 0x60)(image, 2);
        b30ItemAdvance(item, PAL_StrNPrintf(data + usedData, capacity - usedSize,
                                            ",sizeInfo, dst, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d, %d,\n",
                                            size.first, size2.second, crop0.first, crop1.second, crop2.third,
                                            crop3.fourth, stride.first, scanline.second, offset0, offset1, offset2));
    }
    {
        const bool bggr = b30Rd<uint32_t>(b30Q(self) + 0xa8) != 0;
        B30_OUT("raw format,%s,\n", bggr ? "RAW10MIPI_BGGR" : "RAW10MIPI_RGGB");
    }
    B30_OUT("raw size,\n");
    B30_OUT(",w,%ld,\n", width);
    B30_OUT(",h,%ld,\n", height);
    B30_OUT("subraw size,\n");
    B30_OUT(",w,%ld,\n", width);
    B30_OUT(",h,%ld,\n", height);
    B30_OUT("eeprom,\n");
    B30_OUT(",moduleName,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%c,", b30Rd<uint8_t>(q + 0x18c + i));
    }
    B30_OUT("\n");
    B30_OUT(",moduleProductSerial,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9a0));
    B30_OUT(",,moduleProductSerial,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0x9a1 + i));
    }
    B30_OUT("\n");
    B30_OUT(",version,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9aa));
    B30_OUT(",,cameraModule,0x%x,\n", b30Rd<uint16_t>(q + 0x9ac));
    B30_OUT(",,sensor,0x%x,\n", b30Rd<uint16_t>(q + 0x9ae));
    B30_OUT(",,isp,0x%x,\n", b30Rd<uint16_t>(q + 0x9b0));
    B30_OUT(",,firmware,0x%x,\n", b30Rd<uint16_t>(q + 0x9b2));
    B30_OUT(",,eepromData,0x%x,\n", b30Rd<uint16_t>(q + 0x9b4));
    B30_OUT(",,pcbFpc,0x%x,\n", b30Rd<uint16_t>(q + 0x9b6));
    B30_OUT(",,opticalMechanical,0x%x,\n", b30Rd<uint16_t>(q + 0x9b8));
    B30_OUT(",,calibration,0x%x,\n", b30Rd<uint16_t>(q + 0x9ba));
    B30_OUT(",nameInformation,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9bc));
    B30_OUT(",,sensorName,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%c", b30Rd<uint8_t>(q + 0x9bd + i));
    }
    B30_OUT(",\n");
    B30_OUT(",,ispName,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%c", b30Rd<uint8_t>(q + 0x9c6 + i));
    }
    B30_OUT(",\n");
    B30_OUT(",,driverName,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%c", b30Rd<uint8_t>(q + 0x9cf + i));
    }
    B30_OUT(",\n");
    B30_OUT(",lensDrvMethod,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9d8));
    B30_OUT(",,focus,0x%x,\n", b30Rd<int8_t>(q + 0x9d9));
    B30_OUT(",,zoom,0x%x,\n", b30Rd<int8_t>(q + 0x9da));
    B30_OUT(",mechanicalShutter,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9db));
    B30_OUT(",,mechanicalShutter,0x%x,\n", b30Rd<uint8_t>(q + 0x9dc));
    B30_OUT(",\n");
    B30_OUT(",wbCalibration,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9dd));
    B30_OUT(",,lightSourcesNum,0x%x,\n", b30Rd<int8_t>(q + 0x9de));
    B30_OUT(",lscCalibration,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9df));
    B30_OUT(",,lightSourcesNum,0x%x,\n", b30Rd<int8_t>(q + 0x9e0));
    B30_OUT(",moduleProductionDate,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9e1));
    B30_OUT(",,date,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0x9e2 + i));
    }
    B30_OUT(",\n");
    B30_OUT(",factoryUse,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x9ea));
    B30_OUT(",,factoryUse,");
    for (uint32_t i = 0; i != 24; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0x9eb + i));
    }
    B30_OUT("\n");
    B30_OUT(",checksum,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa04));
    B30_OUT(",,all,0x%x,\n", b30Rd<uint16_t>(q + 0xa06));
    B30_OUT(",,moduleInfo,0x%x,\n", b30Rd<uint16_t>(q + 0xa08));
    B30_OUT(",,wb,0x%x,\n", b30Rd<uint16_t>(q + 0xa0a));
    B30_OUT(",,mechatronics,0x%x,\n", b30Rd<uint16_t>(q + 0xa0c));
    B30_OUT(",,lsc,0x%x,\n", b30Rd<uint16_t>(q + 0xa0e));
    B30_OUT(",,pdaf,0x%x,\n", b30Rd<uint16_t>(q + 0xa10));
    B30_OUT(",,defectPixel,0x%x,\n", b30Rd<uint16_t>(q + 0xa12));
    B30_OUT(",lscParam,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa14));
    B30_OUT(",,areaW,0x%x,\n", b30Rd<int8_t>(q + 0xa15));
    B30_OUT(",,areaH,0x%x,\n", b30Rd<int8_t>(q + 0xa16));
    B30_OUT(",badPixelNum,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa17));
    B30_OUT(",,badPixelNum,0x%x,\n", b30Rd<int8_t>(q + 0xa18));
    B30_OUT(",wbShading,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa19));
    B30_OUT(",,calibratedGbgr,0x%x,\n", b30Rd<int8_t>(q + 0xa1a));
    B30_OUT(",wbCalibrationData,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa1c));
    B30_OUT(",,rgHighColorTemp,0x%x,\n", b30Rd<uint32_t>(q + 0xa20));
    B30_OUT(",,bgHighColorTemp,0x%x,\n", b30Rd<uint32_t>(q + 0xa24));
    B30_OUT(",,rgLowColorTemp,0x%x,\n", b30Rd<uint32_t>(q + 0xa28));
    B30_OUT(",,bgLowColorTemp,0x%x,\n", b30Rd<uint32_t>(q + 0xa2c));
    B30_OUT(",,gbgrHighColorTemp,0x%x,\n", b30Rd<uint32_t>(q + 0xa30));
    B30_OUT(",,gbgrLowColorTemp,0x%x,\n", b30Rd<uint32_t>(q + 0xa34));
    B30_OUT(",,rgFluorescent,0x%x,\n", b30Rd<uint32_t>(q + 0xa38));
    B30_OUT(",,bgFluorescent,0x%x,\n", b30Rd<uint32_t>(q + 0xa3c));
    B30_OUT(",,gbgrFluorescent,0x%x,\n", b30Rd<uint32_t>(q + 0xa40));
    B30_OUT(",focusData,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa44));
    B30_OUT(",,focusInf,0x%x,\n", b30Rd<int16_t>(q + 0xa46));
    B30_OUT(",,focus1m,0x%x,\n", b30Rd<int16_t>(q + 0xa48));
    B30_OUT(",,focusMacro,0x%x,\n", b30Rd<int16_t>(q + 0xa4a));
    B30_OUT(",focusCalibrationData,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa4c));
    B30_OUT(",,strokeSensitivity,\n");
    B30_OUT(",,,macroInfInf,0x%x,\n", b30Rd<uint16_t>(q + 0xa4e));
    B30_OUT(",,,infMacroInf,0x%x,\n", b30Rd<uint16_t>(q + 0xa50));
    B30_OUT(",,,macroInfMacro,0x%x,\n", b30Rd<uint16_t>(q + 0xa52));
    B30_OUT(",,,infMacroMacro,0x%x,\n", b30Rd<uint16_t>(q + 0xa54));
    B30_OUT(",,positionData,\n");
    B30_OUT(",,,inf,0x%x,\n", b30Rd<int16_t>(q + 0xa56));
    B30_OUT(",,,macro,0x%x,\n", b30Rd<int16_t>(q + 0xa58));
    B30_OUT(",,sensitivity,\n");
    B30_OUT(",,,coefUpSide,0x%x,\n", b30Rd<uint16_t>(q + 0xa5a));
    B30_OUT(",,,coefDownSide,0x%x,\n", b30Rd<uint16_t>(q + 0xa5c));
    B30_OUT(",,actuatorNaturalPeriod,0x%x,\n", b30Rd<uint16_t>(q + 0xa5e));
    B30_OUT(",,ratedStroke,\n");
    B30_OUT(",,,bottomCode,0x%x,\n", b30Rd<int16_t>(q + 0xa60));
    B30_OUT(",,,topCode,0x%x,\n", b30Rd<int16_t>(q + 0xa62));
    B30_OUT(",afScanRange,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa64));
    B30_OUT(",,inf,0x%x,\n", b30Rd<uint16_t>(q + 0xa66));
    B30_OUT(",,macro,0x%x,\n", b30Rd<uint16_t>(q + 0xa68));
    B30_OUT(",totalStroke,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa6a));
    B30_OUT(",,totalStroke,");
    B30_OUT("0x%x,", b30Rd<uint16_t>(q + 0xa6c));
    B30_OUT("\n");
    B30_OUT(",effectiveLensStroke,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa6e));
    B30_OUT(",,infInf,0x%x,\n", b30Rd<uint16_t>(q + 0xa70));
    B30_OUT(",,infMacro,0x%x,\n", b30Rd<uint16_t>(q + 0xa72));
    B30_OUT(",,macroMacro,0x%x,\n", b30Rd<uint16_t>(q + 0xa74));
    B30_OUT(",,mechaInfMacro,0x%x,\n", b30Rd<uint16_t>(q + 0xa76));
    B30_OUT(",lsc,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0xa78));
    const int32_t areaWidth = b30Rd<int8_t>(q + 0xa15);
    const uint32_t areaCount = static_cast<uint32_t>(static_cast<int32_t>(b30Rd<int8_t>(q + 0xa16)) * areaWidth);
    B30_OUT(",,rHighColorTemp,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xa79 + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,gHighColorTemp,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xaef + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,bHighColorTemp,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xb65 + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,rLowColorTemp,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xbdb + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,gLowColorTemp,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xc51 + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,bLowColorTemp,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xcc7 + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,rFluorescent,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xd3d + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,gFluorescent,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xdb3 + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,bFluorescent,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xe29 + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,gbgrHighColorTemp,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xe9f + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,gbgrLowColorTemp,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xf15 + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,gbgrFluorescent,");
    for (uint32_t i = 1; i <= areaCount; ++i) {
        B30_OUT("0x%x,", b30Rd<uint8_t>(q + 0xf8b + i - 1));
        if (i % static_cast<uint32_t>(areaWidth) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",dccPdaf,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x1002));
    B30_OUT(",,dcc,");
    for (uint32_t row = 0; row != 12; ++row) {
        for (uint32_t col = 0; col != 16; ++col) {
            B30_OUT("0x%x,", b30Rd<uint16_t>(q + 0x1004 + row * 32 + col * 2));
        }
        B30_OUT("\n,,,");
    }
    B30_OUT("\n");
    B30_OUT(",defectPixel,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(q + 0x1184));
    B30_OUT(",,defectPixelNum,0x%x,\n", b30Rd<int8_t>(q + 0x1185));
    B30_OUT("\n");
    B30_OUT(",,data,");
    for (uint32_t i = 1; i != 256; ++i) {
        B30_OUT("0x%x,", b30Rd<uint32_t>(q + 0x1188 + (i - 1) * 4));
        if ((i & 0xf) == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",focusTemperatureData,\n");
    B30_OUT(",,isValid,%d,\n", b30Rd<uint8_t>(b30SlotBase(self) + 0x1584));
    B30_OUT(",,focusInf,0x%x,\n", b30Rd<int16_t>(b30SlotBase(self) + 0x1586));
    B30_OUT(",,focus1m,0x%x,\n", b30Rd<int16_t>(b30SlotBase(self) + 0x1588));
    B30_OUT(",,focusMacro,0x%x,\n", b30Rd<int16_t>(b30SlotBase(self) + 0x158a));
    B30_OUT("\n");

    if (b30Slot<int (*)(void*, void*)>(debug, 0x20)(debug, item) > -1) {
        void* target = b30Hal(self)->camera;
        b30Slot<void (*)(void*, uint32_t, int, void*)>(target, 0x7c)(target, type, sensorDebug, image);
        return;
    }
    b30Slot<void (*)(void*)>(item, 0x0c)(item);
}
