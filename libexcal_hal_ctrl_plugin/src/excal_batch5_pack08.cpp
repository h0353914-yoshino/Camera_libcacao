// CammwCameraBase 第 5 批第 8 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
}

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

}  // namespace

// ---- matchFrameId(cammw_image_buf_t*, void*)（0x2d8f8）：第一個參數為 buffer 本身 ----
extern "C" uint32_t halCtrlCammwMatchFrameId(void* buf, void* key)
    __asm__("_ZN9excalibur15CammwCameraBase12matchFrameIdEP17cammw_image_buf_tPv");
extern "C" uint32_t halCtrlCammwMatchFrameId(void* buf, void* key) {
    if (key == nullptr) {
        PAL_LogPrint(kFile, 0xc6b, 0x200, 1, "matchItem error = %p %p", buf, nullptr);
        return 0;
    }
    return at<uint32_t>(buf, 0x50) == at<uint32_t>(key, 0) ? 1 : 0;
}
