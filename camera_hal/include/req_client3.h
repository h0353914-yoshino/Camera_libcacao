// camerahal::ReqClient3 及其內部類別。
// 注意：ReqClient3 本體（updateResult 等大型函式）尚未重建，這裡只宣告已重建的成員。
#pragma once
#include "camera_metadata.h"
#include "excal_decl.h"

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
    };

    class ResultMsg : public excalibur::ObjectBase {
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
    };

    class Debug : public excalibur::CompBase::DebugBase {
    public:
        explicit Debug(excalibur::CompBase* comp);
        ~Debug();
        uint8_t isEnabled();
        const char* convert(TemplateType type);
        const char* convert(ControlCaptureIntent intent);
    };

    int32_t onInit();
    void onDeinit();
    int32_t onCreateConfigFuncTable(excalibur::CompBase::ConfigFuncItem** items, uint32_t* n,
                                    uint32_t* extra);
    int32_t onCreatePortFuncTable(excalibur::CompBase::PortFuncItem** items, uint32_t* n);
    int32_t onCreateMsgFuncTable(excalibur::CompBase::CmdFuncItem** items, uint32_t* n);
    int32_t dump(uint32_t flags);
    int32_t flush();  // 尚未重建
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
};

}  // namespace camerahal
