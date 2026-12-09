// 與 include/camera_device.h 分開（回傳型別以 ABI 相容的 int 宣告）。
// camerahal::CameraDevice 中本模組實際呼叫到的成員宣告（原廠完整定義不在本次重建範圍）。
// 大小 0x158（由 CameraModule 建構子以 operator new(0x158) 配置推得）。
#pragma once
#include <stddef.h>
#include <stdint.h>

#include "hal_extern.h"

namespace camerahal {

class CameraDevice {
public:
    explicit CameraDevice(uint32_t id);

    int open();
    void close();
    int getCameraId();
    camera_metadata_t* makeStaticMetadata(const camera_info* info);
    int initialize(const camera3_callback_ops_t* callbacks);
    int configureStreams(camera3_stream_configuration_t* config);
    const camera_metadata_t* makeTemplateMetadata(int type);
    int processRequest(const camera3_capture_request_t* request);
    void dump(int fd);
    int flushRequests();

    // 供 vendor_tag_ops 使用的靜態函式（以 GOT 指標存入 ops 表）
    static int getVendorTagCount(const vendor_tag_ops_t* ops);
    static void getVendorAllTags(const vendor_tag_ops_t* ops, uint32_t* tags);
    static const char* getVendorSectionName(const vendor_tag_ops_t* ops, uint32_t tag);
    static const char* getVendorTagName(const vendor_tag_ops_t* ops, uint32_t tag);
    static int getVendorTagType(const vendor_tag_ops_t* ops, uint32_t tag);
};

}  // namespace camerahal
