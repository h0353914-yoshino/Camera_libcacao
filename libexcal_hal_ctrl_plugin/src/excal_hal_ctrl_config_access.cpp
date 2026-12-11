// excalibur::HalCtrl 的 set／get／validate…Config 小函式（batch1，共 46 個），依原廠 poplar 版 Thumb-2 反組譯還原。
// 物件偏移與虛擬表偏移皆以位元組計，與原廠 ldr／str 的位址一致；不宣告類別，以 extern "C" + __asm__ 綁定原廠符號。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"
#include "../include/hal_ctrl_class.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_a.h"
#include "../include/cammw_camera_base_layout.h"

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

namespace xl = ::excalibur_layout;

namespace {

template <typename S>
inline S& CFG(void* p) {
    return *static_cast<S*>(p);
}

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
    excalibur::asConfig(cfg)->copy(static_cast<uint8_t*>(self) + offset);
    return 0;
}

// 原廠 0x241ca（setTestPatternConfig 使用）：cfg 為 null 則不動作。
inline void copyTestPatternCfg(void* dst, void* src) {
    if (src == nullptr) return;
    auto* const to = &CFG<xl::HalCtrlTestPatternConfigFields>(dst);
    auto* const from = &CFG<xl::HalCtrlTestPatternConfigFields>(src);
    to->f_a4 = from->f_a4;
    PAL_MemCopy(to->f_a8, from->f_a8, 0x10);
    to->reqIdLow = from->reqIdLow;
    to->reqIdHigh = from->reqIdHigh;
}

// 原廠 0x2429e（setSensorModeConfig 使用）：cfg 為 null 則不動作。
inline void copySensorModeCfg(void* dst, void* src) {
    if (src == nullptr) return;
    auto* const to = &CFG<xl::HalCtrlSensorModeConfigFields>(dst);
    auto* const from = &CFG<xl::HalCtrlSensorModeConfigFields>(src);
    to->f_a4[0] = from->f_a4[0];
    to->f_a4[1] = from->f_a4[1];
    to->f_a4[2] = from->f_a4[2];
    to->f_a4[3] = from->f_a4[3];
    to->useSnapshotIqParam = from->useSnapshotIqParam;
    to->f_b8 = from->f_b8;
    to->f_bc = from->f_bc;
    to->f_c0 = from->f_c0;
    to->f_c4 = from->f_c4;
    to->f_c8 = from->f_c8;
}

// 原廠 vld1/vst1 的 16 位元組區塊複製（不經外部呼叫）。
inline void copyBlock16(void* dst, void* src) {
    uint32_t* const to = static_cast<uint32_t*>(dst);
    const uint32_t* const from = static_cast<const uint32_t*>(src);
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
    to[3] = from[3];
}

}  // namespace

// ---- setLensCtrlConfig（0x17a7c）：尾呼叫 camera->vtable[0x40](camera, cfg+0xa4) ----
int excalibur::HalCtrl::setLensCtrlConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    void* camera = F(self)->camera;
    return excalibur::asCamera(camera)->setLensCtrlData(reinterpret_cast<uint8_t*>(&CFG<excalibur_layout::HalCtrlLensCtrlConfigFields>(cfg).f_a4));
}

// ---- validateLensCtrlConfig（0x17a8a）----
int excalibur::HalCtrl::validateLensCtrlConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    void* info = F(self)->devInfo;
    int32_t value = CFG<excalibur_layout::HalCtrlLensCtrlConfigFields>(cfg).f_a8;
    if (excalibur_layout::asCamDevInfo(info)->unk_b0 >= 2) {
        if (value > 1) return 0;
        value = CFG<excalibur_layout::HalCtrlLensCtrlConfigFields>(cfg).f_d0;
    }
    return value < 2 ? 1 : 0;
}

// ---- getFlashCtrlConfig（0x17b26）----
int excalibur::HalCtrl::getFlashCtrlConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, flashCtrlConfig)); }

// ---- validateFlashCtrlConfig（0x17b3a）----
int excalibur::HalCtrl::validateFlashCtrlConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getTorchCtrlConfig（0x17ba0）----
int excalibur::HalCtrl::getTorchCtrlConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, torchCtrlConfig)); }

// ---- validateTorchCtrlConfig（0x17bb4）----
int excalibur::HalCtrl::validateTorchCtrlConfig(excalibur::CompConfigBase*) { return 1; }

// ---- setTestPatternConfig（0x17bb8）----
int excalibur::HalCtrl::setTestPatternConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    void* camera = F(self)->camera;
    int result = excalibur::asCamera(camera)->setTestPattern(
        CFG<xl::HalCtrlTestPatternConfigFields>(cfg).f_a4, reinterpret_cast<uint8_t*>(CFG<xl::HalCtrlTestPatternConfigFields>(cfg).f_a8), 4, at<int64_t>(cfg, 0xb8));
    if (result >= 0) copyTestPatternCfg(reinterpret_cast<uint8_t*>(&F(self)->testPatternConfig), cfg);
    return result;
}

// ---- getTestPatternConfig（0x17bf6）----
int excalibur::HalCtrl::getTestPatternConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, testPatternConfig)); }

// ---- validateTestPatternConfig（0x17c0c）----
int excalibur::HalCtrl::validateTestPatternConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getBlackLevelConfig（0x17c54）----
int excalibur::HalCtrl::getBlackLevelConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, blackLevelConfig)); }

// ---- validateBlackLevelConfig（0x17c6a）----
int excalibur::HalCtrl::validateBlackLevelConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getFocusStatsConfig（0x17cee）----
int excalibur::HalCtrl::getFocusStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, focusStatsConfig)); }

// ---- validateFocusStatsConfig（0x17d04）：cfg->0xc8 < 0x20（無號）----
int excalibur::HalCtrl::validateFocusStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    (void)self;
    return CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).f_b0[6] < 0x20 ? 1 : 0;
}

// ---- getBayerStatsConfig（0x17d96）----
int excalibur::HalCtrl::getBayerStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, bayerStatsConfig)); }

// ---- validateBayerStatsConfig（0x17dac）----
int excalibur::HalCtrl::validateBayerStatsConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getHistStatsConfig（0x17e38）----
int excalibur::HalCtrl::getHistStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, histStatsConfig)); }

// ---- validateHistStatsConfig（0x17e4e）----
int excalibur::HalCtrl::validateHistStatsConfig(excalibur::CompConfigBase*) { return 1; }

// ---- setSensorBayerStatsConfig（0x17e52）：cfg 為 null 直接回傳 0 ----
int excalibur::HalCtrl::setSensorBayerStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    if (cfg == nullptr) return 0;
    copyBlock16(reinterpret_cast<uint8_t*>(F(self)->sensorBayerStatsConfig.f_b4), static_cast<uint8_t*>(cfg) + 0xb4);
    copyBlock16(reinterpret_cast<uint8_t*>(F(self)->sensorBayerStatsConfig.f_a4), static_cast<uint8_t*>(cfg) + 0xa4);
    F(self)->sensorBayerStatsConfig.reqIdLow = CFG<xl::HalCtrlSensorBayerStatsConfigFields>(cfg).reqIdLow;
    F(self)->sensorBayerStatsConfig.reqIdHigh = CFG<xl::HalCtrlSensorBayerStatsConfigFields>(cfg).reqIdHigh;
    return 0;
}

// ---- getSensorBayerStatsConfig（0x17e8c）----
int excalibur::HalCtrl::getSensorBayerStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, sensorBayerStatsConfig));
}

// ---- validateSensorBayerStatsConfig（0x17ea2）----
int excalibur::HalCtrl::validateSensorBayerStatsConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getSensorPdStatsConfig（0x17f0c）----
int excalibur::HalCtrl::getSensorPdStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, sensorPdStatsConfig)); }

// ---- validateSensorPdStatsConfig（0x17f22）：cfg->0xbc < 2（有號）----
int excalibur::HalCtrl::validateSensorPdStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    (void)self;
    return static_cast<int32_t>(CFG<xl::HalCtrlSensorPdStatsConfigFields>(cfg).f_b0[3]) < 2 ? 1 : 0;
}

// ---- getMotionStatsConfig（0x17fa0）----
int excalibur::HalCtrl::getMotionStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, motionStatsConfig)); }

// ---- validateMotionStatsConfig（0x17fb6）：已初始化且 camera->0x9a4 非零 ----
int excalibur::HalCtrl::validateMotionStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    (void)cfg;
    if (F(self)->initialized == 0) return 0;
    void* camera = F(self)->camera;
    if (static_cast<const excalibur_layout::CammwCameraBaseFields*>(camera)->cammwCamera == nullptr) return 0;
    return 1;
}

// ---- getFlashInfoConfig（0x17fd2）----
int excalibur::HalCtrl::getFlashInfoConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    void* flash = F(self)->flash;
    uint32_t index = CFG<xl::HalCtrlFlashInfoConfigFields>(cfg).flashIndex;
    int result = static_cast<excalibur::CammwFlash*>(flash)->getFlashInfo(index, reinterpret_cast<excalibur::CammwFlash::FlashInfoData*>(F(self)->flashInfoConfig.flashInfoData));
    if (result >= 0) {
        F(self)->flashInfoConfig.flashIndex = index;
        excalibur::asConfig(cfg)->copy(reinterpret_cast<uint8_t*>(&F(self)->flashInfoConfig));
    }
    return result;
}

// ---- getCfgSofDelayConfig（0x18010）----
int excalibur::HalCtrl::getCfgSofDelayConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    void* camera = F(self)->camera;
    int result = excalibur::asCamera(camera)->getCfgSofDelayData(reinterpret_cast<uint8_t*>(F(self)->cfgSofDelayConfig.f_a4));
    if (result >= 0) excalibur::asConfig(cfg)->copy(reinterpret_cast<uint8_t*>(&F(self)->cfgSofDelayConfig));
    return result;
}

// ---- validateReqIdConfig（0x1809e）：cfg->0xb0 < 3（有號）----
int excalibur::HalCtrl::validateReqIdConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    (void)self;
    return static_cast<int32_t>(CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdAttr) < 3 ? 1 : 0;
}

// ---- setNotifySkipConfig（0x180ac）----
int excalibur::HalCtrl::setNotifySkipConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    if (cfg != nullptr) F(self)->notifySkipConfig.interval = CFG<xl::HalCtrlNotifySkipConfigFields>(cfg).interval;
    return 0;
}

// ---- validateNotifySkipConfig（0x180bc）----
int excalibur::HalCtrl::validateNotifySkipConfig(excalibur::CompConfigBase*) { return 1; }

// ---- setSensorModeConfig（0x180c0）----
int excalibur::HalCtrl::setSensorModeConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    copySensorModeCfg(reinterpret_cast<uint8_t*>(&F(self)->sensorModeConfig), cfg);
    return 0;
}

// ---- getSensorModeConfig（0x180ce）----
int excalibur::HalCtrl::getSensorModeConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, sensorModeConfig)); }

// ---- validateSensorModeConfig（0x180e2）：(cfg->0xa4 < 13) 與 (cfg->0xa8 < 5) 的位元與 ----
int excalibur::HalCtrl::validateSensorModeConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    (void)self;
    int first = static_cast<int32_t>(CFG<xl::HalCtrlSensorModeConfigFields>(cfg).f_a4[0]) < 0xd ? 1 : 0;
    int second = static_cast<int32_t>(CFG<xl::HalCtrlSensorModeConfigFields>(cfg).f_a4[1]) < 5 ? 1 : 0;
    return first & second;
}

// ---- getSensorFusionConfig（0x18168）----
int excalibur::HalCtrl::getSensorFusionConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, sensorFusionConfig)); }

// ---- validateSensorFusionConfig（0x1817e）----
int excalibur::HalCtrl::validateSensorFusionConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getSensorSubStreamConfig（0x181ec）----
int excalibur::HalCtrl::getSensorSubStreamConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, sensorSubStreamConfig));
}

// ---- validateSensorSubStreamConfig（0x18202）----
int excalibur::HalCtrl::validateSensorSubStreamConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getSensorIqParametersConfig（0x1826a）----
int excalibur::HalCtrl::getSensorIqParametersConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, sensorIqParametersConfig));
}

// ---- validateSensorIqParametersConfig（0x1827e）----
int excalibur::HalCtrl::validateSensorIqParametersConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getSensorZoomConfig（0x18300）----
int excalibur::HalCtrl::getSensorZoomConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, sensorZoomConfig)); }

// ---- validateSensorZoomConfig（0x18314）----
int excalibur::HalCtrl::validateSensorZoomConfig(excalibur::CompConfigBase*) { return 1; }

// ---- setSuperSlowConfig（0x18318）----
// camera->vtable[0x34](camera, cfg->0xa4) 的結果 r：cfg 非 null 且 r > -1 時更新 this->0x21ec，
// 再以目前的 this->0x21ec 呼叫 notifySuperSlowReady(r, ...)，回傳 r。
int excalibur::HalCtrl::setSuperSlowConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    void* camera = F(self)->camera;
    int result = excalibur::asCamera(camera)->setSuperSlowType(CFG<xl::HalCtrlSuperSlowConfigFields>(cfg).superSlowType);
    if (cfg != nullptr && result > -1) F(self)->superSlowConfig.superSlowType = CFG<xl::HalCtrlSuperSlowConfigFields>(cfg).superSlowType;
    static_cast<excalibur::HalCtrl*>(self)->notifySuperSlowReadyEvt(static_cast<PAL_Err_t>(result), static_cast<excalibur::SuperSlowType>(F(self)->superSlowConfig.superSlowType));
    return result;
}

// ---- getSuperSlowConfig（0x18356）----
int excalibur::HalCtrl::getSuperSlowConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self; return fillFromConfig(self, cfg, offsetof(xl::HalCtrlFields, superSlowConfig)); }

// ---- validateSuperSlowConfig（0x1836c）：cfg->0xa4 < 2（有號）----
int excalibur::HalCtrl::validateSuperSlowConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    (void)self;
    return static_cast<int32_t>(CFG<xl::HalCtrlSuperSlowConfigFields>(cfg).superSlowType) < 2 ? 1 : 0;
}

// ---- setSnapshotIqConditionConfig（0x1837a）：尾呼叫 CammwCameraBase::setSnapshotIqCondition(camera, cfg+0xa4) ----
int excalibur::HalCtrl::setSnapshotIqConditionConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    return static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->setSnapshotIqCondition(reinterpret_cast<excalibur::IqCondition const*>(static_cast<uint8_t*>(cfg) + 0xa4));
}

// ---- validateSnapshotIqConditionConfig（0x18386）----
int excalibur::HalCtrl::validateSnapshotIqConditionConfig(excalibur::CompConfigBase*) { return 1; }

// ---- getScanAfFrameRateInfoConfig（0x1838a）：camera->vtable[0x84](camera, 2, this+0x2684) 的結果為回傳值，
// 另以 cfg->vtable[0x28](cfg, this+0x25e0) 取得設定 ----
int excalibur::HalCtrl::getScanAfFrameRateInfoConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    void* camera = F(self)->camera;
    int result = excalibur::asCamera(camera)->getScanAfFrameRateInfo(2, reinterpret_cast<uint8_t*>(F(self)->scanAfFrameRateInfoConfig.frameRateInfo));
    excalibur::asConfig(cfg)->copy(reinterpret_cast<uint8_t*>(&F(self)->scanAfFrameRateInfoConfig));
    return result;
}

}  // namespace excalibur
