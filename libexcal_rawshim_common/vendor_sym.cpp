// 原廠符號的執行期解析。【新功能，非原版】

#define LOG_TAG "excal_rawshim"

#include "vendor_sym.h"

#include <dlfcn.h>
#include <log/log.h>

namespace rawshim {

void* vendorSym(const char* lib, const char* mangled) {
  // 只取已載入的庫，不主動載入原廠外掛
  void* handle = dlopen(lib, RTLD_NOW | RTLD_NOLOAD);
  if (handle == nullptr) {
    ALOGE("%s 尚未載入：%s", lib, dlerror());
    return nullptr;
  }
  void* sym = dlsym(handle, mangled);
  if (sym == nullptr) {
    ALOGE("%s 找不到 %s：%s", lib, mangled, dlerror());
  }
  dlclose(handle);  // 抵銷 RTLD_NOLOAD 增加的參考計數
  return sym;
}

}  // namespace rawshim
