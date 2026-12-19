// CameraDevice::configureStreams：依 framework 的串流設定建立 ReqClient3::Stream 並設定 ReqClient3
#include <system/graphics.h>

#include "camera_device.h"
#include "excal_iface.h"

extern "C" {
// 原廠 0x1fd78：PtrLockList<Stream>::removeAll（目前仍由 lifted 提供）
void removeAllStreams(void* list) __asm__("rc_1fd78") __attribute__((visibility("hidden")));
// 原廠 0x20a4c：PtrLockList<Stream>::pushLast(Stream*)，上鎖後附加到串列尾端，回傳 PAL 錯誤碼
int32_t pushLastStream(void* list, camerahal::ReqClient3::Stream* stream)
        __asm__("rc_20a4c") __attribute__((visibility("hidden")));
}

namespace camerahal {
// 原廠的換算函式（定義於 convert/，這裡只宣告用到的重載）
class ReqClient3Util {
public:
    static int convert(android_dataspace_t space);
};

#define CD_FILE "vendor/semc/system/caladbolg/hal/hal3/camera_device.cpp"
#define E(line, fmt, ...) CAMHAL_LOGE(CD_FILE, line, fmt, ##__VA_ARGS__)
#define I(line, fmt, ...) CAMHAL_LOG(4, CD_FILE, line, fmt, ##__VA_ARGS__)

static_assert(sizeof(ReqClient3::Stream) == 0x24, "ReqClient3::Stream 大小（operator new(0x24)）");
static_assert(offsetof(camera3_stream_configuration, streams) == 0x4, "streams");
static_assert(offsetof(camera3_stream_configuration, operation_mode) == 0x8, "operation_mode");
static_assert(offsetof(camera3_stream, usage) == 0x10, "camera3_stream::usage");
static_assert(offsetof(camera3_stream, max_buffers) == 0x14, "camera3_stream::max_buffers");
static_assert(offsetof(camera3_stream, priv) == 0x18, "camera3_stream::priv");
static_assert(offsetof(camera3_stream, data_space) == 0x1c, "camera3_stream::data_space");
static_assert(offsetof(camera3_stream, rotation) == 0x20, "camera3_stream::rotation");

// PAL 錯誤碼轉成 errno 風格：-102 → -12、-103 → -22，其餘 → -19
static int32_t mapConfigError(int32_t err) {
    if (err == -102) return -12;
    if (err == -103) return -22;
    return -19;
}

// 原廠 0x1ff04：驗證狀態與串流設定，建立各串流的 Stream 後交給 ReqClient3 設定，成功時狀態變為 3
int32_t CameraDevice::configureStreamsStock(camera3_stream_configuration* config) {
    excal_pal::AutoLock lock(mMutex);
    int32_t ret;
    do {
        if (mState - 2 >= 2) {  // 只有「已初始化」(2)、「可送請求」(3) 可以設定串流
            if (mState != 4) {
                E(1186, "State is invalid: %d.", mState);
                ret = -38;
            } else {
                E(1183, "State error.");
                ret = -19;
            }
            break;
        }
        if (mReqClient->getRequestCount() != 0) {
            E(1192, "Request is remained.");
            ret = -19;
            break;
        }
        if (!validateStreamConfig(config)) {
            E(1195, "Invalid argument.");
            ret = -22;
            break;
        }
        // 先把 ReqClient3 的串流設定清掉
        int32_t err = mReqClient->configureStreams(nullptr,
                                                   static_cast<excalibur::OperationMode>(0));
        if (err != 0) {
            ret = mapConfigError(err);
            break;
        }

        // 把 framework 的 operation_mode 換成 ReqClient3 的 OperationMode
        uint32_t mode;
        switch (config->operation_mode) {
        case 0:
            mode = 0;
            break;
        case 0x8000:
            mode = 2;
            break;
        case 0x8001:
            mode = 3;
            break;
        case 0x8003:
            mode = 4;
            break;
        default:
            E(1209, "Configuration mode is not supported");
            ret = -22;
            goto fail;
        }
        I(1206, "ReqClient3::OperationMode(0x%x)", mode);
        mFlag154 = mode == 3 ? 1 : 0;
        removeAllStreams(&mStreams);

        {
            // 每種 StreamType（0、1、2）只指派一次；沒有 dataSpace 時預設值依 mode 而定
            bool usedType0 = false;
            bool usedType1 = false;
            bool usedType2 = false;
            const uint32_t defaultSpace = mode == 4 ? 4 : 3;
            for (uint32_t i = 0; i < config->num_streams; i++) {
                camera3_stream* s = config->streams[i];
                const int space = ReqClient3Util::convert(s->data_space);
                uint32_t rot = s->rotation;
                const uint32_t format = s->format;
                uint32_t type;
                if (format == 0x21) {
                    type = 3;
                } else {
                    // 0 = 預覽類、1 = 錄影類、2 = 靜態拍照類，用盡後為 4（無效）
                    bool pickType0 = false;
                    bool pickType2 = false;
                    if (s->usage & 0x10000) {
                        pickType2 = !usedType2;
                    } else {
                        pickType0 = !usedType0 && (s->usage & 0xb00) != 0;
                    }
                    if (pickType0) {
                        usedType0 = true;
                        type = 0;
                    } else if (pickType2) {
                        usedType2 = true;
                        type = 2;
                    } else if (!usedType1) {
                        usedType1 = true;
                        type = 1;
                    } else if (!usedType0) {
                        usedType0 = true;
                        type = 0;
                    } else if (!usedType2) {
                        usedType2 = true;
                        type = 2;
                    } else {
                        type = 4;
                    }
                }

                uint32_t dataSpace = space;
                if (space == 0) {
                    const uint32_t t = type & 7;
                    dataSpace = t < 3 ? defaultSpace : (t == 3 ? 1 : 0);
                }
                const bool badRotation = rot >= 4;  // 原廠先設成 -1，再於記錄前改成 0
                if (badRotation) rot = 0;
                I(1280, "ReqClient3::Stream[%d] StreamType(%d) size(%d,%d) dataSpace(%d) rotation(%d) "
                        "max_buffers(%d)",
                  i, type, config->streams[i]->width, config->streams[i]->height, dataSpace, rot,
                  config->streams[i]->max_buffers);

                if (type == 4) {
                    E(1282, "Invalid streamType.");
                    ret = -22;
                    goto fail;
                }
                if (space == -1 || badRotation) {
                    E(1286, "Invalid dataSpace or rotation.");
                    ret = -22;
                    goto fail;
                }
                ReqClient3::Stream* stream = new ReqClient3::Stream(
                        static_cast<ReqClient3::Stream::StreamType>(type),
                        config->streams[i]->width, config->streams[i]->height,
                        static_cast<excalibur::DataSpace>(dataSpace),
                        static_cast<excalibur::Rotation>(rot), config->streams[i]);
                config->streams[i]->priv = stream;
                err = pushLastStream(&mStreams, stream);
                if (err != 0) {
                    ret = mapConfigError(err);
                    E(1304, "pushLast failed.");
                    delete stream;
                    goto fail;
                }
            }
        }

        err = mReqClient->configureStreams(
                reinterpret_cast<excal_pal::PtrLockListDel<ReqClient3::Stream>*>(&mStreams),
                static_cast<excalibur::OperationMode>(mode));
        if (err != 0) {
            ret = mapConfigError(err);
            E(1315, "Recclient3 configureStreams failed.");
            goto fail;
        }
        // 設定成功：更新每條串流的參數，並把 usage 與 buffer 數量記到 Stream
        for (uint32_t i = 0; i < config->num_streams; i++) {
            updateStreamParams(config->streams[i]);
            ReqClient3::Stream* stream = static_cast<ReqClient3::Stream*>(config->streams[i]->priv);
            stream->setUsage(config->streams[i]->usage);
            stream->setMaxBufNum(config->streams[i]->max_buffers);
        }
        mState = 3;
        return 0;
    } while (0);

fail:
    E(1331, "configureStreams failed.");
    removeAllStreams(&mStreams);
    mFlag154 = 0;
    return ret;
}

}  // namespace camerahal
