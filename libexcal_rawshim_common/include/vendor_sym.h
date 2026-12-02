// 原廠符號的執行期解析。【新功能，非原版】
//
// shim 比原廠外掛更早載入（由 camera.rawwrap 以 RTLD_GLOBAL 載入），
// 若在連結期直接參照外掛內的符號，載入 shim 時會因外掛尚未載入而失敗。
// 因此重建的函式要呼叫原廠函式時，一律在第一次使用時以 dlopen(RTLD_NOLOAD)+dlsym 取得。
#pragma once

#include <stdint.h>

namespace rawshim {

// 在指定原廠庫中找符號；找不到時記錄錯誤並回傳 nullptr。
void* vendorSym(const char* lib, const char* mangled);

// 以函式型別取得並快取原廠函式指標。
template <typename Fn>
Fn vendorFn(const char* lib, const char* mangled, Fn* cache) {
  if (*cache == nullptr) *cache = reinterpret_cast<Fn>(vendorSym(lib, mangled));
  return *cache;
}

// 依位元組偏移存取物件成員（原廠類別沒有標頭，偏移由反編譯取得）。
template <typename T>
inline T& field(void* obj, uint32_t offset) {
  return *reinterpret_cast<T*>(static_cast<uint8_t*>(obj) + offset);
}

// 取虛擬函式：vtable 第 offset/4 項。
template <typename Fn>
inline Fn vfn(void* obj, uint32_t offset) {
  return *reinterpret_cast<Fn*>(*static_cast<uint8_t**>(obj) + offset);
}

constexpr const char* kReqCtrlLib = "/vendor/lib/camera/libexcal_req_ctrl_plugin.so";
constexpr const char* kExcalCoreLib = "libexcal_core.so";
constexpr const char* kExcalPalLib = "libexcal_pal.so";

}  // namespace rawshim
