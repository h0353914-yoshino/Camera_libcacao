// ReqCtrl：緩衝區回呼、狀態轉換、簡單訊息處理與比對函式，以及 ReqCtrl::Debug。
#include "req_ctrl_log.h"

namespace excalibur {

bool ReqCtrl::Debug::isEnabled() { return true; }

void ReqCtrl::Debug::dump(unsigned int fd) { DebugBase::dump(fd); }

namespace {
// Debug+0xa4 為所屬元件，元件+0x424 為系統編號
inline DebugMgr* debugMgr(const void* debug) { return System::getDebugMgr(at(at<void*>(debug, 0xa4), 0x424)); }
}  // namespace

void ReqCtrl::Debug::addRawData(ImageBuf* a, ImageBuf* b) {
    if (DebugMgr* mgr = debugMgr(this)) mgr->addRawData(a, b);
}

void ReqCtrl::Debug::addDebugData(DebugDataTraceType type, ImageBuf* buf) {
    if (DebugMgr* mgr = debugMgr(this)) mgr->addDebugData(type, buf);
}

void ReqCtrl::Debug::onStart(void* type) {
    if (DebugMgr* mgr = debugMgr(this)) mgr->startTraceDebugData(static_cast<DebugDataTraceType>(reinterpret_cast<int>(type)));
}

void ReqCtrl::Debug::onStop(void* type) {
    if (DebugMgr* mgr = debugMgr(this)) mgr->stopTraceDebugData(static_cast<DebugDataTraceType>(reinterpret_cast<int>(type)));
}

int32_t ReqCtrl::getDefaultSettingConfig(CompConfigBase* config) {
    vcall<void>(config, 0x28, static_cast<void*>(&at<uint8_t>(this, 0xc4a8)));
    return 0;
}

unsigned char ReqCtrl::validateClimaxSettingConfig(CompConfigBase* config) {
    const uint32_t value = at(config, 0xa4);
    return value <= 4 && value != 3;
}

int32_t ReqCtrl::processStreamBase(unsigned int port) {
    auto* buf = vcall<ImageBuf*>(getPort(port), 0x24, 1);
    if (!buf) return kErrNoBuf;
    handlePendingCaptureRequest();
    const int32_t result = tryStreaming(buf);
    if (result < 0) trySnapshot();
    vcall<void>(getPort(port), 0x30, buf);
    return result;
}

// 緩衝區 vtable 0x40：設定時間戳（this+0x13558，64 位元）
#define EXCAL_THUMB(name, line, text)                                          \
    int32_t ReqCtrl::name(unsigned int port) {                                 \
        auto* buf = vcall<ImageBuf*>(getPort(port), 0x24, 1);                  \
        if (!buf) return kErrNoBuf;                                            \
        REQ_LOG(line, 0x40, text " buffer received. pIBuf = %p", buf);         \
        vcall<void>(buf, 0x40, at<long long>(this, 0x13558));                  \
        return execActionForCapSync(buf);                                      \
    }
EXCAL_THUMB(processThumbnail1, 0xd71, "Thumbnail1")
EXCAL_THUMB(processThumbnail2, 0xd87, "Thumbnail2")
EXCAL_THUMB(processThumbnail3, 0xd9d, "Thumbnail3")
EXCAL_THUMB(processSnapshot, 0xd5b, "Snapshot")
#undef EXCAL_THUMB

#define EXCAL_RAW(name)                                         \
    int32_t ReqCtrl::name(unsigned int port) {                  \
        auto* buf = vcall<ImageBuf*>(getPort(port), 0x24, 1);   \
        if (!buf) return kErrNoBuf;                             \
        vcall<void>(buf, 0x40, at<long long>(this, 0x13558));   \
        return execActionForCapSync(buf);                       \
    }
EXCAL_RAW(processRawSnapshot)
EXCAL_RAW(processSubRawSnapshot)
#undef EXCAL_RAW

#define EXCAL_POST(name)                                        \
    int32_t ReqCtrl::name(unsigned int port) {                  \
        auto* buf = vcall<ImageBuf*>(getPort(port), 0x24, 1);   \
        if (!buf) return kErrNoBuf;                             \
        return execActionForCapSync(buf);                       \
    }
EXCAL_POST(processPostOutputStreamPreviewCallback)
EXCAL_POST(processPostOutputStreamVideo)
#undef EXCAL_POST

int32_t ReqCtrl::processPostOutputStreamSnapshot(unsigned int port) {
    auto* buf = vcall<ImageBuf*>(getPort(port), 0x24, 1);
    if (!buf) return kErrNoBuf;
    auto* debug = reinterpret_cast<Debug*>(&at<uint8_t>(this, 0x13584));
    debug->addDebugData(static_cast<DebugDataTraceType>(0), buf);
    debug->stop(nullptr);
    return execActionForCapSync(buf);
}

int32_t ReqCtrl::doIqCtrlReady(MsgBase*) { return startBaseInternal(1); }

int32_t ReqCtrl::doIqCtrlPrepared(MsgBase*) {
    const int32_t result = requestSync(static_cast<SyncId>(0), static_cast<SyncCompId>(2));
    if (result >= 0) {
        at(this, 0x4ee0) = 0;
        at(this, 0x4ee4) = 0;
    }
    return result;
}

int32_t ReqCtrl::doIqCtrlStreamingReadyOnPreparing(MsgBase* msg) {
    const uint32_t state = at(this, 0x4f24);
    if (!state) return kErrState;
    const uint32_t value = at(msg, 0xb4);
    at(this, 0x4f2c) = 0;
    at<uint8_t>(this, 0x4f28) = 0;
    at(this, 0x4f20) = value;
    at(this, 0x4f24) = state == 2 ? 0 : 3;
    return 0;
}

int32_t ReqCtrl::doSendError(MsgBase* msg) {
    notifyEvent(reinterpret_cast<CompEvtBase*>(msg));
    return 0;
}

int32_t ReqCtrl::changeInitToPreparing() {
    at<uint16_t>(this, 0x1356c) = 0;
    vcall<void>(at<void*>(this, 0x768), 0xb0, at(this, 0x13550), 0xffffffffu, 0xffffffffu);
    int32_t result = resetSettings();
    if (result < 0) return result;
    result = resetConfigs();
    if (result < 0) return result;
    __aeabi_memcpy8(&at<uint8_t>(this, 0x55b8), &at<uint8_t>(this, 0xc550), 0x6ef0);
    return startInternal();
}

int32_t ReqCtrl::changePreparingToInit() { stopInternal(); return 0; }
int32_t ReqCtrl::changePreparingToRequested() { return 0; }
int32_t ReqCtrl::changePreparingToReady() { return 0; }
int32_t ReqCtrl::changeReadyToInit() { stopInternal(); return 0; }
int32_t ReqCtrl::changeReadyToRequested() { return 0; }
int32_t ReqCtrl::changeRequestedToInit() { stopInternal(); return 0; }
int32_t ReqCtrl::changeRequestedToRequested() { return 0; }
int32_t ReqCtrl::changeRequestedToReady() { return 0; }

unsigned char ReqCtrl::matchRequest(ReqBase* request, void* context) { return context && context == request; }

unsigned char ReqCtrl::matchSyncBaseCapture(SyncBaseCap* sync, void* context) {
    void* value = at<void*>(sync, 4);
    return value == context && context && value;
}

unsigned char ReqCtrl::matchSyncPostCapture(SyncPostCap* sync, void* context) {
    void* value = at<void*>(sync, 4);
    return value == context && context && value;
}

}  // namespace excalibur
