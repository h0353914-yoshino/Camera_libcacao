#include <stdint.h>

#include "../include/hal_ctrl_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

namespace {
inline ::excalibur_layout::HalCtrlBayerStatsConfigFields* FBayerStatsConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlBayerStatsConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlBlackLevelConfigFields* FBlackLevelConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlBlackLevelConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlFlashCtrlConfigFields* FFlashCtrlConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFlashCtrlConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlFlashInfoConfigFields* FFlashInfoConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFlashInfoConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlFocusStatsConfigFields* FFocusStatsConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFocusStatsConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlHistStatsConfigFields* FHistStatsConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlHistStatsConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlMotionStatsConfigFields* FMotionStatsConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlMotionStatsConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlNotifySkipConfigFields* FNotifySkipConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlNotifySkipConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlReqIdConfigFields* FReqIdConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlReqIdConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlSensorBayerStatsConfigFields* FSensorBayerStatsConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlSensorBayerStatsConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlSensorFusionConfigFields* FSensorFusionConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlSensorFusionConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlSensorIqParametersConfigFields* FSensorIqParametersConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlSensorIqParametersConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlSensorModeConfigFields* FSensorModeConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlSensorModeConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlSensorPdStatsConfigFields* FSensorPdStatsConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlSensorPdStatsConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlSensorSubStreamConfigFields* FSensorSubStreamConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlSensorSubStreamConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlSensorZoomConfigFields* FSensorZoomConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlSensorZoomConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlSuperSlowConfigFields* FSuperSlowConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlSuperSlowConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlTestPatternConfigFields* FTestPatternConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlTestPatternConfigFields*>(p);
}

inline ::excalibur_layout::HalCtrlTorchCtrlConfigFields* FTorchCtrlConfig(void* p) {
    return static_cast<::excalibur_layout::HalCtrlTorchCtrlConfigFields*>(p);
}
}  // namespace

namespace excalibur {

extern "C" void objectBaseConstruct(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
extern "C" void PAL_MemSet(void*, int, uint32_t);

extern "C" const uint8_t tableHalCtrlParam[] __asm__("_ZTVN9excalibur12HalCtrlParamE");
extern "C" const uint8_t tableCompParamBase[] __asm__("_ZTVN9excalibur13CompParamBaseE");
extern "C" const uint8_t tableCompConfigBase[] __asm__("_ZTVN9excalibur14CompConfigBaseE");
extern "C" const uint8_t tableExposureCtrlConfig[] __asm__("_ZTVN9excalibur18ExposureCtrlConfigE");
extern "C" const uint8_t tableHalCtrlReqIdConfig[] __asm__("_ZTVN9excalibur18HalCtrlReqIdConfigE");
extern "C" const uint8_t tableHalCtrlFlashCtrlConfig[] __asm__("_ZTVN9excalibur22HalCtrlFlashCtrlConfigE");
extern "C" const uint8_t tableHalCtrlFlashInfoConfig[] __asm__("_ZTVN9excalibur22HalCtrlFlashInfoConfigE");
extern "C" const uint8_t tableHalCtrlHistStatsConfig[] __asm__("_ZTVN9excalibur22HalCtrlHistStatsConfigE");
extern "C" const uint8_t tableHalCtrlSuperSlowConfig[] __asm__("_ZTVN9excalibur22HalCtrlSuperSlowConfigE");
extern "C" const uint8_t tableHalCtrlTorchCtrlConfig[] __asm__("_ZTVN9excalibur22HalCtrlTorchCtrlConfigE");
extern "C" const uint8_t tableHalCtrlBayerStatsConfig[] __asm__("_ZTVN9excalibur23HalCtrlBayerStatsConfigE");
extern "C" const uint8_t tableHalCtrlBlackLevelConfig[] __asm__("_ZTVN9excalibur23HalCtrlBlackLevelConfigE");
extern "C" const uint8_t tableHalCtrlFocusStatsConfig[] __asm__("_ZTVN9excalibur23HalCtrlFocusStatsConfigE");
extern "C" const uint8_t tableHalCtrlNotifySkipConfig[] __asm__("_ZTVN9excalibur23HalCtrlNotifySkipConfigE");
extern "C" const uint8_t tableHalCtrlSensorModeConfig[] __asm__("_ZTVN9excalibur23HalCtrlSensorModeConfigE");
extern "C" const uint8_t tableHalCtrlSensorZoomConfig[] __asm__("_ZTVN9excalibur23HalCtrlSensorZoomConfigE");
extern "C" const uint8_t tableHalCtrlCfgSofDelayConfig[] __asm__("_ZTVN9excalibur24HalCtrlCfgSofDelayConfigE");
extern "C" const uint8_t tableHalCtrlMotionStatsConfig[] __asm__("_ZTVN9excalibur24HalCtrlMotionStatsConfigE");
extern "C" const uint8_t tableHalCtrlTestPatternConfig[] __asm__("_ZTVN9excalibur24HalCtrlTestPatternConfigE");
extern "C" const uint8_t tableHalCtrlSensorFusionConfig[] __asm__("_ZTVN9excalibur25HalCtrlSensorFusionConfigE");
extern "C" const uint8_t tableHalCtrlSensorPdStatsConfig[] __asm__("_ZTVN9excalibur26HalCtrlSensorPdStatsConfigE");
extern "C" const uint8_t tableHalCtrlSensorSubStreamConfig[] __asm__("_ZTVN9excalibur28HalCtrlSensorSubStreamConfigE");
extern "C" const uint8_t tableHalCtrlSensorBayerStatsConfig[] __asm__("_ZTVN9excalibur29HalCtrlSensorBayerStatsConfigE");
extern "C" const uint8_t tableHalCtrlSensorIqParametersConfig[] __asm__("_ZTVN9excalibur31HalCtrlSensorIqParametersConfigE");
extern "C" const uint8_t tableHalCtrlScanAfFrameRateInfoConfig[] __asm__("_ZTVN9excalibur32HalCtrlScanAfFrameRateInfoConfigE");

// 註冊原廠基底類名時，物件仍使用基底 vtable。
static void constructBase(uint8_t* object, const uint8_t* table) {
    objectBaseConstruct(object);
    *reinterpret_cast<const uint8_t**>(object) = table + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
}

extern "C" [[gnu::visibility("hidden")]] void* constructExposureCtrlConfig(uint8_t*)
    __asm__("_ZN9excalibur18ExposureCtrlConfigC2Ev");
extern "C" void* constructExposureCtrlConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    *reinterpret_cast<uint32_t*>(object + 0x460) = UINT32_MAX;
    *reinterpret_cast<uint32_t*>(object + 0x464) = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableExposureCtrlConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x3b8);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlFlashCtrlConfig(uint8_t*)
    __asm__("_ZN9excalibur22HalCtrlFlashCtrlConfigC2Ev");
extern "C" void* constructHalCtrlFlashCtrlConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FFlashCtrlConfig(object)->reqIdLow = UINT32_MAX;
    FFlashCtrlConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlFlashCtrlConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0xc);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlTorchCtrlConfig(uint8_t*)
    __asm__("_ZN9excalibur22HalCtrlTorchCtrlConfigC2Ev");
extern "C" void* constructHalCtrlTorchCtrlConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FTorchCtrlConfig(object)->reqIdLow = UINT32_MAX;
    FTorchCtrlConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlTorchCtrlConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 8);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlTestPatternConfig(uint8_t*)
    __asm__("_ZN9excalibur24HalCtrlTestPatternConfigC2Ev");
extern "C" void* constructHalCtrlTestPatternConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FTestPatternConfig(object)->reqIdLow = UINT32_MAX;
    FTestPatternConfig(object)->reqIdHigh = UINT32_MAX;
    FTestPatternConfig(object)->f_a4 = 0;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlTestPatternConfig + 8;
    PAL_MemSet(object + 0xa8, 0, 0x10);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlBlackLevelConfig(uint8_t*)
    __asm__("_ZN9excalibur23HalCtrlBlackLevelConfigC2Ev");
extern "C" void* constructHalCtrlBlackLevelConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FBlackLevelConfig(object)->reqIdLow = UINT32_MAX;
    FBlackLevelConfig(object)->reqIdHigh = UINT32_MAX;
    FBlackLevelConfig(object)->f_a4 = 0;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlBlackLevelConfig + 8;
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlFocusStatsConfig(uint8_t*)
    __asm__("_ZN9excalibur23HalCtrlFocusStatsConfigC2Ev");
extern "C" void* constructHalCtrlFocusStatsConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FFocusStatsConfig(object)->reqIdLow = UINT32_MAX;
    FFocusStatsConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlFocusStatsConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x234);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlBayerStatsConfig(uint8_t*)
    __asm__("_ZN9excalibur23HalCtrlBayerStatsConfigC2Ev");
extern "C" void* constructHalCtrlBayerStatsConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FBayerStatsConfig(object)->reqIdLow = UINT32_MAX;
    FBayerStatsConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlBayerStatsConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x20);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlHistStatsConfig(uint8_t*)
    __asm__("_ZN9excalibur22HalCtrlHistStatsConfigC2Ev");
extern "C" void* constructHalCtrlHistStatsConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FHistStatsConfig(object)->reqIdLow = UINT32_MAX;
    FHistStatsConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlHistStatsConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x24);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlSensorBayerStatsConfig(uint8_t*)
    __asm__("_ZN9excalibur29HalCtrlSensorBayerStatsConfigC2Ev");
extern "C" void* constructHalCtrlSensorBayerStatsConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FSensorBayerStatsConfig(object)->reqIdLow = UINT32_MAX;
    FSensorBayerStatsConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlSensorBayerStatsConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x20);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlSensorPdStatsConfig(uint8_t*)
    __asm__("_ZN9excalibur26HalCtrlSensorPdStatsConfigC2Ev");
extern "C" void* constructHalCtrlSensorPdStatsConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FSensorPdStatsConfig(object)->reqIdLow = UINT32_MAX;
    FSensorPdStatsConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlSensorPdStatsConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x234);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlMotionStatsConfig(uint8_t*)
    __asm__("_ZN9excalibur24HalCtrlMotionStatsConfigC2Ev");
extern "C" void* constructHalCtrlMotionStatsConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FMotionStatsConfig(object)->reqIdLow = UINT32_MAX;
    FMotionStatsConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlMotionStatsConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x20);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlFlashInfoConfig(uint8_t*)
    __asm__("_ZN9excalibur22HalCtrlFlashInfoConfigC2Ev");
extern "C" void* constructHalCtrlFlashInfoConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FFlashInfoConfig(object)->flashIndex = 0;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlFlashInfoConfig + 8;
    PAL_MemSet(object + 0xa8, 0, 8);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlCfgSofDelayConfig(uint8_t*)
    __asm__("_ZN9excalibur24HalCtrlCfgSofDelayConfigC2Ev");
extern "C" void* constructHalCtrlCfgSofDelayConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlCfgSofDelayConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x24);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlReqIdConfig(uint8_t*)
    __asm__("_ZN9excalibur18HalCtrlReqIdConfigC2Ev");
extern "C" void* constructHalCtrlReqIdConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FReqIdConfig(object)->reqIdLow = UINT32_MAX;
    FReqIdConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlReqIdConfig + 8;
    FReqIdConfig(object)->reqIdAttr = 3;
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlNotifySkipConfig(uint8_t*)
    __asm__("_ZN9excalibur23HalCtrlNotifySkipConfigC2Ev");
extern "C" void* constructHalCtrlNotifySkipConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FNotifySkipConfig(object)->interval = 0;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlNotifySkipConfig + 8;
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlSensorModeConfig(uint8_t*)
    __asm__("_ZN9excalibur23HalCtrlSensorModeConfigC2Ev");
extern "C" void* constructHalCtrlSensorModeConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FSensorModeConfig(object)->useSnapshotIqParam = 0;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlSensorModeConfig + 8;
    FSensorModeConfig(object)->f_c0 = 0;
    FSensorModeConfig(object)->f_c4 = 0;
    FSensorModeConfig(object)->f_c8 = 0;
    FSensorModeConfig(object)->f_b8 = 0x780;
    FSensorModeConfig(object)->f_bc = 0x438;
    FSensorModeConfig(object)->f_a4[0] = 0;
    FSensorModeConfig(object)->f_a4[1] = 0;
    FSensorModeConfig(object)->f_a4[2] = 0;
    FSensorModeConfig(object)->f_a4[3] = 0;
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlSensorFusionConfig(uint8_t*)
    __asm__("_ZN9excalibur25HalCtrlSensorFusionConfigC2Ev");
extern "C" void* constructHalCtrlSensorFusionConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FSensorFusionConfig(object)->reqIdLow = UINT32_MAX;
    FSensorFusionConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlSensorFusionConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0xc);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlSensorSubStreamConfig(uint8_t*)
    __asm__("_ZN9excalibur28HalCtrlSensorSubStreamConfigC2Ev");
extern "C" void* constructHalCtrlSensorSubStreamConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FSensorSubStreamConfig(object)->reqIdLow = UINT32_MAX;
    FSensorSubStreamConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlSensorSubStreamConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0xc);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlSensorIqParametersConfig(uint8_t*)
    __asm__("_ZN9excalibur31HalCtrlSensorIqParametersConfigC2Ev");
extern "C" void* constructHalCtrlSensorIqParametersConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FSensorIqParametersConfig(object)->reqIdLow = UINT32_MAX;
    FSensorIqParametersConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlSensorIqParametersConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x10);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlSensorZoomConfig(uint8_t*)
    __asm__("_ZN9excalibur23HalCtrlSensorZoomConfigC2Ev");
extern "C" void* constructHalCtrlSensorZoomConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FSensorZoomConfig(object)->reqIdLow = UINT32_MAX;
    FSensorZoomConfig(object)->reqIdHigh = UINT32_MAX;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlSensorZoomConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 0x18);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlSuperSlowConfig(uint8_t*)
    __asm__("_ZN9excalibur22HalCtrlSuperSlowConfigC2Ev");
extern "C" void* constructHalCtrlSuperSlowConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    FSuperSlowConfig(object)->superSlowType = 2;
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlSuperSlowConfig + 8;
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlParam(uint8_t*)
    __asm__("_ZN9excalibur12HalCtrlParamC2Ev");
extern "C" void* constructHalCtrlParam(uint8_t* object) {
    constructBase(object, tableCompParamBase);
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlParam + 8;
    PAL_MemSet(object + 0xa4, 0, 0x78);
    return object;
}

extern "C" [[gnu::visibility("hidden")]] void* constructHalCtrlScanAfFrameRateInfoConfig(uint8_t*)
    __asm__("_ZN9excalibur32HalCtrlScanAfFrameRateInfoConfigC2Ev");
extern "C" void* constructHalCtrlScanAfFrameRateInfoConfig(uint8_t* object) {
    constructBase(object, tableCompConfigBase);
    *reinterpret_cast<const uint8_t**>(object) = tableHalCtrlScanAfFrameRateInfoConfig + 8;
    PAL_MemSet(object + 0xa4, 0, 8);
    return object;
}

}  // namespace excalibur
