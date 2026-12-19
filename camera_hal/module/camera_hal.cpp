// 原始檔：vendor/semc/system/caladbolg/hal/camera_hal.cpp
// HAL 模組入口：HAL_MODULE_INFO_SYM（符號 HMI，176 bytes）、module methods、camera3 裝置範本與 ops 表，
// 以及 module_api_* / device_api_3_* 本地函式。依原廠 camera.qcom.so 反組譯重建。
#include <stdlib.h>

#include "camera_device_decl.h"
#include "camera_module.h"
#include "raw10.h"

// 原廠以 AEABI 呼叫 __aeabi_memcpy4 複製 priv 之前的裝置範本
extern "C" void* __aeabi_memcpy4(void* dst, const void* src, size_t n);

// 原廠為 32 位元：camera3_device_t 大小 0x48，priv 位於 0x44（64 位元的 hw_device_t 較大，不適用）
#if __SIZEOF_POINTER__ == 4
static_assert(sizeof(camera3_device_t) == 0x48, "camera3_device_t 大小須為 0x48");
static_assert(offsetof(camera3_device_t, priv) == 0x44, "camera3_device_t::priv 偏移須為 0x44");
#endif

namespace {

int module_api_get_camera_info(int id, camera_info* info);

// 【新功能，非原版】主相機裝置補 RAW 請求的每幀 metadata。
void wrapRaw10Device(camera3_device_t* dev) {
    camera_info info{};
    camera_metadata_ro_entry_t entry;
    unsigned partialCount = 1;
    if (module_api_get_camera_info(0, &info) == 0 && info.static_camera_characteristics != nullptr &&
        find_camera_metadata_ro_entry(info.static_camera_characteristics, ANDROID_REQUEST_PARTIAL_RESULT_COUNT,
                                      &entry) == 0 &&
        entry.count == 1 && entry.data.i32[0] > 0) {
        partialCount = entry.data.i32[0];
    }
    raw10::wrapRawDevice(dev, partialCount);
}

// 原廠 0x1e7b0：return 之前記錄 "num %d"
int module_api_get_number_of_cameras(void) {
    const int n = camerahal::CameraModule::getModule()->getNumberOfCameras();
    CAM_HAL_LOG(4, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 146, "module_api_get_number_of_cameras", "num %d", n);
    return n;
}

// 原廠 0x1e80c
int module_api_get_camera_info(int id, camera_info* info) {
    const int ret = camerahal::CameraModule::getModule()->getCameraInfo(id, info);
    // 【新功能，非原版】主相機補 RAW10 的靜態 metadata。
    if (ret == 0 && id == 0 && info->facing == CAMERA_FACING_BACK && info->static_camera_characteristics != nullptr) {
        info->static_camera_characteristics = raw10::rawCharacteristics(info->static_camera_characteristics);
    }
    CAM_HAL_LOG(4, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 156, "module_api_get_camera_info", "cameraId %d ret %d", id,
                ret);
    return ret;
}

// 原廠 0x1e874：尾呼叫，無記錄
int module_api_set_callbacks(const camera_module_callbacks* cb) {
    return camerahal::CameraModule::getModule()->setCallbacks(cb);
}

// 原廠 0x1e886：尾呼叫，無記錄
void module_api_get_vendor_tag_ops(vendor_tag_ops* ops) {
    camerahal::CameraModule::getModule()->getVendorTagOps(ops);
}

// 原廠 0x1e898
int module_api_set_torch_mode(const char* camera_id, bool enable) {
    if (camera_id == nullptr) {
        CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 185, "module_api_set_torch_mode", "Invalid argument.");
        return -22;  // ~0x15
    }
    const int id = atoi(camera_id);
    return camerahal::CameraModule::getModule()->setTorchMode(id, enable);
}

// 原廠 0x1e908：裝置關閉。ret 記錄於共同收尾（行號 50）
int device_api_3_close(hw_device_t* device) {
    int ret;
    if (device == nullptr) {
        CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 47, "device_api_3_close", "No device.");
        ret = -19;  // ~0x12
    } else {
        camerahal::CameraDevice* cd = static_cast<camerahal::CameraDevice*>(reinterpret_cast<camera3_device_t*>(device)->priv);
        cd->close();
        camerahal::CameraModule* module = camerahal::CameraModule::getModule();
        module->unregisterCamera(cd->getCameraId());
        free(device);
        ret = 0;
    }
    CAM_HAL_LOG(4, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 50, "device_api_3_close", "ret %d", ret);
    return ret;
}

// 原廠 0x1eb84（device ops.initialize）：無裝置時記錄 "No device."（行號 64）
int device_api_3_initialize(const camera3_device_t* dev, const camera3_callback_ops_t* callbacks) {
    if (dev == nullptr) {
        CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 64, "device_api_3_initialize", "No device.");
        return -19;
    }
    return static_cast<camerahal::CameraDevice*>(dev->priv)->initialize(callbacks);
}

// 原廠 0x1ebe0（device ops.configure_streams）（行號 80）
int device_api_3_configure_streams(const camera3_device_t* dev, camera3_stream_configuration_t* config) {
    if (dev == nullptr) {
        CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 80, "device_api_3_configure_streams", "No device.");
        return -19;
    }
    return static_cast<camerahal::CameraDevice*>(dev->priv)->configureStreams(config);
}

// 原廠 0x1ec3c（device ops.construct_default_request_settings）：無裝置時回傳 nullptr，不記錄
const camera_metadata_t* device_api_3_construct_default_request_settings(const camera3_device_t* dev, int type) {
    if (dev == nullptr) {
        return nullptr;
    }
    return static_cast<camerahal::CameraDevice*>(dev->priv)->makeTemplateMetadata(type);
}

// 原廠 0x1ec48（device ops.process_capture_request）（行號 109）
int device_api_3_process_capture_request(const camera3_device_t* dev, camera3_capture_request_t* request) {
    if (dev == nullptr) {
        CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 109, "device_api_3_process_capture_request", "No device.");
        return -19;
    }
    return static_cast<camerahal::CameraDevice*>(dev->priv)->processRequest(request);
}

// 原廠 0x1eca4（device ops.dump）：無裝置時直接返回
void device_api_3_dump(const camera3_device_t* dev, int fd) {
    if (dev != nullptr) {
        static_cast<camerahal::CameraDevice*>(dev->priv)->dump(fd);
    }
}

// 原廠 0x1ecb0（device ops.flush）：無裝置時記錄 "No device."（行號 135）並回傳 -19；否則尾呼叫 flushRequests()
int device_api_3_flush(const camera3_device_t* dev) {
    if (dev == nullptr) {
        CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 135, "device_api_3_flush", "No device.");
        return -19;  // ~0x12
    }
    return static_cast<camerahal::CameraDevice*>(dev->priv)->flushRequests();
}

// camera3 裝置操作表（原廠 0x722d8，64 bytes，唯讀）
const camera3_device_ops_t kDeviceOps3 = {
    .initialize = device_api_3_initialize,
    .configure_streams = device_api_3_configure_streams,
    .register_stream_buffers = nullptr,
    .construct_default_request_settings = device_api_3_construct_default_request_settings,
    .process_capture_request = device_api_3_process_capture_request,
    .get_metadata_vendor_tag_ops = nullptr,
    .dump = device_api_3_dump,
    .flush = device_api_3_flush,
};

}  // namespace

// 原廠 0x1e9d0：開啟裝置（hw_module_methods_t::open）。
// 以隱藏符號 rc_1e9d0 匯出，lifted_data.S 的 rc_sec_data 表（0x74004）以位址引用此函式。
int module_api_open_device_3(const hw_module_t* module, const char* id, hw_device_t** device)
    __asm__("rc_1e9d0") __attribute__((visibility("hidden")));

int module_api_open_device_3(const hw_module_t* module, const char* id, hw_device_t** device) {
    int ret;
    if (module == nullptr || id == nullptr || device == nullptr) {
        CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 222, "module_api_open_device_3", "Invalid argument.");
        ret = -22;
    } else {
        const int camId = atoi(id);
        ret = camerahal::CameraModule::getModule()->registerCamera(camId);
        if (ret >= 0) {
            camera3_device_t* dev = static_cast<camera3_device_t*>(calloc(1, sizeof(camera3_device_t)));
            if (dev == nullptr) {
                CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 216, "module_api_open_device_3", "No memory.");
                camerahal::CameraModule::getModule()->unregisterCamera(camId);
                ret = -12;  // ~0xb
            } else {
                camerahal::CameraDevice* cd = camerahal::CameraModule::getModule()->openDevice(camId);
                if (cd == nullptr) {
                    CAM_HAL_LOG(6, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 210, "module_api_open_device_3",
                                "Can't open device.");
                    camerahal::CameraModule::getModule()->unregisterCamera(camId);
                    free(dev);
                    ret = -19;  // ~0x12
                } else {
                    __aeabi_memcpy4(dev, &camerahal::CameraModule::DEVICE_3_DEF,
                                    offsetof(camera3_device_t, priv));  // 複製 priv 之前的範本
                    dev->priv = cd;                                       // 偏移 0x44
                    dev->common.module = const_cast<hw_module_t*>(module);  // 偏移 0x08
                    *device = reinterpret_cast<hw_device_t*>(dev);
                    if (camId == 0) wrapRaw10Device(dev);
                }
            }
        }
    }
    CAM_HAL_LOG(4, CAM_HAL_FILE, CAM_HAL_FILE_BOS, 225, "module_api_open_device_3", "ret %d", ret);
    return ret;
}

namespace camerahal {

// 原廠 0x72318 之 CameraModule::DEVICE_3_DEF（唯讀資料，72 bytes）
const camera3_device_t CameraModule::DEVICE_3_DEF = {
    .common =
        {
            .tag = HARDWARE_DEVICE_TAG,
            .version = CAMERA_DEVICE_API_VERSION_3_4,
            .module = nullptr,
            .reserved = {0},
            .close = device_api_3_close,
        },
    .ops = const_cast<camera3_device_ops_t*>(&kDeviceOps3),
    .priv = nullptr,
};

}  // namespace camerahal

// hw_module_methods_t（原廠 0x74004，位於 .data，內容為 open 函式指標）
static hw_module_methods_t camera_module_methods = {
    .open = module_api_open_device_3,
};

// HAL_MODULE_INFO_SYM（原廠符號 HMI，0x74008，176 bytes）
camera_module_t HMI = {
    .common =
        {
            .tag = HARDWARE_MODULE_TAG,
            .module_api_version = CAMERA_MODULE_API_VERSION_2_4,
            .hal_api_version = HARDWARE_HAL_API_VERSION,
            .id = CAMERA_HARDWARE_MODULE_ID,
            .name = "SonyCameraHAL",
            .author = "Sony Mobile Communications Inc.",
            .methods = &camera_module_methods,
            .dso = nullptr,
        },
    .get_number_of_cameras = module_api_get_number_of_cameras,
    .get_camera_info = module_api_get_camera_info,
    .set_callbacks = module_api_set_callbacks,
    .get_vendor_tag_ops = module_api_get_vendor_tag_ops,
    .open_legacy = nullptr,
    .set_torch_mode = module_api_set_torch_mode,
};
