// camerahal::ReqClient3Util：Request 介面列舉與 Android 列舉換算（重建自 camera.qcom.so）。
#pragma once
#include <stdint.h>

#include "convert_types.h"

namespace camerahal {

class ReqClient3Util {
  public:
    static int convertTemplateType(int type);
    static int convertQcomDataSpace(excalibur::DataSpace space);
    static int convert(android_dataspace_t space);
    static int convert(camera3_stream_rotation rotation);
    static int convert(excalibur::Rotation rotation);
    static int convert(excalibur::DataSpace space);
    static int convert(ReqClient3::ErrorMsg::ErrorType type);
    static int convert(ReqClient3::StreamBuf::BufStatus status);
    static int convert(CameraDevice::StreamConfigurationMode mode);
    static int convert(int v);
};

}  // namespace camerahal
