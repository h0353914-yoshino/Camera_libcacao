// camerahal::ConfigUtil（重建自 camera.qcom.so）。
#pragma once

namespace camerahal {

class ConfigUtil {
  public:
    static int isHwLevelFull(unsigned int hw_level);
};

}  // namespace camerahal
