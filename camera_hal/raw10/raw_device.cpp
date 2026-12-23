// 【新功能，非原版】主相機 camera3 裝置包裝：在原廠拍照流程外面補 RAW 功能。
//
// 原廠流程只能把 RAW10 和全尺寸 JPEG 一起拍（raw_streams.cpp），這裡在 camera3 介面上轉換：
//   - RAW16：app 的串流換成內部 RAW10 串流，拍完解包寫入 app 的 buffer。
//   - RAW 單獨拍攝：app 沒帶全尺寸 JPEG 時，補一個內部 JPEG buffer（沒有 JPEG 串流時一併補串流），
//     結果中拿掉。
//   - 帶 RAW 的請求一律以 STILL_CAPTURE 送給原廠（原廠只在此 intent 拍照），回報時改回 app 的值。
//   - 回報結果補 RAW 每幀欄位與暗角校正表。
//   - 請求的相容處理（request_compat.cpp），以 persist.vendor.camera.cacao.compat=0 關閉。
//
// 內部 buffer 只在串流重新設定與關閉裝置時釋放：原廠可能在回呼返回後才解除 buffer 對應。
#define LOG_TAG "cacao-raw"

#include "raw10.h"
#include "request_compat.h"

#include <cutils/properties.h>
#include <dlfcn.h>
#include <hardware/gralloc.h>
#include <log/log.h>
#include <sync/sync.h>
#include <system/graphics.h>
#include <ui/GraphicBuffer.h>
#include <ui/GraphicBufferMapper.h>
#include <unistd.h>

#include <algorithm>
#include <array>
#include <cerrno>
#include <cstring>
#include <memory>
#include <mutex>
#include <new>
#include <unordered_map>
#include <utility>
#include <vector>

namespace raw10 {
namespace {

constexpr size_t kMaxStreams = 5;
constexpr int kFenceTimeoutMs = 5000;

struct InternalBuffer {
    android::sp<android::GraphicBuffer> graphic;
    buffer_handle_t handle = nullptr;  // camera3_stream_buffer::buffer 指向這裡，位址須固定
};

using BufferPool = std::vector<std::unique_ptr<InternalBuffer>>;

// 一個尚未回報完畢的請求。
struct Frame {
    camera3_stream_buffer_t app{};  // RAW16 時 app 的原始輸出；stream 為 nullptr 表示沒有
    std::unique_ptr<InternalBuffer> raw;   // RAW16 用的內部 RAW10
    std::unique_ptr<InternalBuffer> jpeg;  // RAW 單獨拍攝用的內部 JPEG
    bool rawFields = false;       // 需要補 RAW 每幀欄位
    bool shadingRequested = false;
    bool shadingWritten = false;
    bool metadataDone = false;
    bool restoreIntent = false;
    uint8_t appIntent = 0;
    AfRestore af;
};

struct RawDevice;

struct DeviceOps {
    camera3_device_ops_t ops;
    RawDevice* owner;
};

struct CallbackOps {
    camera3_callback_ops_t ops;
    RawDevice* owner;
};

using Metadata = std::unique_ptr<camera_metadata_t, decltype(&free_camera_metadata)>;
using ShadingSnapshot = uint32_t (*)(float* out, size_t count);

struct RawDevice {
    DeviceOps device;
    CallbackOps callbacks;
    camera3_device_ops_t* originalOps;
    decltype(hw_device_t::close) originalClose;
    const camera3_callback_ops_t* downstream = nullptr;
    uint32_t partialResultCount = 1;
    uint32_t jpegMaxSize = 0;

    // 串流設定（只在 configure_streams 修改，期間沒有進行中的請求）
    camera3_stream_t* appRaw16 = nullptr;
    camera3_stream_t internalRaw{};   // 代替 RAW16 的 RAW10
    camera3_stream_t internalJpeg{};  // app 沒有全尺寸 JPEG 串流時補上
    camera3_stream_t* jpegStream = nullptr;  // 有 RAW 串流時，RAW 搭配的 JPEG 串流

    // app 最後一次送出的 settings（只在 process_capture_request 使用）
    Metadata appSettings{nullptr, free_camera_metadata};
    Metadata stockSettings{nullptr, free_camera_metadata};  // 原廠最後收到的 settings

    bool compatEnabled = false;
    CompatLimits limits;
    AfCompatState af;  // 由 mutex 保護

    ShadingSnapshot shadingSnapshot = nullptr;
    uint32_t shadingSequenceAtOpen = 0;

    std::mutex mutex;
    std::unordered_map<uint32_t, Frame> frames;
    BufferPool rawPool;
    BufferPool jpegPool;
};

RawDevice& fromDevice(const camera3_device_t* device) {
    return *reinterpret_cast<const DeviceOps*>(device->ops)->owner;
}

RawDevice& fromCallbacks(const camera3_callback_ops_t* callbacks) {
    return *reinterpret_cast<const CallbackOps*>(callbacks)->owner;
}

const RawMode* modeForRaw(uint32_t width, uint32_t height) {
    for (const auto& mode : kRawModes) {
        if (mode.width == width && mode.height == height) return &mode;
    }
    return nullptr;
}

void waitAndClose(int fence) {
    if (fence < 0) return;
    if (sync_wait(fence, kFenceTimeoutMs) != 0) ALOGE("sync_wait failed: %d", errno);
    close(fence);
}

std::unique_ptr<InternalBuffer> takeBuffer(BufferPool& pool, uint32_t width, uint32_t height,
                                           int format, uint64_t usage) {
    if (!pool.empty()) {
        auto buffer = std::move(pool.back());
        pool.pop_back();
        if (buffer->graphic->getWidth() == width && buffer->graphic->getHeight() == height) {
            return buffer;
        }
    }
    auto buffer = std::make_unique<InternalBuffer>();
    buffer->graphic = new android::GraphicBuffer(width, height, format, 1, usage, "cacao-raw");
    if (buffer->graphic->initCheck() != android::OK) {
        ALOGE("allocate %ux%u format 0x%x failed", width, height, format);
        return nullptr;
    }
    buffer->handle = buffer->graphic->handle;
    return buffer;
}

// ---- 暗角校正表 ----

// libexcal_hal_ctrl_plugin 匯出的拍照 LSC 網格。
ShadingSnapshot loadShadingSnapshot() {
    void* plugin = dlopen("/vendor/lib/camera/libexcal_hal_ctrl_plugin.so", RTLD_NOW);
    if (plugin == nullptr) return nullptr;
    return reinterpret_cast<ShadingSnapshot>(dlsym(plugin, "cacao_halctrl_lsc_snapshot"));
}

// 取本次開啟裝置後最近一次拍照的網格；沒有資料時填 1.0。增益依規格不得小於 1。
void fillShadingMap(const RawDevice& state, std::array<float, kShadingValues>& out) {
    constexpr size_t kCells = kShadingColumns * kShadingRows;
    std::array<float, kShadingValues> planes;  // 依通道排列
    if (state.shadingSnapshot == nullptr ||
        state.shadingSnapshot(planes.data(), planes.size()) == state.shadingSequenceAtOpen) {
        out.fill(1.0f);
        return;
    }
    float minimum = *std::min_element(planes.begin(), planes.end());
    if (!(minimum > 0.0f)) {
        out.fill(1.0f);
        return;
    }
    const float scale = minimum < 1.0f ? 1.0f / minimum : 1.0f;
    for (size_t cell = 0; cell < kCells; ++cell) {
        for (size_t channel = 0; channel < 4; ++channel) {
            out[cell * 4 + channel] = std::max(1.0f, planes[channel * kCells + cell] * scale);
        }
    }
}

// ---- 串流設定 ----

int rawConfigureStreams(const camera3_device_t* device, camera3_stream_configuration_t* config) {
    auto& state = fromDevice(device);
    if (config == nullptr || config->streams == nullptr) {
        return state.originalOps->configure_streams(device, config);
    }

    camera3_stream_t* raw = nullptr;
    for (uint32_t i = 0; i < config->num_streams; ++i) {
        auto* stream = config->streams[i];
        if (stream == nullptr) return -EINVAL;
        if (stream->format != HAL_PIXEL_FORMAT_RAW10 && stream->format != HAL_PIXEL_FORMAT_RAW16) {
            continue;
        }
        if (raw != nullptr) return -EINVAL;  // RAW 串流最多 1 個
        raw = stream;
    }

    std::vector<camera3_stream_t*> streams(config->streams, config->streams + config->num_streams);
    camera3_stream_t* appRaw16 = nullptr;
    camera3_stream_t* jpeg = nullptr;
    bool addedJpeg = false;
    if (raw != nullptr) {
        const RawMode* mode = modeForRaw(raw->width, raw->height);
        if (mode == nullptr || raw->stream_type != CAMERA3_STREAM_OUTPUT ||
            raw->rotation != CAMERA3_STREAM_ROTATION_0) {
            return -EINVAL;
        }
        for (auto* stream : streams) {
            if (stream->format != HAL_PIXEL_FORMAT_BLOB) continue;
            // 原廠只有一個 JPEG 串流，與 RAW 併用時必須是同一拍照模式的全尺寸。
            if (stream->width != mode->width || stream->height != mode->jpegHeight) return -EINVAL;
            jpeg = stream;
        }
        if (raw->format == HAL_PIXEL_FORMAT_RAW16) {
            if (mode->width != kRaw16Mode.width || mode->height != kRaw16Mode.height) return -EINVAL;
            appRaw16 = raw;
            state.internalRaw = *raw;
            state.internalRaw.format = HAL_PIXEL_FORMAT_RAW10;
            state.internalRaw.data_space = HAL_DATASPACE_ARBITRARY;
            state.internalRaw.usage = 0;
            state.internalRaw.max_buffers = 0;
            state.internalRaw.priv = nullptr;
            std::replace(streams.begin(), streams.end(), raw, &state.internalRaw);
        }
        if (jpeg == nullptr) {
            state.internalJpeg = {};
            state.internalJpeg.stream_type = CAMERA3_STREAM_OUTPUT;
            state.internalJpeg.width = mode->width;
            state.internalJpeg.height = mode->jpegHeight;
            state.internalJpeg.format = HAL_PIXEL_FORMAT_BLOB;
            state.internalJpeg.data_space = HAL_DATASPACE_V0_JFIF;
            state.internalJpeg.rotation = CAMERA3_STREAM_ROTATION_0;
            jpeg = &state.internalJpeg;
            streams.push_back(jpeg);
            addedJpeg = true;
        }
        if (streams.size() > kMaxStreams || state.jpegMaxSize == 0) return -EINVAL;
    }

    camera3_stream_configuration_t forwarded = *config;
    forwarded.num_streams = streams.size();
    forwarded.streams = streams.data();
    const int result = state.originalOps->configure_streams(device, &forwarded);

    std::lock_guard<std::mutex> lock(state.mutex);
    state.appRaw16 = result == 0 ? appRaw16 : nullptr;
    state.jpegStream = result == 0 ? jpeg : nullptr;
    if (state.frames.empty()) {
        state.rawPool.clear();
        state.jpegPool.clear();
    }
    if (result == 0 && appRaw16 != nullptr) {
        appRaw16->priv = state.internalRaw.priv;
        appRaw16->max_buffers = state.internalRaw.max_buffers;
        appRaw16->usage |= GRALLOC_USAGE_HW_CAMERA_WRITE | GRALLOC_USAGE_SW_WRITE_OFTEN;
    }
    if (addedJpeg && result != 0) state.internalJpeg = {};
    return result;
}

// ---- 送出請求 ----

// 依 app 目前的 settings 產生要送給原廠的版本。
Metadata makeForwardedSettings(RawDevice& state, const camera3_capture_request_t& request,
                               bool wantsRaw, Frame& frame) {
    const camera_metadata_t* app = state.appSettings.get();
    Metadata settings(
        allocate_camera_metadata(get_camera_metadata_entry_count(app) + 8,
                                 get_camera_metadata_data_count(app) + 64),
        free_camera_metadata);
    if (!settings || append_camera_metadata(settings.get(), app) != 0) {
        settings.reset();
        return settings;
    }
    // settings 為空代表沿用上一次：觸發只做一次，不重送。
    if (request.settings == nullptr) {
        camera_metadata_entry_t entry;
        for (uint32_t tag : {ANDROID_CONTROL_AF_TRIGGER, ANDROID_CONTROL_AE_PRECAPTURE_TRIGGER}) {
            if (find_camera_metadata_entry(settings.get(), tag, &entry) == 0) {
                putByte(settings.get(), tag, 0);  // IDLE
            }
        }
    }
    if (state.compatEnabled) {
        std::lock_guard<std::mutex> lock(state.mutex);
        frame.af = applyRequestCompat(settings.get(), state.limits, state.af, request.frame_number);
    }
    camera_metadata_ro_entry_t intent;
    if (wantsRaw &&
        find_camera_metadata_ro_entry(app, ANDROID_CONTROL_CAPTURE_INTENT, &intent) == 0 &&
        intent.count == 1 && intent.data.u8[0] != ANDROID_CONTROL_CAPTURE_INTENT_STILL_CAPTURE) {
        frame.restoreIntent = true;
        frame.appIntent = intent.data.u8[0];
        if (!putByte(settings.get(), ANDROID_CONTROL_CAPTURE_INTENT,
                     ANDROID_CONTROL_CAPTURE_INTENT_STILL_CAPTURE)) {
            settings.reset();
        }
    }
    return settings;
}

int rawProcessRequest(const camera3_device_t* device, camera3_capture_request_t* request) {
    auto& state = fromDevice(device);
    if (request == nullptr || request->output_buffers == nullptr) {
        return state.originalOps->process_capture_request(device, request);
    }

    if (request->settings != nullptr) {
        state.appSettings.reset(clone_camera_metadata(request->settings));
    }
    Frame frame;
    camera_metadata_ro_entry_t entry;
    if (state.appSettings != nullptr) {
        frame.shadingRequested =
            find_camera_metadata_ro_entry(state.appSettings.get(),
                                          ANDROID_STATISTICS_LENS_SHADING_MAP_MODE, &entry) == 0 &&
            entry.count == 1 && entry.data.u8[0] == ANDROID_STATISTICS_LENS_SHADING_MAP_MODE_ON;
    }

    std::vector<camera3_stream_buffer_t> outputs(
        request->output_buffers, request->output_buffers + request->num_output_buffers);
    camera3_stream_buffer_t* rawOutput = nullptr;
    bool hasJpeg = false;
    for (auto& output : outputs) {
        if (output.stream == nullptr) return -EINVAL;
        if (output.stream == state.appRaw16 || output.stream->format == HAL_PIXEL_FORMAT_RAW10) {
            rawOutput = &output;
        } else if (output.stream == state.jpegStream) {
            hasJpeg = true;
        }
    }

    camera3_capture_request_t forwarded = *request;
    if (rawOutput != nullptr) {
        frame.rawFields = true;
        {
            std::lock_guard<std::mutex> lock(state.mutex);
            if (rawOutput->stream == state.appRaw16) {
                frame.raw = takeBuffer(state.rawPool, state.internalRaw.width,
                                       state.internalRaw.height, HAL_PIXEL_FORMAT_RAW10,
                                       state.internalRaw.usage | GRALLOC_USAGE_SW_READ_OFTEN);
                if (!frame.raw) return -ENODEV;
            }
            if (!hasJpeg && state.jpegStream != nullptr) {
                frame.jpeg = takeBuffer(state.jpegPool, state.jpegMaxSize, 1, HAL_PIXEL_FORMAT_BLOB,
                                        state.jpegStream->usage | GRALLOC_USAGE_SW_READ_OFTEN |
                                            GRALLOC_USAGE_SW_WRITE_OFTEN);
                if (!frame.jpeg) return -ENODEV;
            }
        }
        if (frame.raw) {
            frame.app = *rawOutput;
            rawOutput->stream = &state.internalRaw;
            rawOutput->buffer = &frame.raw->handle;
            rawOutput->acquire_fence = -1;
            rawOutput->release_fence = -1;
        }
        if (frame.jpeg) {
            outputs.push_back({state.jpegStream, &frame.jpeg->handle, CAMERA3_BUFFER_STATUS_OK, -1, -1});
        }
    }
    Metadata settings(nullptr, free_camera_metadata);
    if (state.appSettings != nullptr) {
        settings = makeForwardedSettings(state, *request, rawOutput != nullptr, frame);
        if (!settings) return -ENODEV;
        // 沿用上一次且內容沒變時維持空的，原廠不必當成新設定處理。
        const bool unchanged = request->settings == nullptr &&
                               sameMetadata(settings.get(), state.stockSettings.get());
        forwarded.settings = unchanged ? nullptr : settings.get();
    }
    forwarded.num_output_buffers = outputs.size();
    forwarded.output_buffers = outputs.data();

    const uint32_t number = request->frame_number;
    {
        // 回呼可能在原廠函式返回前就發生，先登記。
        std::lock_guard<std::mutex> lock(state.mutex);
        state.frames[number] = std::move(frame);
    }
    const int result = state.originalOps->process_capture_request(device, &forwarded);
    if (result != 0) {
        std::lock_guard<std::mutex> lock(state.mutex);
        auto found = state.frames.find(number);
        if (found != state.frames.end()) {
            if (found->second.raw) state.rawPool.push_back(std::move(found->second.raw));
            if (found->second.jpeg) state.jpegPool.push_back(std::move(found->second.jpeg));
            state.frames.erase(found);
        }
    } else if (forwarded.settings != nullptr) {
        state.stockSettings = std::move(settings);
    }
    return result;
}

// ---- 回報結果 ----

void notifyBufferError(const RawDevice& state, uint32_t frame, camera3_stream_t* stream) {
    camera3_notify_msg_t message{};
    message.type = CAMERA3_MSG_ERROR;
    message.message.error.frame_number = frame;
    message.message.error.error_stream = stream;
    message.message.error.error_code = CAMERA3_MSG_ERROR_BUFFER;
    state.downstream->notify(state.downstream, &message);
}

// 把內部 RAW10 解包到 app 的 RAW16 buffer。成功時已消耗 acquire_fence。
bool fillRaw16(camera3_stream_buffer_t& app, const InternalBuffer& source) {
    auto& mapper = android::GraphicBufferMapper::get();
    const uint32_t width = app.stream->width;
    const uint32_t height = app.stream->height;
    const android::Rect bounds(width, height);
    void* src = nullptr;
    if (source.graphic->lock(GRALLOC_USAGE_SW_READ_OFTEN, &src) != android::OK || src == nullptr) {
        return false;
    }
    bool ok = false;
    if (app.acquire_fence < 0 || sync_wait(app.acquire_fence, kFenceTimeoutMs) == 0) {
        void* dst = nullptr;
        if (mapper.lock(*app.buffer, GRALLOC_USAGE_SW_WRITE_OFTEN, bounds, &dst) == android::OK &&
            dst != nullptr) {
            // gralloc（msm8998）：RAW10 的 stride 為每列位元組；RAW16 為 16 對齊的像素數。
            unpackRaw10(static_cast<const uint8_t*>(src), source.graphic->getStride(),
                        static_cast<uint16_t*>(dst), (width + 15) & ~15u, width, height);
            ok = mapper.unlock(*app.buffer) == android::OK;
        }
    }
    source.graphic->unlock();
    if (ok && app.acquire_fence >= 0) {
        close(app.acquire_fence);
        app.acquire_fence = -1;
    }
    return ok;
}

void rawResult(const camera3_callback_ops_t* callbacks, const camera3_capture_result_t* result) {
    auto& state = fromCallbacks(callbacks);
    const uint32_t number = result->frame_number;
    std::vector<camera3_stream_buffer_t> outputs;
    camera3_stream_buffer_t app{};
    std::unique_ptr<InternalBuffer> raw;
    int rawStatus = CAMERA3_BUFFER_STATUS_OK;
    int rawFence = -1;
    int jpegFence = -1;
    std::unique_ptr<InternalBuffer> jpeg;
    bool addRawFields = false;
    bool writeShading = false;
    bool restoreIntent = false;
    uint8_t appIntent = 0;
    AfRestore af;
    // 不持鎖呼叫框架：框架可能同時在別的執行緒送出請求。
    std::unique_lock<std::mutex> lock(state.mutex);
    auto found = state.frames.find(number);
    if (found == state.frames.end()) {
        lock.unlock();
        state.downstream->process_capture_result(state.downstream, result);
        return;
    }
    {
        Frame& frame = found->second;
        for (uint32_t i = 0; i < result->num_output_buffers; ++i) {
            const auto& output = result->output_buffers[i];
            if (frame.raw && output.buffer == &frame.raw->handle) {
                app = frame.app;
                rawStatus = output.status;
                rawFence = output.release_fence;
                raw = std::move(frame.raw);
            } else if (frame.jpeg && output.buffer == &frame.jpeg->handle) {
                jpegFence = output.release_fence;
                jpeg = std::move(frame.jpeg);
            } else {
                outputs.push_back(output);
            }
        }
        if (result->result != nullptr) {
            camera_metadata_ro_entry_t afState;
            if (find_camera_metadata_ro_entry(result->result, ANDROID_CONTROL_AF_STATE, &afState) == 0 &&
                afState.count == 1) {
                updateAfCompat(state.af, number, afState.data.u8[0]);
            }
            // AF 欄位在哪個 partial 不一定，每個 partial 都改回。
            af = frame.af;
            const bool final = result->partial_result >= state.partialResultCount;
            camera_metadata_ro_entry_t entry;
            const bool stockMap = find_camera_metadata_ro_entry(
                result->result, ANDROID_STATISTICS_LENS_SHADING_MAP, &entry) == 0;
            // 原廠回報的是 1x1 全 1.0 的表，與宣告的尺寸不符，一律換掉。
            writeShading = !frame.shadingWritten && (stockMap || (final && frame.shadingRequested));
            frame.shadingWritten |= writeShading;
            if (final) {
                addRawFields = frame.rawFields;
                restoreIntent = frame.restoreIntent;
                appIntent = frame.appIntent;
                frame.metadataDone = true;
            }
        }
        if (frame.metadataDone && !frame.raw && !frame.jpeg) state.frames.erase(found);
    }
    lock.unlock();

    // 解包與等待 fence 不持鎖。
    if (jpeg) waitAndClose(jpegFence);
    if (raw) {
        waitAndClose(rawFence);
        if (rawStatus == CAMERA3_BUFFER_STATUS_OK && fillRaw16(app, *raw)) {
            app.status = CAMERA3_BUFFER_STATUS_OK;
            app.release_fence = -1;
        } else {
            // 原廠回報的錯誤已由 rawNotify 轉給 app；解包失敗時在這裡補通知。
            if (rawStatus == CAMERA3_BUFFER_STATUS_OK) notifyBufferError(state, number, app.stream);
            app.status = CAMERA3_BUFFER_STATUS_ERROR;
            app.release_fence = app.acquire_fence;
        }
        app.acquire_fence = -1;
        outputs.push_back(app);
    }
    if (raw || jpeg) {
        std::lock_guard<std::mutex> relock(state.mutex);
        if (raw) state.rawPool.push_back(std::move(raw));
        if (jpeg) state.jpegPool.push_back(std::move(jpeg));
    }

    // 原廠這條路徑為 camera3.4，僅透過該版已定義的欄位回報。
    camera3_capture_result_t forwarded{};
    forwarded.frame_number = number;
    forwarded.result = result->result;
    forwarded.partial_result = result->partial_result;
    forwarded.input_buffer = result->input_buffer;
    forwarded.num_output_buffers = outputs.size();
    forwarded.output_buffers = outputs.empty() ? nullptr : outputs.data();

    Metadata metadata(nullptr, free_camera_metadata);
    if (result->result != nullptr && (addRawFields || writeShading || restoreIntent || af.active)) {
        std::array<float, kShadingValues> map;
        if (writeShading) fillShadingMap(state, map);
        metadata.reset(makeRawResult(result->result, addRawFields, writeShading ? map.data() : nullptr));
        if (metadata) {
            if (restoreIntent) {
                putByte(metadata.get(), ANDROID_CONTROL_CAPTURE_INTENT, appIntent);
            }
            // 只改本次結果已有的欄位。
            camera_metadata_ro_entry_t existing;
            if (af.active && find_camera_metadata_ro_entry(metadata.get(), ANDROID_CONTROL_AF_MODE,
                                                           &existing) == 0) {
                putByte(metadata.get(), ANDROID_CONTROL_AF_MODE, af.mode);
            }
            if (af.active && find_camera_metadata_ro_entry(metadata.get(), ANDROID_CONTROL_AF_TRIGGER,
                                                           &existing) == 0) {
                putByte(metadata.get(), ANDROID_CONTROL_AF_TRIGGER, af.trigger);
            }
            forwarded.result = metadata.get();
        }
    }
    // 只含內部 buffer 的回呼拿掉後可能是空的，框架不接受空結果。
    if (forwarded.result == nullptr && forwarded.num_output_buffers == 0 &&
        forwarded.input_buffer == nullptr) {
        return;
    }
    state.downstream->process_capture_result(state.downstream, &forwarded);
}

void rawNotify(const camera3_callback_ops_t* callbacks, const camera3_notify_msg_t* message) {
    auto& state = fromCallbacks(callbacks);
    camera3_notify_msg_t forwarded = *message;
    if (message->type == CAMERA3_MSG_ERROR) {
        const auto& error = message->message.error;
        std::lock_guard<std::mutex> lock(state.mutex);
        if (error.error_code == CAMERA3_MSG_ERROR_BUFFER) {
            if (error.error_stream == &state.internalJpeg) return;
            if (error.error_stream == &state.internalRaw) {
                forwarded.message.error.error_stream = state.appRaw16;
            } else if (error.error_stream == state.jpegStream) {
                auto found = state.frames.find(error.frame_number);
                // app 沒要這張 JPEG。
                if (found != state.frames.end() && found->second.jpeg) return;
            }
        } else if (error.error_code == CAMERA3_MSG_ERROR_REQUEST ||
                   error.error_code == CAMERA3_MSG_ERROR_RESULT) {
            auto found = state.frames.find(error.frame_number);
            if (found != state.frames.end()) {
                found->second.metadataDone = true;
                if (!found->second.raw && !found->second.jpeg) state.frames.erase(found);
            }
        }
    }
    state.downstream->notify(state.downstream, &forwarded);
}

// ---- 裝置生命週期 ----

int rawInitialize(const camera3_device_t* device, const camera3_callback_ops_t* callbacks) {
    auto& state = fromDevice(device);
    if (callbacks == nullptr) return state.originalOps->initialize(device, callbacks);
    state.downstream = callbacks;
    return state.originalOps->initialize(device, &state.callbacks.ops);
}

int rawClose(hw_device_t* device) {
    auto* camera = reinterpret_cast<camera3_device_t*>(device);
    // 原廠關閉期間仍可能回呼，state（含內部 buffer）在返回前都保留。
    std::unique_ptr<RawDevice> state(&fromDevice(camera));
    camera->ops = state->originalOps;
    device->close = state->originalClose;
    return state->originalClose(device);
}

}  // namespace

void wrapRawDevice(camera3_device_t* device, const camera_metadata_t* characteristics) {
    if (device->common.version < CAMERA_DEVICE_API_VERSION_3_2 ||
        device->common.version > CAMERA_DEVICE_API_VERSION_3_4) {
        return;
    }
    // RAW 靜態欄位沒補上（rawCharacteristics 回傳原廠 metadata）時不包裝，免得回報與宣告不一致。
    camera_metadata_ro_entry_t entry;
    if (find_camera_metadata_ro_entry(characteristics, ANDROID_LENS_INFO_SHADING_MAP_SIZE, &entry) != 0 ||
        entry.count != 2 || entry.data.i32[0] != static_cast<int32_t>(kShadingColumns) ||
        entry.data.i32[1] != static_cast<int32_t>(kShadingRows)) {
        return;
    }
    auto state = std::unique_ptr<RawDevice>(new (std::nothrow) RawDevice{});
    if (!state) return;
    if (find_camera_metadata_ro_entry(characteristics, ANDROID_REQUEST_PARTIAL_RESULT_COUNT,
                                      &entry) == 0 && entry.count == 1 && entry.data.i32[0] > 0) {
        state->partialResultCount = entry.data.i32[0];
    }
    if (find_camera_metadata_ro_entry(characteristics, ANDROID_JPEG_MAX_SIZE, &entry) == 0 &&
        entry.count == 1 && entry.data.i32[0] > 0) {
        state->jpegMaxSize = entry.data.i32[0];
    }
    state->compatEnabled = property_get_bool("persist.vendor.camera.cacao.compat", 1);
    state->limits = readCompatLimits(characteristics);
    state->shadingSnapshot = loadShadingSnapshot();
    if (state->shadingSnapshot != nullptr) {
        std::array<float, kShadingValues> unused;
        state->shadingSequenceAtOpen = state->shadingSnapshot(unused.data(), unused.size());
    }
    state->originalOps = device->ops;
    state->originalClose = device->common.close;
    state->device = {*device->ops, state.get()};
    state->device.ops.initialize = rawInitialize;
    state->device.ops.configure_streams = rawConfigureStreams;
    state->device.ops.process_capture_request = rawProcessRequest;
    state->callbacks.owner = state.get();
    state->callbacks.ops.process_capture_result = rawResult;
    state->callbacks.ops.notify = rawNotify;
    device->ops = &state->device.ops;
    device->common.close = rawClose;
    state.release();
}

}  // namespace raw10
