#include <stdint.h>

// 原廠類別的完整布局與 vtable 由後續階段重建；此處只使用已確認的 ABI。
extern "C" void* cammwCameraBaseConstructor(void*)
    __asm__("_ZN9excalibur15CammwCameraBaseC2Ev");
extern "C" void* cammwCameraBaseDestructor(void*)
    __asm__("_ZN9excalibur15CammwCameraBaseD2Ev");
extern "C" int cammwCameraBaseInit(void*, unsigned, const char*, const char*, void*, void*, void*)
    __asm__("_ZN9excalibur15CammwCameraBase4initEjPKcS2_PNS_20CommonCamDevInfoItemEPNS_26ICBCammwCameraPortListenerEPNS_27ICBCammwCameraEventListenerE");
extern "C" int cammwCameraBaseDeinit(void*)
    __asm__("_ZN9excalibur15CammwCameraBase6deinitEv");
extern "C" void cammwCameraBaseDump(void*, unsigned)
    __asm__("_ZN9excalibur15CammwCameraBase4dumpEj");
extern "C" void PAL_MemFreeEx(void*, uint32_t);
extern "C" const uintptr_t cammwCameraBayerSocVtable[]
    __asm__("_ZTVN9excalibur19CammwCameraBayerSocE");

extern "C" void* cammwCameraBayerSocConstructor(void*)
    __asm__("_ZN9excalibur19CammwCameraBayerSocC2Ev");
extern "C" void* cammwCameraBayerSocConstructor(void* self) {
    void* base = cammwCameraBaseConstructor(self);
    *static_cast<const uintptr_t**>(base) = cammwCameraBayerSocVtable + 2;
    return base;
}

extern "C" void* cammwCameraBayerSocCompleteConstructor(void*)
    __asm__("_ZN9excalibur19CammwCameraBayerSocC1Ev")
    __attribute__((alias("_ZN9excalibur19CammwCameraBayerSocC2Ev")));

extern "C" void cammwCameraBayerSocDestructor(void*)
    __asm__("_ZN9excalibur19CammwCameraBayerSocD2Ev");
extern "C" void cammwCameraBayerSocDestructor(void* self) {
    cammwCameraBaseDestructor(self);
}

extern "C" void cammwCameraBayerSocCompleteDestructor(void*)
    __asm__("_ZN9excalibur19CammwCameraBayerSocD1Ev")
    __attribute__((alias("_ZN9excalibur19CammwCameraBayerSocD2Ev")));

extern "C" void cammwCameraBayerSocDeletingDestructor(void*)
    __asm__("_ZN9excalibur19CammwCameraBayerSocD0Ev");
extern "C" void cammwCameraBayerSocDeletingDestructor(void* self) {
    void* result = cammwCameraBaseDestructor(self);
    PAL_MemFreeEx(result, 0);
}

extern "C" int cammwCameraBayerSocInit(void*, unsigned, const char*, const char*, void*, void*, void*)
    __asm__("_ZN9excalibur19CammwCameraBayerSoc4initEjPKcS2_PNS_20CommonCamDevInfoItemEPNS_26ICBCammwCameraPortListenerEPNS_27ICBCammwCameraEventListenerE");
extern "C" int cammwCameraBayerSocInit(void* self, unsigned id, const char* name,
                                       const char* path, void* deviceInfo,
                                       void* portListener, void* eventListener) {
    return cammwCameraBaseInit(self, id, name, path, deviceInfo, portListener, eventListener);
}

extern "C" int cammwCameraBayerSocDeinit(void*)
    __asm__("_ZN9excalibur19CammwCameraBayerSoc6deinitEv");
extern "C" int cammwCameraBayerSocDeinit(void* self) {
    return cammwCameraBaseDeinit(self);
}

extern "C" void cammwCameraBayerSocDump(void*, unsigned)
    __asm__("_ZN9excalibur19CammwCameraBayerSoc4dumpEj");
extern "C" void cammwCameraBayerSocDump(void* self, unsigned flags) {
    cammwCameraBaseDump(self, flags);
}

static const char* cammwCameraBayerSocClassName(const void*) {
    return "CammwCameraBayerSoc";
}

static void* cammwCameraBayerSocLogger(const void* self) {
    return *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(self) + 4);
}

extern "C" void socVirtual0() __asm__("_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE");
extern "C" void socVirtual1() __asm__("_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE");
extern "C" void socVirtual2() __asm__("_ZN9excalibur19CammwCameraBayerSocD2Ev");
extern "C" void socVirtual3() __asm__("_ZN9excalibur19CammwCameraBayerSocD0Ev");
extern "C" void socVirtual4() __asm__("_ZN9excalibur19CammwCameraBayerSoc4dumpEj");
extern "C" void socVirtual6() __asm__("_ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE");
extern "C" void socVirtual8() __asm__("_ZN9excalibur19CammwCameraBayerSoc4initEjPKcS2_PNS_20CommonCamDevInfoItemEPNS_26ICBCammwCameraPortListenerEPNS_27ICBCammwCameraEventListenerE");
extern "C" void socVirtual9() __asm__("_ZN9excalibur19CammwCameraBayerSoc6deinitEv");
extern "C" void socVirtual10() __asm__("_ZN9excalibur15CammwCameraBase5closeEv");
extern "C" void socVirtual11() __asm__("_ZN9excalibur15CammwCameraBase16setFlashCtrlDataENS_13FlashCtrlDataEx");
extern "C" void socVirtual12() __asm__("_ZN9excalibur15CammwCameraBase16setStreamingModeENS_13StreamingModeEjj");
extern "C" void socVirtual13() __asm__("_ZN9excalibur15CammwCameraBase16setSuperSlowTypeENS_13SuperSlowTypeE");
extern "C" void socVirtual14() __asm__("_ZN9excalibur15CammwCameraBase14setTestPatternENS_15TestPatternTypeEPKjjx");
extern "C" void socVirtual15() __asm__("_ZN9excalibur15CammwCameraBase13setBlackLevelEhx");
extern "C" void socVirtual16() __asm__("_ZN9excalibur15CammwCameraBase15setLensCtrlDataEPKNS_12LensCtrlDataE");
extern "C" void socVirtual17() __asm__("_ZN9excalibur15CammwCameraBase27setSensorBayerStatsCtrlDataENS_26HwSensorBayerStatsCtrlDataE");
extern "C" void socVirtual18() __asm__("_ZN9excalibur15CammwCameraBase24setSensorPdStatsCtrlDataENS_20HwFocusStatsCtrlDataE");
extern "C" void socVirtual19() __asm__("_ZN9excalibur15CammwCameraBase19setExposureCtrlDataEPKNS_16ExposureCtrlDataENS0_4ModeEx");
extern "C" void socVirtual20() __asm__("_ZN9excalibur15CammwCameraBase20setIspFocusStatsDataENS_20HwFocusStatsCtrlDataEx");
extern "C" void socVirtual21() __asm__("_ZN9excalibur15CammwCameraBase20setIspBayerStatsDataENS_20HwBayerStatsCtrlDataEx");
extern "C" void socVirtual22() __asm__("_ZN9excalibur15CammwCameraBase19setIspHistStatsDataENS_19HwHistStatsCtrlDataEx");
extern "C" void socVirtual23() __asm__("_ZN9excalibur15CammwCameraBase21setIspMotionStatsDataENS_21HwMotionStatsCtrlDataE");
extern "C" void socVirtual24() __asm__("_ZN9excalibur15CammwCameraBase18setSensorDebugModeEh");
extern "C" void socVirtual25() __asm__("_ZN9excalibur15CammwCameraBase15setSensorFusionENS_22HwSensorFusionCtrlDataEx");
extern "C" void socVirtual26() __asm__("_ZN9excalibur15CammwCameraBase18setSensorSubStreamENS_25HwSensorSubStreamCtrlDataEx");
extern "C" void socVirtual27() __asm__("_ZN9excalibur15CammwCameraBase21setSensorIqParametersENS_20HwSensorIqParametersEx");
extern "C" void socVirtual28() __asm__("_ZN9excalibur15CammwCameraBase13setSensorZoomENS_20HwSensorZoomCtrlDataEx");
extern "C" void socVirtual29() __asm__("_ZN9excalibur15CammwCameraBase17resetIqParametersENS0_4ModeENS_9ImageSizeE");
extern "C" void socVirtual30() __asm__("_ZN9excalibur15CammwCameraBase18updateIqParametersEh");
extern "C" void socVirtual31() __asm__("_ZN9excalibur15CammwCameraBase23updateSnapshotDebugDataENS_18DebugDataTraceTypeEhPNS_8ImageBufE");
extern "C" void socVirtual32() __asm__("_ZN9excalibur15CammwCameraBase23getIqParameterDebugDataEPNS0_9DebugDataE");
extern "C" void socVirtual33() __asm__("_ZN9excalibur15CammwCameraBase22getScanAfFrameRateInfoEjPj");
extern "C" void socVirtual34() __asm__("_ZN9excalibur15CammwCameraBase18getCfgSofDelayDataEPNS0_15CfgSofDelayDataE");
extern "C" void socVirtual35() __asm__("_ZN9excalibur15CammwCameraBase14updateMetadataENS_18CammwCamera_PortIdEPNS_8ImageBufE");
extern "C" void socVirtual36() __asm__("_ZN9excalibur15CammwCameraBase15resetDevConfigsENS0_4ModeENS_9ImageSizeEhh");
extern "C" void socVirtual37() __asm__("_ZN9excalibur15CammwCameraBase16updateDevConfigsExxNS_9ReqIdAttrE");
extern "C" void socVirtual38() __asm__("_ZN9excalibur15CammwCameraBase18appendConfigToPoolEjPvx");
extern "C" void socVirtual39() __asm__("_ZN9excalibur15CammwCameraBase10deleteListEv");
extern "C" void socVirtual40() __asm__("_ZN9excalibur15CammwCameraBase15checkValidFrameENS_18CammwCamera_PortIdEj");
extern "C" void socVirtual41() __asm__("_ZN9excalibur15CammwCameraBase13setConfigItemEPN9excal_pal11PtrLockListINS0_8PoolItemEEEijPv");
extern "C" void socVirtual42() __asm__("_ZN9excalibur15CammwCameraBase18onSetFlashCtrlDataENS_13FlashCtrlDataE");
extern "C" void socVirtual43() __asm__("_ZN9excalibur15CammwCameraBase18onSetStreamingModeENS_13StreamingModeEjj");
extern "C" void socVirtual44() __asm__("_ZN9excalibur15CammwCameraBase16onSetTestPatternENS_15TestPatternTypeEPKjj");
extern "C" void socVirtual45() __asm__("_ZN9excalibur15CammwCameraBase15onSetBlackLevelEh");
extern "C" void socVirtual46() __asm__("_ZN9excalibur15CammwCameraBase21onSetExposureCtrlDataEPKNS_16ExposureCtrlDataENS0_4ModeEh");
extern "C" void socVirtual47() __asm__("_ZN9excalibur15CammwCameraBase17onSetLensCtrlDataEPKNS_12LensCtrlDataE");
extern "C" void socVirtual48() __asm__("_ZN9excalibur15CammwCameraBase29onSetSensorBayerStatsCtrlDataENS_26HwSensorBayerStatsCtrlDataE");
extern "C" void socVirtual49() __asm__("_ZN9excalibur15CammwCameraBase26onSetSensorPdStatsCtrlDataENS_20HwFocusStatsCtrlDataE");
extern "C" void socVirtual50() __asm__("_ZN9excalibur15CammwCameraBase22onSetIspFocusStatsDataENS_20HwFocusStatsCtrlDataE");
extern "C" void socVirtual51() __asm__("_ZN9excalibur15CammwCameraBase22onSetIspBayerStatsDataENS_20HwBayerStatsCtrlDataE");
extern "C" void socVirtual52() __asm__("_ZN9excalibur15CammwCameraBase21onSetIspHistStatsDataENS_19HwHistStatsCtrlDataE");
extern "C" void socVirtual53() __asm__("_ZN9excalibur15CammwCameraBase23onSetIspMotionStatsDataENS_21HwMotionStatsCtrlDataE");
extern "C" void socVirtual54() __asm__("_ZN9excalibur15CammwCameraBase20onSetSensorDebugModeEh");
extern "C" void socVirtual55() __asm__("_ZN9excalibur15CammwCameraBase17onSetSensorFusionENS_22HwSensorFusionCtrlDataE");
extern "C" void socVirtual56() __asm__("_ZN9excalibur15CammwCameraBase20onSetSensorSubStreamENS_25HwSensorSubStreamCtrlDataE");
extern "C" void socVirtual57() __asm__("_ZN9excalibur15CammwCameraBase23onSetSensorIqParametersENS_20HwSensorIqParametersE");
extern "C" void socVirtual58() __asm__("_ZN9excalibur15CammwCameraBase15onSetSensorZoomENS_20HwSensorZoomCtrlDataE");
extern "C" void socVirtual59() __asm__("_ZN9excalibur15CammwCameraBase25onSetSensorGainDbForDebugENS_14DualSensorTypeEff");
extern "C" void socVirtual60() __asm__("_ZN9excalibur15CammwCameraBase7getGainENS_14DualSensorTypeEPKNS_15ExposureSettingEhNS_12SensorIqModeEhPfS6_S6_PjS7_");
extern "C" void socVirtual61() __asm__("_ZN9excalibur15CammwCameraBase20onGetThresholdGainDbENS_12SensorIqModeEPjS2_S2_S2_");
extern "C" void socVirtual62() __asm__("_ZN9excalibur15CammwCameraBase17onGetSensorIqModeENS_14DualSensorTypeEPNS_12SensorIqModeE");
extern "C" void socVirtual63() __asm__("_ZN9excalibur15CammwCameraBase22onGetSensorSettingModeENS_14DualSensorTypeENS_12SensorIqModeEPNS_20CamSensorSettingModeE");
extern "C" void socVirtual64() __asm__("_ZN9excalibur15CammwCameraBase21convertDecibelToRatioEd");
extern "C" void socVirtual65() __asm__("_ZN9excalibur15CammwCameraBase21convertRatioToDecibelEf");

extern "C" const uintptr_t cammwCameraBayerSocVtable[] = {
    0,
    0,
    reinterpret_cast<uintptr_t>(socVirtual0),
    reinterpret_cast<uintptr_t>(socVirtual1),
    reinterpret_cast<uintptr_t>(socVirtual2),
    reinterpret_cast<uintptr_t>(socVirtual3),
    reinterpret_cast<uintptr_t>(socVirtual4),
    reinterpret_cast<uintptr_t>(cammwCameraBayerSocClassName),
    reinterpret_cast<uintptr_t>(socVirtual6),
    reinterpret_cast<uintptr_t>(cammwCameraBayerSocLogger),
    reinterpret_cast<uintptr_t>(socVirtual8),
    reinterpret_cast<uintptr_t>(socVirtual9),
    reinterpret_cast<uintptr_t>(socVirtual10),
    reinterpret_cast<uintptr_t>(socVirtual11),
    reinterpret_cast<uintptr_t>(socVirtual12),
    reinterpret_cast<uintptr_t>(socVirtual13),
    reinterpret_cast<uintptr_t>(socVirtual14),
    reinterpret_cast<uintptr_t>(socVirtual15),
    reinterpret_cast<uintptr_t>(socVirtual16),
    reinterpret_cast<uintptr_t>(socVirtual17),
    reinterpret_cast<uintptr_t>(socVirtual18),
    reinterpret_cast<uintptr_t>(socVirtual19),
    reinterpret_cast<uintptr_t>(socVirtual20),
    reinterpret_cast<uintptr_t>(socVirtual21),
    reinterpret_cast<uintptr_t>(socVirtual22),
    reinterpret_cast<uintptr_t>(socVirtual23),
    reinterpret_cast<uintptr_t>(socVirtual24),
    reinterpret_cast<uintptr_t>(socVirtual25),
    reinterpret_cast<uintptr_t>(socVirtual26),
    reinterpret_cast<uintptr_t>(socVirtual27),
    reinterpret_cast<uintptr_t>(socVirtual28),
    reinterpret_cast<uintptr_t>(socVirtual29),
    reinterpret_cast<uintptr_t>(socVirtual30),
    reinterpret_cast<uintptr_t>(socVirtual31),
    reinterpret_cast<uintptr_t>(socVirtual32),
    reinterpret_cast<uintptr_t>(socVirtual33),
    reinterpret_cast<uintptr_t>(socVirtual34),
    reinterpret_cast<uintptr_t>(socVirtual35),
    reinterpret_cast<uintptr_t>(socVirtual36),
    reinterpret_cast<uintptr_t>(socVirtual37),
    reinterpret_cast<uintptr_t>(socVirtual38),
    reinterpret_cast<uintptr_t>(socVirtual39),
    reinterpret_cast<uintptr_t>(socVirtual40),
    reinterpret_cast<uintptr_t>(socVirtual41),
    reinterpret_cast<uintptr_t>(socVirtual42),
    reinterpret_cast<uintptr_t>(socVirtual43),
    reinterpret_cast<uintptr_t>(socVirtual44),
    reinterpret_cast<uintptr_t>(socVirtual45),
    reinterpret_cast<uintptr_t>(socVirtual46),
    reinterpret_cast<uintptr_t>(socVirtual47),
    reinterpret_cast<uintptr_t>(socVirtual48),
    reinterpret_cast<uintptr_t>(socVirtual49),
    reinterpret_cast<uintptr_t>(socVirtual50),
    reinterpret_cast<uintptr_t>(socVirtual51),
    reinterpret_cast<uintptr_t>(socVirtual52),
    reinterpret_cast<uintptr_t>(socVirtual53),
    reinterpret_cast<uintptr_t>(socVirtual54),
    reinterpret_cast<uintptr_t>(socVirtual55),
    reinterpret_cast<uintptr_t>(socVirtual56),
    reinterpret_cast<uintptr_t>(socVirtual57),
    reinterpret_cast<uintptr_t>(socVirtual58),
    reinterpret_cast<uintptr_t>(socVirtual59),
    reinterpret_cast<uintptr_t>(socVirtual60),
    reinterpret_cast<uintptr_t>(socVirtual61),
    reinterpret_cast<uintptr_t>(socVirtual62),
    reinterpret_cast<uintptr_t>(socVirtual63),
    reinterpret_cast<uintptr_t>(socVirtual64),
    reinterpret_cast<uintptr_t>(socVirtual65),
};
static_assert(sizeof(cammwCameraBayerSocVtable) / sizeof(cammwCameraBayerSocVtable[0]) == 68);
