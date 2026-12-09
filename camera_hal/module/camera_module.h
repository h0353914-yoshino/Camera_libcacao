// camerahal::CameraModule 的重建宣告（原廠 camera.qcom.so，原始檔 camera_module.cpp）。
// 所有成員偏移均依反組譯確認：vptr@0、Mutex@4（佔 0x88）、RscMgr@0x8c、mCallbacks@0x98、
// mDevices[2]@0x9c、Led::Caps@0xa4（佔 0x64），總大小 0x108（與原廠 .bss 內單例的大小吻合）。
// 注意：mangled 名不含 const 限定（非 const 成員函式），宣告時不可加 const。
#pragma once
#include <stddef.h>
#include <stdint.h>

#include "hal_extern.h"

namespace camerahal {

class CameraDevice;

class CameraModule {
public:
    class RscMgr {
    public:
        RscMgr();
        ~RscMgr();

        int getRefCount(int id);
        void incRefCount(int id);
        void decRefCount(int id);
        uint8_t isExtensionEnabled(int id);
        int registerCamera(int id);
        void unregisterCamera(int id);

        // 原廠為 .data 內的 const char* 變數（內容 "ro.build.type"）
        static const char* SYS_PROP_BUILD_TYPE;

    private:
        uint8_t mExtEnabled[2];   // +0：各相機是否開啟擴充功能（bool 陣列）
        int32_t mRefCount[2];     // +4：各相機參照計數
    };

    CameraModule();
    virtual ~CameraModule();

    static CameraModule* getModule();

    int getNumberOfCameras();
    int getCameraInfo(int id, camera_info* info);
    CameraDevice* openDevice(int id);
    int setCallbacks(const camera_module_callbacks* cb);
    void getVendorTagOps(vendor_tag_ops* ops);
    int setTorchMode(int id, bool enable);
    void handleEvent(uint32_t id, excalibur::LedStatus status);
    bool isExtensionEnabled(int id);
    int registerCamera(int id);
    void unregisterCamera(int id);

    // 原廠 camera3_device_t 範本（72 bytes，唯讀資料）；open 時整段複製前 0x44 bytes
    static const camera3_device_t DEVICE_3_DEF;

private:
    excal_pal::Mutex mMutex;                    // +0x04
    RscMgr mRscMgr;                             // +0x8c
    const camera_module_callbacks* mCallbacks;  // +0x98
    CameraDevice* mDevices[2];                  // +0x9c
    excalibur::Led::Caps mLedCaps;              // +0xa4
};

static_assert(sizeof(CameraModule::RscMgr) == 12, "RscMgr 原廠大小為 12");
static_assert(sizeof(CameraModule) == 0x108, "CameraModule 原廠大小為 0x108");

}  // namespace camerahal
