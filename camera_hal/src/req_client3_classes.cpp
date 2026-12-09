// ReqClient3 內部類別與 ReqClient3 的小型成員
#include <cstddef>
#include <new>

#include "excal_iface.h"
#include "raw10.h"
#include "req_client3.h"

extern "C" {
extern const uint8_t kResultMsgVtbl[] __asm__("_ZTVN9camerahal10ReqClient39ResultMsgE");
extern const uint8_t kDebugVtbl[] __asm__("_ZTVN9camerahal10ReqClient35DebugE");
}

namespace camerahal {

#define RC3_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"
// self 的 getLogger（ObjectBase 槽位 0x1c）取得 logger；logger 的 isLogEnabled（0x08）、
// getModuleName（0x14）、getLogName（0x0c）、getInstanceId（0x10）。self 可為任何框架物件指標。
__attribute__((always_inline)) static inline excalibur::ILogger* rc3Logger(const void* self) {
    return static_cast<const excalibur::ObjectIface*>(self)->getLogger();
}
#define RC3_LOG(self, line, fmt, ...)                                                        \
    do {                                                                                     \
        if (!rc3Logger(self)) {                                                              \
            PAL_LogPrint(RC3_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                      \
        } else if (rc3Logger(self)->isLogEnabled(1u, 0)) {                                   \
            const void* tag_ = rc3Logger(self)->getModuleName(0);                            \
            const void* name_ = rc3Logger(self)->getLogName();                               \
            const uint32_t tid_ = rc3Logger(self)->getInstanceId();                          \
            PAL_LogPrint(RC3_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt, tag_,    \
                         name_, tid_, ##__VA_ARGS__);                                        \
        }                                                                                    \
    } while (0)

// ---- Stream ----
ReqClient3::Stream::Stream(StreamType type, uint32_t width, uint32_t height,
                           excalibur::DataSpace dataSpace, excalibur::Rotation rotation,
                           void* userData)
    : mType(type), mWidth(width), mHeight(height), mDataSpace(dataSpace), mRotation(rotation),
      mUsage(0), mMaxBufNum(0), mUserData(userData) {
    // 【新功能，非原版】configureStreams 中代替 RAW10 的佔位串流：建立為型別 4，
    // userData 改指 app 的 RAW 串流（見 raw10/raw_streams.cpp）。
    if (raw10::isPlaceholder(userData)) {
        mType = static_cast<StreamType>(4);
        mDataSpace = static_cast<excalibur::DataSpace>(0);
        mUserData = raw10::realStream();
    }
}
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
    if (mImageBuf != nullptr) mImageBuf->destroyDeleting_();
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
uint32_t ReqClient3::CapReq::getFrameNum() { return mFrameNum; }
uint8_t ReqClient3::CapReq::isSettingUpdated() { return mSettingUpdated; }
CameraMetadata* ReqClient3::CapReq::getMetadata() { return mMetadata; }
void* ReqClient3::CapReq::getInputBufs() { return mInputBufs; }
void* ReqClient3::CapReq::getOutputBufs() { return mOutputBufs; }
void* ReqClient3::CapReq::getReq() { return mReq; }
uint8_t ReqClient3::CapReq::isValid() { return mReq != nullptr; }
uint8_t ReqClient3::CapReq::isAfTriggerRequired() { return mAfTrigger == 1; }
uint8_t ReqClient3::CapReq::isAFTriggerCanceled() { return mAfTrigger == 2; }
uint8_t ReqClient3::CapReq::isAeTriggerRequired() { return mAeTrigger == 1; }
uint8_t ReqClient3::CapReq::isAeTriggerCanceled() { return mAeTrigger == 2; }
uint8_t ReqClient3::CapReq::isNormalSnapshot() { return mNormalSnapshot; }
uint8_t ReqClient3::CapReq::isResultNotified() { return mResultNotified; }
void ReqClient3::CapReq::informResultNotified() { mResultNotified = 1; }
uint32_t ReqClient3::CapReq::getFinalAeMode() { return mFinalAeMode; }
uint32_t ReqClient3::CapReq::getFinalAfMode() { return mFinalAfMode; }
uint32_t ReqClient3::CapReq::getFinalAwbMode() { return mFinalAwbMode; }
uint32_t ReqClient3::CapReq::getControlMode() { return mControlMode; }
uint32_t ReqClient3::CapReq::getSceneMode() { return mSceneMode; }
CameraMetadata* ReqClient3::CapReq::getStaticMetadata() { return mStaticMetadata; }

// ---- ResultMsg（(CapReq*, uint8_t) 建構子尚未重建）----
// 佈局斷言：0xc0 以下的欄位以成員表示；outputBufList(0xc0) 以位移存取（見 req_client3.h）。
static_assert(offsetof(ReqClient3::ResultMsg, mFrameNum) == 0xa4, "ResultMsg::mFrameNum");
static_assert(offsetof(ReqClient3::ResultMsg, mFlag) == 0xa8, "ResultMsg::mFlag");
static_assert(offsetof(ReqClient3::ResultMsg, mHasOnlyOutputBufs) == 0xa9, "ResultMsg::mHasOnlyOutputBufs");
static_assert(offsetof(ReqClient3::ResultMsg, mTimestamp) == 0xb0, "ResultMsg::mTimestamp");
static_assert(offsetof(ReqClient3::ResultMsg, mMetadata) == 0xb8, "ResultMsg::mMetadata");
static_assert(offsetof(ReqClient3::ResultMsg, mInputBufList) == 0xbc, "ResultMsg::mInputBufList");
static_assert(sizeof(ReqClient3::ResultMsg) == 0xc0, "ResultMsg 大小須維持 0xc0");
ReqClient3::ResultMsg::ResultMsg(CapReq* req, excal_pal::PtrLockListDel<StreamBuf>* outputs,
                                 long long timestamp) {
    mFrameNum = 0;
    mFlag = 0;
    mHasOnlyOutputBufs = 0;
    st<void*>(this, 0xc0, nullptr);
    __builtin_memset(mTimestamp, 0, 8);
    mMetadata = nullptr;
    mInputBufList = nullptr;
    *reinterpret_cast<const void**>(this) = kResultMsgVtbl + 8;
    if (req == nullptr) return;
    mFrameNum = req->mFrameNum;
    mHasOnlyOutputBufs = 1;
    __builtin_memcpy(mTimestamp, &timestamp, sizeof(timestamp));
    mInputBufList = req->mInputBufs;
    st<void*>(this, 0xc0, outputs);
}
ReqClient3::ResultMsg::~ResultMsg() {
    *reinterpret_cast<const void**>(this) = kResultMsgVtbl + 8;
    CameraMetadata* meta = mMetadata;
    if (meta != nullptr) delete meta;
}
int32_t ReqClient3::ResultMsg::init() {
    CameraMetadata* meta = new CameraMetadata();
    if (meta->isValid()) {
        mMetadata = meta;
        return 0;
    }
    RC3_LOG(this, 685, "pMetadata is Invalid.");
    RC3_LOG(this, 693, "init failed.");
    delete meta;
    return CAMHAL_ERR_FAILED;
}
uint8_t ReqClient3::ResultMsg::isValid() {
    if (mFlag) return 1;
    if (mHasOnlyOutputBufs && ld<void*>(this, 0xc0) != nullptr) return 1;
    return mMetadata != nullptr;
}
uint32_t ReqClient3::ResultMsg::getFrameNum() { return mFrameNum; }
CameraMetadata* ReqClient3::ResultMsg::getMetadata() { return mMetadata; }
long long ReqClient3::ResultMsg::getTimestamp() { return ld<long long>(mTimestamp, 0); }
void* ReqClient3::ResultMsg::getInputBufList() { return mInputBufList; }
void* ReqClient3::ResultMsg::getOutputBufList() { return ld<void*>(this, 0xc0); }
uint8_t ReqClient3::ResultMsg::hasOnlyOutputBufs() { return mHasOnlyOutputBufs; }

// ---- Debug（dump 函式尚未重建）----
ReqClient3::Debug::Debug(excalibur::CompBase* comp) : excalibur::CompBase::DebugBase(comp) {
    *reinterpret_cast<const void**>(this) = kDebugVtbl + 8;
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
    unk_7c60 = *unk_0764;
    return 0;
}
void ReqClient3::onDeinit() {
    for (uint32_t i = 0; i < 6; i++) {
        void* p = mCleanupObjs[i];
        if (p != nullptr) vcall<void>(p, 4);
        mCleanupObjs[i] = nullptr;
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
    excal_pal::AutoLock lock(*reinterpret_cast<excal_pal::Mutex*>(mRequestMutexStorage));
    return mPendingQSize + mProgressQSize;
}
uint32_t ReqClient3::getRequestCountInternal() {
    return mPendingQSize + mProgressQSize;
}
uint32_t ReqClient3::getPendingQListSize() { return mPendingQSize; }
uint32_t ReqClient3::getProgressQListSize() { return mProgressQSize; }
uint8_t ReqClient3::compareStreamBuf(StreamBuf* buf, void* imageBuf) {
    return static_cast<void*>(buf->mImageBuf) == imageBuf;
}
uint8_t ReqClient3::compareCaptureReq(CapReq* req, void* excalReq) {
    return req->mReq == excalReq;
}
uint8_t ReqClient3::compareAutoLockReq(excalibur::AutoLockReq* req, void* data) { return data == req; }
uint8_t ReqClient3::compareSnapshotReq(excalibur::SnapshotReq* req, void* data) { return data == req; }

}  // namespace camerahal

// 刪除版解構子：原廠 ObjectBase／DebugBase 衍生類別以 PAL_MemFreeEx 釋放（類別沒有宣告 virtual，手動匯出）
extern "C" {
void rc3_resultMsgD0(void* p) __asm__("_ZN9camerahal10ReqClient39ResultMsgD0Ev");
void rc3_debugD0(void* p) __asm__("_ZN9camerahal10ReqClient35DebugD0Ev");
void rc3_resultMsgD0(void* p) {
    // 完整解構：與 ReqClient3::ResultMsg::~ResultMsg（D1）同符號
    static_cast<camerahal::ReqClient3::ResultMsg*>(p)->~ResultMsg();
    PAL_MemFreeEx(p, 0);
}
void rc3_debugD0(void* p) {
    // 完整解構：與 ReqClient3::Debug::~Debug（D1）同符號
    static_cast<camerahal::ReqClient3::Debug*>(p)->~Debug();
    PAL_MemFreeEx(p, 0);
}
}
