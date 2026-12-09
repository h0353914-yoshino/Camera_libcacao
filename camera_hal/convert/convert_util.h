// camerahal::ConvertUtil：HAL 列舉／座標與 Android 列舉之間的換算（重建自 camera.qcom.so）。
#pragma once
#include <stdint.h>

#include "convert_types.h"

namespace camerahal {

class ConvertUtil {
  public:
    static int convertRotation(int degree);
    static int convertImageFormat(int format);
    static int convertErrorForTorch(PAL_Err_t err);
    static int convertBlackLevelLock(BlackLevelLock lock);
    static int convertBlackLevelLock(unsigned char lock);

    static int convert(PAL_Err_t err);
    static int convert(int err);
    static int convert(unsigned char v);

    static int convert(excalibur::EffectMode v);
    static int convert(excalibur::FlashState v);
    static int convert(excalibur::LscMapMode v);
    static int convert(excalibur::ImageFormat v);
    static int convert(excalibur::TestPattern v);
    static int convert(excalibur::ToneMapMode v);
    static int convert(excalibur::FlickerState v);
    static int convert(excalibur::AberrationMode v);
    static int convert(excalibur::StreamStabMode v);
    static int convert(excalibur::AntibandingMode v);
    static int convert(excalibur::TimestampSource v);
    static int convert(excalibur::OpticalLensStabMode v);
    static int convert(excalibur::ColorFilterArrangement v);
    static Rectangle convert(excalibur::Rect v);
    static int convert(excalibur::AeMode mode, excalibur::AeFlashMode flash);
    static int convert(excalibur::AfMode v);
    static int convert(excalibur::CcMode v);
    static int convert(excalibur::EeMode v);
    static int convert(excalibur::NrMode v);
    static camerahal::MeteringRectangle convert(excalibur::Region v);
    static int convert(excalibur::AeState v);
    static int convert(excalibur::AfState v);
    static int convert(excalibur::AwbMode v);
    static int convert(excalibur::LscMode v);
    static int convert(excalibur::AwbState v);
    static int convert(excalibur::Rotation v);
    static int convert(excalibur::CamFacing v);
    static int convert(excalibur::LedStatus v);
    static int convert(excalibur::SceneMode scene, excalibur::AeRegionMode ae, excalibur::AfRegionMode af,
                       excalibur::AwbRegionMode awb);

    static int convert(ShadingMode v);
    static int convert(TonemapMode v);
    static int convert(ControlAeLock v);
    static int convert(ControlAfMode v);
    static int convert(AberrationMode v);
    static int convert(ControlAwbLock v);
    static int convert(ControlAwbMode v);
    static int convert(ControlSceneMode v);
    static int convert(ControlEffectMode v);
    static excalibur::Region convert(MeteringRectangle v);
    static int convert(NoiseReductionMode v);
    static int convert(ColorCorrectionMode v);
    static int convert(SensorTestPatternMode v);
    static int convert(ControlAeAntibandingMode v);
    static int convert(LensOpticalStabilizationMode v);
    static int convert(StatisticsInfoFaceDetectMode v);
    static int convert(StatisticsLensShadingMapMode v);
    static int convert(ControlVideoStabilizationMode v);
    static int convert(EdgeMode v);
    static excalibur::Rect convert(Rectangle v);
};

}  // namespace camerahal
