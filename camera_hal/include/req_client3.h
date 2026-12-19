// camerahal::ReqClient3 及其內部類別。
// 注意：ReqClient3 本體（updateResult 等大型函式）尚未重建，這裡只宣告已重建的成員。
#pragma once
#include <stddef.h>
#include "camera_metadata.h"
#include "excal_decl.h"

namespace excalibur {
class ILogger;
}  // namespace excalibur

namespace camerahal {

class ReqClient3 {
public:
    enum TemplateType : uint32_t {};

    class Stream {
    public:
        enum StreamType : uint32_t {};
        Stream(StreamType type, uint32_t width, uint32_t height, excalibur::DataSpace dataSpace,
               excalibur::Rotation rotation, void* userData);
        virtual ~Stream();
        StreamType getStreamType();
        uint32_t getWidth();
        uint32_t getHeight();
        excalibur::DataSpace getDataSpace();
        excalibur::Rotation getRotation();
        uint32_t getUsage();
        void setUsage(uint32_t usage);
        uint32_t getMaxBufNum();
        void setMaxBufNum(uint32_t num);
        void* getUserData();

    private:
        StreamType mType;                 // 0x04
        uint32_t mWidth;                  // 0x08
        uint32_t mHeight;                 // 0x0c
        excalibur::DataSpace mDataSpace;  // 0x10
        excalibur::Rotation mRotation;    // 0x14
        uint32_t mUsage;                  // 0x18
        uint32_t mMaxBufNum;              // 0x1c
        void* mUserData;                  // 0x20
    };

    class StreamBuf {
    public:
        enum BufStatus : uint32_t {};
        StreamBuf(Stream* stream, excalibur::ImageBuf* buf, BufStatus status, int acquireFence,
                  int releaseFence, void* userData);
        virtual ~StreamBuf();
        Stream* getStream();
        excalibur::ImageBuf* getImageBuf();
        BufStatus getStatus();
        void setStatus(BufStatus status);
        int getAcquireFence();
        void setAcquireFence(int fence);
        int getReleaseFence();
        void setReleaseFence(int fence);
        void* getUserData();

    private:
        friend class ReqClient3;
        Stream* mStream;                 // 0x04
        excalibur::ImageBuf* mImageBuf;  // 0x08
        BufStatus mStatus;               // 0x0c
        int mAcquireFence;               // 0x10
        int mReleaseFence;               // 0x14
        void* mUserData;                 // 0x18
    };

    class ShutterMsg {
    public:
        ShutterMsg(uint32_t frameNum, long long timestamp);
        virtual ~ShutterMsg();
        uint32_t getFrameNum();
        long long getTimestamp();

    private:
        uint32_t mFrameNum;         // 0x04
        long long mTimestamp;       // 0x08
    };

    class ErrorMsg {
    public:
        enum ErrorType : uint32_t {};
        ErrorMsg(ErrorType type, uint32_t frameNum, Stream* stream);
        virtual ~ErrorMsg();
        ErrorType getType();
        uint32_t getFrameNum();
        Stream* getStream();

    private:
        ErrorType mType;     // 0x04
        uint32_t mFrameNum;  // 0x08
        Stream* mStream;     // 0x0c
    };

    class CapReq : public excalibur::ObjectBase {
    public:
        // 已於 src/req_client3_dispatch.cpp 重建（C2 符號 CapReqC2 與 C1 同義）。
        CapReq(uint32_t frameNum, uint8_t settingUpdated, CameraMetadata* staticMetadata,
               CameraMetadata* metadata, excal_pal::PtrLockListDel<StreamBuf>* inputs,
               excal_pal::PtrLockListDel<StreamBuf>* outputs);
        ~CapReq();
        int32_t init();       // 原廠 0x466a4（RAW10 的包裝在 raw10/raw_streams.cpp）
        int32_t initStock();  // 原廠 init 本體（src/req_client3_capreq_init.cpp）
        uint32_t getFrameNum();
        uint8_t isSettingUpdated();
        CameraMetadata* getMetadata();
        void* getInputBufs();
        void* getOutputBufs();
        void* getReq();
        uint8_t isValid();
        uint8_t isAfTriggerRequired();
        uint8_t isAFTriggerCanceled();
        uint8_t isAeTriggerRequired();
        uint8_t isAeTriggerCanceled();
        uint8_t isNormalSnapshot();
        uint8_t isResultNotified();
        void informResultNotified();
        uint32_t getFinalAeMode();
        uint32_t getFinalAfMode();
        uint32_t getFinalAwbMode();
        uint32_t getControlMode();
        uint32_t getSceneMode();
        CameraMetadata* getStaticMetadata();

        // 佈局：ObjectBase 佔 0x00 ~ 0xa3
        uint32_t mFrameNum;                   // 0xa4
        uint8_t mSettingUpdated;              // 0xa8
        CameraMetadata* mMetadata;            // 0xac
        uint8_t mInputBufs[0x14c - 0xb0];     // 0xb0：輸入 buffer 區（getInputBufs 回傳此位址）
        uint8_t mOutputBufs[0x1dc - 0x14c];   // 0x14c：輸出 buffer 區（getOutputBufs 回傳此位址）
        uint32_t mUnk1dc;                     // 0x1dc：flushInternal 讀取，用途未還原（非零時 notifyErrorEvt 用 type 1）
        uint8_t pad_1e0[0x1e8 - 0x1e0];       // 0x1e0 ~ 0x1e7：尚未還原
        void* mReq;                           // 0x1e8
        uint32_t mAfTrigger;                  // 0x1ec：1 = 需要觸發 AF，2 = 取消 AF 觸發
        uint32_t mAeTrigger;                  // 0x1f0：1 = 需要觸發 AE，2 = 取消 AE 觸發
        uint8_t mNormalSnapshot;              // 0x1f4
        uint8_t mResultNotified;              // 0x1f5
        uint8_t pad_1f6[0x1f8 - 0x1f6];       // 0x1f6 ~ 0x1f7：尚未還原
        uint32_t mFinalAeMode;                // 0x1f8
        uint32_t mFinalAfMode;                // 0x1fc
        uint32_t mFinalAwbMode;               // 0x200
        uint32_t mControlMode;                // 0x204
        uint32_t mSceneMode;                  // 0x208
        CameraMetadata* mStaticMetadata;      // 0x20c
    };

    class __attribute__((packed)) ResultMsg : public excalibur::ObjectBase {
    public:
        ResultMsg(CapReq* req, excal_pal::PtrLockListDel<StreamBuf>* outputs, long long timestamp);
        // 已於 src/req_client3_dispatch.cpp 重建（原廠 C1／C2 0x47680）。
        ResultMsg(CapReq* req, uint8_t flag);
        ~ResultMsg();
        int32_t init();
        uint8_t isValid();
        uint32_t getFrameNum();
        CameraMetadata* getMetadata();
        long long getTimestamp();
        void* getInputBufList();
        void* getOutputBufList();
        uint8_t hasOnlyOutputBufs();
        // 欄位（偏移與基準一致）。class 為 packed（1 位元組對齊），long long 的 mTimestamp 仍落在 0xb0。
        uint32_t mFrameNum;               // 0xa4
        uint8_t mFlag;                    // 0xa8
        uint8_t mHasOnlyOutputBufs;       // 0xa9
        uint8_t pad_aa[6];                // 0xaa
        long long mTimestamp;             // 0xb0
        CameraMetadata* mMetadata;        // 0xb8
        void* mInputBufList;              // 0xbc
        // 0xc0 的 outputBufList 以位移存取：宣告成員會使類別大小變為 0xc4，改變 isValid 的最佳化結果（基準為 0xc0）。
        // 欄位：0xa4 frameNum、0xa8 旗標、0xa9 hasOnlyOutputBufs、0xb0 timestamp、0xb8 metadata、0xbc inputBufList、0xc0 outputBufList
    };

    class Debug : public excalibur::CompBase::DebugBase {
    public:
        explicit Debug(excalibur::CompBase* comp);
        ~Debug();
        uint8_t isEnabled();
        const char* convert(TemplateType type);
        const char* convert(ControlCaptureIntent intent);
        // 以下 dump 系列在 src/req_client3_dump.cpp 重建。
        int32_t dumpStaticMetadata(CameraMetadata* meta, uint32_t id);
        int32_t dumpTemplateMetadata(CameraMetadata* meta, uint32_t id, TemplateType type);
        int32_t dumpFrameMetadata(CameraMetadata* meta, uint32_t deviceId, uint32_t frameNumber,
                                  uint8_t isRequest);
    };

    explicit ReqClient3(excalibur::ILogger* logger);
    ~ReqClient3();
    int32_t onInit();
    void onDeinit();
    int32_t onCreateConfigFuncTable(excalibur::CompBase::ConfigFuncItem** items, uint32_t* n,
                                    uint32_t* extra);
    int32_t onCreatePortFuncTable(excalibur::CompBase::PortFuncItem** items, uint32_t* n);
    int32_t onCreateMsgFuncTable(excalibur::CompBase::CmdFuncItem** items, uint32_t* n);
    int32_t dump(uint32_t flags);
    int32_t flush();  // 已於 src/req_client3_mid.cpp 重建
    int32_t doStart(excalibur::MsgBase* msg);  // 已於 src/req_client3_startstop.cpp 重建（msg 未使用）
    int32_t doStop(excalibur::MsgBase* msg);   // 已於 src/req_client3_startstop.cpp 重建（msg 未使用）
    // 以下兩個已於 src/req_client3_flushcfg.cpp 重建
    int32_t doSendFlushCmd(excalibur::MsgBase* msg);
    void flushInternal();
    // 已於 src/req_client3_cfgcmd.cpp 重建（原廠 0x44d34）
    int32_t doSendConfigureStreamsCmd(excalibur::MsgBase* msg);
    // 已於 src/req_client3_dispatch.cpp 重建（原廠 0x49404）。
    int32_t processRequest(CapReq* req);
    void notifyErrorEvt(ErrorMsg::ErrorType type, CapReq* req, Stream* stream);
    void notifyShutterEvt(CapReq* req, long long timestamp);
    // 以下兩個已於 src/req_client3_result.cpp 重建
    void notifyResultEvtForOnlyBuffer(CapReq* req, excalibur::ImageBuf* buf);
    void notifyResultEvt(CapReq* req, uint8_t flag);
    uint32_t makeTemplateMetadata(TemplateType type, CameraMetadata* meta);
    int32_t configureStreams(excal_pal::PtrLockListDel<Stream>* streams,
                             excalibur::OperationMode mode);  // 尚未重建
    uint32_t getRequestCount();
    uint32_t getRequestCountInternal();
    uint32_t getPendingQListSize();
    uint32_t getProgressQListSize();
    static uint8_t compareStreamBuf(StreamBuf* buf, void* imageBuf);
    static uint8_t compareCaptureReq(CapReq* req, void* excalReq);
    static uint8_t compareAutoLockReq(excalibur::AutoLockReq* req, void* data);
    static uint8_t compareSnapshotReq(excalibur::SnapshotReq* req, void* data);

    static excalibur::CompBase::CmdFuncItem CMD_FUNC_ITEMS[];
    static excalibur::CompBase::PortFuncItem PORT_FUNC_ITEMS[];
    static excalibur::CompBase::ConfigFuncItem CONFIG_FUNC_ITEMS[];

    // 佈局（大小未還原）。偏移皆取自原廠反組譯。
    uint8_t pad_0000[0x764];
    uint32_t* unk_0764;                       // 0x764：指向 uint32，onInit 會讀取其值存入 unk_7c60
    uint8_t pad_0768[0x810 - 0x768];          // 0x768 ~ 0x80f：尚未還原
    excal_pal::Mutex mRequestMutex;           // 0x810：getRequestCount 以其上鎖
    // 0x898／0x920 是 excal_pal::Mutex（各 0x88 位元組），但建構與解構由 ReqClient3 的建構子與解構子手動處理，
    // 這裡不能宣告成有型別的成員（編譯器會自動再建構／解構一次，造成 mutex 重複銷毀而崩潰）。
    uint8_t mProcMutex[0x88];                 // 0x898：processRequest 以其上鎖
    uint8_t mCondMutex[0x88];                 // 0x920：等待迴圈的 Condition 所用的 mutex
    uint8_t mCond[0xa34 - 0x9a8];             // 0x9a8：excal_pal::Condition（大小未還原）
    uint8_t mReady;                           // 0xa34：為 0 時 doSendFlushCmd／doSendConfigureStreamsCmd 回報未就緒；processRequest 等待迴圈也判斷它
    uint8_t pad_0a35[0xa38 - 0xa35];          // 0xa35 ~ 0xa37：尚未還原
    excalibur::CompBase* mComp;               // 0xa38：命令與設定的目標元件
    uint8_t mPendingReqList[0xacc - 0xa3c];   // 0xa3c：待處理 CapReq 的 PtrLockList（大小未還原）
    uint32_t mPendingQSize;                   // 0xacc：待處理請求佇列大小
    uint8_t pad_0ad0[0xb68 - 0xad0];          // 0xad0 ~ 0xb67：尚未還原
    uint32_t mProgressQSize;                  // 0xb68：處理中請求佇列大小
    uint8_t pad_0b6c[0xd48 - 0xb6c];          // 0xb6c ~ 0xd47：尚未還原（0xcac 為 PtrList）
    void* mStreamReq;                         // 0xd48：串流請求物件（型別未還原）
    uint32_t mSnapshotPending;                // 0xd4c：flushInternal 送出 snapshot 時 pushLast 的項目
    uint32_t mSnapshotCount;                  // 0xd50：flushInternal 遞減的計數器（飽和減一）
    uint8_t pad_0d54[0xd58 - 0xd54];          // 0xd54 ~ 0xd57：尚未還原
    uint8_t mStreamConfig[0x6ef0];            // 0xd58 ~ 0x7c47：取自設定物件 +0xa8 的設定資料
    void* mCleanupObjs[6];                    // 0x7c48：onDeinit 逐一以 vslot 4 釋放後清空
    uint32_t unk_7c60;                        // 0x7c60：onInit 寫入，用途未還原
    uint8_t pad_7c64[0x7c68 - 0x7c64];        // 0x7c64 ~ 0x7c67：尚未還原
    void* mConfigureMsg;                      // 0x7c68：doSendConfigureStreamsCmd 的目前訊息（失敗時清為 0）
};

static_assert(offsetof(ReqClient3::CapReq, mFrameNum) == 0xa4, "CapReq::mFrameNum");
static_assert(offsetof(ReqClient3::CapReq, mMetadata) == 0xac, "CapReq::mMetadata");
static_assert(offsetof(ReqClient3::CapReq, mInputBufs) == 0xb0, "CapReq::mInputBufs");
static_assert(offsetof(ReqClient3::CapReq, mOutputBufs) == 0x14c, "CapReq::mOutputBufs");
static_assert(offsetof(ReqClient3::CapReq, mReq) == 0x1e8, "CapReq::mReq");
static_assert(offsetof(ReqClient3::CapReq, mAfTrigger) == 0x1ec, "CapReq::mAfTrigger");
static_assert(offsetof(ReqClient3::CapReq, mAeTrigger) == 0x1f0, "CapReq::mAeTrigger");
static_assert(offsetof(ReqClient3::CapReq, mNormalSnapshot) == 0x1f4, "CapReq::mNormalSnapshot");
static_assert(offsetof(ReqClient3::CapReq, mResultNotified) == 0x1f5, "CapReq::mResultNotified");
static_assert(offsetof(ReqClient3::CapReq, mFinalAeMode) == 0x1f8, "CapReq::mFinalAeMode");
static_assert(offsetof(ReqClient3::CapReq, mStaticMetadata) == 0x20c, "CapReq::mStaticMetadata");
static_assert(offsetof(ReqClient3, unk_0764) == 0x764, "ReqClient3::unk_0764");
static_assert(sizeof(excal_pal::Mutex) == 0x88, "excal_pal::Mutex 大小須為 0x88");
static_assert(offsetof(ReqClient3, mRequestMutex) == 0x810, "ReqClient3::mRequestMutex");
static_assert(offsetof(ReqClient3, mProcMutex) == 0x898, "ReqClient3::mProcMutex");
static_assert(offsetof(ReqClient3, mCondMutex) == 0x920, "ReqClient3::mCondMutex");
static_assert(offsetof(ReqClient3, mCond) == 0x9a8, "ReqClient3::mCond");
static_assert(offsetof(ReqClient3, mReady) == 0xa34, "ReqClient3::mReady");
static_assert(offsetof(ReqClient3, mComp) == 0xa38, "ReqClient3::mComp");
static_assert(offsetof(ReqClient3, mPendingReqList) == 0xa3c, "ReqClient3::mPendingReqList");
static_assert(offsetof(ReqClient3::CapReq, mUnk1dc) == 0x1dc, "CapReq::mUnk1dc");
static_assert(offsetof(ReqClient3, mSnapshotPending) == 0xd4c, "ReqClient3::mSnapshotPending");
static_assert(offsetof(ReqClient3, mSnapshotCount) == 0xd50, "ReqClient3::mSnapshotCount");
static_assert(offsetof(ReqClient3, mStreamReq) == 0xd48, "ReqClient3::mStreamReq");
static_assert(offsetof(ReqClient3, mStreamConfig) == 0xd58, "ReqClient3::mStreamConfig");
static_assert(offsetof(ReqClient3, mConfigureMsg) == 0x7c68, "ReqClient3::mConfigureMsg");
static_assert(offsetof(ReqClient3::CapReq, mFinalAfMode) == 0x1fc, "CapReq::mFinalAfMode");
static_assert(offsetof(ReqClient3::CapReq, mFinalAwbMode) == 0x200, "CapReq::mFinalAwbMode");
static_assert(offsetof(ReqClient3::CapReq, mControlMode) == 0x204, "CapReq::mControlMode");
static_assert(offsetof(ReqClient3::CapReq, mSceneMode) == 0x208, "CapReq::mSceneMode");
static_assert(offsetof(ReqClient3, mPendingQSize) == 0xacc, "ReqClient3::mPendingQSize");
static_assert(offsetof(ReqClient3, mProgressQSize) == 0xb68, "ReqClient3::mProgressQSize");
static_assert(offsetof(ReqClient3, mCleanupObjs) == 0x7c48, "ReqClient3::mCleanupObjs");
static_assert(offsetof(ReqClient3, unk_7c60) == 0x7c60, "ReqClient3::unk_7c60");

}  // namespace camerahal
