// ReqCtrl 與其用到的框架類別宣告（僅宣告用到的成員；物件以位元組偏移存取）。
#pragma once
#include "req_ctrl_types.h"
#include "req_ctrl_vtbl.h"

extern "C" {
void __aeabi_memcpy8(void* dst, const void* src, size_t n);
void PAL_MemFreeEx(void* p, uint32_t flags);
}

enum PAL_Err_t : int32_t {};

namespace excalibur {

class SnapshotReq;
class SnapshotConditionInfo;
struct StreamingInfo;
class ReqCtrlCancelCmd;
class CompFactoryBase;
enum ReqCtrl_ReqType : int {};
class ReqCtrlProgressEvt {
  public:
    enum ProgressType : int {};
};
enum DebugDataTraceType : int {};
enum OperationMode : int {};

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
    int32_t isRawEnabled();                            // 第十輪：原 DebugMgr_isRawEnabled（非靜態）
    int32_t getRawCameraType();                        // 第十輪：原 DebugMgr_getRawCameraType（非靜態）
    void addRawData(ImageBuf*, ImageBuf*);
    void addDebugData(DebugDataTraceType, ImageBuf*);
    void startTraceDebugData(DebugDataTraceType);
    void stopTraceDebugData(DebugDataTraceType);
};

class System {
  public:
    static DebugMgr* getDebugMgr(unsigned int);
    static int32_t isDDSEnabled(unsigned int);                 // 第十輪：原 System_isDDSEnabled（靜態）
    static int32_t updateCamDevInfo(unsigned int, OperationMode);  // 第十輪：原 System_updateCamDevInfo（靜態）
};

class CompMgr {
  public:
    static int32_t registerComp(CompFactoryBase*);             // 第十輪：原 CompMgr_registerComp（靜態）
};

class ReqCtrl : public CtrlBase {
  public:
    // 關鍵函式錨點（不在原廠類別中，僅供編譯器判斷）：ReqCtrl 的 vtable 由 src/req_vt_ctrl.S 提供。
    // 若 ReqCtrl 的第一個非純虛擬、非 inline 虛擬函式在本模組有定義，clang 會在本 TU 再產生 _ZTVN9excalibur7ReqCtrlE，
    // 使機器碼與符號表改變。此宣告必須排在所有覆寫之前，且永不定義、永不呼叫（勿加入 vtable 相關呼叫）。
    virtual void vtableKeyAnchor_();
    // 第十輪：onCreate*Table（CtrlBase／CompBase 的虛擬覆寫；mangled 名稱與原廠 SYM 相同）
    int32_t startSnapshotForSnapshotCtrl(int64_t);
    int32_t onInit();
    int32_t onCreateCompTable(uint32_t*, CompItem**);
    int32_t onCreateDBEvtTable(uint32_t*, uint32_t**);
    int32_t onCreateConfigFuncTable(CompBase::ConfigFuncItem**, uint32_t*, uint32_t*);
    int32_t onCreatePortFuncTable(CompBase::PortFuncItem**, uint32_t*, uint32_t*);
    int32_t onCreateBindPortTable(uint32_t*, uint32_t**, uint32_t*, BindPortItem**);
    int32_t onCreateMsgFuncTable(MsgConvItemInfo**, MsgConvStateItem::MsgConvItem**, FsmStateItem::FsmEventItem**,
                                 uint32_t*, uint32_t*, uint32_t*);

    // 第九輪：SYM 自由函式轉為成員（mangled 名稱與原 SYM 相同）
    int32_t makeFsmEvtBaseStreamSettingChange(excalibur::MsgBase*);
    int32_t isForceStopNeeded(excalibur::ReqCtrl_ReqType*);
    int32_t doSnapshotCtrlSnapshotReady(excalibur::MsgBase*);
    int32_t doIqCtrlSnapshotReady(excalibur::MsgBase*);
    int32_t doIqCtrlStreamingReady(excalibur::MsgBase*);
    int32_t doIqCtrlPreSnapshotReady(excalibur::MsgBase*);
    int32_t doSnapshotCtrlJpegEncStarting(excalibur::MsgBase*);
    int32_t doHalCtrlSnapshotReady(excalibur::MsgBase*);
    int32_t doHalCtrlConfigRequest(excalibur::MsgBase*);
    int32_t doCancelRequest(excalibur::MsgBase*);
    int32_t doIqSnapshotConditionInfo(excalibur::MsgBase*);
    int32_t makeFsmEvtPendingRequestOnPreparing(excalibur::MsgBase*);
    int32_t makeFsmEvtRequestCmd(excalibur::MsgBase*);
    int32_t makeFsmEvtPendingRequest(excalibur::MsgBase*);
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
    void stopSnapshotInternal();
    int32_t setConfigInternal(SnapshotReq*);
    uint32_t getSyncId(uint32_t);
    void removeGarbageBlackLevelSettingListItem();
    void removeGarbageTestPatternSettingListItem();
    void tryCompletionForCapRequest(unsigned char);
    void deinitSync(SyncId);
    int32_t checkSyncBusy(SyncId);
    void freeSpareBuffers();
    float calcPreviewFrameRate();
    void freeIMBuffers();
    void stopBaseInternal();
    int32_t isStreamReqRunning();
    int32_t cancelCaptureRequest();
    int32_t prepareBaseInternal(StreamReq*, unsigned char);
    int32_t setConfigInternal(StreamReq*);
    uint8_t isRestartNeeded(StreamReq*, unsigned char);
    int32_t initSync(SyncId);
    int32_t forceStopSync(SyncId, SyncCompId);
    void cancelSync(SyncId, SyncCompId, unsigned char);
    int32_t completeSync(SyncId, SyncCompId, PAL_Err_t, void*);
    int32_t startStreamVideoSnapshot(ImageBuf*, ImageBuf*, int64_t);
    int32_t startStreamVideo(ImageBuf*, ImageBuf*, int64_t);
    int32_t startStreamPreviewCallback(ImageBuf*, ImageBuf*, int64_t);
    int32_t setupMakerNoteForJpegEnc(ImageBuf*, int64_t);
    int32_t allocIMBuffers(const StreamingInfo*);
    void stopStreamPreviewCallback();
    void stopStreamVideo();
    void stopStreamVideoSnapshot();
    int32_t setConfigsForSnapshotCtrl(int64_t, const SnapshotConditionInfo*);
    int32_t prepareSnapshotInternal(SnapshotReq*);
    int32_t startSnapshotForHalCtrl(CaptureReq*);
    int32_t startSnapshotInternal(CaptureReq*);
    int32_t stopSnapshotForSnapshotCtrl();
    int32_t stopSnapshotForHalCtrl();
    int32_t execRequest();
    int32_t completeExecRequest();
    void stopStreamingInternal();
    void stopStreamPreview();

    // 其他部分實作、此處呼叫的成員
    struct SyncBaseBuf;
    static unsigned char matchBaseBuffer(SyncBaseBuf*, void*);
    static unsigned char matchReqType(ReqBase*, void*);
    static unsigned char matchSyncPostCapSnapshot(SyncPostCap*, void*);
    void tryCompletionForBaseBuffer();
    void notifyErrEvt(void*);
    int32_t startAutoLockInternal();
    int32_t cancelRequest(ReqCtrlCancelCmd*, ReqCtrl_ReqType);
    void notifyCaptureProgressEvt(ReqCtrlProgressEvt::ProgressType, CaptureReq*, ImageBuf*);
    int32_t queueRequest(MsgBase*);
    void notifyCaptureResultEvt(PAL_Err_t, CaptureReq*);
    void notifyResultEvt(PAL_Err_t, ReqBase*);
    int32_t handlePendingCaptureRequest();
    int32_t tryStreaming(ImageBuf*);
    int32_t trySnapshot();
    int32_t execActionForCapSync(ImageBuf*);
    int32_t startBaseInternal(unsigned char);
    int32_t requestSync(SyncId, SyncCompId);
    int32_t resetSettings();
    int32_t resetConfigs();
    int32_t startInternal();
    void stopInternal();
};

}  // namespace excalibur
