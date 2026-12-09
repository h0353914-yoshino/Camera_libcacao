// camerahal::FenceUtil：fence 的 wait／close 包裝（重建自 camera.qcom.so）。
#pragma once

namespace camerahal {

class FenceUtil {
  public:
    static int wait(int fd, unsigned int timeout_ms);
    static int close(int fd);
};

}  // namespace camerahal
