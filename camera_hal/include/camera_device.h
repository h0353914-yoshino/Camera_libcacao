// camerahal::CameraDevice。
// 注意：makeStaticMetadata、validateCaptureSettings 等大型成員尚未重建，這裡只宣告已重建的成員。
#pragma once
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
};

}  // namespace camerahal
