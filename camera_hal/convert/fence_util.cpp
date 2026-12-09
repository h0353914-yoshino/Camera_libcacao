// camerahal::FenceUtil 重建。wait 尾呼叫 libsync 的 sync_wait；close 尾呼叫 libc 的 close。
#include "fence_util.h"

extern "C" int sync_wait(int fd, int timeout);
extern "C" int close(int fd);

namespace camerahal {

// timeout 為 0 時改為無限等待（-1）。
int FenceUtil::wait(int fd, unsigned int timeout_ms) {
    return sync_wait(fd, timeout_ms == 0 ? -1 : static_cast<int>(timeout_ms));
}

// 負的 fd 原樣回傳，不呼叫 close。
int FenceUtil::close(int fd) {
    if (fd < 0) return fd;
    return ::close(fd);
}

}  // namespace camerahal
