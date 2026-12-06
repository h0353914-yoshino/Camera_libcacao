#include <stdint.h>

namespace excalibur {

extern "C" void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, uint32_t, uint32_t);
extern "C" void PAL_MemFreeEx(void*, uint32_t);
extern "C" void PAL_MemCopy(void*, const void*, uint32_t);
extern "C" void alignedCopy(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
extern "C" void* objectBaseDestroy(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
extern "C" void objectBaseDump(void*, uint32_t) __asm__("_ZN9excalibur10ObjectBase4dumpEj");

static void copyWords(uint8_t* destination, const uint8_t* source, uint32_t first, uint32_t last) {
    for (uint32_t offset = first; offset <= last; offset += 4) {
        *reinterpret_cast<uint32_t*>(destination + offset) =
            *reinterpret_cast<const uint32_t*>(source + offset);
    }
}

using ConfigConstructor = void* (*)(uint8_t*);
using ConfigCopy = void (*)(uint8_t*, const uint8_t*);

static uint8_t* cloneConfig(const uint8_t* original, uint32_t size, ConfigConstructor construct) {
    static constexpr char kSource[] =
        "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h";
    auto* copy = static_cast<uint8_t*>(PAL_MemAllocEx(0, size, kSource, 0x339, 0));
    construct(copy);
    if (copy != nullptr) {
        auto* table = *reinterpret_cast<const uintptr_t* const*>(copy);
        reinterpret_cast<ConfigCopy>(table[10])(copy, original);
    }
    return copy;
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyExposureCtrlConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    alignedCopy(object + 0xa4, source + 0xa4, 0x1dc);
    alignedCopy(object + 0x280, source + 0x280, 0x1dc);
    copyWords(object, source, 0x460, 0x464);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlSensorSubStreamConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xb4);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlTorchCtrlConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xa8);
    copyWords(object, source, 0xb0, 0xb4);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlTestPatternConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xa4);
    PAL_MemCopy(object + 0xa8, source + 0xa8, 0x10);
    copyWords(object, source, 0xb8, 0xbc);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlBlackLevelConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    object[0xa4] = source[0xa4];
    copyWords(object, source, 0xa8, 0xac);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlSensorPdStatsConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    alignedCopy(object + 0xa4, source + 0xa4, 0x234);
    copyWords(object, source, 0x2d8, 0x2dc);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlSensorBayerStatsConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xc0);
    copyWords(object, source, 0xc8, 0xcc);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlHistStatsConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xcc);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlReqIdConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa8, 0xb0);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlNotifySkipConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xa4);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlSensorModeConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xb0);
    object[0xb4] = source[0xb4];
    copyWords(object, source, 0xb8, 0xbc);
    object[0xc0] = source[0xc0];
    copyWords(object, source, 0xc4, 0xc8);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlSensorIqParametersConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xb0);
    copyWords(object, source, 0xb8, 0xbc);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlSensorZoomConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xb8);
    copyWords(object, source, 0xc0, 0xc4);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void* configGetLogger(const uint8_t* object) {
    return *reinterpret_cast<void* const*>(object + 4);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configDelete(uint8_t* object) {
    PAL_MemFreeEx(objectBaseDestroy(object), 0);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configDump(uint8_t* object, uint32_t flags) {
    objectBaseDump(object, flags);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameExposureCtrlConfig() {
    return "ExposureCtrlConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantTransCoordinationMetadata() {
    return 2;
}

extern "C" void* constructExposureCtrlConfig(uint8_t*) __asm__("_ZN9excalibur18ExposureCtrlConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneExposureCtrlConfig(const uint8_t* original) {
    return cloneConfig(original, 0x468, constructExposureCtrlConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void abstractConfigDelete() {
    asm volatile("udf #0xfe");
    __builtin_unreachable();
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameCompConfigBase() {
    return "CompConfigBase";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlFlashCtrlConfig() {
    return "HalCtrlFlashCtrlConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlFlashCtrlConfig() {
    return 7;
}

extern "C" void* constructHalCtrlFlashCtrlConfig(uint8_t*) __asm__("_ZN9excalibur22HalCtrlFlashCtrlConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlFlashCtrlConfig(const uint8_t* original) {
    return cloneConfig(original, 0xb8, constructHalCtrlFlashCtrlConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlTorchCtrlConfig() {
    return "HalCtrlTorchCtrlConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlTorchCtrlConfig() {
    return 8;
}

extern "C" void* constructHalCtrlTorchCtrlConfig(uint8_t*) __asm__("_ZN9excalibur22HalCtrlTorchCtrlConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlTorchCtrlConfig(const uint8_t* original) {
    return cloneConfig(original, 0xb8, constructHalCtrlTorchCtrlConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlTestPatternConfig() {
    return "HalCtrlTestPatternConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlTestPatternConfig() {
    return 9;
}

extern "C" void* constructHalCtrlTestPatternConfig(uint8_t*) __asm__("_ZN9excalibur24HalCtrlTestPatternConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlTestPatternConfig(const uint8_t* original) {
    return cloneConfig(original, 0xc0, constructHalCtrlTestPatternConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlBlackLevelConfig() {
    return "HalCtrlBlackLevelConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlBlackLevelConfig() {
    return 10;
}

extern "C" void* constructHalCtrlBlackLevelConfig(uint8_t*) __asm__("_ZN9excalibur23HalCtrlBlackLevelConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlBlackLevelConfig(const uint8_t* original) {
    return cloneConfig(original, 0xb0, constructHalCtrlBlackLevelConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlFocusStatsConfig() {
    return "HalCtrlFocusStatsConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonAutoExposureSettingItem() {
    return 0xb;
}

extern "C" void* constructHalCtrlFocusStatsConfig(uint8_t*) __asm__("_ZN9excalibur23HalCtrlFocusStatsConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlFocusStatsConfig(const uint8_t* original) {
    return cloneConfig(original, 0x2e0, constructHalCtrlFocusStatsConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlBayerStatsConfig() {
    return "HalCtrlBayerStatsConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonAutoColorSettingItem() {
    return 0xc;
}

extern "C" void* constructHalCtrlBayerStatsConfig(uint8_t*) __asm__("_ZN9excalibur23HalCtrlBayerStatsConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlBayerStatsConfig(const uint8_t* original) {
    return cloneConfig(original, 0xd0, constructHalCtrlBayerStatsConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlHistStatsConfig() {
    return "HalCtrlHistStatsConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonIqSettingItem() {
    return 0xd;
}

extern "C" void* constructHalCtrlHistStatsConfig(uint8_t*) __asm__("_ZN9excalibur22HalCtrlHistStatsConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlHistStatsConfig(const uint8_t* original) {
    return cloneConfig(original, 0xd0, constructHalCtrlHistStatsConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlSensorBayerStatsConfig() {
    return "HalCtrlSensorBayerStatsConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlSensorBayerStatsConfig() {
    return 0xe;
}

extern "C" void* constructHalCtrlSensorBayerStatsConfig(uint8_t*) __asm__("_ZN9excalibur29HalCtrlSensorBayerStatsConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlSensorBayerStatsConfig(const uint8_t* original) {
    return cloneConfig(original, 0xd0, constructHalCtrlSensorBayerStatsConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlSensorPdStatsConfig() {
    return "HalCtrlSensorPdStatsConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlSensorPdStatsConfig() {
    return 0xf;
}

extern "C" void* constructHalCtrlSensorPdStatsConfig(uint8_t*) __asm__("_ZN9excalibur26HalCtrlSensorPdStatsConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlSensorPdStatsConfig(const uint8_t* original) {
    return cloneConfig(original, 0x2e0, constructHalCtrlSensorPdStatsConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlMotionStatsConfig() {
    return "HalCtrlMotionStatsConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlMotionStatsConfig() {
    return 0x10;
}

extern "C" void* constructHalCtrlMotionStatsConfig(uint8_t*) __asm__("_ZN9excalibur24HalCtrlMotionStatsConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlMotionStatsConfig(const uint8_t* original) {
    return cloneConfig(original, 0xd0, constructHalCtrlMotionStatsConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlFlashInfoConfig() {
    return "HalCtrlFlashInfoConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonFaceStatusItem() {
    return 0x11;
}

extern "C" void* constructHalCtrlFlashInfoConfig(uint8_t*) __asm__("_ZN9excalibur22HalCtrlFlashInfoConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlFlashInfoConfig(const uint8_t* original) {
    return cloneConfig(original, 0xb0, constructHalCtrlFlashInfoConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlFlashInfoConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xac);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlCfgSofDelayConfig() {
    return "HalCtrlCfgSofDelayConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonObjectTrackStatusItem() {
    return 0x12;
}

extern "C" void* constructHalCtrlCfgSofDelayConfig(uint8_t*) __asm__("_ZN9excalibur24HalCtrlCfgSofDelayConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlCfgSofDelayConfig(const uint8_t* original) {
    return cloneConfig(original, 200, constructHalCtrlCfgSofDelayConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlCfgSofDelayConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    copyWords(object, source, 0xa4, 0xc4);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlReqIdConfig() {
    return "HalCtrlReqIdConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonMotionDetectStatusItem() {
    return 0x13;
}

extern "C" void* constructHalCtrlReqIdConfig(uint8_t*) __asm__("_ZN9excalibur18HalCtrlReqIdConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlReqIdConfig(const uint8_t* original) {
    return cloneConfig(original, 0xb8, constructHalCtrlReqIdConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlNotifySkipConfig() {
    return "HalCtrlNotifySkipConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlSuperSlowDoneEvt() {
    return 0x14;
}

extern "C" void* constructHalCtrlNotifySkipConfig(uint8_t*) __asm__("_ZN9excalibur23HalCtrlNotifySkipConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlNotifySkipConfig(const uint8_t* original) {
    return cloneConfig(original, 0xa8, constructHalCtrlNotifySkipConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlSensorModeConfig() {
    return "HalCtrlSensorModeConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonFlashLightingItem() {
    return 0x15;
}

extern "C" void* constructHalCtrlSensorModeConfig(uint8_t*) __asm__("_ZN9excalibur23HalCtrlSensorModeConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlSensorModeConfig(const uint8_t* original) {
    return cloneConfig(original, 0xcc, constructHalCtrlSensorModeConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlSensorFusionConfig() {
    return "HalCtrlSensorFusionConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlPrivateSnapshotReadyEvt() {
    return 0x16;
}

extern "C" void* constructHalCtrlSensorFusionConfig(uint8_t*) __asm__("_ZN9excalibur25HalCtrlSensorFusionConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlSensorFusionConfig(const uint8_t* original) {
    return cloneConfig(original, 0xb8, constructHalCtrlSensorFusionConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlSensorSubStreamConfig() {
    return "HalCtrlSensorSubStreamConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonSrInfoItem() {
    return 0x17;
}

extern "C" void* constructHalCtrlSensorSubStreamConfig(uint8_t*) __asm__("_ZN9excalibur28HalCtrlSensorSubStreamConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlSensorSubStreamConfig(const uint8_t* original) {
    return cloneConfig(original, 0xb8, constructHalCtrlSensorSubStreamConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlSensorIqParametersConfig() {
    return "HalCtrlSensorIqParametersConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlSensorIqParametersConfig() {
    return 0x18;
}

extern "C" void* constructHalCtrlSensorIqParametersConfig(uint8_t*) __asm__("_ZN9excalibur31HalCtrlSensorIqParametersConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlSensorIqParametersConfig(const uint8_t* original) {
    return cloneConfig(original, 0xc0, constructHalCtrlSensorIqParametersConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlSensorZoomConfig() {
    return "HalCtrlSensorZoomConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonEcInfoItem() {
    return 0x19;
}

extern "C" void* constructHalCtrlSensorZoomConfig(uint8_t*) __asm__("_ZN9excalibur23HalCtrlSensorZoomConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlSensorZoomConfig(const uint8_t* original) {
    return cloneConfig(original, 200, constructHalCtrlSensorZoomConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlSuperSlowConfig() {
    return "HalCtrlSuperSlowConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonGammaInfoItem() {
    return 0x1a;
}

extern "C" void* constructHalCtrlSuperSlowConfig(uint8_t*) __asm__("_ZN9excalibur22HalCtrlSuperSlowConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlSuperSlowConfig(const uint8_t* original) {
    return cloneConfig(original, 0xa8, constructHalCtrlSuperSlowConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlParam() {
    return "HalCtrlParam";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCompParamBase() {
    return 0xffffffff;
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantHalCtrlParam() {
    return 0x78;
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const uint8_t* paramGetData(const uint8_t* object) {
    return object + 0xa4;
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* configClassNameHalCtrlScanAfFrameRateInfoConfig() {
    return "HalCtrlScanAfFrameRateInfoConfig";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint32_t configConstantCommonLcInfoItem() {
    return 0x1c;
}

extern "C" void* constructHalCtrlScanAfFrameRateInfoConfig(uint8_t*) __asm__("_ZN9excalibur32HalCtrlScanAfFrameRateInfoConfigC2Ev");

extern "C" [[gnu::used, gnu::visibility("hidden")]] uint8_t* configCloneHalCtrlScanAfFrameRateInfoConfig(const uint8_t* original) {
    return cloneConfig(original, 0xac, constructHalCtrlScanAfFrameRateInfoConfig);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void configCopyHalCtrlScanAfFrameRateInfoConfig(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) {
        return;
    }
    PAL_MemCopy(object + 0xa4, source + 0xa4, 8);
}

}  // namespace excalibur
