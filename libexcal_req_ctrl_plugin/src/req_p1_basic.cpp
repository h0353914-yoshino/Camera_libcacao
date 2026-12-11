// ReqCtrl：緩衝區回呼、狀態轉換、簡單訊息處理與比對函式，以及 ReqCtrl::Debug。
#include "req_ctrl_log.h"
#include "req_ctrl_layout.h"
#include "req_p3_views.h"
using excalibur::rcf;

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
    excalibur::asConfig(config)->copy(excalibur::asConfig(&rcf(this)->unk_c4a8));
    return 0;
}

unsigned char ReqCtrl::validateClimaxSettingConfig(CompConfigBase* config) {
    const uint32_t value = at(config, 0xa4);
    return value <= 4 && value != 3;
}

int32_t ReqCtrl::processStreamBase(unsigned int port) {
    auto* buf = excalibur::asPort(getPort(port))->getBuffer(1);
    if (!buf) return kErrNoBuf;
    handlePendingCaptureRequest();
    const int32_t result = tryStreaming(buf);
    if (result < 0) trySnapshot();
    excalibur::asPort(getPort(port))->returnBuffer(buf);
    return result;
}

// 緩衝區 vtable 0x40：設定時間戳（this+0x13558，64 位元）
#define EXCAL_THUMB(name, line, text)                                          \
    int32_t ReqCtrl::name(unsigned int port) {                                 \
        auto* buf = excalibur::asPort(getPort(port))->getBuffer(1);                  \
        if (!buf) return kErrNoBuf;                                            \
        REQ_LOG(line, 0x40, text " buffer received. pIBuf = %p", buf);         \
        buf->setTimestamp(rcf(this)->unk_13558);                  \
        return execActionForCapSync(buf);                                      \
    }
EXCAL_THUMB(processThumbnail1, 0xd71, "Thumbnail1")
EXCAL_THUMB(processThumbnail2, 0xd87, "Thumbnail2")
EXCAL_THUMB(processThumbnail3, 0xd9d, "Thumbnail3")
EXCAL_THUMB(processSnapshot, 0xd5b, "Snapshot")
#undef EXCAL_THUMB

#define EXCAL_RAW(name)                                         \
    int32_t ReqCtrl::name(unsigned int port) {                  \
        auto* buf = excalibur::asPort(getPort(port))->getBuffer(1);   \
        if (!buf) return kErrNoBuf;                             \
        buf->setTimestamp(rcf(this)->unk_13558);   \
        return execActionForCapSync(buf);                       \
    }
EXCAL_RAW(processRawSnapshot)
EXCAL_RAW(processSubRawSnapshot)
#undef EXCAL_RAW

#define EXCAL_POST(name)                                        \
    int32_t ReqCtrl::name(unsigned int port) {                  \
        auto* buf = excalibur::asPort(getPort(port))->getBuffer(1);   \
        if (!buf) return kErrNoBuf;                             \
        return execActionForCapSync(buf);                       \
    }
EXCAL_POST(processPostOutputStreamPreviewCallback)
EXCAL_POST(processPostOutputStreamVideo)
#undef EXCAL_POST

int32_t ReqCtrl::processPostOutputStreamSnapshot(unsigned int port) {
    auto* buf = excalibur::asPort(getPort(port))->getBuffer(1);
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
        rcf(this)->mExecSyncIdU = 0;
        rcf(this)->mExecReq = 0;
    }
    return result;
}

int32_t ReqCtrl::doIqCtrlStreamingReadyOnPreparing(MsgBase* msg) {
    const uint32_t state = rcf(this)->streamingReadyState;
    if (!state) return kErrState;
    const uint32_t value = reinterpret_cast<excalibur::ReadyMsgView*>(msg)->readyValue;
    rcf(this)->unk_4f2c = 0;
    rcf(this)->unk_4f28 = 0;
    rcf(this)->streamingReadyValue = value;
    rcf(this)->streamingReadyState = state == 2 ? 0 : 3;
    return 0;
}

int32_t ReqCtrl::doSendError(MsgBase* msg) {
    notifyEvent(reinterpret_cast<CompEvtBase*>(msg));
    return 0;
}

int32_t ReqCtrl::changeInitToPreparing() {
    at<uint16_t>(this, 0x1356c) = 0;
    excalibur::asDB(rcf(this)->settingDb)->getDBItem(reinterpret_cast<void*>(rcf(this)->sensorInfo), -1LL);
    int32_t result = resetSettings();
    if (result < 0) return result;
    result = resetConfigs();
    if (result < 0) return result;
    __aeabi_memcpy8(&at<uint8_t>(this, 0x55b8), &rcf(this)->unk_c550, 0x6ef0);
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
