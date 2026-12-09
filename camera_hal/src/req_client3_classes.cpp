// ReqClient3 內部類別與 ReqClient3 的小型成員
#include <new>

#include "req_client3.h"

extern "C" {
extern const uint8_t kResultMsgVtbl[] __asm__("_ZTVN9camerahal10ReqClient39ResultMsgE");
extern const uint8_t kDebugVtbl[] __asm__("_ZTVN9camerahal10ReqClient35DebugE");
}

namespace camerahal {

#define RC3_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"
// getLogger 為 vtable 0x1c；logger 的 0x08＝是否啟用、0x14＝標籤、0x0c／0x10＝執行緒名稱與編號
#define RC3_LOG(self, line, fmt, ...)                                                        \
    do {                                                                                     \
        if (!vcall<void*>(self, 0x1c)) {                                                     \
            PAL_LogPrint(RC3_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                      \
        } else if (vcall<int>(vcall<void*>(self, 0x1c), 8, 1u, 0)) {                         \
            const void* tag_ = vcall<const void*>(vcall<void*>(self, 0x1c), 0x14, 0);        \
            const void* name_ = vcall<const void*>(vcall<void*>(self, 0x1c), 0xc);           \
            const uint32_t tid_ = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);           \
            PAL_LogPrint(RC3_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt, tag_,    \
                         name_, tid_, ##__VA_ARGS__);                                        \
        }                                                                                    \
    } while (0)

// ---- Stream ----
ReqClient3::Stream::Stream(StreamType type, uint32_t width, uint32_t height,
                           excalibur::DataSpace dataSpace, excalibur::Rotation rotation,
                           void* userData)
    : mType(type), mWidth(width), mHeight(height), mDataSpace(dataSpace), mRotation(rotation),
      mUsage(0), mMaxBufNum(0), mUserData(userData) {}
ReqClient3::Stream::~Stream() {}
ReqClient3::Stream::StreamType ReqClient3::Stream::getStreamType() { return mType; }
uint32_t ReqClient3::Stream::getWidth() { return mWidth; }
uint32_t ReqClient3::Stream::getHeight() { return mHeight; }
excalibur::DataSpace ReqClient3::Stream::getDataSpace() { return mDataSpace; }
excalibur::Rotation ReqClient3::Stream::getRotation() { return mRotation; }
uint32_t ReqClient3::Stream::getUsage() { return mUsage; }
void ReqClient3::Stream::setUsage(uint32_t usage) { mUsage = usage; }
uint32_t ReqClient3::Stream::getMaxBufNum() { return mMaxBufNum; }
void ReqClient3::Stream::setMaxBufNum(uint32_t num) { mMaxBufNum = num; }
void* ReqClient3::Stream::getUserData() { return mUserData; }

// ---- StreamBuf ----
ReqClient3::StreamBuf::StreamBuf(Stream* stream, excalibur::ImageBuf* buf, BufStatus status,
                                 int acquireFence, int releaseFence, void* userData)
    : mStream(stream), mImageBuf(buf), mStatus(status), mAcquireFence(acquireFence),
      mReleaseFence(releaseFence), mUserData(userData) {}
ReqClient3::StreamBuf::~StreamBuf() {
    if (mImageBuf != nullptr) vcall<void>(mImageBuf, 0xc);
}
ReqClient3::Stream* ReqClient3::StreamBuf::getStream() { return mStream; }
excalibur::ImageBuf* ReqClient3::StreamBuf::getImageBuf() { return mImageBuf; }
ReqClient3::StreamBuf::BufStatus ReqClient3::StreamBuf::getStatus() { return mStatus; }
void ReqClient3::StreamBuf::setStatus(BufStatus status) { mStatus = status; }
int ReqClient3::StreamBuf::getAcquireFence() { return mAcquireFence; }
void ReqClient3::StreamBuf::setAcquireFence(int fence) { mAcquireFence = fence; }
int ReqClient3::StreamBuf::getReleaseFence() { return mReleaseFence; }
void ReqClient3::StreamBuf::setReleaseFence(int fence) { mReleaseFence = fence; }
void* ReqClient3::StreamBuf::getUserData() { return mUserData; }

// ---- ShutterMsg / ErrorMsg ----
ReqClient3::ShutterMsg::ShutterMsg(uint32_t frameNum, long long timestamp)
    : mFrameNum(frameNum), mTimestamp(timestamp) {}
ReqClient3::ShutterMsg::~ShutterMsg() {}
uint32_t ReqClient3::ShutterMsg::getFrameNum() { return mFrameNum; }
long long ReqClient3::ShutterMsg::getTimestamp() { return mTimestamp; }

ReqClient3::ErrorMsg::ErrorMsg(ErrorType type, uint32_t frameNum, Stream* stream)
    : mType(type), mFrameNum(frameNum), mStream(stream) {}
ReqClient3::ErrorMsg::~ErrorMsg() {}
ReqClient3::ErrorMsg::ErrorType ReqClient3::ErrorMsg::getType() { return mType; }
uint32_t ReqClient3::ErrorMsg::getFrameNum() { return mFrameNum; }
ReqClient3::Stream* ReqClient3::ErrorMsg::getStream() { return mStream; }

// ---- CapReq（建構、解構、init 尚未重建）----
uint32_t ReqClient3::CapReq::getFrameNum() { return ld<uint32_t>(this, 0xa4); }
uint8_t ReqClient3::CapReq::isSettingUpdated() { return ld<uint8_t>(this, 0xa8); }
CameraMetadata* ReqClient3::CapReq::getMetadata() { return ld<CameraMetadata*>(this, 0xac); }
void* ReqClient3::CapReq::getInputBufs() { return reinterpret_cast<uint8_t*>(this) + 0xb0; }
void* ReqClient3::CapReq::getOutputBufs() { return reinterpret_cast<uint8_t*>(this) + 0x14c; }
void* ReqClient3::CapReq::getReq() { return ld<void*>(this, 0x1e8); }
uint8_t ReqClient3::CapReq::isValid() { return ld<void*>(this, 0x1e8) != nullptr; }
uint8_t ReqClient3::CapReq::isAfTriggerRequired() { return ld<uint32_t>(this, 0x1ec) == 1; }
uint8_t ReqClient3::CapReq::isAFTriggerCanceled() { return ld<uint32_t>(this, 0x1ec) == 2; }
uint8_t ReqClient3::CapReq::isAeTriggerRequired() { return ld<uint32_t>(this, 0x1f0) == 1; }
uint8_t ReqClient3::CapReq::isAeTriggerCanceled() { return ld<uint32_t>(this, 0x1f0) == 2; }
uint8_t ReqClient3::CapReq::isNormalSnapshot() { return ld<uint8_t>(this, 0x1f4); }
uint8_t ReqClient3::CapReq::isResultNotified() { return ld<uint8_t>(this, 0x1f5); }
void ReqClient3::CapReq::informResultNotified() { st<uint8_t>(this, 0x1f5, 1); }
uint32_t ReqClient3::CapReq::getFinalAeMode() { return ld<uint32_t>(this, 0x1f8); }
uint32_t ReqClient3::CapReq::getFinalAfMode() { return ld<uint32_t>(this, 0x1fc); }
uint32_t ReqClient3::CapReq::getFinalAwbMode() { return ld<uint32_t>(this, 0x200); }
uint32_t ReqClient3::CapReq::getControlMode() { return ld<uint32_t>(this, 0x204); }
uint32_t ReqClient3::CapReq::getSceneMode() { return ld<uint32_t>(this, 0x208); }
CameraMetadata* ReqClient3::CapReq::getStaticMetadata() { return ld<CameraMetadata*>(this, 0x20c); }

// ---- ResultMsg（(CapReq*, uint8_t) 建構子尚未重建）----
ReqClient3::ResultMsg::ResultMsg(CapReq* req, excal_pal::PtrLockListDel<StreamBuf>* outputs,
                                 long long timestamp) {
    st<uint32_t>(this, 0xa4, 0);
    st<uint16_t>(this, 0xa8, 0);
    st<uint32_t>(this, 0xc0, 0);
    __builtin_memset(reinterpret_cast<uint8_t*>(this) + 0xb0, 0, 16);
    st<const void*>(this, 0, kResultMsgVtbl + 8);
    if (req == nullptr) return;
    st<uint32_t>(this, 0xa4, ld<uint32_t>(req, 0xa4));
    st<uint8_t>(this, 0xa9, 1);
    st<long long>(this, 0xb0, timestamp);
    st<void*>(this, 0xbc, reinterpret_cast<uint8_t*>(req) + 0xb0);
    st<void*>(this, 0xc0, outputs);
}
ReqClient3::ResultMsg::~ResultMsg() {
    st<const void*>(this, 0, kResultMsgVtbl + 8);
    CameraMetadata* meta = ld<CameraMetadata*>(this, 0xb8);
    if (meta != nullptr) vcall<void>(meta, 4);
}
int32_t ReqClient3::ResultMsg::init() {
    CameraMetadata* meta = new CameraMetadata();
    if (meta->isValid()) {
        st<CameraMetadata*>(this, 0xb8, meta);
        return 0;
    }
    RC3_LOG(this, 685, "pMetadata is Invalid.");
    RC3_LOG(this, 693, "init failed.");
    vcall<void>(meta, 4);
    return CAMHAL_ERR_FAILED;
}
uint8_t ReqClient3::ResultMsg::isValid() {
    if (ld<uint8_t>(this, 0xa8)) return 1;
    if (ld<uint8_t>(this, 0xa9) && ld<void*>(this, 0xc0) != nullptr) return 1;
    return ld<void*>(this, 0xb8) != nullptr;
}
uint32_t ReqClient3::ResultMsg::getFrameNum() { return ld<uint32_t>(this, 0xa4); }
CameraMetadata* ReqClient3::ResultMsg::getMetadata() { return ld<CameraMetadata*>(this, 0xb8); }
long long ReqClient3::ResultMsg::getTimestamp() { return ld<long long>(this, 0xb0); }
void* ReqClient3::ResultMsg::getInputBufList() { return ld<void*>(this, 0xbc); }
void* ReqClient3::ResultMsg::getOutputBufList() { return ld<void*>(this, 0xc0); }
uint8_t ReqClient3::ResultMsg::hasOnlyOutputBufs() { return ld<uint8_t>(this, 0xa9); }

// ---- Debug（dump 函式尚未重建）----
ReqClient3::Debug::Debug(excalibur::CompBase* comp) : excalibur::CompBase::DebugBase(comp) {
    st<const void*>(this, 0, kDebugVtbl + 8);
}
ReqClient3::Debug::~Debug() {}
uint8_t ReqClient3::Debug::isEnabled() { return 0; }
const char* ReqClient3::Debug::convert(TemplateType type) {
    static const char* const kNames[] = {"Preview",        "StillCapture", "VideoRecord",
                                         "VideoSnapshot",  "ZeroShutterLag", "Manual"};
    return type <= 5 ? kNames[type] : "UnSupport";
}
const char* ReqClient3::Debug::convert(ControlCaptureIntent intent) {
    static const char* const kNames[] = {"Custom",        "Preview",        "StillCapture",
                                         "VideoRecord",   "VideoSnapshot",  "ZeroShutterLag",
                                         "Manual",        "MotionTracking"};
    return static_cast<uint32_t>(intent) <= 7 ? kNames[static_cast<uint32_t>(intent)] : "Unknown";
}

// ---- ReqClient3 ----
int32_t ReqClient3::onInit() {
    st<uint32_t>(this, 0x7c60, *ld<uint32_t*>(this, 0x764));
    return 0;
}
void ReqClient3::onDeinit() {
    for (uint32_t i = 0; i < 6; i++) {
        void* p = ld<void*>(this, 0x7c48 + i * 4);
        if (p != nullptr) vcall<void>(p, 4);
        st<void*>(this, 0x7c48 + i * 4, nullptr);
    }
}
int32_t ReqClient3::onCreateConfigFuncTable(excalibur::CompBase::ConfigFuncItem** items, uint32_t* n,
                                            uint32_t* extra) {
    *items = CONFIG_FUNC_ITEMS;
    *n = 0;
    *extra = 7;
    return 0;
}
int32_t ReqClient3::onCreatePortFuncTable(excalibur::CompBase::PortFuncItem** items, uint32_t* n) {
    *items = PORT_FUNC_ITEMS;
    *n = 0;
    return 0;
}
int32_t ReqClient3::onCreateMsgFuncTable(excalibur::CompBase::CmdFuncItem** items, uint32_t* n) {
    *items = CMD_FUNC_ITEMS;
    *n = 8;
    return 0;
}
int32_t ReqClient3::dump(uint32_t flags) {
    return reinterpret_cast<excalibur::CompBase*>(this)->dump(flags);
}
uint32_t ReqClient3::getRequestCount() {
    excal_pal::AutoLock lock(
            *reinterpret_cast<excal_pal::Mutex*>(reinterpret_cast<uint8_t*>(this) + 0x810));
    return ld<uint32_t>(this, 0xacc) + ld<uint32_t>(this, 0xb68);
}
uint32_t ReqClient3::getRequestCountInternal() {
    return ld<uint32_t>(this, 0xacc) + ld<uint32_t>(this, 0xb68);
}
uint32_t ReqClient3::getPendingQListSize() { return ld<uint32_t>(this, 0xacc); }
uint32_t ReqClient3::getProgressQListSize() { return ld<uint32_t>(this, 0xb68); }
uint8_t ReqClient3::compareStreamBuf(StreamBuf* buf, void* imageBuf) {
    return ld<void*>(buf, 8) == imageBuf;
}
uint8_t ReqClient3::compareCaptureReq(CapReq* req, void* excalReq) {
    return ld<void*>(req, 0x1e8) == excalReq;
}
uint8_t ReqClient3::compareAutoLockReq(excalibur::AutoLockReq* req, void* data) { return data == req; }
uint8_t ReqClient3::compareSnapshotReq(excalibur::SnapshotReq* req, void* data) { return data == req; }

}  // namespace camerahal

// 刪除版解構子：原廠 ObjectBase／DebugBase 衍生類別以 PAL_MemFreeEx 釋放（類別沒有宣告 virtual，手動匯出）
extern "C" {
void rc3_resultMsgD1(void*) __asm__("_ZN9camerahal10ReqClient39ResultMsgD1Ev");
void rc3_debugD1(void*) __asm__("_ZN9camerahal10ReqClient35DebugD1Ev");
void rc3_resultMsgD0(void* p) __asm__("_ZN9camerahal10ReqClient39ResultMsgD0Ev");
void rc3_debugD0(void* p) __asm__("_ZN9camerahal10ReqClient35DebugD0Ev");
void rc3_resultMsgD0(void* p) {
    rc3_resultMsgD1(p);
    PAL_MemFreeEx(p, 0);
}
void rc3_debugD0(void* p) {
    rc3_debugD1(p);
    PAL_MemFreeEx(p, 0);
}
}
