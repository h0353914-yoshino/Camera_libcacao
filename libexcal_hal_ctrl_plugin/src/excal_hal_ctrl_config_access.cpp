// excalibur::HalCtrl 的 set／get／validate…Config 小函式（batch1，共 46 個），依原廠 poplar 版 Thumb-2 反組譯還原。
// 物件偏移與虛擬表偏移皆以位元組計，與原廠 ldr／str 的位址一致；不宣告類別，以 extern "C" + __asm__ 綁定原廠符號。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

namespace {
inline ::excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFields*>(p);
}
}  // namespace

extern "C" {
void PAL_MemCopy(void*, const void*, uint32_t);
}

namespace excalibur {

// 本庫外部函式（原廠 PLT 目標）。
extern "C" int cammwCameraSetSnapshotIqCondition(void*, void*)
    __asm__("_ZN9excalibur15CammwCameraBase22setSnapshotIqConditionEPKNS_11IqConditionE");
extern "C" int cammwFlashGetFlashInfo(void*, uint32_t, void*)
    __asm__("_ZN9excalibur10CammwFlash12getFlashInfoEjPNS0_13FlashInfoDataE");
extern "C" void halCtrlNotifySuperSlowReady(void*, int, uint32_t)
    __asm__("_ZN9excalibur7HalCtrl23notifySuperSlowReadyEvtE9PAL_Err_tNS_13SuperSlowTypeE");

namespace {

template <typename T>
inline T& at(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

template <typename Fn>
inline Fn virtualAt(void* object, uint32_t offset) {
    return *reinterpret_cast<Fn*>(*static_cast<uint8_t**>(object) + offset);
}

// 原廠 get*Config 共用形式：cfg->vtable[0x28](cfg, this + offset)，回傳 0。
inline int fillFromConfig(void* self, void* cfg, uint32_t offset) {
    virtualAt<void (*)(void*, void*)>(cfg, 0x28)(cfg, static_cast<uint8_t*>(self) + offset);
    return 0;
}

// 原廠 0x241ca（setTestPatternConfig 使用）：cfg 為 null 則不動作。
inline void copyTestPatternCfg(void* dst, void* src) {
    if (src == nullptr) return;
    at<uint32_t>(dst, 0xa4) = at<uint32_t>(src, 0xa4);
    PAL_MemCopy(static_cast<uint8_t*>(dst) + 0xa8, static_cast<uint8_t*>(src) + 0xa8, 0x10);
    at<uint32_t>(dst, 0xb8) = at<uint32_t>(src, 0xb8);
    at<uint32_t>(dst, 0xbc) = at<uint32_t>(src, 0xbc);
}

// 原廠 0x2429e（setSensorModeConfig 使用）：cfg 為 null 則不動作。
inline void copySensorModeCfg(void* dst, void* src) {
    if (src == nullptr) return;
    at<uint32_t>(dst, 0xa4) = at<uint32_t>(src, 0xa4);
    at<uint32_t>(dst, 0xa8) = at<uint32_t>(src, 0xa8);
    at<uint32_t>(dst, 0xac) = at<uint32_t>(src, 0xac);
    at<uint32_t>(dst, 0xb0) = at<uint32_t>(src, 0xb0);
    at<uint8_t>(dst, 0xb4) = at<uint8_t>(src, 0xb4);
    at<uint32_t>(dst, 0xb8) = at<uint32_t>(src, 0xb8);
    at<uint32_t>(dst, 0xbc) = at<uint32_t>(src, 0xbc);
    at<uint8_t>(dst, 0xc0) = at<uint8_t>(src, 0xc0);
    at<uint32_t>(dst, 0xc4) = at<uint32_t>(src, 0xc4);
    at<uint32_t>(dst, 0xc8) = at<uint32_t>(src, 0xc8);
}

// 原廠 vld1/vst1 的 16 位元組區塊複製（不經外部呼叫）。
inline void copyBlock16(void* dst, void* src) {
    at<uint32_t>(dst, 0) = at<uint32_t>(src, 0);
    at<uint32_t>(dst, 4) = at<uint32_t>(src, 4);
    at<uint32_t>(dst, 8) = at<uint32_t>(src, 8);
    at<uint32_t>(dst, 12) = at<uint32_t>(src, 12);
}

}  // namespace

// ---- setLensCtrlConfig（0x17a7c）：尾呼叫 camera->vtable[0x40](camera, cfg+0xa4) ----
extern "C" int halCtrlSetLensCtrlConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl17setLensCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetLensCtrlConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    return virtualAt<int (*)(void*, void*)>(camera, 0x40)(camera, static_cast<uint8_t*>(cfg) + 0xa4);
}

// ---- validateLensCtrlConfig（0x17a8a）----
extern "C" int halCtrlValidateLensCtrlConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl22validateLensCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateLensCtrlConfig(void* self, void* cfg) {
    void* info = F(self)->devInfo;
    int32_t value = at<int32_t>(cfg, 0xa8);
    if (at<uint32_t>(info, 0xb0) >= 2) {
        if (value > 1) return 0;
        value = at<int32_t>(cfg, 0xd0);
    }
    return value < 2 ? 1 : 0;
}

// ---- getFlashCtrlConfig（0x17b26）----
extern "C" int halCtrlGetFlashCtrlConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl18getFlashCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetFlashCtrlConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0xec8); }

// ---- validateFlashCtrlConfig（0x17b3a）----
extern "C" int halCtrlValidateFlashCtrlConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl23validateFlashCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateFlashCtrlConfig(void*, void*) { return 1; }

// ---- getTorchCtrlConfig（0x17ba0）----
extern "C" int halCtrlGetTorchCtrlConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl18getTorchCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetTorchCtrlConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0xf80); }

// ---- validateTorchCtrlConfig（0x17bb4）----
extern "C" int halCtrlValidateTorchCtrlConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl23validateTorchCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateTorchCtrlConfig(void*, void*) { return 1; }

// ---- setTestPatternConfig（0x17bb8）----
extern "C" int halCtrlSetTestPatternConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl20setTestPatternConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetTestPatternConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int result = virtualAt<int (*)(void*, uint32_t, void*, uint32_t, int64_t)>(camera, 0x38)(
        camera, at<uint32_t>(cfg, 0xa4), static_cast<uint8_t*>(cfg) + 0xa8, 4, at<int64_t>(cfg, 0xb8));
    if (result >= 0) copyTestPatternCfg(static_cast<uint8_t*>(self) + 0x1038, cfg);
    return result;
}

// ---- getTestPatternConfig（0x17bf6）----
extern "C" int halCtrlGetTestPatternConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl20getTestPatternConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetTestPatternConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x1038); }

// ---- validateTestPatternConfig（0x17c0c）----
extern "C" int halCtrlValidateTestPatternConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl25validateTestPatternConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateTestPatternConfig(void*, void*) { return 1; }

// ---- getBlackLevelConfig（0x17c54）----
extern "C" int halCtrlGetBlackLevelConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl19getBlackLevelConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetBlackLevelConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x10f8); }

// ---- validateBlackLevelConfig（0x17c6a）----
extern "C" int halCtrlValidateBlackLevelConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl24validateBlackLevelConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateBlackLevelConfig(void*, void*) { return 1; }

// ---- getFocusStatsConfig（0x17cee）----
extern "C" int halCtrlGetFocusStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl19getFocusStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetFocusStatsConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x11a8); }

// ---- validateFocusStatsConfig（0x17d04）：cfg->0xc8 < 0x20（無號）----
extern "C" int halCtrlValidateFocusStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl24validateFocusStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateFocusStatsConfig(void* self, void* cfg) {
    (void)self;
    return at<uint32_t>(cfg, 0xc8) < 0x20 ? 1 : 0;
}

// ---- getBayerStatsConfig（0x17d96）----
extern "C" int halCtrlGetBayerStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl19getBayerStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetBayerStatsConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x1488); }

// ---- validateBayerStatsConfig（0x17dac）----
extern "C" int halCtrlValidateBayerStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl24validateBayerStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateBayerStatsConfig(void*, void*) { return 1; }

// ---- getHistStatsConfig（0x17e38）----
extern "C" int halCtrlGetHistStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl18getHistStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetHistStatsConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x1558); }

// ---- validateHistStatsConfig（0x17e4e）----
extern "C" int halCtrlValidateHistStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl23validateHistStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateHistStatsConfig(void*, void*) { return 1; }

// ---- setSensorBayerStatsConfig（0x17e52）：cfg 為 null 直接回傳 0 ----
extern "C" int halCtrlSetSensorBayerStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl25setSensorBayerStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSensorBayerStatsConfig(void* self, void* cfg) {
    if (cfg == nullptr) return 0;
    copyBlock16(static_cast<uint8_t*>(self) + 0x16dc, static_cast<uint8_t*>(cfg) + 0xb4);
    copyBlock16(static_cast<uint8_t*>(self) + 0x16cc, static_cast<uint8_t*>(cfg) + 0xa4);
    F(self)->sensorBayerStatsConfig.reqIdLow = at<uint32_t>(cfg, 0xc8);
    F(self)->sensorBayerStatsConfig.reqIdHigh = at<uint32_t>(cfg, 0xcc);
    return 0;
}

// ---- getSensorBayerStatsConfig（0x17e8c）----
extern "C" int halCtrlGetSensorBayerStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl25getSensorBayerStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetSensorBayerStatsConfig(void* self, void* cfg) {
    return fillFromConfig(self, cfg, 0x1628);
}

// ---- validateSensorBayerStatsConfig（0x17ea2）----
extern "C" int halCtrlValidateSensorBayerStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl30validateSensorBayerStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSensorBayerStatsConfig(void*, void*) { return 1; }

// ---- getSensorPdStatsConfig（0x17f0c）----
extern "C" int halCtrlGetSensorPdStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl22getSensorPdStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetSensorPdStatsConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x16f8); }

// ---- validateSensorPdStatsConfig（0x17f22）：cfg->0xbc < 2（有號）----
extern "C" int halCtrlValidateSensorPdStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl27validateSensorPdStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSensorPdStatsConfig(void* self, void* cfg) {
    (void)self;
    return at<int32_t>(cfg, 0xbc) < 2 ? 1 : 0;
}

// ---- getMotionStatsConfig（0x17fa0）----
extern "C" int halCtrlGetMotionStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl20getMotionStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetMotionStatsConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x19d8); }

// ---- validateMotionStatsConfig（0x17fb6）：已初始化且 camera->0x9a4 非零 ----
extern "C" int halCtrlValidateMotionStatsConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl25validateMotionStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateMotionStatsConfig(void* self, void* cfg) {
    (void)cfg;
    if (F(self)->initialized == 0) return 0;
    void* camera = F(self)->camera;
    if (at<uint32_t>(camera, 0x9a4) == 0) return 0;
    return 1;
}

// ---- getFlashInfoConfig（0x17fd2）----
extern "C" int halCtrlGetFlashInfoConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl18getFlashInfoConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetFlashInfoConfig(void* self, void* cfg) {
    void* flash = F(self)->flash;
    uint32_t index = at<uint32_t>(cfg, 0xa4);
    int result = cammwFlashGetFlashInfo(flash, index, static_cast<uint8_t*>(self) + 0x1b50);
    if (result >= 0) {
        F(self)->flashInfoConfig.flashIndex = index;
        virtualAt<void (*)(void*, void*)>(cfg, 0x28)(cfg, static_cast<uint8_t*>(self) + 0x1aa8);
    }
    return result;
}

// ---- getCfgSofDelayConfig（0x18010）----
extern "C" int halCtrlGetCfgSofDelayConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl20getCfgSofDelayConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetCfgSofDelayConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int result = virtualAt<int (*)(void*, void*)>(camera, 0x88)(camera, static_cast<uint8_t*>(self) + 0x1bfc);
    if (result >= 0) virtualAt<void (*)(void*, void*)>(cfg, 0x28)(cfg, static_cast<uint8_t*>(self) + 0x1b58);
    return result;
}

// ---- validateReqIdConfig（0x1809e）：cfg->0xb0 < 3（有號）----
extern "C" int halCtrlValidateReqIdConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl19validateReqIdConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateReqIdConfig(void* self, void* cfg) {
    (void)self;
    return at<int32_t>(cfg, 0xb0) < 3 ? 1 : 0;
}

// ---- setNotifySkipConfig（0x180ac）----
extern "C" int halCtrlSetNotifySkipConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl19setNotifySkipConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetNotifySkipConfig(void* self, void* cfg) {
    if (cfg != nullptr) F(self)->notifySkipConfig.interval = at<uint32_t>(cfg, 0xa4);
    return 0;
}

// ---- validateNotifySkipConfig（0x180bc）----
extern "C" int halCtrlValidateNotifySkipConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl24validateNotifySkipConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateNotifySkipConfig(void*, void*) { return 1; }

// ---- setSensorModeConfig（0x180c0）----
extern "C" int halCtrlSetSensorModeConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl19setSensorModeConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSensorModeConfig(void* self, void* cfg) {
    copySensorModeCfg(static_cast<uint8_t*>(self) + 0x1d80, cfg);
    return 0;
}

// ---- getSensorModeConfig（0x180ce）----
extern "C" int halCtrlGetSensorModeConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl19getSensorModeConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetSensorModeConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x1d80); }

// ---- validateSensorModeConfig（0x180e2）：(cfg->0xa4 < 13) 與 (cfg->0xa8 < 5) 的位元與 ----
extern "C" int halCtrlValidateSensorModeConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl24validateSensorModeConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSensorModeConfig(void* self, void* cfg) {
    (void)self;
    int first = at<int32_t>(cfg, 0xa4) < 0xd ? 1 : 0;
    int second = at<int32_t>(cfg, 0xa8) < 5 ? 1 : 0;
    return first & second;
}

// ---- getSensorFusionConfig（0x18168）----
extern "C" int halCtrlGetSensorFusionConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl21getSensorFusionConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetSensorFusionConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x1e50); }

// ---- validateSensorFusionConfig（0x1817e）----
extern "C" int halCtrlValidateSensorFusionConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl26validateSensorFusionConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSensorFusionConfig(void*, void*) { return 1; }

// ---- getSensorSubStreamConfig（0x181ec）----
extern "C" int halCtrlGetSensorSubStreamConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl24getSensorSubStreamConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetSensorSubStreamConfig(void* self, void* cfg) {
    return fillFromConfig(self, cfg, 0x1f08);
}

// ---- validateSensorSubStreamConfig（0x18202）----
extern "C" int halCtrlValidateSensorSubStreamConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl29validateSensorSubStreamConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSensorSubStreamConfig(void*, void*) { return 1; }

// ---- getSensorIqParametersConfig（0x1826a）----
extern "C" int halCtrlGetSensorIqParametersConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl27getSensorIqParametersConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetSensorIqParametersConfig(void* self, void* cfg) {
    return fillFromConfig(self, cfg, 0x1fc0);
}

// ---- validateSensorIqParametersConfig（0x1827e）----
extern "C" int halCtrlValidateSensorIqParametersConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl32validateSensorIqParametersConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSensorIqParametersConfig(void*, void*) { return 1; }

// ---- getSensorZoomConfig（0x18300）----
extern "C" int halCtrlGetSensorZoomConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl19getSensorZoomConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetSensorZoomConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x2080); }

// ---- validateSensorZoomConfig（0x18314）----
extern "C" int halCtrlValidateSensorZoomConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl24validateSensorZoomConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSensorZoomConfig(void*, void*) { return 1; }

// ---- setSuperSlowConfig（0x18318）----
// camera->vtable[0x34](camera, cfg->0xa4) 的結果 r：cfg 非 null 且 r > -1 時更新 this->0x21ec，
// 再以目前的 this->0x21ec 呼叫 notifySuperSlowReady(r, ...)，回傳 r。
extern "C" int halCtrlSetSuperSlowConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl18setSuperSlowConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSuperSlowConfig(void* self, void* cfg) {
    void* camera = at<void*>(self, 0x21f0);
    int result = virtualAt<int (*)(void*, uint32_t)>(camera, 0x34)(camera, at<uint32_t>(cfg, 0xa4));
    if (cfg != nullptr && result > -1) at<uint32_t>(self, 0x21ec) = at<uint32_t>(cfg, 0xa4);
    halCtrlNotifySuperSlowReady(self, result, at<uint32_t>(self, 0x21ec));
    return result;
}

// ---- getSuperSlowConfig（0x18356）----
extern "C" int halCtrlGetSuperSlowConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl18getSuperSlowConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetSuperSlowConfig(void* self, void* cfg) { return fillFromConfig(self, cfg, 0x2148); }

// ---- validateSuperSlowConfig（0x1836c）：cfg->0xa4 < 2（有號）----
extern "C" int halCtrlValidateSuperSlowConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl23validateSuperSlowConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSuperSlowConfig(void* self, void* cfg) {
    (void)self;
    return at<int32_t>(cfg, 0xa4) < 2 ? 1 : 0;
}

// ---- setSnapshotIqConditionConfig（0x1837a）：尾呼叫 CammwCameraBase::setSnapshotIqCondition(camera, cfg+0xa4) ----
extern "C" int halCtrlSetSnapshotIqConditionConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl28setSnapshotIqConditionConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSnapshotIqConditionConfig(void* self, void* cfg) {
    return cammwCameraSetSnapshotIqCondition(F(self)->camera, static_cast<uint8_t*>(cfg) + 0xa4);
}

// ---- validateSnapshotIqConditionConfig（0x18386）----
extern "C" int halCtrlValidateSnapshotIqConditionConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl33validateSnapshotIqConditionConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlValidateSnapshotIqConditionConfig(void*, void*) { return 1; }

// ---- getScanAfFrameRateInfoConfig（0x1838a）：camera->vtable[0x84](camera, 2, this+0x2684) 的結果為回傳值，
// 另以 cfg->vtable[0x28](cfg, this+0x25e0) 取得設定 ----
extern "C" int halCtrlGetScanAfFrameRateInfoConfig(void*, void*)
    __asm__("_ZN9excalibur7HalCtrl28getScanAfFrameRateInfoConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlGetScanAfFrameRateInfoConfig(void* self, void* cfg) {
    void* camera = at<void*>(self, 0x21f0);
    int result = virtualAt<int (*)(void*, uint32_t, void*)>(camera, 0x84)(
        camera, 2, static_cast<uint8_t*>(self) + 0x2684);
    virtualAt<void (*)(void*, void*)>(cfg, 0x28)(cfg, static_cast<uint8_t*>(self) + 0x25e0);
    return result;
}

}  // namespace excalibur
