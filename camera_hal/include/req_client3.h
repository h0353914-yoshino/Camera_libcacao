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
        ~CapReq();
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
        uint8_t mOutputBufs[0x1e8 - 0x14c];   // 0x14c：輸出 buffer 區（getOutputBufs 回傳此位址）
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
    uint8_t pad_0898[0xacc - 0x898];          // 0x898 ~ 0xacb：尚未還原
    uint32_t mPendingQSize;                   // 0xacc：待處理請求佇列大小
    uint8_t pad_0ad0[0xb68 - 0xad0];          // 0xad0 ~ 0xb67：尚未還原
    uint32_t mProgressQSize;                  // 0xb68：處理中請求佇列大小
    uint8_t pad_0b6c[0x7c48 - 0xb6c];         // 0xb6c ~ 0x7c47：尚未還原
    void* mCleanupObjs[6];                    // 0x7c48：onDeinit 逐一以 vslot 4 釋放後清空
    uint32_t unk_7c60;                        // 0x7c60：onInit 寫入，用途未還原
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
static_assert(offsetof(ReqClient3, mPendingQSize) == 0xacc, "ReqClient3::mPendingQSize");
static_assert(offsetof(ReqClient3, mProgressQSize) == 0xb68, "ReqClient3::mProgressQSize");
static_assert(offsetof(ReqClient3, mCleanupObjs) == 0x7c48, "ReqClient3::mCleanupObjs");
static_assert(offsetof(ReqClient3, unk_7c60) == 0x7c60, "ReqClient3::unk_7c60");

}  // namespace camerahal
