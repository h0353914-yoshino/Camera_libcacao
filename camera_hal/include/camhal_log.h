// camera.qcom.so 共用的記錄巨集與位移存取工具
#pragma once
#include <stddef.h>
#include <stdint.h>

extern "C" int __android_log_print(int prio, const char* tag, const char* fmt, ...);
extern "C" char* __strrchr_chk(const char* s, int c, size_t bos);

// 原廠以完整原始路徑做 strrchr 取檔名後輸出（tag 固定為 camera-hal）
#define CAMHAL_LOG(prio, file, line, fmt, ...)                                            \
    do {                                                                                  \
        const char* base_ = __strrchr_chk(file, '/', sizeof(file))                        \
                                    ? __strrchr_chk(file, '/', sizeof(file)) + 1          \
                                    : file;                                               \
        __android_log_print(prio, "camera-hal", "%s(%d):%s: " fmt, base_, line, __func__, \
                            ##__VA_ARGS__);                                               \
    } while (0)
#define CAMHAL_LOGE(file, line, fmt, ...) CAMHAL_LOG(6, file, line, fmt, ##__VA_ARGS__)

// 「參數無效」是最常見的路徑：記錄後回傳 -103
#define CAMHAL_INVALID_ARG(file, line)            \
    ({                                            \
        CAMHAL_LOGE(file, line, "Invalid argument."); \
        -103;                                     \
    })

namespace camerahal {

enum : int32_t {
    CAMHAL_ERR_STATE = -101,
    CAMHAL_ERR_INVALID = -103,
    CAMHAL_ERR_NOT_FOUND = -104,
    CAMHAL_ERR_FAILED = -111,
};

// 以位移存取不透明結構；宣告成 static＋always_inline 以免在 -fsemantic-interposition 下變成匯出呼叫
template <typename T>
__attribute__((always_inline)) static inline T ld(const void* p, size_t off) {
    T v;
    __builtin_memcpy(&v, static_cast<const uint8_t*>(p) + off, sizeof(T));
    return v;
}
template <typename T>
__attribute__((always_inline)) static inline void st(void* p, size_t off, T v) {
    __builtin_memcpy(static_cast<uint8_t*>(p) + off, &v, sizeof(T));
}

}  // namespace camerahal
