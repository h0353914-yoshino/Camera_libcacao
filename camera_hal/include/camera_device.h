// camerahal::CameraDevice。
// 注意：makeStaticMetadata、validateCaptureSettings 等大型成員尚未重建，這裡只宣告已重建的成員。
// 物件大小 0x158（由 module/camera_module.cpp 以 operator new(0x158) 配置推得）。
#pragma once
#include <stddef.h>
#include <stdint.h>
#include <hardware/camera3.h>
#include <system/camera_vendor_tags.h>

#include "excal_decl.h"
#include "req_client3.h"

namespace excalibur {
class CompEvtBase;

// 元件事件監聽介面（原廠 libexcal 的 ICBCompEventListener）：只有 handleEvent 一個純虛擬函式，
// 不宣告虛擬解構子，讓 CameraDevice 的 vtable 為 [0, 0, handleEvent, D1, D0]（無 RTTI，與原廠相同）。
class ICBCompEventListener {
public:
    virtual void handleEvent(CompEvtBase* evt) = 0;
};
}  // namespace excalibur

namespace camerahal {

class CameraDevice : public excalibur::ICBCompEventListener {
public:
    // SonyTag 與必要鍵值資料表定義於 camera_device_data.cpp，符號名稱與原廠相同。
    struct SonyTagEntry {
        const char* name;
        int32_t type;
    };

    struct SonyTagInfo {
        static const uint32_t TAG_SECTION_BOUNDS[5][2];
        static const uint32_t TAG_LIST[55];
        static const SonyTagEntry TAG_SECTION_STATISTICS[24];
        static const SonyTagEntry TAG_SECTION_CONTROL[22];
        static const SonyTagEntry TAG_SECTION_SENSOR[2];
        static const SonyTagEntry TAG_SECTION_INFO[1];
        static const SonyTagEntry TAG_SECTION_SCALER[6];
        static const char* TAG_SECTION_NAMES[5];
        static const SonyTagEntry* TAG_SECTION_INFORMATION[5];
    };

    // 必要鍵值資料表（CameraDevice 成員，同樣定義於 camera_device_data.cpp）
    static const uint32_t STATIC_MANDATORY_KEYS_LIMITED[57];
    static const uint32_t STATIC_MANDATORY_KEYS_FULL[67];
    static const uint32_t STATIC_MANDATORY_KEYS_VENDOR[26];
    static const uint32_t REQUEST_MANDATORY_KEYS_LIMITED[38];
    static const uint32_t REQUEST_MANDATORY_KEYS_FULL[51];
    static const uint32_t REQUEST_MANDATORY_KEYS_VENDOR[22];
    static const uint32_t RESULT_MANDATORY_KEYS_LIMITED[49];
    static const uint32_t RESULT_MANDATORY_KEYS_FULL[65];
    static const uint32_t RESULT_MANDATORY_KEYS_VENDOR[29];

    // 生命週期（定義於 camera_device_life.cpp）。虛擬函式表 _ZTVN9camerahal12CameraDeviceE 由編譯器產生
    // （20 位元組：offset-to-top、typeinfo 皆為 0，槽位依序為 handleEvent、D1(=D2)、D0）。
    explicit CameraDevice(uint32_t cameraId);
    virtual ~CameraDevice();
    int32_t initialize(const camera3_callback_ops* callbacks);
    void close();
    bool validateCaptureReq(const camera3_capture_request* request);

    // 中型成員（定義於 camera_device_mid.cpp）
    int32_t open();
    void dump(int fd);
    camera_metadata_t* makeTemplateMetadata(int type);
    bool validateSonyTagWithStreamConfig();
    static int32_t createStreamBuf(const camera3_stream_buffer* buf,
                                   excal_pal::PtrLockListDel<ReqClient3::StreamBuf>* list);

    // 請求處理（定義於 camera_device_request.cpp）：驗證請求、建立 CapReq 並交給 ReqClient3
    int32_t processRequest(const camera3_capture_request* request);
    // 尚未重建：驗證 settings 的大型函式（lifted/lifted_big_26110.cpp，符號與原廠相同）
    bool validateCaptureSettings(CameraMetadata* meta);

    // 事件處理（定義於 camera_device_event.cpp）：vtable 第一個槽（+8），
    // 把 Shutter／Error／Result 轉成回呼。它是類別的 key function，vtable 由該檔產生。
    void handleEvent(excalibur::CompEvtBase* evt) override;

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
    // 設定串流（定義於 camera_device_config.cpp）
    int32_t configureStreams(camera3_stream_configuration* config);
    // 原廠 configureStreams 本體（RAW10 的 configureStreams 包裝先處理 RAW 串流後呼叫它）
    int32_t configureStreamsStock(camera3_stream_configuration* config);
    // 驗證串流設定（定義於 camera_device_validate.cpp 的是原廠本體 validateStreamConfigStock；
    // RAW10 的 validateStreamConfig 包裝在 raw10/raw_streams.cpp，原廠回傳 bool，true 表示有效）
    bool validateStreamConfig(const camera3_stream_configuration* config);
    bool validateStreamConfigStock(const camera3_stream_configuration* config);

    // PtrLockListDel<ReqClient3::Stream>（大小 0x9c）：PtrLockList 的 vptr、Mutex、再接 PtrList。
    // 解構與清空由原廠 lifted 函式（removeAll、PtrLockList 解構）負責，故不宣告 Mutex 成員。
    struct StreamList {
        const void* mVptr;            // +0x00：PtrLockListDel／PtrLockList 虛擬函式表
        uint8_t mLock[0x88];          // +0x04：excal_pal::Mutex（建構時以 placement new）
        const void* mListVptr;        // +0x8c：PtrList 虛擬函式表
        uint32_t mHead;               // +0x90
        uint32_t mCount;              // +0x94：元素個數（removeAll 以此為迴圈條件）
        uint32_t mTail;               // +0x98
    };

    // 以下為物件佈局（原廠成員均可直接存取，故公開）
    // 0x00：虛擬函式表指標，由編譯器放置（不再有明確欄位）
    excal_pal::Mutex mMutex;          // 0x04：保護裝置狀態的鎖
    uint32_t mState;                  // 0x8c：0 = 已關閉，1 = 已開啟，2 = 已初始化，3 = 可送請求，4 = 錯誤
    ReqClient3* mReqClient;           // 0x90：請求客戶端
    uint32_t mCameraId;               // 0x94：相機 id（建構時傳入）
    StreamList mStreams;              // 0x98 ~ 0x133：PtrLockListDel<ReqClient3::Stream>
    const camera3_callback_ops* mCallbacks;  // 0x134：framework 的 callback（initialize 設定）
    void* mObj138;                    // 0x138：持有的物件，解構時以其虛擬函式槽位 0x4 釋放
    void* mObj13c;                    // 0x13c：持有的物件，close 時以其虛擬函式槽位 0x4 釋放
    uint32_t mMaxBufDepth;            // 0x140：串流最大 buffer 數減一（updateStreamParams 會 +1）
    uint32_t mField144;               // 0x144：尚未還原
    uint32_t mField148;               // 0x148：尚未還原
    uint32_t mField14c;               // 0x14c：尚未還原
    void* mSystemHandle;              // 0x150：excalibur::System::stop 的參數，close 時清零
    uint8_t mFlag154;                 // 0x154：configureStreams 設為 (mode == 3)；建構、失敗、close 時清零
    uint8_t pad_0155[0x158 - 0x155];  // 0x155 ~ 0x157：尚未還原
};

static_assert(sizeof(CameraDevice::StreamList) == 0x9c, "CameraDevice::StreamList 大小");
static_assert(offsetof(CameraDevice::StreamList, mListVptr) == 0x8c, "StreamList::mListVptr");
static_assert(offsetof(CameraDevice::StreamList, mCount) == 0x94, "StreamList::mCount");
static_assert(offsetof(CameraDevice, mMutex) == 0x4, "CameraDevice::mMutex");
static_assert(sizeof(excal_pal::Mutex) == 0x88, "Mutex 大小");
static_assert(offsetof(CameraDevice, mState) == 0x8c, "CameraDevice::mState");
static_assert(offsetof(CameraDevice, mReqClient) == 0x90, "CameraDevice::mReqClient");
static_assert(offsetof(CameraDevice, mCameraId) == 0x94, "CameraDevice::mCameraId");
static_assert(offsetof(CameraDevice, mStreams) == 0x98, "CameraDevice::mStreams");
static_assert(offsetof(CameraDevice, mCallbacks) == 0x134, "CameraDevice::mCallbacks");
static_assert(offsetof(CameraDevice, mObj138) == 0x138, "CameraDevice::mObj138");
static_assert(offsetof(CameraDevice, mObj13c) == 0x13c, "CameraDevice::mObj13c");
static_assert(offsetof(CameraDevice, mField144) == 0x144, "CameraDevice::mField144");
static_assert(offsetof(CameraDevice, mSystemHandle) == 0x150, "CameraDevice::mSystemHandle");
static_assert(offsetof(CameraDevice, mFlag154) == 0x154, "CameraDevice::mFlag154");
static_assert(offsetof(CameraDevice, mMaxBufDepth) == 0x140, "CameraDevice::mMaxBufDepth");
static_assert(sizeof(CameraDevice) == 0x158, "CameraDevice 大小");

}  // namespace camerahal
