#pragma once

#include <stdint.h>

// excalibur 類別的成員函式宣告（無資料成員；資料佈局見 *_layout.h）。
// 每個成員的 mangled 名稱與原廠 __asm__ 符號相同，由 objcmp 符號表比對確認。

enum PAL_Err_t : uint32_t {};
struct cammw_camera_isp_iq_parameters_t;
struct cammw_camera_sensor_reg_info_cfg_t;
struct cammw_camera_vfe_lens_shading_correction_t;
struct cammw_camera_vfe_mesh_rolloff_array_t;
struct cammw_image_buf_t;
struct cammw_imgcnv_pproc_cfg_t;
enum cammw_camera_event_t : int32_t {};
struct cammw_camera_vfe_chromatix_gamma_table_t;
enum cammw_err_t : int32_t {};
enum cammw_camera_port_type_t : int {};
struct cammw_image_buf_info_t { unsigned int words[9]; };

namespace excal_pal {
enum ListPos : uint32_t {};
template <class T> class Array;
// PtrLockList<T>：以 T = excalibur::ImageBuf 實例化的非虛擬成員（虛擬部分見 excal_vtbl.h 的 PalPtrLockList）。
// 述詞原廠簽名回傳 unsigned char（mangle 為 h），故不用 bool。
template <class T> class PtrLockList {
public:
    int pushLast(T*);
    T* pop(ListPos, unsigned char (*)(T*, void*), void*);
    int pop(ListPos, unsigned char (*)(T*, void*), void*, unsigned int, Array<T*>*);
};
}  // namespace excal_pal

namespace excal_pal {
}  // namespace excal_pal

namespace excalibur {
struct GammaTable;
struct HalCtrl_PlatformAeThresh;
struct HalCtrl_PlatformCtThresh;
struct HalCtrl_PlatformEcccLscBlendInfo;
struct HalCtrl_PlatformNreeResoTableThresh;
struct HalCtrl_PlatformSuppressLevel;
enum HalCtrl_PlatformWeightType : uint32_t {};
enum LightSrc : uint32_t {};
enum Pos : uint32_t {};
struct AwbSetting;
struct BaseStreamSetting;
struct CcInfo;
struct CompEvtBase;
struct CompFactoryBase;
enum DataSpace : uint32_t {};
struct DetectionSetting;
struct EcInfo;
enum ImageFormat : uint32_t {};
struct ImageQualitySetting;
enum IqEffect : uint32_t {};
enum IqSceneCondition : uint32_t {};
struct SensorData;
enum SensorType : uint32_t {};
struct SrInfo;
struct StreamingInfo;
struct StreamingSetting;
struct SystemInfo;
struct LedMgr;
struct CammwUtil;
struct Profiler;
struct TimestampUtil;
struct FrameStatusMgr;
struct System;
struct ParamUtil;
struct SensorUtil;
struct IqTypeUtil;
struct CompParamBase;
struct Logger;
struct DebugMgr;
struct MsgBase;
struct MetadataBase;
struct Serial;
struct Led;
class CammwPort;
struct CompFactoryBase;
struct CompMgr;
struct CamSensorSettingMode;
struct CommonCamDevInfoItem;
struct CompConfigBase;
struct CompInfo;
struct ExposureCtrlData;
struct ExposureSetting;
struct ICBCammwCameraEventListener;
struct ICBCammwCameraPortListener;
struct ILogger;
struct ImageBuf;
struct IqCondition;
struct LensCtrlData;
struct LscBaseData;
struct MsgBase;
enum CamSensorUsecase : uint32_t {};
enum CammwCamera_EvtId : uint32_t {};
enum CammwCamera_PortId : uint32_t {};
enum DebugDataTraceType : uint32_t {};
enum DualSensorType : uint32_t {};
enum HalCtrl_PlatformAllIspColorModule : uint32_t {};
enum HalCtrl_PlatformIirType : uint32_t {};
enum ReqIdAttr : uint32_t {};
enum SensorIqMode : uint32_t {};
enum SuperSlowType : uint32_t {};
enum TestPatternType : uint32_t {};
struct ImageSize { uint32_t width; uint32_t height; };

struct LedMgr {
public:
    enum LedDeviceType : uint32_t {};
};
struct Led {
public:
    struct Device;
    struct Caps;
    int32_t isStarted(unsigned int);
    static int setFlash(unsigned int, unsigned char, unsigned char, unsigned int, unsigned int, unsigned char);
    static int setStatus(unsigned int, unsigned char, excalibur::LedMgr::LedDeviceType, unsigned int, unsigned char);
    static int getFlashAbility(unsigned int, unsigned int, unsigned int*, unsigned int*);
    static int getCaps(excalibur::Led::Caps*);
    static int deinit(unsigned int, excalibur::LedMgr::LedDeviceType, unsigned char);
};

class CammwCameraBase {
public:
    enum Mode : uint32_t {};
    struct CfgSofDelayData;
    struct DebugData;
    int32_t open();
    int onReceiveFrame(CammwCamera_PortId, cammw_image_buf_t*);
    int onReceiveShadingStats(cammw_image_buf_t*);
    int32_t close();
    int32_t startCapturing(uint32_t);
    int32_t getScanAfFrameRateInfo(uint32_t, uint32_t*);
    int startStreaming(uint8_t);
    int updateIqParameters(uint8_t);
    int resetIqParameters(CammwCameraBase::Mode, ImageSize);
    int updateMetadata(CammwCamera_PortId, ImageBuf*);
    int onSetExposureCtrlData(const ExposureCtrlData*, CammwCameraBase::Mode, uint8_t);
    int updateDevConfigs(int64_t, int64_t, ReqIdAttr);
    void getGain(DualSensorType, const ExposureSetting*, uint8_t, SensorIqMode, uint8_t, float*, float*, float*, uint32_t*, uint32_t*);
    int onReceiveMetadata(cammw_image_buf_t*);
    int setBlackLevel(uint8_t, int64_t);
    void updateIqModeForHdr();
    int setSensorDebugMode(uint8_t);
    uint32_t onSetSensorGainDbForDebug(DualSensorType, float, float);
    uint32_t updateSnapshotDebugData(DebugDataTraceType, uint8_t, ImageBuf*);
    int onSetSensorDebugMode(uint8_t);
    int onSetBlackLevel(uint8_t);
    void deinit();
    int32_t stopStreaming();
    int32_t stopCapturing();
    int32_t getCfgSofDelayData(CammwCameraBase::CfgSofDelayData*);
    uint32_t getCapDoneTriggerCount();
    int32_t unregisterBuf(CammwCamera_PortId, ImageBuf*);
    int32_t onSetLensCtrlData(const LensCtrlData*);
    int32_t onSetTestPattern(TestPatternType, const uint32_t*, uint32_t);
    int32_t appendConfigToPool(uint32_t, void*, int64_t);
    int32_t updateZoom();
    int32_t queueBuf(CammwCamera_PortId, ImageBuf*);
    int32_t closePort(CammwCamera_PortId);
    uint32_t getBufNum(CammwCamera_PortId);
    int32_t registerBuf(CammwCamera_PortId, ImageBuf*);
    int deleteList();
    int32_t checkValidFrame(CammwCamera_PortId, uint32_t);
    uint32_t convertRatioToDecibel(float);
    float convertDecibelToRatio(double);
    int onGetSensorSettingMode(DualSensorType, SensorIqMode, CamSensorSettingMode*);
    int onGetSensorIqMode(DualSensorType, SensorIqMode*);
    int getThresholdGainDb(SensorIqMode, uint32_t*, uint32_t*, uint32_t*, uint32_t*);
    int getSensorSettingMode(DualSensorType, SensorIqMode, CamSensorSettingMode*);
    int getSensorIqMode(DualSensorType, SensorIqMode*);
    int setSnapshotIqCondition(const IqCondition*);
    int setSuperSlowType(SuperSlowType);
    int setLensCtrlData(const LensCtrlData*);
    int setReqId(int64_t, ReqIdAttr);
    uint32_t setSensorGainDbForDebug(DualSensorType, float, float);
    int init(unsigned int, char const*, char const*, excalibur::CommonCamDevInfoItem*, excalibur::ICBCammwCameraPortListener*, excalibur::ICBCammwCameraEventListener*);
    void dump(unsigned int);
    static void receiveEvent(cammw_camera_event_t, unsigned int, long long, void*);
    static uint32_t convert(excalibur::CamSensorUsecase);
    static uint32_t convert(excalibur::CammwCamera_PortId);
    void onReceiveEvent(cammw_camera_event_t, unsigned int, long long);
    void unregisterAllBufs(excalibur::CammwCamera_PortId, excal_pal::Array<excalibur::ImageBuf*>*);
    static uint32_t convert(excalibur::TestPatternType);
};

class CammwCameraBayerBase {
public:
    struct IqOperation;
    enum LscConvType : uint32_t {};
    struct LscInterpolation;
    struct IqOperation { uint32_t word0; uint32_t word1; };
    struct IspParamData;
    struct LscInfo;
    struct TintlessResult;
    int updateSnapshotDebugData(DebugDataTraceType, uint8_t, ImageBuf*);
    int getLscBaseData(LscBaseData*);
    int getIqParameterDebugData(CammwCameraBase::DebugData*);
    void getIqOperation(uint8_t, uint8_t);
    void dump(uint32_t);
    int updateMetadata(CammwCamera_PortId, ImageBuf*);
    int updateIqParameters(uint8_t);
    int resetIqParameters(CammwCameraBase::Mode, ImageSize);
    int init(uint32_t, const char*, const char*, CommonCamDevInfoItem*, ICBCammwCameraPortListener*, ICBCammwCameraEventListener*);
    void* getResoInterpRatio(excalibur::CammwCameraBayerBase::IqOperation, unsigned int, excalibur::HalCtrl_PlatformNreeResoTableThresh const*, unsigned int);
    static int expandLscData(excalibur::ImageSize, float const*, excalibur::ImageSize, unsigned int, float*);
    float getWeightOffset(excalibur::ImageSize, excalibur::HalCtrl_PlatformWeightType);
    static float interpolateResoValue(float, float, float);
    void getColorBlendRatio(excalibur::LightSrc, unsigned int, unsigned int, excalibur::HalCtrl_PlatformAeThresh const*, excalibur::HalCtrl_PlatformCtThresh const*);
    static int calcLinearInterpolation(excal_pal::Array<unsigned char>*, excal_pal::Array<unsigned char>*, excal_pal::Array<unsigned char>*);
    static float calcBlendRatioForLscTable(unsigned int, unsigned int, excalibur::HalCtrl_PlatformEcccLscBlendInfo const*);
    static float getSuppressLevel(unsigned char, unsigned int, excalibur::HalCtrl_PlatformSuppressLevel const*);
    static int calcLscInterpolation(excalibur::CammwCameraBayerBase::LscInterpolation const*, excalibur::CammwCameraBayerBase::LscInterpolation*);
    int calcLscPosInfo(excalibur::ImageSize, excalibur::ImageSize, excalibur::CammwCameraBayerBase::LscConvType, excalibur::Pos, unsigned int, excalibur::Pos*);
};

class CammwCameraBayerPlatform {
public:
    struct IspParamDataPlatform;
    class Debug {
    public:
        void setTintlessInput(const cammw_camera_vfe_lens_shading_correction_t*);
        void setLscBlendRatio(float);
        void setSuppressLevel1(float);
        void setSensorGainDb(DualSensorType, float, float);
        void setSensorIqMode(DualSensorType, SensorIqMode);
        void setSuppressData2(float, const cammw_camera_vfe_mesh_rolloff_array_t*);
        void setCalibratedLSCBlock(const cammw_camera_vfe_lens_shading_correction_t*);
        void setTintlessBlockOut(const cammw_camera_vfe_mesh_rolloff_array_t*);
        void updateSnapshotDebugData(DebugDataTraceType, uint32_t, uint32_t, cammw_camera_sensor_reg_info_cfg_t*, const IqCondition*, const CammwCameraBayerBase::IspParamData*, const CammwCameraBayerPlatform::IspParamDataPlatform*, const cammw_camera_isp_iq_parameters_t*, const CammwCameraBayerBase::TintlessResult*, const cammw_imgcnv_pproc_cfg_t*);
    };
    void updateColorMatrix(CammwCameraBayerBase::IqOperation);
    void updateColorConversion(CammwCameraBayerBase::IqOperation);
    int resetIspSettings(ImageSize);
    int updatePostProcCondition(ImageSize);
    int updateTintlessSettings();
    void applyIirFilter(HalCtrl_PlatformIirType, cammw_camera_vfe_mesh_rolloff_array_t*);
    int32_t onUpdateSnapshotDebugData(DebugDataTraceType, uint8_t, ImageBuf*);
    int32_t onGetSensorIqMode(DualSensorType, SensorIqMode*);
    void suppressLscTable2(cammw_camera_vfe_mesh_rolloff_array_t*);
    void blendLscTableForFlash(cammw_camera_vfe_mesh_rolloff_array_t*, cammw_camera_vfe_mesh_rolloff_array_t*);
    void selectMinLscTable(const cammw_camera_vfe_mesh_rolloff_array_t*, cammw_camera_vfe_mesh_rolloff_array_t*);
    uint32_t blendLscTable(const cammw_camera_vfe_mesh_rolloff_array_t*, cammw_camera_vfe_mesh_rolloff_array_t*);
    void clipLscTableGain(cammw_camera_vfe_mesh_rolloff_array_t*);
    int setIqParamConfig();
    void updateEdgeEnhancement(CammwCameraBayerBase::IqOperation, ImageSize);
    void updatePostNoiseReduction(CammwCameraBayerBase::IqOperation, ImageSize);
    void updateTemporalNoiseReduction(CammwCameraBayerBase::IqOperation, ImageSize);
    void suppressLscTable(CammwCameraBayerBase::IqOperation, HalCtrl_PlatformAllIspColorModule, cammw_camera_vfe_mesh_rolloff_array_t*);
    void updateLensShadingCorrectionForTintless(CammwCameraBayerBase::IqOperation, cammw_camera_vfe_mesh_rolloff_array_t*, cammw_camera_vfe_lens_shading_correction_t*);
    void compensateLscGain(CammwCameraBayerBase::IqOperation, cammw_camera_vfe_mesh_rolloff_array_t*);
    void updateLensShadingCorrectionForConventional(CammwCameraBayerBase::IqOperation, cammw_camera_vfe_mesh_rolloff_array_t*);
    void updateMemColorEnhancement(CammwCameraBayerBase::IqOperation);
    int onUpdateMetadata(CammwCamera_PortId, ImageBuf*);
    int onResetIqParameters(CammwCameraBase::Mode, ImageSize);
    int getBaseLscInfo(CammwCameraBayerBase::LscInfo*);
    int onInit(uint32_t, const char*, const char*, CommonCamDevInfoItem*, ICBCammwCameraPortListener*, ICBCammwCameraEventListener*);
    void updateSkinColorEnhancement(CammwCameraBayerBase::IqOperation);
    int onGetSensorSettingMode(DualSensorType, SensorIqMode, CamSensorSettingMode*);
    uint32_t onGetThresholdGainDb(SensorIqMode, uint32_t*, uint32_t*, uint32_t*, uint32_t*);
    int32_t onGetIqParameterDebugData(CammwCameraBase::DebugData*);
    int32_t getFluorescentLSCForFlash(CammwCameraBayerBase::IqOperation, cammw_camera_vfe_mesh_rolloff_array_t*);
    int onUpdateIqParameters(uint8_t);
    int resetLocalToneMapping(CammwCameraBayerBase::IqOperation);
    int updateLocalToneMapping(CammwCameraBayerBase::IqOperation);
    int updateChannelBalanceGain(CammwCameraBayerBase::IqOperation);
    int updateGamma(CammwCameraBayerBase::IqOperation);
    void updateWhiteBalanceGain(CammwCameraBayerBase::IqOperation);
    void updateChromaSuppression(CammwCameraBayerBase::IqOperation);
    void updateColorSpaceTransform(CammwCameraBayerBase::IqOperation);
    void updateDemosaic(CammwCameraBayerBase::IqOperation);
    int updateIspSettings(ImageSize, uint8_t);
    void updateSkinNoiseReduction(excalibur::CammwCameraBayerBase::IqOperation, excalibur::ImageSize);
    static void makeGammaTable(excalibur::GammaTable const*, cammw_camera_vfe_chromatix_gamma_table_t*);
    void updateLensShadingCorrection(excalibur::CammwCameraBayerBase::IqOperation, excalibur::CammwCameraBayerBase::IqOperation, cammw_camera_vfe_lens_shading_correction_t*);
    void updateDefectPixelCorrection(excalibur::CammwCameraBayerBase::IqOperation, excalibur::ImageSize);
    void updateNoiseReduction(excalibur::CammwCameraBayerBase::IqOperation, excalibur::ImageSize);
    void updateChromatixCac2Type(excalibur::CammwCameraBayerBase::IqOperation, excalibur::ImageSize);
    void updateGreenImbalanceCorrection(excalibur::CammwCameraBayerBase::IqOperation, excalibur::ImageSize);
    void updateBlackLevelCorrection(excalibur::CammwCameraBayerBase::IqOperation, excalibur::ImageSize);
};

class CammwCameraBayerSoc {
public:
    void dump(uint32_t);
    int deinit();
    int init(uint32_t, const char*, const char*, CommonCamDevInfoItem*, ICBCammwCameraPortListener*, ICBCammwCameraEventListener*);
};

class CammwFlash {
public:
    struct FlashInfoData;
    int resetDevConfigs(CamSensorUsecase, int);
    int init(uint32_t, int);
    int updateDevConfigs(int64_t);
    int32_t open(uint32_t);
    int32_t appendConfigToPool(uint32_t, void*, int64_t);
    int getFlashInfo(uint32_t, CammwFlash::FlashInfoData*);
    int deleteList();
    int32_t getDeviceCaps(unsigned int, excalibur::Led::Device*);
    void close();
    void deinit();
};

class CompBase {
public:
    struct ConfigFuncItem;
    struct PortFuncItem;
    void* getPort(unsigned int);
    void sendEvent(excalibur::CompEvtBase*);
    void notifyEvent(excalibur::CompEvtBase*);
    struct DebugBase {
    public:
        void start(void*);
        void dump(unsigned int);
        int isDebugEnabled();
        void stop(void*);
    };
};

class CtrlBase {
public:
    struct BindPortItem;
    struct CompItem;
    int32_t dump(unsigned int);
};

class HalCtrl {
public:
    enum Mode : uint32_t {};
    class Debug {
    public:
        void saveSnapshotBFrame(ImageBuf*);
        void saveSnapshotAFrame(ImageBuf*);
        void saveStreamingBFrame(ImageBuf*);
        void saveStreamingAFrame(ImageBuf*);
        void saveIqParameter();
        void saveRawSnapshotFrame(ImageBuf*);
        void onStart(void*);
        void dump(uint32_t);
        uint32_t isEnabled();
        void onStop(void*);
    void updateSnapshotDebugData(excalibur::DebugDataTraceType, unsigned int, unsigned int, unsigned int, excalibur::ImageBuf*);
    };
    int setFlashCtrlConfig(CompConfigBase* cfg);
    int setExposureCtrlConfig(CompConfigBase* cfg);
    uint8_t validateExposureCtrlConfig(CompConfigBase* cfg);
    int setTorchCtrlConfig(CompConfigBase* cfg);
    int setBlackLevelConfig(CompConfigBase* cfg);
    int setFocusStatsConfig(CompConfigBase* cfg);
    int setSensorPdStatsConfig(CompConfigBase* cfg);
    int setMotionStatsConfig(CompConfigBase* cfg);
    int setReqIdConfig(CompConfigBase* cfg);
    int setSensorFusionConfig(CompConfigBase* cfg);
    int setSensorSubStreamConfig(CompConfigBase* cfg);
    int setSensorIqParametersConfig(CompConfigBase* cfg);
    int setSensorZoomConfig(CompConfigBase* cfg);
    int setLensCtrlConfig(CompConfigBase* cfg);
    int validateLensCtrlConfig(CompConfigBase* cfg);
    int getFlashCtrlConfig(CompConfigBase* cfg);
    int getTorchCtrlConfig(CompConfigBase* cfg);
    int setTestPatternConfig(CompConfigBase* cfg);
    int getTestPatternConfig(CompConfigBase* cfg);
    int getBlackLevelConfig(CompConfigBase* cfg);
    int getFocusStatsConfig(CompConfigBase* cfg);
    int validateFocusStatsConfig(CompConfigBase* cfg);
    int getBayerStatsConfig(CompConfigBase* cfg);
    int getHistStatsConfig(CompConfigBase* cfg);
    int setSensorBayerStatsConfig(CompConfigBase* cfg);
    int getSensorBayerStatsConfig(CompConfigBase* cfg);
    int getSensorPdStatsConfig(CompConfigBase* cfg);
    int validateSensorPdStatsConfig(CompConfigBase* cfg);
    int getMotionStatsConfig(CompConfigBase* cfg);
    int validateMotionStatsConfig(CompConfigBase* cfg);
    int getFlashInfoConfig(CompConfigBase* cfg);
    int getCfgSofDelayConfig(CompConfigBase* cfg);
    int validateReqIdConfig(CompConfigBase* cfg);
    int setNotifySkipConfig(CompConfigBase* cfg);
    int setSensorModeConfig(CompConfigBase* cfg);
    int getSensorModeConfig(CompConfigBase* cfg);
    int validateSensorModeConfig(CompConfigBase* cfg);
    int getSensorFusionConfig(CompConfigBase* cfg);
    int getSensorSubStreamConfig(CompConfigBase* cfg);
    int getSensorIqParametersConfig(CompConfigBase* cfg);
    int getSensorZoomConfig(CompConfigBase* cfg);
    int setSuperSlowConfig(CompConfigBase* cfg);
    int getSuperSlowConfig(CompConfigBase* cfg);
    int validateSuperSlowConfig(CompConfigBase* cfg);
    int setSnapshotIqConditionConfig(CompConfigBase* cfg);
    int getScanAfFrameRateInfoConfig(CompConfigBase* cfg);
    int onInit();
    void onDeinit();
    int validateFlashCtrlConfig(CompConfigBase* cfg);
    int validateTorchCtrlConfig(CompConfigBase* cfg);
    int validateTestPatternConfig(CompConfigBase* cfg);
    int validateBlackLevelConfig(CompConfigBase* cfg);
    int validateBayerStatsConfig(CompConfigBase* cfg);
    int validateHistStatsConfig(CompConfigBase* cfg);
    int validateSensorBayerStatsConfig(CompConfigBase* cfg);
    int validateNotifySkipConfig(CompConfigBase* cfg);
    int validateSensorFusionConfig(CompConfigBase* cfg);
    int validateSensorSubStreamConfig(CompConfigBase* cfg);
    int validateSensorIqParametersConfig(CompConfigBase* cfg);
    int validateSensorZoomConfig(CompConfigBase* cfg);
    int validateSnapshotIqConditionConfig(CompConfigBase* cfg);
    int32_t processSubRawSnapshot(uint32_t);
    int32_t processRawSnapshot(uint32_t);
    int32_t changeReadyToSnapshot();
    int32_t changeReadyToStreaming();
    int32_t processSubStreamingB(uint32_t);
    int32_t processSubStreamingA(uint32_t);
    int32_t processStreamingA(uint32_t);
    int32_t processStreamingB(uint32_t);
    int32_t processSubSnapshotA(uint32_t);
    int32_t processSnapshotA(uint32_t);
    int32_t processSnapshotB(uint32_t);
    int32_t processSubSnapshotB(uint32_t);
    int openCammwPorts(HalCtrl::Mode);
    uint32_t doError(MsgBase*);
    uint32_t doSnapshotReady(MsgBase*);
    uint32_t doStreamingReady(MsgBase*);
    uint32_t doSuperSlowDone(MsgBase*);
    uint32_t onGetBufId(uint32_t);
    uint32_t processOutSubStreamingB(uint32_t);
    uint32_t processOutSubStreamingA(uint32_t);
    uint32_t processOutStreamingB(uint32_t);
    uint32_t processOutStreamingA(uint32_t);
    uint32_t validateClosePortInternal(uint32_t);
    int setHistStatsConfig(CompConfigBase*);
    int setBayerStatsConfig(CompConfigBase*);
    uint32_t processOutHistStats(uint32_t);
    uint32_t processOutMotionStats(uint32_t);
    uint32_t processOutSensorPdStats(uint32_t);
    uint32_t processOutSensorBayerStats(uint32_t);
    uint32_t processOutBayerStats(uint32_t);
    uint32_t processOutFocusStats(uint32_t);
    uint32_t processOutSubRaw(uint32_t);
    uint32_t processOutRaw(uint32_t);
    void notifyPrivateSofInterruptionEvt(uint32_t, int64_t, int64_t, ReqIdAttr);
    int32_t doFlushStreaming(MsgBase*);
    int32_t dump(uint32_t);
    int32_t processSubBayerStats(uint32_t);
    int32_t processBayerStats(uint32_t);
    int32_t processSubFocusStats(uint32_t);
    int32_t processFocusStats(uint32_t);
    int32_t processSubRawStreaming(uint32_t);
    int32_t processRawStreaming(uint32_t);
    int32_t processSubMotionStats(uint32_t);
    int32_t processMotionStats(uint32_t);
    int32_t processSubSensorPdStats(uint32_t);
    int32_t processSensorPdStats(uint32_t);
    int32_t processSubSensorBayerStats(uint32_t);
    int32_t processSensorBayerStats(uint32_t);
    int32_t changeStreamingToReady();
    int32_t changeStreamingToInit();
    int32_t changeInitToReady();
    int32_t changeReadyToInit();
    int32_t processSubHistStats(uint32_t);
    int32_t processHistStats(uint32_t);
    int32_t changeSnapshotToReady();
    int32_t changeSnapshotToInit();
    void notifyCaptureBeginEvt(int64_t);
    void notifyStreamingBeginEvt();
    void notifyErrorEvt(PAL_Err_t);
    void notifySuperSlowDoneEvt();
    void notifySnapshotReadyEvt(PAL_Err_t);
    void notifyStreamingReadyEvt(PAL_Err_t);
    void notifySuperSlowReadyEvt(PAL_Err_t, SuperSlowType);
    void notifyCaptureEndEvt(int64_t);
    int closeCammwPorts(HalCtrl::Mode);
    int doSofInterruption(MsgBase*);
    void receiveEvent(CammwCamera_EvtId, uint32_t, int64_t, int64_t, ReqIdAttr);
    int closeInPorts();
    void notifyReadyEvt(PAL_Err_t);
    void notifyPrivateSuperSlowDoneEvt();
    void notifyPrivateErrorEvt(PAL_Err_t);
    void notifyPrivateSnapshotReadyEvt();
    void notifyPrivateStreamingReadyEvt();
    void receiveFrame(CammwCamera_PortId, ImageBuf*);
    int onCreateDBEvtTable(uint32_t*, uint32_t**);
    int onCreateBindPortTable(uint32_t*, uint32_t**, uint32_t*, CtrlBase::BindPortItem**);
    int onCreateCompTable(uint32_t*, CtrlBase::CompItem**);
    int onCreatePortFuncTable(CompBase::PortFuncItem**, uint32_t*, uint32_t*);
    int onCreateConfigFuncTable(CompBase::ConfigFuncItem**, uint32_t*, uint32_t*);
    int doSnapshot(MsgBase*);
    uint32_t getCammwPortId(excalibur::CammwCamera_PortId);
    static uint32_t findOutPortId(unsigned int);
    void notifyConfigRequestEvt(long long);
    static uint32_t convert(unsigned int);
    int32_t openInPorts();
};

class HalCtrlFactory {
public:
    void dump(uint32_t flags);
    void* createInstance(ILogger* logger);
    int getCompInfo(CompInfo* info);
};


struct CammwUtil {
public:
    static int convert(cammw_err_t);
    static uint32_t convert(excalibur::ImageFormat);
    static uint32_t convert(excalibur::DataSpace);
    void convert(excalibur::ImageSize);
};
struct Profiler {
public:
    enum EventType : uint32_t {};
    void reportEvent(excalibur::Profiler::EventType);
    void stop();
};
struct TimestampUtil {
public:
    static uint64_t convert(long long, unsigned int);
};
struct FrameStatusMgr {
public:
    void init(unsigned int);
    void* get(unsigned int);
    void deinit();
};
struct System {
public:
    static int getSystemInfo(excalibur::SystemInfo*);
    static void* getDB(unsigned int);
    static void* getParamMgr(unsigned int);
    static void* getDebugMgr(unsigned int);
};
struct ParamUtil {
public:
    static void getStreamingIqConditionWithoutDB(unsigned int, excalibur::DetectionSetting const*, excalibur::ImageQualitySetting const*, excalibur::StreamingSetting const*, excalibur::SrInfo const*, excalibur::AwbSetting const*, excalibur::CcInfo const*, excalibur::EcInfo const*, excalibur::BaseStreamSetting const*, excalibur::IqCondition*);
    static void getStreamingInfo(unsigned int, excalibur::StreamingInfo*, long long);
};
struct SensorUtil {
public:
    static void getData(excalibur::SensorType, unsigned int, excalibur::SensorData*, unsigned int*);
};
struct IqTypeUtil {
public:
    static uint32_t convert(excalibur::IqSceneCondition);
    static uint32_t convert(excalibur::IqEffect);
};
struct CompParamBase {
public:
    int load(char const*);
};
struct Logger {
public:
    static void* create(char const*, unsigned int);
};
struct DebugMgr {
public:
    int isSensorDebugEnabled();
};
struct MsgBase {
public:
    void dump(unsigned int);
    void setInstanceId(unsigned int);
};
struct MetadataBase {
public:
    void dump(unsigned int);
};
struct Serial {
public:
    void writeInt32(int);
    void writeByte(unsigned char);
    void writeInt64(long long);
    void writeByteArray(unsigned char*, unsigned int);
    void writeInt32Array(int*, unsigned int);
    void readInt32(int*);
    void readFloat(float*);
    void readByte(unsigned char*);
    void readInt64(long long*);
    void readByteArray(unsigned char*, unsigned int);
    void readInt32Array(int*, unsigned int);
    void writeFloat(float);
};
class alignas(4) CammwPort {
public:
    static bool matchBuffer(ImageBuf* buffer, void* target);
    int open(void* camera, cammw_camera_port_type_t port_type, unsigned int count,
             cammw_image_buf_info_t info, void (*callback)(cammw_image_buf_t*, void*), void* context);
    int close();
    int queueBuf(ImageBuf* buffer);
    int getBufNum();
    void dump(unsigned int flags);
    int registerBuf(ImageBuf* buffer);
    int unregisterBuf(ImageBuf* buffer);
    int unregisterAllBufs(excal_pal::Array<ImageBuf*>* buffers);

private:
    [[maybe_unused]] unsigned char storage_[0x158];  // 資料佈局見 cammw_camera_base_layout.h 的 CammwPortFields
};

static_assert(sizeof(CammwPort) == 0x158, "CammwPort 大小不符");
struct CompFactoryBase {
public:
    void dump(unsigned int);
};
struct CompMgr {
public:
    static int registerComp(excalibur::CompFactoryBase*);
};
}  // namespace excalibur
