// camera.rawwrap：原廠 camera HAL（camera.qcom.so）的 wrapper。【新功能，非原版】
//
// 載入順序（在 dlopen 本模組時的建構函式中完成）：
//   1. 以 RTLD_GLOBAL 載入 libexcal_rawshim.so，讓之後載入的原廠庫優先解析到 shim 的函式
//   2. 載入原廠 /vendor/lib/hw/camera.qcom.so，取得其 HMI
//   3. 把原廠 camera_module_t 複製到本模組 HMI，open 改為以原廠模組指標轉發
//   4. 對主相機補 RAW10 的靜態與拍照結果 metadata。

#define LOG_TAG "camera.rawwrap"

#include <dlfcn.h>
#include <string.h>

#include <hardware/camera_common.h>
#include <hardware/hardware.h>
#include <log/log.h>

#include "raw_metadata.h"

namespace {

constexpr const char* kShimLib = "libexcal_rawshim.so";
// 與 wrapper 同目錄的備用位置（只覆蓋 /vendor/lib/hw 測試時使用）
constexpr const char* kShimLibAlt = "/vendor/lib/hw/libexcal_rawshim.so";
constexpr const char* kRealHal = "/vendor/lib/hw/camera.qcom.so";

camera_module_t* gReal = nullptr;
bool gShimLoaded = false;

int wrapGetCameraInfo(int id, camera_info* info) {
  const int result = gReal->get_camera_info(id, info);
  if (result == 0 && gShimLoaded && id == 0 && info->facing == CAMERA_FACING_BACK &&
      info->static_camera_characteristics != nullptr) {
    info->static_camera_characteristics = rawshim::rawCharacteristics(info->static_camera_characteristics);
  }
  return result;
}

int wrapOpen(const hw_module_t* /*module*/, const char* id, hw_device_t** device) {
  if (gReal == nullptr) return -ENODEV;
  const int result = gReal->common.methods->open(&gReal->common, id, device);
  if (result == 0 && gShimLoaded && strcmp(id, "0") == 0) {
    camera_info info{};
    camera_metadata_ro_entry_t entry;
    unsigned partialCount = 1;
    if (gReal->get_camera_info(0, &info) == 0 && info.static_camera_characteristics != nullptr &&
        find_camera_metadata_ro_entry(info.static_camera_characteristics, ANDROID_REQUEST_PARTIAL_RESULT_COUNT, &entry) == 0 &&
        entry.count == 1 && entry.data.i32[0] > 0) {
      partialCount = entry.data.i32[0];
    }
    rawshim::wrapRawDevice(reinterpret_cast<camera3_device_t*>(*device), partialCount);
  }
  return result;
}

hw_module_methods_t gMethods = {
    .open = wrapOpen,
};

}  // namespace

extern "C" {
__attribute__((visibility("default"))) camera_module_t HAL_MODULE_INFO_SYM = {
    .common =
        {
            .tag = HARDWARE_MODULE_TAG,
            .module_api_version = CAMERA_MODULE_API_VERSION_2_4,
            .hal_api_version = HARDWARE_HAL_API_VERSION,
            .id = CAMERA_HARDWARE_MODULE_ID,
            .name = "Sony camera HAL wrapper (RAW10)",
            .author = "rawshim",
            .methods = &gMethods,
        },
};
}

__attribute__((constructor)) static void rawwrapInit() {
  void* shim = dlopen(kShimLib, RTLD_NOW | RTLD_GLOBAL);
  if (shim == nullptr) {
    shim = dlopen(kShimLibAlt, RTLD_NOW | RTLD_GLOBAL);
  }
  gShimLoaded = shim != nullptr;
  if (shim == nullptr) {
    ALOGE("載入 %s 失敗：%s", kShimLib, dlerror());
  }

  void* real = dlopen(kRealHal, RTLD_NOW);
  if (real == nullptr) {
    ALOGE("載入 %s 失敗：%s", kRealHal, dlerror());
    return;
  }
  gReal = static_cast<camera_module_t*>(dlsym(real, HAL_MODULE_INFO_SYM_AS_STR));
  if (gReal == nullptr) {
    ALOGE("%s 沒有 %s", kRealHal, HAL_MODULE_INFO_SYM_AS_STR);
    return;
  }

  // 整份複製原廠模組（版本與全部函式指標），只保留本模組的 methods（open 轉發）
  hw_module_methods_t* ours = HAL_MODULE_INFO_SYM.common.methods;
  const char* name = HAL_MODULE_INFO_SYM.common.name;
  memcpy(&HAL_MODULE_INFO_SYM, gReal, sizeof(camera_module_t));
  HAL_MODULE_INFO_SYM.common.methods = ours;
  HAL_MODULE_INFO_SYM.get_camera_info = wrapGetCameraInfo;
  HAL_MODULE_INFO_SYM.common.name = name;
  HAL_MODULE_INFO_SYM.common.dso = nullptr;
  ALOGI("已包裝 %s（module_api_version=0x%x，shim=%s）", kRealHal,
        HAL_MODULE_INFO_SYM.common.module_api_version, shim != nullptr ? "已載入" : "未載入");
}
