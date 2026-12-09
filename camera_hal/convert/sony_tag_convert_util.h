// camerahal::SonyTagConvertUtil：Sony 私有標籤列舉換算（重建自 camera.qcom.so）。
#pragma once
#include <stdint.h>

#include "convert_types.h"

namespace camerahal {

class SonyTagConvertUtil {
  public:
    static int convert(excalibur::AeRegionMode v);
    static int convert(excalibur::AfRegionMode v);
    static int convert(excalibur::PowerSaveMode v);
    static int convert(excalibur::SceneCondState v);
    static int convert(excalibur::TofMeasureMode v);
    static int convert(excalibur::RgbcirMeasureMode v);
    static int convert(excalibur::DistortionCorrectionMode v);
    static int convert(excalibur::AeMode mode, excalibur::AeFlashMode flash);
    static int convert(excalibur::SceneMode v);
    static int convert(SonyTagSceneMode v);
    static int convert(SonyTagControlAeRegionMode v);
    static int convert(SonyTagControlAfRegionMode v);
    static int convert(SonyTagControlPowerSaveMode v);
    static int convert(SonyTagStatisticsTofMeasureMode v);
    static int convert(SonyTagStatisticsRgbcirMeasureMode v);
    static int convert(SonyTagControlDistortionCorrectionMode v);
};

}  // namespace camerahal
