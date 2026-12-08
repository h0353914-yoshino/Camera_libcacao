// 第 3 份（位址 0x1ef28 起）重建用的宣告。自成一體，整合時可併入共用標頭。
// 原廠沒有標頭：物件一律視為不透明，以位元組偏移存取（偏移取自原廠反組譯）。
#pragma once
#include <stddef.h>
#include <stdint.h>

enum PAL_Err_t : int32_t {};

extern "C" {
void PAL_MemSet(void* dst, int value, uint32_t size);
int PAL_MemCmp(const void* a, const void* b, uint32_t size);
void* PAL_MemAllocEx(uint32_t, uint32_t size, const char* file, uint32_t line, uint32_t);
void PAL_MemFreeEx(void* p, uint32_t);
void PAL_LogPrint(const char* file, uint32_t line, uint32_t group, uint32_t level, const char* fmt, ...);
}

// 強制內聯：-fsemantic-interposition 下一般 inline 函式會變成多餘的弱匯出符號
#define REQ_HELPER __attribute__((always_inline)) inline

namespace excalibur {
struct ImageSize { uint32_t w, h; };
struct Rect { uint32_t v[4]; };
}

namespace excal_pal {
enum ListPos : int {};
// 原廠在本庫內具現化（未匯出）；定義見 src/req_p1_templates.cpp。
template <typename T> struct __attribute__((visibility("hidden"))) Array {
    int32_t alloc(uint32_t count);
    T& operator[](uint32_t index);
};
template <typename T> struct __attribute__((visibility("hidden"))) PtrLockList {
    T* get(ListPos pos, uint8_t (*match)(T*, void*), void* ctx) const;
    int32_t pushLast(T* item);
};
}  // namespace excal_pal

namespace excalibur {

class ImageBuf;
class ILogger;
struct StreamingInfo;
struct CompInfo;
class CompConfigBase;
class CompCmdBase;
class CompEvtBase;
class CompPortBase;
struct ScalerSettings; struct JpegSettingParam; struct JpegEncSettings; struct JpegSetting; struct LensSettings; struct AfSetting;
struct ExposureSettings; struct AeSetting; struct FlashSetting; struct ColorSettings; struct IqSettings; struct AwbSetting;
struct ImageQualitySetting; struct GammaSetting; struct AfStatus; struct LensInfo; struct Region;
struct FaceDetectStatus; struct FaceDetectionSettings; struct FaceDetectionInfo; struct SceneDetectStatus;
struct SceneDetectionSettings; struct SceneDetectionInfo; struct TofData; struct TofMeasureSettings; struct TofSensorInfo;
struct ObjectTrackStatus; struct ObjectTrackingSettings; struct ObjectTrackingInfo; struct AwbStatus; struct RgbcirSensorInfo;
struct ScalerInfo; struct AeStatus; struct FlickerDetectionInfo; struct FlashLighting; struct ExposureFrameStatus;
struct ExposureInfo; struct ColorInfo; struct ToneMap; struct IqInfo; struct TransCoordinationData;
class ReqCtrlProgressEvt { public: enum ProgressType : int {}; };

class ReqBase { public: struct BaseSetting; };
class CaptureReq;
class AutoLockReq;

class ReqCtrl {
public:
    enum SyncId : int {};
    enum SyncCompId : int {};
    struct SyncPostCap; struct SyncBaseCap; struct SyncBaseBuf; struct TestPatternData; struct BlackLevelData;
    struct PostStreamInfo;

    // 第 3 份
    int32_t registerBuffersForSnapshot(CaptureReq* req);
    int32_t unregisterBuffersForSnapshot();
    int32_t prepareAutoLockInternal(AutoLockReq* req);
    __attribute__((noinline)) void stopAutoLockInternal();
    __attribute__((noinline)) int32_t startStreamPreview(ImageBuf* base, ImageBuf* preview, long long reqId);
    void pauseStreamPreview();
    int32_t completeRunningRequest(ReqBase* req, PAL_Err_t err);
    int32_t completeCapRequest(CaptureReq* req, PAL_Err_t err);
    static uint8_t matchCapRequest(ReqBase* req, void* ctx);
    static uint8_t matchSyncBaseCapSnapshot(SyncBaseCap* sync, void* ctx);
    int32_t setConfigInternal(CaptureReq* req);
    __attribute__((noinline)) int32_t setBaseConfigInternal(ReqBase* req, const ReqBase::BaseSetting* setting);
    __attribute__((noinline)) int32_t setConfigForHalCtrl(ReqBase* req);
    int32_t makePostStreamInfo(const StreamingInfo* info, PostStreamInfo* out);
    uint8_t isVideo4kRecording();
    __attribute__((noinline)) int32_t allocSpareBuffers(const StreamingInfo* info);
    int32_t execActionForStreaming(ImageBuf* buf, CaptureReq* req);
    int32_t execActionForSnapshot(ImageBuf* buf, CaptureReq* req);
    static uint8_t matchSyncPostCapStreaming(SyncPostCap* sync, void* ctx);
    static uint8_t matchSyncBaseCapStreaming(SyncBaseCap* sync, void* ctx);
    static uint8_t completeRaw(SyncPostCap* sync, void* buf);
    static uint8_t completeSubRaw(SyncPostCap* sync, void* buf);
    static uint8_t completeCapture(SyncPostCap* sync, void* buf);
    void makeCapRequestResultInfo(CaptureReq* req, ImageBuf* buf);
    static uint8_t matchNonCapRequest(ReqBase* req, void* ctx);
    uint8_t checkSyncComplete(SyncId id);
    void notifyProgressEvt(ReqCtrlProgressEvt::ProgressType type, ReqBase* req);
    uint8_t checkSyncIdle(SyncId id);
    int32_t getSyncResult(SyncId id);
    static uint8_t matchObsoleteReqIdTestPattern(TestPatternData* data, void* ctx);
    static uint8_t matchObsoleteReqIdBlackLevel(BlackLevelData* data, void* ctx);

    // 其他份
    explicit ReqCtrl(ILogger* logger);
    static uint8_t matchReqType(ReqBase* req, void* ctx);
    int32_t setConfigInternal(AutoLockReq* req);
    int32_t requestSync(SyncId id, SyncCompId comp);
    void cancelSync(SyncId id, SyncCompId comp, unsigned char flag);
    void stopSnapshotForSnapshotCtrl();
    void stopSnapshotInternal();
    void stopStreamingInternal();
    void stopStreamPreview();
    void stopStreamPreviewCallback();
    void stopStreamVideo();
    void stopStreamVideoSnapshot();
    int32_t startStreamPreviewCallback(ImageBuf* base, ImageBuf* out, long long reqId);
    int32_t startStreamVideo(ImageBuf* base, ImageBuf* out, long long reqId);
    int32_t startStreamVideoSnapshot(ImageBuf* base, ImageBuf* out, long long reqId);
    void setupMakerNoteForJpegEnc(ImageBuf* buf, long long reqId);
    int32_t startSnapshotInternal(CaptureReq* req);
    void notifyResultEvt(PAL_Err_t err, ReqBase* req);
    void notifyCaptureResultEvt(PAL_Err_t err, CaptureReq* req);
    void notifyCaptureProgressEvt(ReqCtrlProgressEvt::ProgressType type, CaptureReq* req, ImageBuf* buf);
    void tryCompletionForCapRequest(unsigned char flag);
    float calcPreviewFrameRate();
};

// 以偏移存取
template <typename T = uint32_t> REQ_HELPER T& at(void* p, uint32_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(p) + off);
}
template <typename T = uint32_t> REQ_HELPER const T& at(const void* p, uint32_t off) {
    return *reinterpret_cast<const T*>(reinterpret_cast<const uint8_t*>(p) + off);
}
REQ_HELPER uint8_t* ptr(const void* p, uint32_t off) {
    return const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(p)) + off;
}
// 虛擬呼叫：off 是 vtable 內的位元組偏移
template <typename R = int32_t, typename... A> REQ_HELPER R vcall(const void* obj, uint32_t off, A... args) {
    using F = R (*)(void*, A...);
    void* o = const_cast<void*>(obj);
    return (*reinterpret_cast<F**>(o))[off / 4](o, args...);
}

}  // namespace excalibur

#define REQ_SRC "vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp"
#define REQ_CORE_H "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"

// 原廠 log 巨集：有 logger 時先查是否啟用並加上前綴。group 在 logger 路徑固定 0x200。
#define REQ_LOG_(self, nogroup, level, line, fmt, ...)                                                          \
    do {                                                                                                        \
        if (vcall<void*>(self, 0x1c) == nullptr) {                                                              \
            PAL_LogPrint(REQ_SRC, line, nogroup, level, fmt, ##__VA_ARGS__);                                    \
        } else if (vcall<int>(vcall<void*>(self, 0x1c), 0x8, static_cast<uint32_t>(level), 0u) != 0) {           \
            const uint32_t t0_ = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x14, 0u);                           \
            const uint32_t t1_ = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0xc);                                \
            const uint32_t t2_ = vcall<uint32_t>(vcall<void*>(self, 0x1c), 0x10);                               \
            PAL_LogPrint(REQ_SRC, line, 0x200, level, "[%-4.4s] [%-15.15s %03u] " fmt, t0_, t1_, t2_,           \
                         ##__VA_ARGS__);                                                                        \
        }                                                                                                       \
    } while (0)
#define REQ_LOGD(self, line, fmt, ...) REQ_LOG_(self, 1, 0x40, line, fmt, ##__VA_ARGS__)
#define REQ_LOGE(self, line, fmt, ...) REQ_LOG_(self, 0x200, 1, line, fmt, ##__VA_ARGS__)
