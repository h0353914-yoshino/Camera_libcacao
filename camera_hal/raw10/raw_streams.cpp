// 【新功能，非原版】把 Camera2 的 RAW10 串流與緩衝區接到原廠拍照流程。
//
// configureStreams、validateStreamConfig、CapReq::init、ReqClient3::notifyResultEvt 是 lifted/
// 逐指令轉寫的函式。原本的定義改名為 raw10_orig_*，這裡以原廠符號名提供包裝函式；
// 庫內呼叫一律經原廠符號（PLT），所以呼叫端都會先進到這裡。
// 物件偏移與原廠庫相同（lifted 程式保留原廠記憶體佈局）。
#include "raw10.h"

#include <array>
#include <cerrno>
#include <cstdint>
#include <hardware/gralloc.h>
#include <system/graphics.h>

#include "lifted.h"

#define LIFTED_ARGS u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32
#define LIFTED_PARAMS                                                                              \
    u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, \
        u32 a8, u32 a9, u32 a10, u32 a11
#define LIFTED_STACK a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11

extern "C" {
u64 raw10_orig_configureStreams(LIFTED_ARGS);
u64 raw10_orig_validateStreamConfig(LIFTED_ARGS);
u64 raw10_orig_capReqInit(LIFTED_ARGS);
u64 raw10_orig_notifyResultEvt(LIFTED_ARGS);

u64 x__ZN9camerahal12CameraDevice16configureStreamsEP28camera3_stream_configuration(LIFTED_ARGS)
    __asm__("_ZN9camerahal12CameraDevice16configureStreamsEP28camera3_stream_configuration");
u64 x__ZN9camerahal12CameraDevice20validateStreamConfigEPK28camera3_stream_configuration(LIFTED_ARGS)
    __asm__("_ZN9camerahal12CameraDevice20validateStreamConfigEPK28camera3_stream_configuration");
u64 x__ZN9camerahal10ReqClient36CapReq4initEv(LIFTED_ARGS) __asm__("_ZN9camerahal10ReqClient36CapReq4initEv");
u64 x__ZN9camerahal10ReqClient315notifyResultEvtEPNS0_6CapReqEh(LIFTED_ARGS)
    __asm__("_ZN9camerahal10ReqClient315notifyResultEvtEPNS0_6CapReqEh");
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
    return (rawWidth == 5056 && rawHeight == 3792 && jpegWidth == 5056 && jpegHeight == 3792) ||
           (rawWidth == 5504 && rawHeight == 3104 && jpegWidth == 5504 && jpegHeight == 3096);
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

// StreamBuf +0x4 為 Stream，Stream +0x4 為 StreamType。
unsigned bufferType(const BufferNode& node) { return field<unsigned>(field<void*>(node.streamBuffer, 0x4), 0x4); }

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
u64 x__ZN9camerahal12CameraDevice16configureStreamsEP28camera3_stream_configuration(LIFTED_PARAMS) {
    void* self = reinterpret_cast<void*>(r0);
    auto* config = reinterpret_cast<camera3_stream_configuration_t*>(r1);
    if (config == nullptr || config->streams == nullptr) {
        return raw10_orig_configureStreams(r0, r1, r2, r3, LIFTED_STACK);
    }

    camera3_stream_t* raw = nullptr;
    for (unsigned index = 0; index < config->num_streams; ++index) {
        auto* stream = config->streams[index];
        if (stream == nullptr || stream->format != HAL_PIXEL_FORMAT_RAW10) continue;
        if (raw != nullptr) return static_cast<u32>(-EINVAL);
        raw = stream;
    }
    if (raw == nullptr) return raw10_orig_configureStreams(r0, r1, r2, r3, LIFTED_STACK);
    if (config->num_streams > kMaxStreams || config->operation_mode != CAMERA3_STREAM_CONFIGURATION_NORMAL_MODE ||
        field<unsigned>(self, 0x94) != 0 || raw->stream_type != CAMERA3_STREAM_OUTPUT ||
        raw->rotation != CAMERA3_STREAM_ROTATION_0) {
        return static_cast<u32>(-EINVAL);
    }

    std::array<camera3_stream_t*, kMaxStreams> ordered{};
    unsigned index = 0;
    bool jpegMatches = false;
    for (unsigned i = 0; i < config->num_streams; ++i) {
        auto* stream = config->streams[i];
        if (stream == raw) continue;
        if (stream == nullptr) return static_cast<u32>(-EINVAL);
        if (stream->format == HAL_PIXEL_FORMAT_BLOB && stream->rotation == CAMERA3_STREAM_ROTATION_0) {
            jpegMatches |= matchingJpeg(raw->width, raw->height, stream->width, stream->height);
        }
        ordered[index++] = stream;
    }
    if (!jpegMatches) return static_cast<u32>(-EINVAL);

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
    const u64 result = raw10_orig_configureStreams(r0, p32(&augmented), r2, r3, LIFTED_STACK);
    activeRawConfiguration = nullptr;
    if (static_cast<int>(static_cast<u32>(result)) == 0) {
        raw->priv = placeholder.priv;
        raw->usage = placeholder.usage;
        raw->max_buffers = placeholder.max_buffers;
        raw->data_space = placeholder.data_space;
    }
    return result;
}

// CameraDevice::validateStreamConfig：RAW 已在 configureStreams 單獨驗證，
// 其餘串流由原廠依原格式、尺寸與數量檢查（佔位串流在最後一個）。
u64 x__ZN9camerahal12CameraDevice20validateStreamConfigEPK28camera3_stream_configuration(LIFTED_PARAMS) {
    if (activeRawConfiguration == nullptr || r1 == 0) {
        return raw10_orig_validateStreamConfig(r0, r1, r2, r3, LIFTED_STACK);
    }
    camera3_stream_configuration_t standard = *reinterpret_cast<const camera3_stream_configuration_t*>(r1);
    --standard.num_streams;
    return raw10_orig_validateStreamConfig(r0, p32(&standard), r2, r3, LIFTED_STACK);
}

// ReqClient3::CapReq::init：原廠初始化只處理 JPEG 與縮圖槽。暫時移出 RAW 節點，
// 初始化後復位，並把 app 的 RAW buffer 放進 CaptureReq 槽 4。
u64 x__ZN9camerahal10ReqClient36CapReq4initEv(LIFTED_PARAMS) {
    void* self = reinterpret_cast<void*>(r0);
    auto& outputs = outputBuffers(self);
    BufferNode* rawNode = nullptr;
    void* jpegStream = nullptr;
    for (auto* output = outputs.head; output != nullptr; output = output->next) {
        const unsigned type = bufferType(*output);
        if (type == kRawStreamType) rawNode = output;
        if (type == kJpegStreamType) jpegStream = field<void*>(output->streamBuffer, 0x4);
    }
    if (rawNode == nullptr) return raw10_orig_capReqInit(r0, r1, r2, r3, LIFTED_STACK);

    detach(outputs, *rawNode);
    const u64 result = raw10_orig_capReqInit(r0, r1, r2, r3, LIFTED_STACK);
    reattach(outputs, *rawNode);
    if (static_cast<int>(static_cast<u32>(result)) < 0) return result;

    void* req = field<void*>(self, 0x1e8);
    const bool snapshot = field<uint8_t>(self, 0x1f4) != 0;
    void* raw = field<void*>(rawNode->streamBuffer, 0x4);
    if (snapshot && req != nullptr && jpegStream != nullptr &&
        matchingJpeg(field<unsigned>(raw, 0x8), field<unsigned>(raw, 0xc), field<unsigned>(jpegStream, 0x8),
                     field<unsigned>(jpegStream, 0xc))) {
        // CaptureReq::setBuffer（vtable +0x58）
        vfn<void (*)(void*, unsigned, void*)>(req, 0x58)(req, kRawCaptureSlot, field<void*>(rawNode->streamBuffer, 0x8));
    } else {
        field<unsigned>(rawNode->streamBuffer, 0xc) = CAMERA3_BUFFER_STATUS_ERROR;
    }
    return result;
}

// ReqClient3::notifyResultEvt：成功的 RAW 已由 notifyResultEvtForOnlyBuffer 移出串列；
// 請求結束時仍在串列中的 RAW 沒有完成，標成錯誤後由原廠回報。
u64 x__ZN9camerahal10ReqClient315notifyResultEvtEPNS0_6CapReqEh(LIFTED_PARAMS) {
    void* request = reinterpret_cast<void*>(r1);
    if (request != nullptr && field<uint8_t>(request, 0x1f5) == 0) {
        for (auto* output = outputBuffers(request).head; output != nullptr; output = output->next) {
            if (bufferType(*output) == kRawStreamType) {
                field<unsigned>(output->streamBuffer, 0xc) = CAMERA3_BUFFER_STATUS_ERROR;
            }
        }
    }
    return raw10_orig_notifyResultEvt(r0, r1, r2, r3, LIFTED_STACK);
}
