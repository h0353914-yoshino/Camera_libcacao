// 【新功能，非原版】把 Camera2 的 RAW10 串流與緩衝區接到原廠拍照流程。
#include "vendor_sym.h"

#include <array>
#include <cerrno>
#include <hardware/camera3.h>
#include <hardware/gralloc.h>
#include <system/graphics.h>

namespace {

using rawshim::field;
using rawshim::vendorSym;
using rawshim::vfn;

constexpr char kCameraHal[] = "/vendor/lib/hw/camera.qcom.so";
constexpr unsigned kJpegStreamType = 3;
constexpr unsigned kRawStreamType = 4;
constexpr unsigned kRawCaptureSlot = 4;
constexpr int kExcalRaw10 = 0x100000;
constexpr size_t kMaxStreams = 5;  // 原廠 3 個處理輸出與 1 個 JPEG，再加 1 個 RAW。

constexpr char kConfigure[] = "_ZN9camerahal12CameraDevice16configureStreamsEP28camera3_stream_configuration";
constexpr char kValidate[] = "_ZN9camerahal12CameraDevice20validateStreamConfigEPK28camera3_stream_configuration";
constexpr char kStreamCtor[] = "_ZN9camerahal10ReqClient36StreamC1ENS1_10StreamTypeEjjN9excalibur9DataSpaceENS3_8RotationEPv";
constexpr char kUpdateParams[] = "_ZN9camerahal12CameraDevice18updateStreamParamsEP14camera3_stream";
constexpr char kFinalResult[] = "_ZN9camerahal10ReqClient315notifyResultEvtEPNS0_6CapReqEh";
constexpr char kCapInit[] = "_ZN9camerahal10ReqClient36CapReq4initEv";
constexpr char kToExcal[] = "_ZN9camerahal11ConvertUtil18convertImageFormatEi";
constexpr char kToHal[] = "_ZN9camerahal11ConvertUtil7convertEN9excalibur11ImageFormatE";

template <typename Fn>
Fn cameraFn(const char* symbol) {
  return reinterpret_cast<Fn>(vendorSym(kCameraHal, symbol));
}

struct RawConfiguration {
  camera3_stream_t* realStream;
  camera3_stream_t* placeholder;
};
thread_local RawConfiguration* activeRawConfiguration;

bool matchingJpeg(unsigned rawWidth, unsigned rawHeight, unsigned jpegWidth, unsigned jpegHeight) {
  return (rawWidth == 5056 && rawHeight == 3792 && jpegWidth == 5056 && jpegHeight == 3792) ||
         (rawWidth == 5504 && rawHeight == 3104 && jpegWidth == 5504 && jpegHeight == 3096);
}

// 32 位元原廠 HAL 的 PtrList<StreamBuf>。CapReq 的輸出串列內嵌在 +0x14c，
// 其中實際的 PtrList 位於 +0x8c，建構函式呼叫 init 時請求尚未送往工作執行緒。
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

BufferList& outputBuffers(void* req) {
  return field<BufferList>(req, 0x1d8);
}

unsigned bufferType(const BufferNode& node) {
  return field<unsigned>(field<void*>(node.streamBuffer, 0x4), 0x4);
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

extern "C" __attribute__((visibility("default"))) int CameraDevice_configureStreams(
    void* self, camera3_stream_configuration_t* config) __asm__("_ZN9camerahal12CameraDevice16configureStreamsEP28camera3_stream_configuration");
extern "C" int CameraDevice_configureStreams(void* self, camera3_stream_configuration_t* config) {
  using Configure = int (*)(void*, camera3_stream_configuration_t*);
  static const auto original = cameraFn<Configure>(kConfigure);
  if (config == nullptr || config->streams == nullptr) return original(self, config);

  camera3_stream_t* raw = nullptr;
  for (unsigned index = 0; index < config->num_streams; ++index) {
    auto* stream = config->streams[index];
    if (stream == nullptr || stream->format != HAL_PIXEL_FORMAT_RAW10) continue;
    if (raw != nullptr) return -EINVAL;
    raw = stream;
  }
  if (raw == nullptr) return original(self, config);
  if (config->num_streams > kMaxStreams ||
      config->operation_mode != CAMERA3_STREAM_CONFIGURATION_NORMAL_MODE ||
      field<unsigned>(self, 0x94) != 0 ||
      raw->stream_type != CAMERA3_STREAM_OUTPUT ||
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

  // 讓原廠分類照既有 JPEG 分支走，建立 Stream 時改成專用的型別 4。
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
  const int result = original(self, &augmented);
  activeRawConfiguration = nullptr;
  if (result == 0) {
    raw->priv = placeholder.priv;
    raw->usage = placeholder.usage;
    raw->max_buffers = placeholder.max_buffers;
    raw->data_space = placeholder.data_space;
  }
  return result;
}

extern "C" __attribute__((visibility("default"))) bool CameraDevice_validateStreamConfig(
    void* self, const camera3_stream_configuration_t* config) __asm__("_ZN9camerahal12CameraDevice20validateStreamConfigEPK28camera3_stream_configuration");
extern "C" bool CameraDevice_validateStreamConfig(void* self, const camera3_stream_configuration_t* config) {
  using Validate = bool (*)(void*, const camera3_stream_configuration_t*);
  static const auto original = cameraFn<Validate>(kValidate);
  if (activeRawConfiguration == nullptr) return original(self, config);

  // RAW 已在 configureStreams 單獨驗證。其餘串流由原廠依原格式、尺寸與數量檢查。
  camera3_stream_configuration_t standard = *config;
  --standard.num_streams;
  return original(self, &standard);
}

extern "C" __attribute__((visibility("default"))) void Stream_construct(
    void* self, unsigned type, unsigned width, unsigned height, unsigned dataspace,
    unsigned rotation, void* userData) __asm__("_ZN9camerahal10ReqClient36StreamC1ENS1_10StreamTypeEjjN9excalibur9DataSpaceENS3_8RotationEPv");
extern "C" void Stream_construct(void* self, unsigned type, unsigned width, unsigned height,
                                 unsigned dataspace, unsigned rotation, void* userData) {
  using Constructor = void (*)(void*, unsigned, unsigned, unsigned, unsigned, unsigned, void*);
  static const auto original = cameraFn<Constructor>(kStreamCtor);
  if (activeRawConfiguration != nullptr && userData == activeRawConfiguration->placeholder) {
    original(self, kRawStreamType, width, height, 0, rotation, activeRawConfiguration->realStream);
  } else {
    original(self, type, width, height, dataspace, rotation, userData);
  }
}

extern "C" __attribute__((visibility("default"))) void CameraDevice_updateStreamParams(
    void* self, camera3_stream_t* stream) __asm__("_ZN9camerahal12CameraDevice18updateStreamParamsEP14camera3_stream");
extern "C" void CameraDevice_updateStreamParams(void* self, camera3_stream_t* stream) {
  using Update = void (*)(void*, camera3_stream_t*);
  static const auto original = cameraFn<Update>(kUpdateParams);
  if (activeRawConfiguration != nullptr && stream == activeRawConfiguration->placeholder) {
    stream->usage |= GRALLOC_USAGE_HW_CAMERA_WRITE | GRALLOC_USAGE_SW_READ_OFTEN | GRALLOC_USAGE_SW_WRITE_RARELY;
    stream->max_buffers = field<unsigned>(self, 0x140) + 1;
    stream->data_space = HAL_DATASPACE_ARBITRARY;
  } else {
    original(self, stream);
  }
}

extern "C" __attribute__((visibility("default"))) int CapReq_init(void* self) __asm__("_ZN9camerahal10ReqClient36CapReq4initEv");
extern "C" int CapReq_init(void* self) {
  using Init = int (*)(void*);
  static const auto original = cameraFn<Init>(kCapInit);
  auto& outputs = outputBuffers(self);
  BufferNode* rawNode = nullptr;
  void* jpegStream = nullptr;
  for (auto* output = outputs.head; output != nullptr; output = output->next) {
    void* stream = field<void*>(output->streamBuffer, 0x4);
    const unsigned type = bufferType(*output);
    if (type == kRawStreamType) rawNode = output;
    if (type == kJpegStreamType) jpegStream = stream;
  }
  if (rawNode == nullptr) return original(self);

  // 原版初始化處理 JPEG 和縮圖槽，保留類別與 buffer 生命週期。
  // 初始化後把 RAW 節點復位，原廠可用同一個 ImageBuf 回報完成或錯誤。
  detach(outputs, *rawNode);
  const int result = original(self);
  reattach(outputs, *rawNode);
  if (result < 0) return result;

  void* req = field<void*>(self, 0x1e8);
  const bool snapshot = field<uint8_t>(self, 0x1f4) != 0;
  void* raw = field<void*>(rawNode->streamBuffer, 0x4);
  if (snapshot && req != nullptr && jpegStream != nullptr &&
      matchingJpeg(field<unsigned>(raw, 0x8), field<unsigned>(raw, 0xc),
                   field<unsigned>(jpegStream, 0x8), field<unsigned>(jpegStream, 0xc))) {
    vfn<void (*)(void*, unsigned, void*)>(req, 0x58)(req, kRawCaptureSlot,
                                                     field<void*>(rawNode->streamBuffer, 0x8));
  } else {
    field<unsigned>(rawNode->streamBuffer, 0xc) = CAMERA3_BUFFER_STATUS_ERROR;
  }
  return result;
}


extern "C" __attribute__((visibility("default"))) void ReqClient3_notifyResult(
    void* self, void* request, uint8_t failure) __asm__("_ZN9camerahal10ReqClient315notifyResultEvtEPNS0_6CapReqEh");
extern "C" void ReqClient3_notifyResult(void* self, void* request, uint8_t failure) {
  using Notify = void (*)(void*, void*, uint8_t);
  static const auto original = cameraFn<Notify>(kFinalResult);
  if (request != nullptr && field<uint8_t>(request, 0x1f5) == 0) {
    // 成功的 RAW 已由原廠 notifyResultEvtForOnlyBuffer 移出串列。
    // 結束時仍在串列的 RAW 沒有完成，由原廠回報該 buffer 的錯誤。
    for (auto* output = outputBuffers(request).head; output != nullptr; output = output->next) {
      if (bufferType(*output) == kRawStreamType) {
        field<unsigned>(output->streamBuffer, 0xc) = CAMERA3_BUFFER_STATUS_ERROR;
      }
    }
  }
  original(self, request, failure);
}

extern "C" __attribute__((visibility("default"))) int ConvertUtil_convertImageFormat(int format) __asm__("_ZN9camerahal11ConvertUtil18convertImageFormatEi");
extern "C" int ConvertUtil_convertImageFormat(int format) {
  if (format == HAL_PIXEL_FORMAT_RAW10) return kExcalRaw10;
  static const auto original = cameraFn<int (*)(int)>(kToExcal);
  return original(format);
}

extern "C" __attribute__((visibility("default"))) int ConvertUtil_convertFormat(int format) __asm__("_ZN9camerahal11ConvertUtil7convertEN9excalibur11ImageFormatE");
extern "C" int ConvertUtil_convertFormat(int format) {
  if (format == kExcalRaw10) return HAL_PIXEL_FORMAT_RAW10;
  static const auto original = cameraFn<int (*)(int)>(kToHal);
  return original(format);
}
