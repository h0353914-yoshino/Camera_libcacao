// ReqCtrl 與其用到的框架類別宣告（僅宣告用到的成員；物件以位元組偏移存取）。
#pragma once
#include "req_ctrl_types.h"

extern "C" {
void __aeabi_memcpy8(void* dst, const void* src, size_t n);
void PAL_MemFreeEx(void* p, uint32_t flags);
}

enum PAL_Err_t : int32_t {};

namespace excalibur {

class ImageBuf;
class MsgBase;
class CompConfigBase;
class CompEvtBase;
class ReqBase;
class StreamReq;
class SnapshotReq;
class CaptureReq;
class AutoLockReq;
class ReqCtrlCancelCmd;
enum ReqCtrl_ReqType : int {};
class ReqCtrlProgressEvt {
  public:
    enum ProgressType : int {};
};
enum DebugDataTraceType : int {};

constexpr int32_t kErrNoBuf = -102;
constexpr int32_t kErrState = -101;

// 虛擬函式呼叫：slot 為 vtable 位元組偏移
template <typename R = int32_t, typename... A>
__attribute__((always_inline)) static inline R vcall(const void* obj, uint32_t slot, A... args) {
    auto* vt = *reinterpret_cast<uint8_t* const*>(obj);
    auto fn = *reinterpret_cast<R (**)(const void*, A...)>(vt + slot);
    return fn(obj, args...);
}

class DebugMgr {
  public:
    void addRawData(ImageBuf*, ImageBuf*);
    void addDebugData(DebugDataTraceType, ImageBuf*);
    void startTraceDebugData(DebugDataTraceType);
    void stopTraceDebugData(DebugDataTraceType);
};

class System {
  public:
    static DebugMgr* getDebugMgr(unsigned int);
};

class CompBase {
  public:
    class DebugBase {
      public:
        void start(void*);
        void stop(void*);
        void dump(unsigned int);
    };
    void* getPort(unsigned int);
    void notifyEvent(CompEvtBase*);
};

class ReqCtrl : public CompBase {
  public:
    struct SyncBaseCap;
    struct SyncPostCap;
    enum SyncId : int {};
    enum SyncCompId : int {};

    class Debug : public CompBase::DebugBase {
      public:
        bool isEnabled();
        void dump(unsigned int);
        void addRawData(ImageBuf*, ImageBuf*);
        void addDebugData(DebugDataTraceType, ImageBuf*);
        void onStart(void*);
        void onStop(void*);
    };

    int32_t getDefaultSettingConfig(CompConfigBase*);
    unsigned char validateClimaxSettingConfig(CompConfigBase*);
    int32_t processStreamBase(unsigned int);
    int32_t processThumbnail1(unsigned int);
    int32_t processThumbnail2(unsigned int);
    int32_t processThumbnail3(unsigned int);
    int32_t processSnapshot(unsigned int);
    int32_t processRawSnapshot(unsigned int);
    int32_t processSubRawSnapshot(unsigned int);
    int32_t processPostOutputStreamPreviewCallback(unsigned int);
    int32_t processPostOutputStreamVideo(unsigned int);
    int32_t processPostOutputStreamSnapshot(unsigned int);

    int32_t doIqCtrlReady(MsgBase*);
    int32_t doIqCtrlPrepared(MsgBase*);
    int32_t doIqCtrlStreamingReadyOnPreparing(MsgBase*);
    int32_t doSendError(MsgBase*);
    int32_t doIqCtrlError(MsgBase*);
    int32_t doStreamCtrlError(MsgBase*);
    int32_t doStreamCtrlPreviewReady(MsgBase*);
    int32_t doStreamCtrlPreviewCallbackReady(MsgBase*);
    int32_t doStreamCtrlVideoReady(MsgBase*);
    int32_t doStreamCtrlVideoSnapshotReady(MsgBase*);
    int32_t doSnapshotCtrlError(MsgBase*);

    int32_t changeInitToPreparing();
    int32_t changePreparingToInit();
    int32_t changePreparingToRequested();
    int32_t changePreparingToReady();
    int32_t changeReadyToInit();
    int32_t changeReadyToRequested();
    int32_t changeRequestedToInit();
    int32_t changeRequestedToRequested();
    int32_t changeRequestedToReady();

    static unsigned char matchRequest(ReqBase*, void*);
    static unsigned char matchSyncBaseCapture(SyncBaseCap*, void*);
    static unsigned char matchSyncPostCapture(SyncPostCap*, void*);

    unsigned char validateStreamRequest(StreamReq*);
    unsigned char validateSnapshotRequest(SnapshotReq*);
    unsigned char validateCaptureRequest(CaptureReq*);
    unsigned char validateAutoLockRequest(AutoLockReq*);
    int32_t doRequest(MsgBase*);
    int32_t doHalCtrlStreamingReady(MsgBase*);
    int32_t doHalCtrlError(MsgBase*);
    int32_t doHalCtrlCaptureBegin(MsgBase*);
    int32_t doHalCtrlCaptureEnd(MsgBase*);
    int32_t doStreamCtrlBaseReady(MsgBase*);
    int32_t doIqCtrlLockReady(MsgBase*);
    int32_t processPostOutputStreamPreview(unsigned int);
    int32_t setClimaxSettingConfig(CompConfigBase*);

    // 其他部分實作、此處呼叫的成員
    struct SyncBaseBuf;
    static unsigned char matchBaseBuffer(SyncBaseBuf*, void*);
    static unsigned char matchReqType(ReqBase*, void*);
    static unsigned char matchSyncPostCapSnapshot(SyncPostCap*, void*);
    void tryCompletionForBaseBuffer();
    int32_t startStreamPreviewCallback(ImageBuf*, ImageBuf*, long long);
    int32_t startStreamVideo(ImageBuf*, ImageBuf*, long long);
    int32_t startStreamVideoSnapshot(ImageBuf*, ImageBuf*, long long);
    void setupMakerNoteForJpegEnc(ImageBuf*, long long);
    void notifyErrEvt(void*);
    int32_t startAutoLockInternal();
    int32_t cancelRequest(ReqCtrlCancelCmd*, ReqCtrl_ReqType);
    void notifyCaptureProgressEvt(ReqCtrlProgressEvt::ProgressType, CaptureReq*, ImageBuf*);
    int32_t queueRequest(MsgBase*);
    void notifyCaptureResultEvt(PAL_Err_t, CaptureReq*);
    void notifyResultEvt(PAL_Err_t, ReqBase*);
    void handlePendingCaptureRequest();
    int32_t tryStreaming(ImageBuf*);
    void trySnapshot();
    int32_t execActionForCapSync(ImageBuf*);
    int32_t startBaseInternal(unsigned char);
    int32_t requestSync(SyncId, SyncCompId);
    int32_t resetSettings();
    int32_t resetConfigs();
    int32_t startInternal();
    void stopInternal();
};

}  // namespace excalibur
