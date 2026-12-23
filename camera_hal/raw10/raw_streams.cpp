// 【新功能，非原版】把 Camera2 的 RAW10 串流與緩衝區接到原廠拍照流程。
//
// CameraDevice::configureStreams、validateStreamConfig 與 ReqClient3::CapReq::init 都已是 C++ 成員：
// 原廠本體分別改名為 configureStreamsStock、validateStreamConfigStock、initStock，這裡同名的成員先處理 RAW
// 再呼叫它們；ReqClient3::notifyResultEvt 直接呼叫 markUnfinishedRawAsError。
// 庫內呼叫一律經原廠符號（PLT），所以呼叫端都會先進到這裡。
// 物件偏移與原廠庫相同（lifted 程式保留原廠記憶體佈局）。
#include "raw10.h"

#include <array>
#include <cerrno>
#include <cstdint>
#include <hardware/gralloc.h>
#include <system/graphics.h>

// 標頭需在 lifted.h 之前引入，避免 lifted.h 的函式式巨集（P／W／H／B）影響標頭內容。
#include "camera_device.h"
#include "req_client3.h"
#include "lifted.h"

using camerahal::ReqClient3;

#define LIFTED_ARGS u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32
#define LIFTED_PARAMS                                                                              \
    u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, \
        u32 a8, u32 a9, u32 a10, u32 a11
#define LIFTED_STACK a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11

extern "C" {

}

namespace {

constexpr unsigned kJpegStreamType = 3;
constexpr unsigned kRawStreamType = 4;
constexpr unsigned kRawCaptureSlot = 4;
constexpr size_t kMaxStreams = 5;  // 原廠 3 個處理輸出與 1 個 JPEG，再加 1 個 RAW。

template <typename T>
inline T& field(const void* obj, uint32_t offset) {
    return *reinterpret_cast<T*>(reinterpret_cast<uintptr_t>(obj) + offset);
}

template <typename Fn>
inline Fn vfn(void* obj, uint32_t offset) {
    return *reinterpret_cast<Fn*>(*static_cast<uint8_t**>(obj) + offset);
}

inline u32 p32(const void* p) { return static_cast<u32>(reinterpret_cast<uintptr_t>(p)); }

struct RawConfiguration {
    camera3_stream_t* realStream;
    camera3_stream_t* placeholder;
};
thread_local RawConfiguration* activeRawConfiguration;

bool matchingJpeg(unsigned rawWidth, unsigned rawHeight, unsigned jpegWidth, unsigned jpegHeight) {
    for (const auto& mode : raw10::kRawModes) {
        if (rawWidth == mode.width && rawHeight == mode.height && jpegWidth == mode.width &&
            jpegHeight == mode.jpegHeight) {
            return true;
        }
    }
    return false;
}

// 32 位元 HAL 的 PtrList<StreamBuf>。CapReq 的輸出串列位於 +0x1d8。
struct BufferNode {
    void* vtable;
    void* streamBuffer;
    BufferNode* next;
    BufferNode* prev;
};

struct BufferList {
    void* vtable;
    unsigned count;
    BufferNode* head;
    BufferNode* tail;
};

BufferList& outputBuffers(void* req) { return field<BufferList>(req, 0x1d8); }

// StreamBuf::mStream 為 Stream，Stream::mType 為 StreamType。
unsigned bufferType(const BufferNode& node) {
    return static_cast<unsigned>(static_cast<ReqClient3::StreamBuf*>(node.streamBuffer)->getStream()->getStreamType());
}

void detach(BufferList& list, BufferNode& node) {
    (node.prev != nullptr ? node.prev->next : list.head) = node.next;
    (node.next != nullptr ? node.next->prev : list.tail) = node.prev;
    --list.count;
}

void reattach(BufferList& list, BufferNode& node) {
    (node.prev != nullptr ? node.prev->next : list.head) = &node;
    (node.next != nullptr ? node.next->prev : list.tail) = &node;
    ++list.count;
}

}  // namespace

namespace raw10 {

bool isPlaceholder(const void* stream) {
    return activeRawConfiguration != nullptr && stream == activeRawConfiguration->placeholder;
}

camera3_stream_t* realStream() {
    return activeRawConfiguration != nullptr ? activeRawConfiguration->realStream : nullptr;
}

}  // namespace raw10

// CameraDevice::configureStreams：RAW 串流以 BLOB 佔位串流走原廠 JPEG 分類，
// 建立 Stream 時（ReqClient3::Stream 建構函式）改成型別 4。
int32_t camerahal::CameraDevice::configureStreams(camera3_stream_configuration* config) {
    CameraDevice* self = this;
    if (config == nullptr || config->streams == nullptr) {
        return configureStreamsStock(config);
    }

    camera3_stream_t* raw = nullptr;
    for (unsigned index = 0; index < config->num_streams; ++index) {
        auto* stream = config->streams[index];
        if (stream == nullptr || stream->format != HAL_PIXEL_FORMAT_RAW10) continue;
        if (raw != nullptr) return -EINVAL;
        raw = stream;
    }
    if (raw == nullptr) return configureStreamsStock(config);
    if (config->num_streams > kMaxStreams || config->operation_mode != CAMERA3_STREAM_CONFIGURATION_NORMAL_MODE ||
        self->mCameraId != 0 || raw->stream_type != CAMERA3_STREAM_OUTPUT ||
        raw->rotation != CAMERA3_STREAM_ROTATION_0) {
        return -EINVAL;
    }

    std::array<camera3_stream_t*, kMaxStreams> ordered{};
    unsigned index = 0;
    bool jpegMatches = false;
    for (unsigned i = 0; i < config->num_streams; ++i) {
        auto* stream = config->streams[i];
        if (stream == raw) continue;
        if (stream == nullptr) return -EINVAL;
        if (stream->format == HAL_PIXEL_FORMAT_BLOB && stream->rotation == CAMERA3_STREAM_ROTATION_0) {
            jpegMatches |= matchingJpeg(raw->width, raw->height, stream->width, stream->height);
        }
        ordered[index++] = stream;
    }
    if (!jpegMatches) return -EINVAL;

    // RAW 固定放最後，原廠 updateStreamSetting 遇型別 4 結束時，其餘設定均已填好。
    camera3_stream_t placeholder{};
    placeholder.stream_type = raw->stream_type;
    placeholder.width = raw->width;
    placeholder.height = raw->height;
    placeholder.format = HAL_PIXEL_FORMAT_BLOB;
    placeholder.usage = raw->usage;
    placeholder.data_space = HAL_DATASPACE_ARBITRARY;
    placeholder.rotation = raw->rotation;
    ordered[index] = &placeholder;
    camera3_stream_configuration_t augmented{};
    augmented.num_streams = config->num_streams;
    augmented.streams = ordered.data();
    augmented.operation_mode = config->operation_mode;
    RawConfiguration context{raw, &placeholder};
    activeRawConfiguration = &context;
    const int32_t result = configureStreamsStock(&augmented);
    activeRawConfiguration = nullptr;
    if (result == 0) {
        raw->priv = placeholder.priv;
        raw->usage = placeholder.usage;
        raw->max_buffers = placeholder.max_buffers;
        raw->data_space = placeholder.data_space;
    }
    return result;
}

// CameraDevice::validateStreamConfig：RAW 已在 configureStreams 單獨驗證，
// 其餘串流由原廠依原格式、尺寸與數量檢查（佔位串流在最後一個）。
bool camerahal::CameraDevice::validateStreamConfig(const camera3_stream_configuration* config) {
    if (activeRawConfiguration == nullptr || config == nullptr) {
        return validateStreamConfigStock(config);
    }
    camera3_stream_configuration_t standard = *reinterpret_cast<const camera3_stream_configuration_t*>(config);
    --standard.num_streams;
    return validateStreamConfigStock(&standard);
}

// ReqClient3::CapReq::init：原廠初始化只處理 JPEG 與縮圖槽。暫時移出 RAW 節點，
// 初始化後復位，並把 app 的 RAW buffer 放進 CaptureReq 槽 4。
int32_t camerahal::ReqClient3::CapReq::init() {
    void* self = this;
    auto& outputs = outputBuffers(self);
    BufferNode* rawNode = nullptr;
    ReqClient3::Stream* jpegStream = nullptr;
    for (auto* output = outputs.head; output != nullptr; output = output->next) {
        const unsigned type = bufferType(*output);
        if (type == kRawStreamType) rawNode = output;
        if (type == kJpegStreamType) {
            jpegStream = static_cast<ReqClient3::StreamBuf*>(output->streamBuffer)->getStream();
        }
    }
    if (rawNode == nullptr) return initStock();

    detach(outputs, *rawNode);
    const int32_t result = initStock();
    reattach(outputs, *rawNode);
    if (result < 0) return result;

    auto* cap = static_cast<ReqClient3::CapReq*>(self);
    void* req = cap->getReq();
    const bool snapshot = cap->isNormalSnapshot() != 0;
    auto* rawStreamBuf = static_cast<ReqClient3::StreamBuf*>(rawNode->streamBuffer);
    ReqClient3::Stream* raw = rawStreamBuf->getStream();
    if (snapshot && req != nullptr && jpegStream != nullptr &&
        matchingJpeg(raw->getWidth(), raw->getHeight(), jpegStream->getWidth(), jpegStream->getHeight())) {
        // CaptureReq::setBuffer（vtable +0x58）
        vfn<void (*)(void*, unsigned, void*)>(req, 0x58)(req, kRawCaptureSlot, rawStreamBuf->getImageBuf());
    } else {
        rawStreamBuf->setStatus(static_cast<ReqClient3::StreamBuf::BufStatus>(CAMERA3_BUFFER_STATUS_ERROR));
    }
    return result;
}

namespace raw10 {

// ReqClient3::notifyResultEvt（src/req_client3_result.cpp 的 C++ 成員）在處理結果前呼叫：
// 成功的 RAW 已由 notifyResultEvtForOnlyBuffer 移出串列；請求結束時仍在串列中的 RAW
// 沒有完成，標成錯誤後由原廠回報。
void markUnfinishedRawAsError(void* request) {
    if (request != nullptr && static_cast<ReqClient3::CapReq*>(request)->isResultNotified() == 0) {
        for (auto* output = outputBuffers(request).head; output != nullptr; output = output->next) {
            if (bufferType(*output) == kRawStreamType) {
                static_cast<ReqClient3::StreamBuf*>(output->streamBuffer)
                    ->setStatus(static_cast<ReqClient3::StreamBuf::BufStatus>(CAMERA3_BUFFER_STATUS_ERROR));
            }
        }
    }
}

}  // namespace raw10
