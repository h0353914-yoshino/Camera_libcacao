// libexcal_req_ctrl_plugin 重建用的型別宣告。
// 原廠沒有標頭：結構一律視為不透明，以位元組偏移存取（偏移取自原廠反組譯）。
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "req_ctrl_geom.h"

extern "C" {
void PAL_MemSet(void* dst, int value, uint32_t size);
void PAL_StrNCopy(char* dst, const char* src, uint32_t size);
uint32_t PAL_StrLen(const char* str);
void PAL_LogPrint(const char* file, uint32_t line, uint32_t module, uint32_t level, const char* fmt, ...);
}

namespace excalibur {

constexpr int32_t kErrInvalid = -103;

template <typename T = uint32_t>
__attribute__((always_inline)) static inline T& at(void* p, uint32_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(p) + off);
}
template <typename T = uint32_t>
__attribute__((always_inline)) static inline const T& at(const void* p, uint32_t off) {
    return *reinterpret_cast<const T*>(reinterpret_cast<const uint8_t*>(p) + off);
}

// 矩形與區域（以值傳遞／回傳），定義見 req_ctrl_geom.h

#define EXCAL_OPAQUE(name) struct name
EXCAL_OPAQUE(ScalerSettings); EXCAL_OPAQUE(ZoomSetting); EXCAL_OPAQUE(JpegEncSettings); EXCAL_OPAQUE(JpegSetting);
EXCAL_OPAQUE(FaceDetectionSettings); EXCAL_OPAQUE(FaceDetectSetting); EXCAL_OPAQUE(SceneDetectionSettings);
EXCAL_OPAQUE(SceneDetectSetting); EXCAL_OPAQUE(TofMeasureSettings); EXCAL_OPAQUE(TofMeasureSetting);
EXCAL_OPAQUE(ObjectTrackingSettings); EXCAL_OPAQUE(ObjectTrackSetting); EXCAL_OPAQUE(LensSettings); EXCAL_OPAQUE(AfSetting);
EXCAL_OPAQUE(ExposureSettings); EXCAL_OPAQUE(AeSetting); EXCAL_OPAQUE(ColorSettings); EXCAL_OPAQUE(IqSettings);
EXCAL_OPAQUE(AwbSetting); EXCAL_OPAQUE(ImageQualitySetting); EXCAL_OPAQUE(GammaSetting); EXCAL_OPAQUE(FlashSetting);
EXCAL_OPAQUE(PowerSaveSettings); EXCAL_OPAQUE(PowerSavingSetting); EXCAL_OPAQUE(RgbcirMeasureSettings);
EXCAL_OPAQUE(RgbcirMeasureSetting); EXCAL_OPAQUE(JpegSettingParam); EXCAL_OPAQUE(CameraCaps);
EXCAL_OPAQUE(BaseStreamSetting); EXCAL_OPAQUE(StreamingSetting); EXCAL_OPAQUE(CamDevInfo); EXCAL_OPAQUE(EcInfo);
EXCAL_OPAQUE(StreamingInfo);
EXCAL_OPAQUE(ScalerInfo); EXCAL_OPAQUE(FaceDetectStatus); EXCAL_OPAQUE(FaceDetectionInfo); EXCAL_OPAQUE(SceneDetectStatus);
EXCAL_OPAQUE(SceneDetectionInfo); EXCAL_OPAQUE(TofData); EXCAL_OPAQUE(TofSensorInfo); EXCAL_OPAQUE(ObjectTrackStatus);
EXCAL_OPAQUE(ObjectTrackingInfo); EXCAL_OPAQUE(AeStatus); EXCAL_OPAQUE(FlickerDetectionInfo); EXCAL_OPAQUE(AfStatus);
EXCAL_OPAQUE(LensInfo); EXCAL_OPAQUE(FlashLighting); EXCAL_OPAQUE(ExposureFrameStatus); EXCAL_OPAQUE(ExposureInfo);
EXCAL_OPAQUE(AwbStatus); EXCAL_OPAQUE(ColorInfo); EXCAL_OPAQUE(ToneMap); EXCAL_OPAQUE(IqInfo); EXCAL_OPAQUE(RgbcirSensorInfo);
#undef EXCAL_OPAQUE

#define EXCAL_ENUM(name) enum name : int {}
EXCAL_ENUM(ClimaxRecognition); EXCAL_ENUM(AfRegionMode); EXCAL_ENUM(AeRegionMode); EXCAL_ENUM(AntibandingMode);
EXCAL_ENUM(EffectMode); EXCAL_ENUM(SceneMode); EXCAL_ENUM(EeMode); EXCAL_ENUM(NrMode); EXCAL_ENUM(CcMode); EXCAL_ENUM(LscMode);
EXCAL_ENUM(DistortionCorrectionMode); EXCAL_ENUM(ToneMapMode); EXCAL_ENUM(PowerSaveMode); EXCAL_ENUM(FocusArea);
EXCAL_ENUM(AE); EXCAL_ENUM(Photometry); EXCAL_ENUM(AntiBanding); EXCAL_ENUM(TestPatternType); EXCAL_ENUM(WB);
EXCAL_ENUM(Scene); EXCAL_ENUM(Effect); EXCAL_ENUM(EdgeEnhanceMode); EXCAL_ENUM(NoiseReductionMode);
EXCAL_ENUM(ColorCorrectionMode); EXCAL_ENUM(MultiframeProcess); EXCAL_ENUM(LensShadingCorrectionMode);
EXCAL_ENUM(GammaCorrectionMode); EXCAL_ENUM(DcSetting); EXCAL_ENUM(SceneCondition); EXCAL_ENUM(FlickerValue);
EXCAL_ENUM(AfModeStatus); EXCAL_ENUM(AeModeStatus); EXCAL_ENUM(FlashStatus); EXCAL_ENUM(AwbModeStatus);
EXCAL_ENUM(VideoHdrMode); EXCAL_ENUM(RecordingHint); EXCAL_ENUM(VideoStabMode); EXCAL_ENUM(PowerSave); EXCAL_ENUM(VideoMode);
EXCAL_ENUM(VideoHdr); EXCAL_ENUM(VideoStab); EXCAL_ENUM(TestPattern); EXCAL_ENUM(MultiframeProcessMode);
#undef EXCAL_ENUM

// 由 libexcal_system 匯出
class TypeUtil {
  public:
    static Region convert(Region);
    static Region convert(RegionItem);
    static uint32_t convert(const ExposureSettings*);
    static uint32_t convert(const ColorSettings*);
    static uint32_t convert(AfRegionMode);
    static uint32_t convert(AeRegionMode);
    static uint32_t convert(AntibandingMode);
    static uint32_t convert(EffectMode);
    static uint32_t convert(SceneMode);
    static uint32_t convert(EeMode);
    static uint32_t convert(NrMode);
    static uint32_t convert(CcMode, unsigned char);
    static uint32_t convert(LscMode);
    static uint32_t convert(DistortionCorrectionMode);
    static uint32_t convert(ToneMapMode);
    static uint32_t convert(PowerSaveMode);
    static uint32_t convert(FocusArea);
    static uint32_t convert(AE);
    static uint32_t convert(Photometry);
    static uint32_t convert(AntiBanding);
    static uint32_t convert(TestPatternType);
    static uint32_t convert(WB);
    static uint32_t convert(Scene);
    static uint32_t convert(Effect);
    static uint32_t convert(EdgeEnhanceMode);
    static uint32_t convert(NoiseReductionMode);
    static uint32_t convert(ColorCorrectionMode, unsigned char*);
    static uint32_t convert(MultiframeProcess);
    static uint32_t convert(LensShadingCorrectionMode);
    static uint32_t convert(GammaCorrectionMode);
    static uint32_t convert(DcSetting);
    static uint32_t convert(SceneCondition);
    static uint32_t convert(FlickerValue);
    static uint32_t convert(AfModeStatus);
    static uint32_t convert(AeModeStatus);
    static uint32_t convert(FlashStatus);
    static uint32_t convert(AwbModeStatus);
    static uint32_t convert(VideoHdrMode);             // 第十輪：原 cvt／TypeUtil_ 的 SYM 包裝
    static uint32_t convert(RecordingHint);
    static uint32_t convert(VideoStabMode);
    static uint32_t convert(PowerSave);
    static uint32_t convert(VideoMode);
    static uint32_t convert(VideoHdr);
    static uint32_t convert(VideoStab);
    static uint32_t convert(TestPattern);
    static uint32_t convert(MultiframeProcessMode);
};

// 第十輪：原 ParamUtil_* 的 SYM 包裝（靜態）
class ParamUtil {
  public:
    static int32_t getStreamingInfo(unsigned int, StreamingInfo*, long long);
    static int32_t getStreamingInfoWithoutDB(unsigned int, const BaseStreamSetting*, const StreamingSetting*,
                                             const AeSetting*, const CamDevInfo*, const ImageQualitySetting*,
                                             const EcInfo*, const ZoomSetting*, StreamingInfo*);
};

class SettingMaker {
  public:
    static int32_t makeZoomSetting(const ScalerSettings*, ZoomSetting*);
    static int32_t makeJpegSetting(const JpegEncSettings*, JpegSetting*);
    static int32_t makeFaceDetectSetting(const FaceDetectionSettings*, FaceDetectSetting*);
    static int32_t makeSceneDetectSetting(const SceneDetectionSettings*, ClimaxRecognition, SceneDetectSetting*);
    static int32_t makeTofMeasureSetting(const TofMeasureSettings*, TofMeasureSetting*);
    static int32_t makeObjectTrackSetting(const ObjectTrackingSettings*, ObjectTrackSetting*);
    static int32_t makeAfSetting(const LensSettings*, AfSetting*);
    static int32_t makeAeSetting(const ExposureSettings*, unsigned int, unsigned int, AeSetting*);
    static int32_t makeAwbSetting(const ColorSettings*, const IqSettings*, AwbSetting*);
    static int32_t makeImageQualitySetting(const IqSettings*, unsigned char, ImageQualitySetting*, const ImageQualitySetting*);
    static int32_t makeGammaSetting(const IqSettings*, unsigned int, GammaSetting*);
    static int32_t makeFlashSetting(const ExposureSettings*, FlashSetting*);
    static int32_t makePowerSaveModeSetting(const PowerSaveSettings*, PowerSavingSetting*);
    static int32_t makeRgbcirMeasureSetting(const RgbcirMeasureSettings*, RgbcirMeasureSetting*);
};

class DefaultSettingMaker {
  public:
    static int32_t makeScalerSettings(const Rect*, ScalerSettings*);
    static int32_t makeJpegEncSettings(const JpegSettingParam*, JpegEncSettings*);
    static int32_t makeFaceDetectionSettings(const FaceDetectSetting*, FaceDetectionSettings*);
    static int32_t makeRgbcirMeasureSettings(const RgbcirMeasureSetting*, RgbcirMeasureSettings*);
    static int32_t makeSceneDetectionSettings(const SceneDetectSetting*, SceneDetectionSettings*);
    static int32_t makeTofMeasureSettings(const TofMeasureSetting*, TofMeasureSettings*);
    static int32_t makeObjectTrackingSettings(const ObjectTrackSetting*, ObjectTrackingSettings*);
    static int32_t makeLensSettings(const AfSetting*, const CameraCaps*, const Rect*, LensSettings*);
    static int32_t makeExposureSettings(const AeSetting*, const FlashSetting*, const CameraCaps*, const Rect*, TestPatternType,
                                        ExposureSettings*);
    static int32_t makeColorSettings(const AwbSetting*, const CameraCaps*, const Rect*, ColorSettings*);
    static int32_t makeIqSettings(const ImageQualitySetting*, const GammaSetting*, unsigned char, MultiframeProcess, IqSettings*);
};

class InfoMaker {
  public:
    static int32_t makeScalerInfo(const Rect*, ScalerInfo*);
    static int32_t makeFaceDetectionInfo(const FaceDetectStatus*, const FaceDetectionSettings*, FaceDetectionInfo*);
    static int32_t makeSceneDetectionInfo(const SceneDetectStatus*, const SceneDetectionSettings*, SceneDetectionInfo*);
    static int32_t makeTofMeasureInfo(const TofData*, const TofMeasureSettings*, TofSensorInfo*);
    static int32_t makeObjectTrackingInfo(const ObjectTrackStatus*, const ObjectTrackingSettings*, unsigned char,
                                          ObjectTrackingInfo*);
    static int32_t makeFlickerDetectionInfo(const AeStatus*, FlickerDetectionInfo*);
    static int32_t makeLensInfo(const AfStatus*, float, LensInfo*);
    static int32_t makeExposureInfo(const AeStatus*, const FlashLighting*, const ExposureFrameStatus*, unsigned int,
                                    ExposureInfo*);
    static int32_t makeColorInfo(const AwbStatus*, ColorInfo*);
    static int32_t makeIqInfo(const ToneMap*, unsigned char, IqInfo*);
    static int32_t makeRgbcirSensorInfo(const AwbStatus*, RgbcirSensorInfo*);
    static int32_t roundRegionInfo(const Rect*, const Region*, Region*);
};

}  // namespace excalibur
