// 原始檔：vendor/semc/system/caladbolg/hal/camera_module.cpp
// 依原廠 camera.qcom.so（ARM32 Thumb-2）反組譯重建。每個函式的原廠位址註於上方。
// 行號（用於 log 參數）與檔名 bos（__strrchr_chk 的第三參數）皆取自原廠反組譯。
#include <stdio.h>

#include "camera_device_decl.h"
#include "camera_module.h"

extern "C" int __vsnprintf_chk(char*, size_t, int, size_t, const char*, __builtin_va_list);

namespace camerahal {

namespace {

// 原廠 0x1f78c：LED 事件回呼。內聯 getModule() 後尾呼叫 handleEvent(this, id, status)。
void ledCallback(uint32_t id, excalibur::LedStatus status) {
    CameraModule::getModule()->handleEvent(id, status);
}

// 原廠 0x72370：ICBLedCallbacks 物件，只含一個函式指標欄位。
const excalibur::ICBLedCallbacks kLedCallbacks = {ledCallback};

// 原廠 0x1f614：以 vsnprintf(buf, 11, "%d", id) 格式化相機 id（字串緩衝大小 11）。
__attribute__((noinline)) void formatString(char* buf, const char* fmt, ...) {
    __builtin_va_list ap;
    __builtin_va_start(ap, fmt);
    __vsnprintf_chk(buf, 11, 0, 11, fmt, ap);
    __builtin_va_end(ap);
}
void formatCameraId(char* buf, int id) {
    formatString(buf, "%d", id);
}

// 原廠 0x1e260 之 _GLOBAL__sub_I 會以 placement 方式建構此單例（位於 .bss 0x740e8）。
CameraModule gCameraModule;

}  // namespace

const char* CameraModule::RscMgr::SYS_PROP_BUILD_TYPE = "ro.build.type";

// ---------------------------------------------------------------------------
// CameraModule::RscMgr
// ---------------------------------------------------------------------------

// 原廠 0x1ed0c（C1/C2）
CameraModule::RscMgr::RscMgr() {
    PAL_MemSet(this, 0, 2);
    PAL_MemSet(&mRefCount[0], 0, 8);
}

// 原廠 0x1ed26（D1/D2）：空的解構子
CameraModule::RscMgr::~RscMgr() {}

// 原廠 0x1ee98
int CameraModule::RscMgr::getRefCount(int id) {
    return mRefCount[id];
}

// 原廠 0x1eea0
void CameraModule::RscMgr::incRefCount(int id) {
    const int32_t n = mRefCount[id] + 1;
    mRefCount[id] = n;
    if (static_cast<uint32_t>(n) >= 2 && mExtEnabled[id] != 0) {
        mRefCount[id] = 1;
    }
}

// 原廠 0x1eed2
void CameraModule::RscMgr::decRefCount(int id) {
    if (mRefCount[id] != 0) {
        mRefCount[id] -= 1;
    }
}

// 原廠 0x1eee2
uint8_t CameraModule::RscMgr::isExtensionEnabled(int id) {
    return mExtEnabled[id];
}

// 原廠 0x1eeba
void CameraModule::RscMgr::unregisterCamera(int id) {
    if (mRefCount[id] != 0) {
        mRefCount[id] -= 1;
        if (mRefCount[id] != 0) {
            return;
        }
    }
    mExtEnabled[id] = 0;
}

// 原廠 0x1ed28（368 bytes）
// 規則：先找第一個參照計數非零的相機（只看 0、1）；若找到且不是 id 則回 -EUSERS；
// 是 id 但未開啟擴充功能則回 -EBUSY。之後依 ro.build.type 是否為 "eng" 設定擴充功能旗標，
// 計數加一，計數 >= 2 且擴充功能開啟時計數重設為 1。
int CameraModule::RscMgr::registerCamera(int id) {
    CAM_HAL_LOG(4, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 89, "registerCamera", "open was requested");

    char buildType[0x5c];
    PAL_MemSet(buildType, 0, 0x5c);
    property_get(SYS_PROP_BUILD_TYPE, buildType, "user");
    const int cmpEng = PAL_StrNCmp(buildType, "eng", 0x5c);

    int k = 0;
    for (; k < 2; ++k) {
        if (mRefCount[k] != 0) {
            break;
        }
    }
    if (k < 2) {
        if (k != id) {
            CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 105, "registerCamera",
                        "Register camera error users");
            return -87;  // ~0x56
        }
        if (mExtEnabled[id] == 0) {
            CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 101, "registerCamera",
                        "Register camera error busy.");
            return -16;  // ~0xf
        }
    }

    if (mRefCount[id] == 0) {
        mExtEnabled[id] = (cmpEng == 0) ? 1 : 0;
    }
    const int32_t n = mRefCount[id] + 1;
    mRefCount[id] = n;
    if (static_cast<uint32_t>(n) >= 2 && mExtEnabled[id] != 0) {
        mRefCount[id] = 1;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// CameraModule
// ---------------------------------------------------------------------------

// 原廠 0x1eef4（C1/C2，268 bytes）
CameraModule::CameraModule() {
    mCallbacks = nullptr;
    for (int i = 0; i < 2; ++i) {
        mDevices[i] = new (::operator new(0x158)) CameraDevice(static_cast<uint32_t>(i));
    }

    if (excalibur::Led::getCaps(&mLedCaps) <= -1) {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 172, "CameraModule", "Fail get caps.");
        return;
    }
    if (mLedCaps.count == 0) {
        return;
    }
    uint32_t count = mLedCaps.count;
    for (uint32_t i = 0; i < count; ++i) {
        if (mLedCaps.entries[i].type == 1) {
            if (excalibur::Led::init(mLedCaps.entries[i].id, 0) < 0) {
                CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 180, "CameraModule",
                            "Fail led initialize. device %d", static_cast<int>(i));
                return;
            }
            count = mLedCaps.count;
        }
    }
}

// 原廠 0x1f001（D1/D2，104 bytes）：vptr 由編譯器寫入
CameraModule::~CameraModule() {
    uint32_t count = mLedCaps.count;
    for (uint32_t i = 0; i < count; ++i) {
        if (mLedCaps.entries[i].type == 1) {
            excalibur::Led::deinit(mLedCaps.entries[i].id, static_cast<excalibur::LedMgr::LedDeviceType>(1), 0);
            count = mLedCaps.count;
        }
    }
    for (int i = 0; i < 2; ++i) {
        if (mDevices[i] != nullptr) {
            // 原廠 vptr[2] 為 ~CameraDevice 的刪除式解構子（D0，由 libcamera vtable 確認）；改寫為 delete 會改碼，保留 vcall
            vcall<void>(mDevices[i], 0x8);
        }
        mDevices[i] = nullptr;
    }
    // mMutex 的解構由編譯器於此後自動執行
}

// 原廠 0x1f069（D0）：刪除式解構子由編譯器產生（~CameraModule 後呼叫 operator delete）

// 原廠 0x1eee9
CameraModule* CameraModule::getModule() {
    return &gCameraModule;
}

// 原廠 0x1f079
int CameraModule::getNumberOfCameras() {
    excal_pal::AutoLock lock(mMutex);
    return excalibur::System::getNumOfCameras();
}

// 原廠 0x1f0b4（460 bytes）
int CameraModule::getCameraInfo(int id, camera_info* info) {
    excal_pal::AutoLock lock(mMutex);
    if (static_cast<uint32_t>(id) > 1 || info == nullptr) {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 238, "getCameraInfo", "Invalid argument.");
        return -22;  // ~0x15
    }

    excalibur::SystemInfo sysInfo;
    if (excalibur::System::getSystemInfo(&sysInfo) < 0) {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 234, "getCameraInfo", "Getting systemInfo error");
        return -19;  // ~0x12
    }

    const excalibur::SystemInfoCamera& camInfo = sysInfo.cameras[static_cast<uint32_t>(id)];
    const int facing = camerahal::ConvertUtil::convert(static_cast<excalibur::CamFacing>(camInfo.facing));
    if (facing == -1) {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 219, "getCameraInfo", "Facing convert error id %d", id);
        return -19;
    }

    info->facing = facing;
    uint32_t orientation = (camInfo.orientationA + camInfo.orientationB) % 360;
    if (facing == 1 && orientation % 180 != 0) {  // 前鏡頭：非 180 的倍數時加 180
        orientation = (orientation + 180) % 360;
    }
    info->orientation = orientation;

    info->device_version = 0x304;  // CAMERA_DEVICE_API_VERSION_3_4
    info->static_camera_characteristics = mDevices[id]->makeStaticMetadata(info);
    info->resource_cost = 100;
    info->conflicting_devices = nullptr;
    info->conflicting_devices_length = 0;
    return 0;
}

// 原廠 0x1f281
CameraDevice* CameraModule::openDevice(int id) {
    excal_pal::AutoLock lock(mMutex);
    CameraDevice* result = nullptr;
    if (static_cast<uint32_t>(id) <= 1) {
        CameraDevice* dev = mDevices[id];
        if (dev != nullptr && dev->open() >= 0) {
            result = dev;
        }
    }
    return result;
}

// 原廠 0x1f2d4（236 bytes）
int CameraModule::setCallbacks(const camera_module_callbacks* cb) {
    excal_pal::AutoLock lock(mMutex);
    int ret;
    if (cb != nullptr) {
        mCallbacks = cb;
        ret = camerahal::ConvertUtil::convertErrorForTorch(excalibur::Led::addCallbacks(&kLedCallbacks));
        if (ret <= -1) {
            CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 269, "setCallbacks", "Fail add callbacks.");
        }
    } else {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 272, "setCallbacks", "Invalid argument.");
        ret = -22;
    }
    return ret;
}

// 原廠 0x1f3c0（260 bytes）
void CameraModule::getVendorTagOps(vendor_tag_ops* ops) {
    excal_pal::AutoLock lock(mMutex);
    if (ops == nullptr) {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 293, "getVendorTagOps", "Invalid argument.");
        return;
    }
    if (mDevices[0] == nullptr) {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 290, "getVendorTagOps", "No Camera device.");
        return;
    }
    ops->get_tag_count = &CameraDevice::getVendorTagCount;
    ops->get_all_tags = &CameraDevice::getVendorAllTags;
    ops->get_section_name = &CameraDevice::getVendorSectionName;
    ops->get_tag_name = &CameraDevice::getVendorTagName;
    ops->get_tag_type = &CameraDevice::getVendorTagType;
}

// 原廠 0x1f4c4（252 bytes）
int CameraModule::setTorchMode(int id, bool enable) {
    excal_pal::AutoLock lock(mMutex);
    int ret;
    if (static_cast<uint32_t>(id) <= 1) {
        const PAL_Err_t err = static_cast<PAL_Err_t>(excalibur::Led::setStatus(
            static_cast<uint32_t>(id), enable ? 1 : 0, static_cast<excalibur::LedMgr::LedDeviceType>(1), 0, 0));
        ret = camerahal::ConvertUtil::convertErrorForTorch(err);
        if (ret <= -1) {
            CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 306, "setTorchMode",
                        "Fail led set status. id %d enable %d", id, static_cast<int>(enable));
        }
    } else {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 309, "setTorchMode", "Invalid argument.");
        ret = -22;
    }
    return ret;
}

// 原廠 0x1f5c0（84 bytes）
void CameraModule::handleEvent(uint32_t id, excalibur::LedStatus status) {
    if (mCallbacks == nullptr) {
        return;
    }
    char buf[11];
    formatCameraId(buf, static_cast<int>(id));
    const camera_module_callbacks* cb = mCallbacks;  // 原廠於格式化後重新讀取
    auto fn = cb->torch_mode_status_change;
    const int s = camerahal::ConvertUtil::convert(status);
    fn(cb, buf, s);
}

// 原廠 0x1f654（76 bytes）
bool CameraModule::isExtensionEnabled(int id) {
    excal_pal::AutoLock lock(mMutex);
    if (static_cast<uint32_t>(id) > 1) {
        return false;
    }
    return mRscMgr.isExtensionEnabled(id) != 0;
}

// 原廠 0x1f6a0（152 bytes）
int CameraModule::registerCamera(int id) {
    excal_pal::AutoLock lock(mMutex);
    int ret;
    if (static_cast<uint32_t>(id) <= 1) {
        ret = mRscMgr.registerCamera(id);
    } else {
        CAM_HAL_LOG(6, CAM_MODULE_FILE, CAM_MODULE_FILE_BOS, 351, "registerCamera", "Invalid argument.");
        ret = -22;
    }
    return ret;
}

// 原廠 0x1f738（84 bytes）：內聯了 RscMgr::unregisterCamera 的邏輯
void CameraModule::unregisterCamera(int id) {
    excal_pal::AutoLock lock(mMutex);
    if (static_cast<uint32_t>(id) <= 1) {
        mRscMgr.unregisterCamera(id);
    }
}

}  // namespace camerahal
