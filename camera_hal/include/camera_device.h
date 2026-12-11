// camerahal::CameraDevice。
// 注意：makeStaticMetadata、validateCaptureSettings 等大型成員尚未重建，這裡只宣告已重建的成員。
// 物件大小 0x158（由 module/camera_module.cpp 以 operator new(0x158) 配置推得）。
#pragma once
#include <stddef.h>
#include <stdint.h>
#include <hardware/camera3.h>
#include <system/camera_vendor_tags.h>

#include "req_client3.h"

namespace camerahal {

class CameraDevice {
public:
    // SonyTag 與必要鍵值資料表定義於 camera_device_data.S
    struct SonyTagInfo;

    uint32_t getCameraId();
    static int32_t convert(PAL_Err_t err);
    static int getVendorTagCount(const vendor_tag_ops_t* ops);
    static void getVendorAllTags(const vendor_tag_ops_t* ops, uint32_t* tags);
    static const char* getVendorSectionName(const vendor_tag_ops_t* ops, uint32_t tag);
    static const char* getVendorTagName(const vendor_tag_ops_t* ops, uint32_t tag);
    static int getVendorTagType(const vendor_tag_ops_t* ops, uint32_t tag);
    static uint8_t validateRegionIncludedInArea(Region region, ImageSize area);
    static uint8_t adjustRectIncludedInArea(Rectangle rect, ImageSize area, float maxZoom,
                                            Rectangle* out);
    static void addJpegFooter(excalibur::ImageBuf* buf);
    void updateStreamParams(camera3_stream* stream);
    int32_t flushRequests();

    // 以下為物件佈局（原廠成員均可直接存取，故公開）
    uint8_t pad_0000[0x8c];         // 0x00 ~ 0x8b：尚未還原
    uint32_t mState;                // 0x8c：裝置狀態；3 = 可送請求，4 = 錯誤
    ReqClient3* mReqClient;         // 0x90：請求客戶端
    uint32_t mCameraId;             // 0x94：相機 id（建構時傳入）
    uint8_t pad_0098[0x140 - 0x98]; // 0x98 ~ 0x13f：尚未還原
    uint32_t mMaxBufDepth;          // 0x140：串流最大 buffer 數減一（updateStreamParams 會 +1）
    uint8_t pad_0144[0x158 - 0x144];  // 0x144 ~ 0x157：尚未還原
};

static_assert(offsetof(CameraDevice, mState) == 0x8c, "CameraDevice::mState");
static_assert(offsetof(CameraDevice, mReqClient) == 0x90, "CameraDevice::mReqClient");
static_assert(offsetof(CameraDevice, mCameraId) == 0x94, "CameraDevice::mCameraId");
static_assert(offsetof(CameraDevice, mMaxBufDepth) == 0x140, "CameraDevice::mMaxBufDepth");
static_assert(sizeof(CameraDevice) == 0x158, "CameraDevice 大小");

}  // namespace camerahal
