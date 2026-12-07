// CammwCameraBase 第 5 批第 7 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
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

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

}  // namespace

// ---- matchId(PoolItem*, void*)（0x2c834）----
extern "C" uint32_t halCtrlCammwMatchId(void* item, void* key)
    __asm__("_ZN9excalibur15CammwCameraBase7matchIdEPNS0_8PoolItemEPv");
extern "C" uint32_t halCtrlCammwMatchId(void* item, void* key) {
    if (key == nullptr) {
        PAL_LogPrint(kFile, 0xc5d, 0x200, 1, "matchItem error = %p %p", item, nullptr);
        return 0;
    }
    uint32_t v = at<uint32_t>(key, 0);
    int64_t itemValue = static_cast<int64_t>((static_cast<uint64_t>(at<uint32_t>(item, 4)) << 32) |
                                             at<uint32_t>(item, 0));
    int64_t keyValue = static_cast<int64_t>(static_cast<int32_t>(v));
    return itemValue == keyValue ? 1 : 0;
}
