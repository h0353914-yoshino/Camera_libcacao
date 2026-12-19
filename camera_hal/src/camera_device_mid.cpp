// CameraDevice 的中型成員：open、dump、makeTemplateMetadata、createStreamBuf、
// validateSonyTagWithStreamConfig
#include <stdio.h>
#include <system/graphics.h>

#include "camera_device.h"
#include "excal_iface.h"

extern "C" {
// 原廠 libexcal／PAL 的外部符號
void PAL_MemSet(void* p, int value, uint32_t size);
void RegisterComponents();
void* PAL_MemAllocEx(uint32_t heap, uint32_t size, const char* file, uint32_t line, uint32_t flags);

// 虛擬函式表與 hidden 輔助函式由 lifted 提供（符號名稱與原廠相同）
extern const uint8_t kStreamArrayVtbl[] __asm__(
        "_ZTVN9excal_pal5ArrayIPN9camerahal10ReqClient36StreamEEE");
// 原廠 0x2c260：excal_pal::Array<Stream*>::operator[](unsigned)
camerahal::ReqClient3::Stream** streamArrayAt(void* array, uint32_t index)
        __asm__("rc_2c260") __attribute__((visibility("hidden")));
// 原廠 0x2d670：PtrLockList<Stream>::get(ListPos, cmp, userData, count, Array<Stream*>*) const
void streamListGet(const void* list, uint32_t pos, void* cmp, void* userData, uint32_t count,
                   void* array) __asm__("rc_2d670") __attribute__((visibility("hidden")));
// 原廠 0x2d12c：PtrLockList<StreamBuf>::pushLast(StreamBuf*)
int32_t streamBufPushLast(void* list, camerahal::ReqClient3::StreamBuf* buf)
        __asm__("rc_2d12c") __attribute__((visibility("hidden")));
// excalibur::ImageBuf::ImageBuf(void*, ImageSize, DataSpace)：呼叫端先配置記憶體再建構
void imageBufCtor(void* self, void* handle, excalibur::ImageSize size, excalibur::DataSpace space)
        __asm__("_ZN9excalibur8ImageBufC1EPvNS_9ImageSizeENS_9DataSpaceE");
// ReqClient3::makeTemplateMetadata(TemplateType, CameraMetadata*)（尚未重建，回傳 CameraMetadata*）
camerahal::CameraMetadata* reqClientMakeTemplate(camerahal::ReqClient3* self, uint32_t type,
                                                 camerahal::CameraMetadata* staticMeta)
        __asm__("_ZN9camerahal10ReqClient320makeTemplateMetadataENS0_12TemplateTypeEPNS_"
                "14CameraMetadataE");
}

namespace excalibur {
struct BaseStreamSetting;
// System、CompMgr 為原廠 libexcal 的靜態成員，mangled 名稱與下列宣告相同
class System {
public:
    static int32_t init();
    static void* start(uint32_t cameraId, uint8_t flag, const BaseStreamSetting* settings);
    static int32_t stop(void* handle);
    static int32_t deinit();
};
class CompMgr {
public:
    static CompBase* createInstance(const char* name, uint32_t id, const char* instName,
                                    uint8_t flag, int size, void* arg);
    static int32_t deleteInstance(CompBase* comp);
};
}  // namespace excalibur

namespace camerahal {
// 原廠的換算函式（定義於 convert/，這裡只宣告用到的重載）
class ConvertUtil {
public:
    static int convert(PAL_Err_t err);
};
class ReqClient3Util {
public:
    static int convert(android_dataspace_t space);
};

#define CD_FILE "vendor/semc/system/caladbolg/hal/hal3/camera_device.cpp"
#define E(line, fmt, ...) CAMHAL_LOGE(CD_FILE, line, fmt, ##__VA_ARGS__)

// excal_pal::Array<Stream*>：只有 dump 需要，解構內聯為釋放資料緩衝
struct StreamArray {
    const void* mVptr;  // +0x00
    uint32_t mCount;    // +0x04
    void* mData;        // +0x08
    uint8_t mPad[4];    // +0x0c

    StreamArray() : mVptr(kStreamArrayVtbl + 8), mCount(0), mData(nullptr) {
        PAL_MemSet(mPad, 0, sizeof(mPad));
    }
    ~StreamArray() {
        mVptr = kStreamArrayVtbl + 8;
        if (mData != nullptr) {
            PAL_MemFreeEx(mData, 0);
            mCount = 0;
            mData = nullptr;
        }
    }
};
static_assert(sizeof(StreamArray) == 0x10, "StreamArray 大小");

// PAL 錯誤碼轉成 errno 風格：-102 → -12、-103 → -22，其餘 → -19
static int32_t mapPalError(int32_t err) {
    if (err == -102) return -12;
    if (err == -103) return -22;
    return -19;
}

// 原廠 0x1f984：建立 ReqClient3、註冊事件監聽、啟動 System 與元件，成功後狀態設為 1
int32_t CameraDevice::open() {
    excal_pal::AutoLock lock(mMutex);
    int32_t ret;
    bool systemInited = false;
    do {
        if (mState != 0 || mObj138 == nullptr) {
            E(1059, "State error.");
            ret = -19;
            break;
        }
        int32_t err = excalibur::System::init();
        if (err != 0) {
            ret = mapPalError(err);
            break;
        }
        systemInited = true;
        RegisterComponents();
        mReqClient = reinterpret_cast<ReqClient3*>(excalibur::CompMgr::createInstance(
                "ReqClient3", mCameraId, "", 1, 0x78, &mMaxBufDepth));
        if (mReqClient == nullptr) {
            E(1078, "Create ReqClient3 instance is failed.");
            ret = -12;
            break;
        }
        err = reinterpret_cast<excalibur::CompBase*>(mReqClient)->addEventListener(
                reinterpret_cast<excalibur::ICBCompEventListener*>(this), nullptr);
        if (err != 0) {
            ret = mapPalError(err);
            E(1085, "ReqClient3 addEventListener failed.");
            break;
        }
        mSystemHandle = excalibur::System::start(mCameraId, 0, nullptr);
        if (mSystemHandle == nullptr) {
            E(1091, "System start failed.");
            ret = -19;
            break;
        }
        err = reinterpret_cast<excalibur::CompBase*>(mReqClient)->start(0);
        if (err != 0) {
            ret = mapPalError(err);
            E(1098, "ReqClient3 start failed.");
            break;
        }
        mState = 1;
        return 0;
    } while (false);
    // 失敗收尾：依序停止 System、刪除 ReqClient3，已初始化 System 時再解初始化
    E(1105, "open failed.");
    excalibur::System::stop(mSystemHandle);
    mSystemHandle = nullptr;
    excalibur::CompMgr::deleteInstance(reinterpret_cast<excalibur::CompBase*>(mReqClient));
    mReqClient = nullptr;
    if (systemInited) excalibur::System::deinit();
    return ret;
}

// 原廠 0x2c074：以 dprintf 輸出裝置、串流與請求佇列狀態
void CameraDevice::dump(int fd) {
    excal_pal::AutoLock lock(mMutex);
    StreamArray streams;
    dprintf(fd, "  Camera ID: %u (Busy: %d)\n", mCameraId, mState);
    streamListGet(&mStreams, 0, nullptr, nullptr, 0, &streams);
    dprintf(fd, "  Number of HAL streams: %d\n", streams.mCount);
    for (uint32_t i = 0; i < streams.mCount; i++) {
        dprintf(fd, "  HAL stream %u/%u:\n", i + 1, streams.mCount);
        ReqClient3::Stream* s = *streamArrayAt(&streams, i);
        dprintf(fd, "  HAL stream Type: %d\n", s->getStreamType());
        s = *streamArrayAt(&streams, i);
        uint32_t width = s->getWidth();
        s = *streamArrayAt(&streams, i);
        dprintf(fd, "  HAL stream Width: %u Height: %u\n", width, s->getHeight());
        s = *streamArrayAt(&streams, i);
        dprintf(fd, "  HAL stream Data Space: %d\n", s->getDataSpace());
        s = *streamArrayAt(&streams, i);
        // 使用者資料指向 framework 的 camera3_stream，取其 format
        dprintf(fd, "  HAL stream Format: %d\n",
                static_cast<camera3_stream*>(s->getUserData())->format);
        s = *streamArrayAt(&streams, i);
        dprintf(fd, "  HAL stream Usage: %#x\n", s->getUsage());
        s = *streamArrayAt(&streams, i);
        dprintf(fd, "  HAL stream Max Buffer Count: %u\n", s->getMaxBufNum());
    }
    dprintf(fd, "  Num of process request ProgressQ: %u\n", mReqClient->getProgressQListSize());
    dprintf(fd, "  Num of process request PendingQ: %u\n", mReqClient->getPendingQListSize());
}

// 原廠 0x2559c：以 ReqClient3 建立預設 request 範本，回傳原始 camera_metadata
camera_metadata_t* CameraDevice::makeTemplateMetadata(int type) {
    camera_metadata_t* raw = nullptr;
    if (static_cast<uint32_t>(type - 1) >= 6) {
        E(3098, "Template type is invalid.");
        return raw;
    }
    if (static_cast<uint32_t>(mState - 2) >= 2) {
        if (mState == 4) {
            E(3104, "State error.");
        } else {
            E(3107, "State is invalid: %d.", mState);
        }
        return raw;
    }
    CameraMetadata* staticMeta = static_cast<CameraMetadata*>(mObj138);
    if (staticMeta == nullptr) {
        E(3110, "mpStaticMetadata is NULL.");
        return raw;
    }
    // 範本 5、6 需要靜態 metadata 宣告對應的能力（5：4 或 7；6：1）
    if (static_cast<uint32_t>(type - 5) <= 1) {
        RequestAvailableCapabilities caps;
        if (ConvertUtil::convert(static_cast<PAL_Err_t>(
                    staticMeta->getRequestAvailableCapabilities(&caps))) < 0) {
            E(3121, "Fail get available capabilities.");
            return raw;
        }
        bool supported = false;
        for (uint32_t i = 0; i < caps.count && !supported; i++) {
            uint32_t cap = ld<uint32_t>(
                    &caps, offsetof(RequestAvailableCapabilities, entries) + i * 4);
            if (type == 6) {
                supported = (cap == 1);
            } else if (type == 5) {
                supported = (cap == 4 || cap == 7);
            }
        }
        if (!supported) {
            E(3136, "Unsupported template %d.", type);
            return raw;
        }
    }
    CameraMetadata* meta = reqClientMakeTemplate(mReqClient, type - 1, staticMeta);
    if (meta == nullptr) {
        E(3147, "ReqClient3::makeTemplateMetadata returned NULL");
        return raw;
    }
    meta->getRawMetadata(&raw);
    return raw;
}

// 原廠 0x2be78：由 framework 的 stream buffer 建立 ImageBuf 與 StreamBuf，加入清單尾端
int32_t CameraDevice::createStreamBuf(const camera3_stream_buffer* buf,
                                      excal_pal::PtrLockListDel<ReqClient3::StreamBuf>* list) {
    int32_t ret;
    ReqClient3::StreamBuf* streamBuf = nullptr;
    const camera3_stream* stream = buf->stream;
    int32_t space = ReqClient3Util::convert(stream->data_space);
    if (space == -1) {
        E(6051, "Invalid dataSpace.");
        ret = -22;
    } else {
        void* image = PAL_MemAllocEx(
                0, 0xf8, "vendor/semc/system/caladbolg/hal/../excalibur/core/excal_core.h", 825, 0);
        imageBufCtor(image, const_cast<native_handle_t*>(*buf->buffer),
                     excalibur::ImageSize{stream->width, stream->height},
                     static_cast<excalibur::DataSpace>(space));
        if (image == nullptr) {
            E(6061, "Create ImageBuf is failed.");
            ret = -12;
        } else {
            streamBuf = new ReqClient3::StreamBuf(
                    static_cast<ReqClient3::Stream*>(stream->priv),
                    static_cast<excalibur::ImageBuf*>(image),
                    static_cast<ReqClient3::StreamBuf::BufStatus>(
                            buf->status == CAMERA3_BUFFER_STATUS_ERROR ? 1 : 0),
                    buf->acquire_fence, buf->release_fence,
                    const_cast<buffer_handle_t*>(buf->buffer));
            ret = streamBufPushLast(list, streamBuf);
            if (ret == 0) return 0;
            ret = mapPalError(ret);
            E(6081, "pushLast failed.");
        }
    }
    E(6085, "createStreamBuf failed.");
    delete streamBuf;
    return ret;
}

// 在 Sony 設定表中尋找與第 index 個 BLOB 串流尺寸相同的項目（表項 32 位元組：format、寬、高）
static bool findStreamInConfigMap(StreamArray* streams, uint32_t index,
                                  const SonyTagScalerAvailableConfigurationMap* map) {
    for (uint32_t j = 0; j < map->count; j++) {
        const uint8_t* e = map->entries[j];
        if (ld<uint32_t>(e, 0) == 0x21 &&
            (*streamArrayAt(streams, index))->getWidth() == ld<uint64_t>(e, 8) &&
            (*streamArrayAt(streams, index))->getHeight() == ld<uint64_t>(e, 16)) {
            return true;
        }
    }
    return false;
}

// 取第 index 個串流在 framework 端的 format（HAL_PIXEL_FORMAT_BLOB = 0x21）
static inline int32_t streamFormat(StreamArray* streams, uint32_t index) {
    return static_cast<camera3_stream*>((*streamArrayAt(streams, index))->getUserData())->format;
}

// 原廠 0x2cd40：mField144 為 1 時，檢查每個 BLOB 串流的尺寸是否出現在 Sony 設定表
// （mField148 非 0 查 StillHdr 表；mField14c 為 5~8 時查 ManualIso 表）。回傳是否通過
bool CameraDevice::validateSonyTagWithStreamConfig() {
    int32_t ret = 0;
    if (mField144 == 1) {
        StreamArray streams;
        do {
            if (mObj138 == nullptr) {
                E(5937, "mpStaticMetadata failed.");
                ret = -22;
                break;
            }
            streamListGet(&mStreams, 0, nullptr, nullptr, 0, &streams);
            if (streams.mCount == 0) {
                ret = -22;
                break;
            }
            SonyTagScalerAvailableConfigurationMap map;
            if (mField148 != 0) {
                ret = ConvertUtil::convert(static_cast<PAL_Err_t>(
                        static_cast<CameraMetadata*>(mObj138)
                                ->getSonyTagScalerAvailableStillHdrConfigurationMap(&map)));
                if (ret < 0) {
                    E(5952, "Getting SonyTagScalerAvailableStillHdrConfigurationMap failed.");
                    break;
                }
                bool failed = false;
                for (uint32_t i = 0; i < streams.mCount; i++) {
                    if (streamFormat(&streams, i) != 0x21) continue;
                    if (findStreamInConfigMap(&streams, i, &map)) continue;
                    uint32_t width = (*streamArrayAt(&streams, i))->getWidth();
                    uint32_t height = (*streamArrayAt(&streams, i))->getHeight();
                    E(5970, "Streams format 0x%x (StillHdrConfigurationMap) not found(%d,%d).",
                      0x21, width, height);
                    ret = -22;
                    failed = true;
                    break;
                }
                if (failed) break;
            }
            if (mField14c - 5 > 3) break;
            ret = ConvertUtil::convert(static_cast<PAL_Err_t>(
                    static_cast<CameraMetadata*>(mObj138)
                            ->getSonyTagScalerAvailableManualIsoConfigurationMap(&map)));
            if (ret < 0) {
                E(5986, "Getting SonyTagScalerAvailableManualIsoConfigurationMap failed.");
                break;
            }
            if (streams.mCount == 0) break;
            for (uint32_t i = 0; i < streams.mCount; i++) {
                if (streamFormat(&streams, i) != 0x21) continue;
                if (findStreamInConfigMap(&streams, i, &map)) continue;
                uint32_t width = (*streamArrayAt(&streams, i))->getWidth();
                uint32_t height = (*streamArrayAt(&streams, i))->getHeight();
                E(6004, "Streams format 0x%x (ManualIsoConfigurationMap) not found(%d,%d).", 0x21,
                  width, height);
                ret = -22;
                break;
            }
        } while (false);
    }
    return ret >= 0;
}

}  // namespace camerahal
