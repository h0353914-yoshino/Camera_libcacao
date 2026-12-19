// CameraDevice::validateStreamConfig：檢查 framework 傳入的串流設定是否符合靜態 metadata 的限制
#include <system/graphics.h>

#include "camera_device.h"
#include "excal_iface.h"

namespace camerahal {
// 原廠的換算函式（定義於 convert/，這裡只宣告用到的重載；與 camera_device_mid.cpp 的宣告一致）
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

static_assert(offsetof(camera3_stream_configuration, num_streams) == 0x0, "num_streams");
static_assert(offsetof(camera3_stream_configuration, streams) == 0x4, "streams");
static_assert(offsetof(camera3_stream, stream_type) == 0x0, "camera3_stream::stream_type");
static_assert(offsetof(camera3_stream, width) == 0x4, "camera3_stream::width");
static_assert(offsetof(camera3_stream, height) == 0x8, "camera3_stream::height");
static_assert(offsetof(camera3_stream, format) == 0xc, "camera3_stream::format");
static_assert(offsetof(camera3_stream, data_space) == 0x1c, "camera3_stream::data_space");
static_assert(offsetof(camera3_stream, rotation) == 0x20, "camera3_stream::rotation");

// 原廠 0x20584（1224 位元組）：回傳 true 表示設定有效；任何一項不符合就記錄錯誤並回傳 false
bool CameraDevice::validateStreamConfigStock(const camera3_stream_configuration* config) {
    // 這兩塊在原廠都在堆疊上（sp+0x20 共 12 位元組、sp+0x2c 共 1028 位元組），皆為 POD
    RequestMaxNumOutputStreams maxStreams;
    ScalerAvailableStreamConfiguration scaler;

    if (config == nullptr || config->streams == nullptr || config->num_streams == 0) {
        E(3593, "Invalid argument.");
        return false;
    }
    // mObj138 實際上是靜態 metadata（CameraMetadata*）
    CameraMetadata* staticMeta = reinterpret_cast<CameraMetadata*>(mObj138);
    if (staticMeta == nullptr) {
        E(3599, "mpStaticMetadata failed.");
        return false;
    }
    if (ConvertUtil::convert(static_cast<PAL_Err_t>(
                staticMeta->getRequestMaxNumOutputStreams(&maxStreams))) < 0) {
        E(3606, "getRequestMaxNumOutputStreams failed.");
        return false;
    }
    // 原廠這裡重新讀 mObj138（結果相同）
    staticMeta = reinterpret_cast<CameraMetadata*>(mObj138);
    if (ConvertUtil::convert(static_cast<PAL_Err_t>(
                staticMeta->getScalerAvailableStreamConfigurations(&scaler))) < 0) {
        E(3613, "getScalerAvailableStreamConfigurations failed.");
        return false;
    }
    // 原廠疑點（照舊）：scaler.count 沒有檢查 <= 64，超過時下面的比對會讀越界

    const uint32_t numStreams = config->num_streams;
    camera3_stream* const* streams = config->streams;

    // 第一輪：統計輸入（INPUT／BIDIRECTIONAL）與輸出（OUTPUT／BIDIRECTIONAL）串流數
    uint32_t numInputs = 0;
    uint32_t numOutputs = 0;
    for (uint32_t i = 0; i < numStreams; i++) {
        const uint32_t type = static_cast<uint32_t>(streams[i]->stream_type);
        if (type - 1 < 2) numInputs++;
        if ((type | 2) == 2) numOutputs++;
    }
    // 原廠疑點：沒有輸出或有任何輸入就失敗，因此 INPUT 串流一律失敗
    if (numOutputs == 0 || numInputs != 0) {
        E(3631, "Stream config outputs:%d or inputs:%d Invalid.", numOutputs, numInputs);
        return false;
    }

    // 第二輪：格式只接受 0x22／0x23（計入非 stalling）與 BLOB 0x21（計入 stalling）
    uint32_t numProcessed = 0;
    uint32_t numStalling = 0;
    for (uint32_t i = 0; i < numStreams; i++) {
        const uint32_t format = static_cast<uint32_t>(streams[i]->format);
        if (format - 0x22 < 2) {
            numProcessed++;
        } else if (format == 0x21) {
            numStalling++;
        } else {
            // 原廠疑點：參數是串流索引 i，不是 format
            E(3646, "Streams format(%d) Invalid.", i);
            return false;
        }
    }
    if (numStalling > maxStreams.w[2]) {
        E(3654, "numOfProcessedAndStalling:%d Invalid.", numStalling);
        return false;
    }
    if (numProcessed > maxStreams.w[1]) {
        E(3657, "numOfProcessedAndNonStalling:%d Invalid.", numProcessed);
        return false;
    }

    // 第三輪：輸出型串流（type 為 0 或 2）的旋轉角度必須小於 4
    for (uint32_t i = 0; i < numStreams; i++) {
        const camera3_stream* s = streams[i];
        if (((s->stream_type | 2) == 2) && static_cast<uint32_t>(s->rotation) >= 4) {
            E(3668, "Invalid rotation %d.", s->rotation);
            return false;
        }
    }

    if (scaler.count == 0) {
        E(3695, "Streams config not found.");
        return false;
    }

    // 第四輪：每個串流都要在 scaler 表中找到相符的項目（[format, width, height, isInput]）
    for (uint32_t i = 0; i < numStreams; i++) {
        const camera3_stream* s = streams[i];
        const uint32_t type = static_cast<uint32_t>(s->stream_type);
        const uint32_t w = s->width;
        const uint32_t h = s->height;
        bool found = false;
        for (uint32_t j = 0; j < scaler.count; j++) {
            const uint32_t* e = scaler.entries[j];
            if (type == 1) {  // INPUT：只比對輸入項目（實際上因第一輪已排除，不可達）
                if (e[3] != 1) continue;
            } else if (type != 0 || e[3] != 0) {
                // 原廠疑點：BIDIRECTIONAL（2）在這裡一律略過，表非空時必定找不到
                continue;
            }
            if (static_cast<uint32_t>(s->format) != e[0]) continue;
            if (w == e[1] && h == e[2]) {
                found = true;
                break;
            }
            // 旋轉 90／270 度時寬高互換也算相符
            if ((static_cast<uint32_t>(s->rotation) | 2) == 3 && w == e[2] && h == e[1]) {
                found = true;
                break;
            }
        }
        if (!found) {
            E(3695, "Streams config not found.");
            return false;
        }
    }

    // 第五輪：data space 必須能被 ReqClient3Util::convert 換算（回傳 -1 代表不支援）
    for (uint32_t i = 0; i < numStreams; i++) {
        if (ReqClient3Util::convert(streams[i]->data_space) == -1) {
            E(3705, "Invalid data_space %d.", streams[i]->data_space);
            return false;
        }
    }
    return true;
}
}  // namespace camerahal
