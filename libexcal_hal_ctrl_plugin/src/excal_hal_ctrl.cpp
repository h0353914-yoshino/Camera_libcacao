#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

namespace {
inline ::excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFields*>(p);
}
}  // namespace

namespace excalibur {

extern "C" void ctrlBaseConstruct(void*, void*) __asm__("_ZN9excalibur8CtrlBaseC2EPNS_7ILoggerE");
extern "C" void* debugBaseConstruct(void*, void*) __asm__("_ZN9excalibur8CompBase9DebugBaseC2EPS0_");
extern "C" void profilerConstruct(void*) __asm__("_ZN9excalibur8ProfilerC1Ev");
extern "C" void PAL_MemSet(void*, int, uint32_t);
extern "C" const uint8_t halCtrlVtable[] __asm__("_ZTVN9excalibur7HalCtrlE");
extern "C" const uint8_t debugVtable[] __asm__("_ZTVN9excalibur7HalCtrl5DebugE");

// 待各內嵌成員的 vtable 和欄位還原後，由同一函式庫提供下列建構入口。
extern "C" void constructExposureCtrlConfig(void*)
    __asm__("_ZN9excalibur18ExposureCtrlConfigC2Ev");
extern "C" void constructHalCtrlFlashCtrlConfig(void*)
    __asm__("_ZN9excalibur22HalCtrlFlashCtrlConfigC2Ev");
extern "C" void constructHalCtrlTorchCtrlConfig(void*)
    __asm__("_ZN9excalibur22HalCtrlTorchCtrlConfigC2Ev");
extern "C" void constructHalCtrlTestPatternConfig(void*)
    __asm__("_ZN9excalibur24HalCtrlTestPatternConfigC2Ev");
extern "C" void constructHalCtrlBlackLevelConfig(void*)
    __asm__("_ZN9excalibur23HalCtrlBlackLevelConfigC2Ev");
extern "C" void constructHalCtrlFocusStatsConfig(void*)
    __asm__("_ZN9excalibur23HalCtrlFocusStatsConfigC2Ev");
extern "C" void constructHalCtrlBayerStatsConfig(void*)
    __asm__("_ZN9excalibur23HalCtrlBayerStatsConfigC2Ev");
extern "C" void constructHalCtrlHistStatsConfig(void*)
    __asm__("_ZN9excalibur22HalCtrlHistStatsConfigC2Ev");
extern "C" void constructHalCtrlSensorBayerStatsConfig(void*)
    __asm__("_ZN9excalibur29HalCtrlSensorBayerStatsConfigC2Ev");
extern "C" void constructHalCtrlSensorPdStatsConfig(void*)
    __asm__("_ZN9excalibur26HalCtrlSensorPdStatsConfigC2Ev");
extern "C" void constructHalCtrlMotionStatsConfig(void*)
    __asm__("_ZN9excalibur24HalCtrlMotionStatsConfigC2Ev");
extern "C" void constructHalCtrlFlashInfoConfig(void*)
    __asm__("_ZN9excalibur22HalCtrlFlashInfoConfigC2Ev");
extern "C" void constructHalCtrlCfgSofDelayConfig(void*)
    __asm__("_ZN9excalibur24HalCtrlCfgSofDelayConfigC2Ev");
extern "C" void constructHalCtrlReqIdConfig(void*)
    __asm__("_ZN9excalibur18HalCtrlReqIdConfigC2Ev");
extern "C" void constructHalCtrlNotifySkipConfig(void*)
    __asm__("_ZN9excalibur23HalCtrlNotifySkipConfigC2Ev");
extern "C" void constructHalCtrlSensorModeConfig(void*)
    __asm__("_ZN9excalibur23HalCtrlSensorModeConfigC2Ev");
extern "C" void constructHalCtrlSensorFusionConfig(void*)
    __asm__("_ZN9excalibur25HalCtrlSensorFusionConfigC2Ev");
extern "C" void constructHalCtrlSensorSubStreamConfig(void*)
    __asm__("_ZN9excalibur28HalCtrlSensorSubStreamConfigC2Ev");
extern "C" void constructHalCtrlSensorIqParametersConfig(void*)
    __asm__("_ZN9excalibur31HalCtrlSensorIqParametersConfigC2Ev");
extern "C" void constructHalCtrlSensorZoomConfig(void*)
    __asm__("_ZN9excalibur23HalCtrlSensorZoomConfigC2Ev");
extern "C" void constructHalCtrlSuperSlowConfig(void*)
    __asm__("_ZN9excalibur22HalCtrlSuperSlowConfigC2Ev");
extern "C" void constructHalCtrlParam(void*)
    __asm__("_ZN9excalibur12HalCtrlParamC2Ev");
extern "C" void constructHalCtrlScanAfFrameRateInfoConfig(void*)
    __asm__("_ZN9excalibur32HalCtrlScanAfFrameRateInfoConfigC2Ev");

static void setHalCtrlVtables(uint8_t* data) {
    *reinterpret_cast<const uint8_t**>(data) = halCtrlVtable + 0x8;
    *reinterpret_cast<const uint8_t**>(data + 0xa4) = halCtrlVtable + 0x130;
    *reinterpret_cast<const uint8_t**>(data + 0xa8) = halCtrlVtable + 0x144;
    *reinterpret_cast<const uint8_t**>(data + 0xac) = halCtrlVtable + 0x158;
    *reinterpret_cast<const uint8_t**>(data + 0xa54) = halCtrlVtable + 0x170;
    *reinterpret_cast<const uint8_t**>(data + 0xa58) = halCtrlVtable + 0x184;
}

extern "C" void* halCtrlConstruct(void*, void*) __asm__("_ZN9excalibur7HalCtrlC2EPNS_7ILoggerE");
extern "C" void* halCtrlConstruct(void* object, void* logger) {
    auto* data = static_cast<uint8_t*>(object);
    ctrlBaseConstruct(data, logger);
    setHalCtrlVtables(data);

    constructExposureCtrlConfig(&F(data)->exposureCtrlConfig);
    constructHalCtrlFlashCtrlConfig(&F(data)->flashCtrlConfig);
    constructHalCtrlTorchCtrlConfig(&F(data)->torchCtrlConfig);
    constructHalCtrlTestPatternConfig(&F(data)->testPatternConfig);
    constructHalCtrlBlackLevelConfig(&F(data)->blackLevelConfig);
    constructHalCtrlFocusStatsConfig(&F(data)->focusStatsConfig);
    constructHalCtrlBayerStatsConfig(&F(data)->bayerStatsConfig);
    constructHalCtrlHistStatsConfig(&F(data)->histStatsConfig);
    constructHalCtrlSensorBayerStatsConfig(&F(data)->sensorBayerStatsConfig);
    constructHalCtrlSensorPdStatsConfig(&F(data)->sensorPdStatsConfig);
    constructHalCtrlMotionStatsConfig(&F(data)->motionStatsConfig);
    constructHalCtrlFlashInfoConfig(&F(data)->flashInfoConfig);
    constructHalCtrlCfgSofDelayConfig(&F(data)->cfgSofDelayConfig);
    constructHalCtrlReqIdConfig(&F(data)->reqIdConfig);
    constructHalCtrlNotifySkipConfig(&F(data)->notifySkipConfig);
    constructHalCtrlSensorModeConfig(&F(data)->sensorModeConfig);
    constructHalCtrlSensorFusionConfig(&F(data)->sensorFusionConfig);
    constructHalCtrlSensorSubStreamConfig(&F(data)->sensorSubStreamConfig);
    constructHalCtrlSensorIqParametersConfig(&F(data)->sensorIqParametersConfig);
    constructHalCtrlSensorZoomConfig(&F(data)->sensorZoomConfig);
    constructHalCtrlSuperSlowConfig(&F(data)->superSlowConfig);

    *reinterpret_cast<uint32_t*>(data + 0x21f0) = 0;
    *reinterpret_cast<uint32_t*>(data + 0x21f4) = 0;
    F(data)->captureCount = 1;
    __builtin_memset(data + 0x21fc, 0, 20);
    constructHalCtrlParam(&F(data)->param);
    *reinterpret_cast<uint32_t*>(data + 0x232c) = 0;
    *reinterpret_cast<uint32_t*>(data + 0x2330) = UINT32_MAX;
    *reinterpret_cast<uint32_t*>(data + 0x2334) = UINT32_MAX;
    profilerConstruct(&F(data)->profilerA);
    profilerConstruct(&F(data)->profilerB);
    __builtin_memset(data + 0x24d8, 0, 18);
    debugBaseConstruct(&F(data)->debug, data);
    *reinterpret_cast<const uint8_t**>(&F(data)->debug) = debugVtable + 8;
    F(data)->countdown = 0;
    F(data)->initialized = 0;
    F(data)->f_25dc = 0;
    __builtin_memset(data + 0x25b1, 0, 16);
    __builtin_memset(data + 0x25a4, 0, 16);
    __builtin_memset(data + 0x2594, 0, 16);
    constructHalCtrlScanAfFrameRateInfoConfig(&F(data)->scanAfFrameRateInfoConfig);
    PAL_MemSet(data + 0x25cc, 0, 8);
    PAL_MemSet(data + 0x25d4, 0, 8);
    return object;
}

extern "C" void* halCtrlConstructComplete(void*, void*)
    __asm__("_ZN9excalibur7HalCtrlC1EPNS_7ILoggerE")
    __attribute__((alias("_ZN9excalibur7HalCtrlC2EPNS_7ILoggerE")));


extern "C" void* ctrlBaseDestroy(void*) __asm__("_ZN9excalibur8CtrlBaseD2Ev");
extern "C" void* debugBaseDestroy(void*) __asm__("_ZN9excalibur8CompBase9DebugBaseD2Ev");
extern "C" void* objectBaseDestroy(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
extern "C" void profilerDestroy(void*) __asm__("_ZN9excalibur8ProfilerD1Ev");
extern "C" void PAL_MemFreeEx(void*, uint32_t);

extern "C" [[gnu::noinline]] void* halCtrlDestroy(void*) __asm__("_ZN9excalibur7HalCtrlD2Ev");
extern "C" void* halCtrlDestroy(void* object) {
    auto* data = static_cast<uint8_t*>(object);
    setHalCtrlVtables(data);
    objectBaseDestroy(&F(data)->scanAfFrameRateInfoConfig);
    debugBaseDestroy(&F(data)->debug);
    profilerDestroy(&F(data)->profilerB);
    profilerDestroy(&F(data)->profilerA);
    static constexpr uint16_t kConfigOffsets[] = {
        0x2210, 0x2148, 0x2080, 0x1fc0, 0x1f08, 0x1e50, 0x1d80, 0x1cd8,
        0x1c20, 0x1b58, 0x1aa8, 0x19d8, 0x16f8, 0x1628, 0x1558, 0x1488,
        0x11a8, 0x10f8, 0x1038, 0xf80, 0xec8, 0xa60,
    };
    for (uint16_t offset : kConfigOffsets) {
        objectBaseDestroy(data + offset);
    }
    return ctrlBaseDestroy(data);
}

extern "C" void* halCtrlDestroyComplete(void*) __asm__("_ZN9excalibur7HalCtrlD1Ev")
    __attribute__((alias("_ZN9excalibur7HalCtrlD2Ev")));
extern "C" void halCtrlDestroyDeleting(void*) __asm__("_ZN9excalibur7HalCtrlD0Ev");
extern "C" void halCtrlDestroyDeleting(void* object) {
    PAL_MemFreeEx(halCtrlDestroy(object), 0);
}

// 次級介面的 this 調整量由原廠 vtable 群組表頭確認。
#define HAL_CTRL_DESTRUCTOR_THUNKS(offset, name)                                         \
    extern "C" void* name##Destroy(void*) __asm__("_ZThn" #offset "_N9excalibur7HalCtrlD1Ev"); \
    extern "C" void* name##Destroy(void* interface) {                                    \
        return halCtrlDestroy(static_cast<uint8_t*>(interface) - offset);                 \
    }                                                                                   \
    extern "C" void name##Delete(void*) __asm__("_ZThn" #offset "_N9excalibur7HalCtrlD0Ev");    \
    extern "C" void name##Delete(void* interface) {                                      \
        PAL_MemFreeEx(halCtrlDestroy(static_cast<uint8_t*>(interface) - offset), 0);       \
    }

HAL_CTRL_DESTRUCTOR_THUNKS(164, halCtrlMessage)
HAL_CTRL_DESTRUCTOR_THUNKS(168, halCtrlEvent)
HAL_CTRL_DESTRUCTOR_THUNKS(172, halCtrlPort)
HAL_CTRL_DESTRUCTOR_THUNKS(2644, halCtrlFrameListener)
HAL_CTRL_DESTRUCTOR_THUNKS(2648, halCtrlEventListener)
#undef HAL_CTRL_DESTRUCTOR_THUNKS

extern "C" void* halCtrlDebugConstruct(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl5DebugC2EPNS_8CompBaseE");
extern "C" void* halCtrlDebugConstruct(void* object, void* owner) {
    auto* debug = static_cast<uint8_t*>(debugBaseConstruct(object, owner));
    __builtin_memset(debug + 0xc4, 0, 16);
    __builtin_memset(debug + 0xa8, 0, 16);
    *reinterpret_cast<const uint8_t**>(debug) = debugVtable + 8;
    __builtin_memset(debug + 0xb8, 0, 16);
    return debug;
}

extern "C" void* halCtrlDebugConstructComplete(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl5DebugC1EPNS_8CompBaseE")
    __attribute__((alias("_ZN9excalibur7HalCtrl5DebugC2EPNS_8CompBaseE")));
extern "C" void* halCtrlDebugDestroy(void*) __asm__("_ZN9excalibur7HalCtrl5DebugD2Ev");
extern "C" void* halCtrlDebugDestroy(void* debug) {
    return debugBaseDestroy(debug);
}
extern "C" void* halCtrlDebugDestroyComplete(void*)
    __asm__("_ZN9excalibur7HalCtrl5DebugD1Ev")
    __attribute__((alias("_ZN9excalibur7HalCtrl5DebugD2Ev")));
extern "C" void halCtrlDebugDestroyDeleting(void*) __asm__("_ZN9excalibur7HalCtrl5DebugD0Ev");
extern "C" void halCtrlDebugDestroyDeleting(void* debug) {
    PAL_MemFreeEx(debugBaseDestroy(debug), 0);
}

extern "C" [[gnu::visibility("hidden")]] const char* halCtrlClassName() {
    return "HalCtrl";
}
extern "C" [[gnu::visibility("hidden")]] const char* halCtrlDebugClassName() {
    return "Debug";
}
extern "C" [[gnu::visibility("hidden")]] void* halCtrlGetLogger(const uint8_t* object) {
    return *reinterpret_cast<void* const*>(object + 4);
}

}  // namespace excalibur
