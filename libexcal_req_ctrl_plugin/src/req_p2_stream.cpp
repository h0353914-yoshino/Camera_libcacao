// ReqCtrl：串流啟動／停止與串流中的拍照同步。
//
// 串流目的緩衝快取 ReqCtrlFields::streamSlots[0..3]（各 0x14 位元組：寬 w0、高 w1、格式鍵 key）：
//   [0] 預覽（+0x50b4）、[1] 預覽回呼（+0x50c8）、[2] 錄影（+0x50dc）、[3] 錄影快照（+0x50f0）
// 緩衝已註冊旗標：+0x13540..+0x13543（BufMgr id 序號 5、7、9、0xb）
#include "req_p2_items.h"
#include "req_p2_list.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"

using namespace req_p2;
using excalibur::rcf;

IMPORT char _ZTVN9excalibur7ReqBaseE[];
IMPORT char _ZTVN9excalibur9StreamReqE[];
IMPORT char _ZTVN9excal_pal5ArrayIjEE[];
IMPORT void Mutex_ctor(void*) SYM("_ZN9excal_pal5MutexC1Ev");

IMPORT int32_t ReqCtrl_matchReqType(void*, void*) SYM("_ZN9excalibur7ReqCtrl12matchReqTypeEPNS_7ReqBaseEPv");
IMPORT int32_t ReqCtrl_matchSyncPostCapSnapshot(void*, void*) SYM("_ZN9excalibur7ReqCtrl24matchSyncPostCapSnapshotEPNS0_11SyncPostCapEPv");
IMPORT int32_t ReqCtrl_completeRaw(void*, void*) SYM("_ZN9excalibur7ReqCtrl11completeRawEPNS0_11SyncPostCapEPv");
IMPORT int32_t ReqCtrl_completeSubRaw(void*, void*) SYM("_ZN9excalibur7ReqCtrl14completeSubRawEPNS0_11SyncPostCapEPv");
IMPORT int32_t ReqCtrl_completeCapture(void*, void*) SYM("_ZN9excalibur7ReqCtrl15completeCaptureEPNS0_11SyncPostCapEPv");
IMPORT void ReqCtrl_tryCompletionForCapRequest(void*, uint8_t) SYM("_ZN9excalibur7ReqCtrl26tryCompletionForCapRequestEh");
IMPORT void ReqCtrl_handlePendingCaptureRequest(void*) SYM("_ZN9excalibur7ReqCtrl27handlePendingCaptureRequestEv");
IMPORT void ReqCtrl_trySnapshot(void*) SYM("_ZN9excalibur7ReqCtrl11trySnapshotEv");
IMPORT void ReqCtrl_notifyCaptureProgressEvt(void*, int, void*, void*)
    SYM("_ZN9excalibur7ReqCtrl24notifyCaptureProgressEvtENS_18ReqCtrlProgressEvt12ProgressTypeEPNS_10CaptureReqEPNS_8ImageBufE");
IMPORT void ReqCtrl_completeExecRequest(void*) SYM("_ZN9excalibur7ReqCtrl19completeExecRequestEv");
IMPORT void ReqCtrl_stopBaseInternal(void*) SYM("_ZN9excalibur7ReqCtrl16stopBaseInternalEv");
IMPORT void ReqCtrl_freeIMBuffers(void*) SYM("_ZN9excalibur7ReqCtrl13freeIMBuffersEv");
IMPORT int32_t ReqCtrl_initSync(void*, int) SYM("_ZN9excalibur7ReqCtrl8initSyncENS0_6SyncIdE");
IMPORT void ReqCtrl_deinitSync(void*, int) SYM("_ZN9excalibur7ReqCtrl10deinitSyncENS0_6SyncIdE");
IMPORT int32_t ReqCtrl_prepareBaseInternal(void*, void*, uint8_t) SYM("_ZN9excalibur7ReqCtrl19prepareBaseInternalEPNS_9StreamReqEh");


namespace {

inline void* comp(void* self, uint32_t index) { return reinterpret_cast<void*>(*arrayAt(reinterpret_cast<Array*>(rcf(self)->componentArray), index)); }
inline uint32_t bufId(void* self, uint32_t n) { return excalibur::asCtrl(self)->getBufId(n); }
inline void freeBuffers(void* self, uint32_t n) {
    void* bufMgr = rcf(self)->bufMgr;
    uint32_t id = bufId(self, n);
    excalibur::asBufMgr(bufMgr)->freeBuffers(id);
}
inline void freeIfRegistered(void* self, uint32_t flag, uint32_t n) {
    if (u8(self, flag)) {
        freeBuffers(self, n);
        u8(self, flag) = 0;
    }
}
inline bool streamIdle(const excalibur::ReqCtrlStreamSlot& s) { return !s.w0 || !s.w1 || !s.key; }

using Size = excalibur::ImageSize;
inline Size bufSize(void* buf) { return excalibur::asImageBuf(buf)->getImageSize(); }

// 目的緩衝與快取相同（不必重啟串流）
inline bool sameTarget(const excalibur::ReqCtrlStreamSlot& s, void* buf) {
    if (s.w0 != bufSize(buf).w) return false;
    return s.w1 == bufSize(buf).h;
}
inline void saveTarget(excalibur::ReqCtrlStreamSlot& s, void* buf) {
    Size sz = bufSize(buf);
    s.w0 = sz.w;
    s.w1 = sz.h;
    s.key = excalibur::asImageBuf(buf)->getImageFormat();
}
// 把呼叫端的緩衝註冊到 BufMgr
inline int32_t registerTarget(void* self, uint32_t flag, uint32_t n, void* buf) {
    if (u8(self, flag)) return 0;
    int32_t id = excalibur::asCtrl(self)->getBufId(n);
    if (id >= 0x44) return 0;
    if (excalibur::asBufMgr(rcf(self)->bufMgr)->getBufNum(id) != 0) return 0;
    Array arr;
    arrayInit(&arr, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE);
    int32_t err = arrayAlloc(&arr, 1);
    if (err >= 0) {
        *arrayAt(&arr, 0) = reinterpret_cast<uint32_t>(buf);
        err = excalibur::asBufMgr(rcf(self)->bufMgr)->registerBuffers(id, &arr);
        u8(self, flag) = err >= 0;
    }
    arrayDestroy(&arr, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE);
    return err;
}
inline uint32_t streamMemMode(void* self) {
    if (rcf(self)->streamMode == 6) return 7;
    if ((!rcf(self)->isSameAspectAllStream || rcf(self)->isRotationNeededForBaseStream) && excalibur::System::isDDSEnabled(rcf(self)->cameraId)) return 0xc;
    return 9;
}
inline CommonAutoExposureSettingItem* newAeItem() {
    CommonAutoExposureSettingItem* ae = static_cast<CommonAutoExposureSettingItem*>(
        PAL_MemAllocEx(0, 0x1f0, "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h", 0x339, 0));
    initCommonAutoExposureSettingItem(ae);
    return ae;
}
// StreamCtrlModeConfig 的共用欄位（來源／目的尺寸與緩衝 id）
inline void fillSizes(StreamCtrlModeConfig& cfg, CommonAutoExposureSettingItem* ae, void* src, void* dst) {
    cfg.unk_b4 = ae->ae.aeCompLowX100;
    cfg.unk_b8 = ae->ae.aeCompHighX100;
    Size s = bufSize(src);
    cfg.unk_bc = s.w;
    cfg.unk_c0 = s.h;
    cfg.unk_c4[0] = 0;
    cfg.unk_c4[1] = 0;
    s = bufSize(src);
    cfg.unk_c4[2] = s.w;
    cfg.unk_c4[3] = s.h;
    s = bufSize(dst);
    cfg.baseWidth = s.w;
    cfg.baseHeight = s.h;
}
inline uint32_t nrMode(void* self, uint32_t n) {
    uint32_t a = bufId(self, n);
    uint32_t b = bufId(self, 5);
    if (a == b) return 0;
    return rcf(self)->nrModeAlt ? 2 : 1;
}
inline void copyPlatformStrings(StreamCtrlJpegEncConfig& enc, CommonPlatformInfoItem& plat) {
    PAL_StrNCopy(&enc.text0[0], &plat.platform.text0[0], 0x5c);
    PAL_StrNCopy(&enc.text1[0], &plat.platform.text1[0], 0x5c);
    PAL_StrNCopy(&enc.text2[0], &plat.platform.text2[0], 0x5c);
}
inline int32_t sendStart(void* self, uint32_t index) {
    StartStreamingCmd cmd;
    initStartStreamingCmd(cmd);
    int32_t err = excalibur::asComp(comp(self, index))->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(cmd)));
    MsgBase_dtor(cmd);
    return err;
}
inline void dbGet(void* self, void* item, int64_t syncId) { excalibur::asDB(rcf(self)->settingDb)->getDBItem(item, syncId); }
inline void dbGetCurrent(void* self, void* item) { excalibur::asDB(rcf(self)->settingDb)->getDBItem(item, int64_t(-1)); }
inline void dbSetCurrent(void* self, void* item) { excalibur::asDB(rcf(self)->settingDb)->setDBItem(item, int64_t(-1)); }

}  // namespace

// ── 停止 ──
__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::stopStreamPreview() {
    void* self = this;
    if (streamIdle(rcf(self)->streamSlots[0])) return;
    StopStreamingCmd cmd;
    initStopStreamingCmd(cmd);
    excalibur::asComp(comp(self, 8))->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(cmd)));
    static_cast<excalibur::CompOutPort*>(excalibur::asComp(self)->getPort(0xb))->resetSharedPort();
    excalibur::asCtrl(self)->unbindPorts(3);
    excalibur::asComp(self)->getPort(7)->clearAllTraceBufs();
    PAL_MemSet(rcf(self)->streamSlots, 0, 0x14);
    Array* held = reinterpret_cast<Array*>(rcf(self)->heldRawBufs);
    if (*arrayAt(held, 0)) {
        void* item = reinterpret_cast<void*>(*arrayAt(held, 0));
        if (item) excalibur::asObject(item)->destroyDeleting_();
        *arrayAt(held, 0) = 0;
    }
    freeIfRegistered(self, 0x13540, 5);
    RLOG(self, 0x1302, 1, 0x40, "stop stream preview");
    MsgBase_dtor(cmd);
}

#define STOP_STREAM(fn, slot, index, bufs, port, flag, regN, line, text)   \
    __attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::fn() { \
        void* self = this;                                                 \
        if (streamIdle(rcf(self)->streamSlots[slot])) return;              \
        StopStreamingCmd cmd;                                              \
        initStopStreamingCmd(cmd);                                         \
        excalibur::asComp(comp(self, index))->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(cmd)));                      \
        excalibur::asCtrl(self)->unbindPorts(bufs);                                       \
        excalibur::asComp(self)->getPort(port)->clearAllTraceBufs();      \
        PAL_MemSet(&rcf(self)->streamSlots[slot], 0, sizeof(excalibur::ReqCtrlStreamSlot)); \
        freeIfRegistered(self, flag, regN);                                \
        RLOG(self, line, 1, 0x40, text);                                   \
        MsgBase_dtor(cmd);                                                 \
    }
STOP_STREAM(stopStreamPreviewCallback, 1, 9, 4, 8, 0x13541, 7, 0x137b, "stop stream preview callback")
STOP_STREAM(stopStreamVideo, 2, 10, 5, 9, 0x13542, 9, 0x13ff, "stop stream video")
STOP_STREAM(stopStreamVideoSnapshot, 3, 11, 6, 10, 0x13543, 0xb, 0x148a, "stop stream video snapshot")

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::stopStreamingInternal() {
    void* self = this;
    RLOG(self, 0x103d, 1, 0x40, "[Streaming] stop  mCurState=%d mBaseRunning=%d", rcf(self)->mCurState, rcf(self)->mBaseRunning);
    CommonSceneDetectSettingItem scene;
    initCommonSceneDetectSettingItem(scene);
    dbGetCurrent(self, scene);
    scene.scene.recognition = 0;
    dbSetCurrent(self, scene);
    CommonDetectionSettingItem det;
    initCommonDetectionSettingItem(det);
    dbGetCurrent(self, det);
    det.scene = scene.scene;  // 原本為首字（enabled+pad）、unk_4、recognition 三段複製，整體賦值等價
    dbSetCurrent(self, det);
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamPreview();
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamPreviewCallback();
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamVideo();
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamVideoSnapshot();
    freeBuffers(self, 0xc);
    PAL_MemSet(rcf(self)->streamSlots, 0, 0x14);
    PAL_MemSet(&rcf(self)->streamSlots[1], 0, 0x14);
    PAL_MemSet(&rcf(self)->streamSlots[2], 0, 0x14);
    PAL_MemSet(&rcf(self)->streamSlots[3], 0, 0x14);
    freeIfRegistered(self, 0x13540, 5);
    freeIfRegistered(self, 0x13541, 7);
    freeIfRegistered(self, 0x13542, 9);
    freeIfRegistered(self, 0x13543, 0xb);
    ObjectBase_dtor(det);
    ObjectBase_dtor(scene);
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::stopInternal() {
    void* self = this;
    // busy：同步 0 的任一元件仍在進行中
#define BUSY()                                                                                  \
    ([&]() -> int {                                                                             \
        for (int i = 0; i < 4; i++)                                                             \
            if (obj(self, 0x4ef8 + i * 0x1c) && u32(self, 0x4eec + i * 0x1c) - 1 < 2) return 1;  \
        return 0;                                                                               \
    }())
    RLOG(self, 0xef3, 1, 0x40, "[Stop] mExecSyncId=%d mCurState=%d mBaseRunning=%d busy=%d", rcf(self)->mExecSyncId,
         rcf(self)->mCurState, rcf(self)->mBaseRunning, BUSY());
#undef BUSY
    ReqCtrl_cancelCaptureRequest(self);
    ReqCtrl_completeExecRequest(self);
    ReqCtrl_stopBaseInternal(self);
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamingInternal();
    ReqCtrl_cancelRequest(self, nullptr, 2);
    ReqCtrl_cancelRequest(self, nullptr, 1);
    ReqCtrl_cancelRequest(self, nullptr, 0);
    excalibur::asCtrl(self)->stopAllComponents();
    ReqCtrl_freeIMBuffers(self);
    excalibur::asComp(comp(self, 3))->stop();
    for (int i = 0; i < 4; i++) ReqCtrl_deinitSync(self, i);
    lockRemoveAll(rcf(self)->lock53d4);
    lockRemoveAll(rcf(self)->lock5474);
}

// ── 啟動 ──
namespace {

// StreamReq 建構（原版行內 ReqBase 建構子）
inline void initStreamReq(void* req) {
    ObjectBase_ctor(req);
    auto* r = reinterpret_cast<excalibur::StreamReqFields*>(req);
    r->vptr = _ZTVN9excalibur7ReqBaseE + 8;
    Mutex_ctor(&r->mutex);
    r->unk_7028 = 0;
    r->unk_12c = 0;
    r->unk_130 = -1;
    r->unk_134 = -1;
    ObjectBase_registerClass(req);
    PAL_MemSet(&r->unk_138, 0, 0x6ef0);
    r->vptr = _ZTVN9excalibur9StreamReqE + 8;
    PAL_MemSet(&r->setting, 0, 0x54);
}

// 以預設值建立基底串流請求並做 prepare
inline int32_t prepareDefaultStream(void* self) {
    const char* core = "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h";
    void* req = PAL_MemAllocEx(0, 0x7080, core, 0x339, 0);
    initStreamReq(req);
    if (!req) return -0x66;
    uint32_t s[0x54 / 4];
    *reinterpret_cast<uint8_t*>(s) = 1;
    CommonBaseStreamSettingItem* item = static_cast<CommonBaseStreamSettingItem*>(PAL_MemAllocEx(0, 0xf8, core, 0x339, 0));
    initCommonBaseStreamSettingItem(item);
    int32_t err;
    if (!item) {
        err = -0x66;
    } else {
        err = excalibur::asDB(rcf(self)->settingDb)->getDBItem(item, int64_t(-1));
        if (err < 0) {
            excalibur::asObject(item)->destroyDeleting_();
        } else {
            if (!item->baseStream.unk_0) {
                s[1] = 0x500;
                s[2] = 0x2d0;
            } else {
                s[1] = item->baseStream.unk_4;
                s[2] = item->baseStream.unk_8;
            }
            excalibur::asObject(item)->destroyDeleting_();
            static const uint32_t tail[] = {3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 3840, 2160};
            for (int i = 0; i < 12; i++) s[3 + i] = tail[i];
            s[15] = 1;
            for (int i = 16; i < 21; i++) s[i] = 0;
            excalibur::asStreamReq(req)->setSetting(static_cast<void*>(s));
            err = ReqCtrl_prepareBaseInternal(self, req, 1);
        }
    }
    excalibur::asObject(req)->destroyDeleting_();
    return err;
}

}  // namespace

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::startInternal() {
    void* self = this;
    lockRemoveAll(rcf(self)->lock53d4);
    lockRemoveAll(rcf(self)->lock5474);
    int32_t err = 0;
    for (int i = 0; i < 4; i++) err = ReqCtrl_initSync(self, i);
    if (err >= 0) err = excalibur::asComp(comp(self, 3))->start(0);
    if (err >= 0) {
        Array ids;
        arrayInit(&ids, _ZTVN9excal_pal5ArrayIjEE);
        err = arrayAlloc(&ids, 8);
        if (err >= 0) {
            static const uint32_t values[] = {2, 7, 8, 9, 10, 11, 12, 13};
            for (int i = 0; i < 8; i++) *arrayAt(&ids, i) = values[i];
            err = excalibur::asCtrl(self)->startComponents(&ids, 0);
        }
        arrayDestroy(&ids, _ZTVN9excal_pal5ArrayIjEE);
    }
    if (err >= 0) err = prepareDefaultStream(self);
    if (err >= 0) {
        void* dm = excalibur::System::getDebugMgr(rcf(self)->cameraId);
        if (dm) {
            rcf(self)->rawEnabled = static_cast<excalibur::DebugMgr*>(dm)->isRawEnabled();
            rcf(self)->rawMode = static_cast<excalibur::DebugMgr*>(dm)->getRawCameraType();
        }
        return err;
    }
    excalibur::asCtrl(self)->stopAllComponents();
    excalibur::asComp(comp(self, 3))->stop();
    for (int i = 0; i < 4; i++) ReqCtrl_deinitSync(self, i);
    return err;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::allocIMBuffers(const StreamingInfo* infoIn) {
    void* self = this;
    const excalibur::StreamingInfo* info = infoIn;
    int32_t err;
    {
        void* bm = rcf(self)->bufMgr;
        uint8_t f = info->unk_bd;
        uint32_t id = bufId(self, 0);
        err = excalibur::asBufMgr(bm)->allocBuffers(id, 0xf, excalibur::ImageSize{info->halASize[0], info->halASize[1]}, info->baseFormat, info->baseDataSpace, f ? 0x20001u : 0x10001u, 0);
    }
    if (err >= 0) {
        if (info->streamingType != 0) {
            uint32_t flags = info->unk_bd ? 0x20002u : 0x10002u;
            // 串流型別 4 取 halASize（isHal1Path）或 halBSize，其餘取 baseWidth／baseHeight
            uint32_t w, h;
            if (info->streamingType == 4) {
                const uint32_t* sz = info->isHal1Path ? info->halASize : info->halBSize;
                w = sz[0];
                h = sz[1];
            } else {
                w = info->baseWidth;
                h = info->baseHeight;
            }
            uint32_t count = 6;
            if (!ReqCtrl_isVideo4kRecording(self)) count = info->baseWidth * info->baseHeight < 0x7e9001u ? 9 : 5;
            void* bm = rcf(self)->bufMgr;
            uint32_t id = bufId(self, 2);
            err = excalibur::asBufMgr(bm)->allocBuffers(id, count, excalibur::ImageSize{w, h}, info->baseFormat, info->baseDataSpace, flags, 0);
        }
        if (err >= 0) {
            if (info->isHal1Path) return err;
            void* bm = rcf(self)->bufMgr;
            uint8_t f = info->unk_bd;
            uint32_t id = bufId(self, 1);
            err = excalibur::asBufMgr(bm)->allocBuffers(id, 8, excalibur::ImageSize{info->halBSize[0], info->halBSize[1]}, info->baseFormat, info->baseDataSpace, f ? 0x21003u : 0x10003u, 0);
            if (err >= 0) return err;
        }
    }
    RLOG(self, 0x18bc, 0x200, 1, "allocIMBuffers failed. %d", err);
    ReqCtrl_freeIMBuffers(self);
    return err;
}

// ── 串流中的拍照 ──
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::tryStreaming(ImageBuf* buf) {
    void* self = this;
    int64_t stamp = -1;
    {
        alignas(8) uint8_t status[0xb0];
        FrameStatus_ctor(status);
        if (excalibur::asImageBuf(buf)->getSharedData(excalibur::asSharedData(status)) >= 0) {
            auto* info = reinterpret_cast<excalibur::SharedFrameData*>(const_cast<uint8_t*>(excalibur::asSharedData(status)->getAddress()));
            if (info->hasTimestamp) stamp = info->timestamp;
        }
        FrameStatus_dtor(status);
    }
    int32_t type = 0;
    if (!lockGet(rcf(self)->reqPtrList, 0, ReqCtrl_matchReqType, &type)) return -0x65;
    void* baseCaps = rcf(self)->baseCapList;
    if (lockGet(baseCaps, 0, ReqCtrl_matchSyncBaseCapSnapshot, nullptr)) return -0x65;
    void* postCaps = rcf(self)->postCapList;
    if (lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr)) return -0x65;
    excalibur::ReqCtrl::SyncBaseCap* cap;
    while ((cap = static_cast<excalibur::ReqCtrl::SyncBaseCap*>(lockGetRoot(baseCaps)))) {
        if (stamp < excalibur::asReq(cap->req)->getId()) return 0;
        int32_t err = cap->errCode;
        void* req = cap->req;
        PAL_MemFreeEx(lockPopRoot(baseCaps), 0);
        if (excalibur::asCaptureReq(req)->hasStreamingBuffers() != 0) {
            int64_t t = excalibur::asReq(req)->getId();
            if (err >= 0 && t == stamp) return ReqCtrl_execActionForStreaming(self, buf, req);
        }
        excalibur::ReqCtrl::SyncPostCap* post = static_cast<excalibur::ReqCtrl::SyncPostCap*>(PAL_MemAllocEx(0, 0x178, kFile, 0x1a2f, 0));
        if (!post) {
            RLOG(self, 0x1a37, 0x200, 1, "Memory allocation error");
            ReqCtrl_notifyCaptureResultEvt(self, -0x66, req);
            return -0x66;
        }
        int64_t t = excalibur::asReq(req)->getId();
        post->completed = 1;
        if (t < stamp) err = -0x6b;
        post->errCode = err;
        post->req = req;
        lockPushLast(postCaps, post, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
        ReqCtrl_tryCompletionForCapRequest(self, 0);
    }
    return 0;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::execActionForCapSync(ImageBuf* buf) {
    void* self = this;
    void* list = rcf(self)->postCapList;
    excalibur::ReqCtrl::SyncPostCap* cap = nullptr;
    if (rcf(self)->rawEnabled) {
        uint32_t type = rcf(self)->rawMode;
        if ((type | 2) == 2) {
            cap = static_cast<excalibur::ReqCtrl::SyncPostCap*>(lockGet(list, 0, ReqCtrl_completeRaw, buf));
            type = rcf(self)->rawMode;
        }
        if (type - 1 < 2) cap = static_cast<excalibur::ReqCtrl::SyncPostCap*>(lockGet(list, 0, ReqCtrl_completeSubRaw, buf));
    }
    if (!cap) {
        cap = static_cast<excalibur::ReqCtrl::SyncPostCap*>(lockGet(list, 0, ReqCtrl_completeCapture, buf));
        if (!cap) return -0x65;
    }
    int32_t err = 0;
    if (cap->unk_7c == buf) {
        alignas(8) uint8_t status[0xb0];
        FrameStatus_ctor(status);
        if (excalibur::asImageBuf(buf)->getSharedData(excalibur::asSharedData(status)) >= 0) {
            TransCoordinationMetadata meta;
            initTransCoordinationMetadata(meta);
            auto* info = reinterpret_cast<excalibur::SharedFrameData*>(const_cast<uint8_t*>(excalibur::asSharedData(status)->getAddress()));
            int64_t stamp = -1;
            if (info->hasTimestamp) stamp = info->timestamp;
            if (buf->getMetadata(static_cast<void*>(meta)) >= 0) {
                CommonTransCoordinationItem item;
                initCommonTransCoordinationItem(item);
                __builtin_memcpy(item.transCoordination, meta.transCoordination, 0x160);
                err = excalibur::asDB(rcf(self)->settingDb)->setDBItem(static_cast<void*>(item), stamp);
                ObjectBase_dtor(item);
            }
            MetadataBase_dtor(meta);
        }
        FrameStatus_dtor(status);
        if (err < 0) return err;
    }
    if (cap->output[3].buf == buf || excalibur::asCaptureReq(cap->req)->hasStreamingBuffers() != 0) ReqCtrl_makeCapRequestResultInfo(self, cap->req, buf);
    ReqCtrl_notifyCaptureProgressEvt(self, 1, cap->req, buf);
    // 任一輸出仍在等待（狀態 1）就先不結案
    bool pending = false;
    for (int i = 0; i < 9; i++) {
        if (cap->output[i].flag == 1) {
            pending = true;
            break;
        }
    }
    if ((rcf(self)->rawMode | 2) == 2) {
        for (uint32_t i = 0; i < cap->mainRawCount; i++) {
            if (cap->mainRaw[i].flag == 1) {
                pending = true;
                break;
            }
        }
    }
    if (rcf(self)->rawMode - 1 < 2) {
        for (uint32_t i = 0; i < cap->subRawCount; i++)
            if (cap->subRaw[i].flag == 1) return err;
    }
    if (pending) return err;
    cap->completed = 1;
    cap->errCode = err;
    // 【新功能，非原版】RAW 旗標只會在 app 要 RAW10 時打開（見 startSnapshotInternal），
    // RAW 已由 capture progress 回傳給 app，不交給除錯資料收集。
    if (false && err >= 0 && rcf(self)->rawEnabled && cap->output[3].buf) {
        uint32_t type = rcf(self)->rawMode;
        if (type == 2 || type == 0)
            ReqCtrl_Debug_addRawData(rcf(self)->debugRaw, cap->output[3].buf, cap->mainRaw[0].buf);
        else if (type == 1)
            ReqCtrl_Debug_addRawData(rcf(self)->debugRaw, cap->output[3].buf, cap->subRaw[0].buf);
    }
    ReqCtrl_tryCompletionForCapRequest(self, 0);
    ReqCtrl_handlePendingCaptureRequest(self);
    ReqCtrl_trySnapshot(self);
    return err;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::setupMakerNoteForJpegEnc(ImageBuf* buf, int64_t syncId) {
    void* self = this;
    alignas(8) uint8_t status[0xb0];
    FrameStatus_ctor(status);
    if (excalibur::asImageBuf(buf)->getSharedData(excalibur::asSharedData(status)) >= 0) {
        auto* info = reinterpret_cast<excalibur::SharedFrameData*>(const_cast<uint8_t*>(excalibur::asSharedData(status)->getAddress()));
        // 原版經暫存區搬移，前 3 位元組是未初始化的堆疊內容
        uint8_t tmp[0x380b];
#define MAKER_NOTE(Type, init, off)                 \
    do {                                            \
        Type item;                                  \
        init(item);                                 \
        dbGet(self, item.raw, syncId);              \
        __builtin_memcpy(tmp + 3, item.makerNote, 0x3808);    \
        u8(info, off) = 1;                          \
        __builtin_memcpy(ptr(info, (off) + 1), tmp, 0x380b);  \
        ObjectBase_dtor(item);                      \
    } while (0)
        MAKER_NOTE(CommonEcMakerNoteItem, initCommonEcMakerNoteItem, 0xe4c0);
        MAKER_NOTE(CommonCcMakerNoteItem, initCommonCcMakerNoteItem, 0x11ccc);
        MAKER_NOTE(CommonCcDebugMakerNoteItem, initCommonCcDebugMakerNoteItem, 0x154d8);
        MAKER_NOTE(CommonLcMakerNoteItem, initCommonLcMakerNoteItem, 0x18ce4);
        MAKER_NOTE(CommonSrMakerNoteItem, initCommonSrMakerNoteItem, 0x1c4f0);
#undef MAKER_NOTE
    }
    FrameStatus_dtor(status);
    return 0;
}

// ── 各路串流啟動 ──
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::startStreamPreviewCallback(ImageBuf* src, ImageBuf* dst, int64_t syncId) {
    void* self = this;
    if (sameTarget(rcf(self)->streamSlots[1], dst)) {
        uint32_t key = rcf(self)->streamSlots[1].key;
        if (key == dst->getImageFormat()) return 0;
    }
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamPreviewCallback();
    RLOG(self, 0x131a, 1, 0x40, "start stream preview callback: base = %dx%d, preview callback = %dx%d", rcf(self)->baseWidth,
         rcf(self)->baseHeight, rcf(self)->previewCbWidth, rcf(self)->previewCbHeight);
    int32_t err = registerTarget(self, 0x13541, 7, dst);
    if (err >= 0) err = excalibur::asCtrl(self)->bindPorts(4);
    if (err >= 0) {
        CommonAutoExposureSettingItem* ae = newAeItem();
        if (!ae) {
            err = -0x66;
        } else {
            StreamCtrlModeConfig cfg;
            initStreamCtrlModeConfig(cfg);
            dbGet(self, ae, syncId);
            cfg.streamMode = streamMemMode(self);
            fillSizes(cfg, ae, src, dst);
            cfg.unk_d4 = bufId(self, 6);
            cfg.unk_e0 = bufId(self, 7);
            for (int i = 0; i < 4; i++) cfg.unk_108[i] = 0x44;
            cfg.powerMode = rcf(self)->powerMode;
            cfg.nrMode = nrMode(self, 6);
            cfg.unk_e4 = 0;
            cfg.ldcMode = rcf(self)->ldcMode;
            cfg.unk_ec = reinterpret_cast<CommonCamDevInfoItem*>(rcf(self)->sensorInfo)->camDev.unk_8;
            cfg.unk_f0 = 0;
            cfg.unk_f4 = 0;
            cfg.rotation = rcf(self)->previewCbRotation;
            cfg.unk_11c = rcf(self)->streamMode - 9 < 2;
            RLOG(self, 0x1358, 1, 0x40, "[Streaming][PreviewCallbackStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]",
                 cfg.meMode, cfg.streamMode, cfg.nrMode, cfg.powerMode);
            err = excalibur::asComp(comp(self, 9))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
            ObjectBase_dtor(cfg);
            excalibur::asObject(ae)->destroyDeleting_();
            if (err >= 0) err = sendStart(self, 9);
            if (err >= 0) {
                saveTarget(rcf(self)->streamSlots[1], dst);
                return err;
            }
        }
    }
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamPreviewCallback();
    return err;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::startStreamVideo(ImageBuf* src, ImageBuf* dst, int64_t syncId) {
    void* self = this;
    if (sameTarget(rcf(self)->streamSlots[2], dst)) {
        uint32_t key = rcf(self)->streamSlots[2].key;
        if (key == dst->getImageFormat()) return 0;
    }
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamVideo();
    RLOG(self, 0x138b, 1, 0x40, "start stream video: base = %dx%d, video = %dx%d", rcf(self)->baseWidth, rcf(self)->baseHeight,
         rcf(self)->videoWidth, rcf(self)->videoHeight);
    int32_t err = registerTarget(self, 0x13542, 9, dst);
    if (err >= 0) err = excalibur::asCtrl(self)->bindPorts(5);
    if (err >= 0) {
        CommonAutoExposureSettingItem* ae = newAeItem();
        if (!ae) {
            err = -0x66;
        } else {
            {
                CommonJpegSettingItem jpeg;
                initCommonJpegSettingItem(jpeg);
                StreamCtrlModeConfig cfg;
                initStreamCtrlModeConfig(cfg);
                dbGet(self, jpeg.raw, syncId);
                dbGet(self, ae, syncId);
                cfg.streamMode = streamMemMode(self);
                fillSizes(cfg, ae, src, dst);
                cfg.thumbnailQuality = jpeg.jpeg.thumbnailQuality;
                cfg.thumbnailHeight = jpeg.jpeg.thumbnailHeight;
                cfg.thumbnailWidth = jpeg.jpeg.thumbnailWidth;
                cfg.thumbnailValid = jpeg.jpeg.thumbnailValid;
                cfg.unk_d4 = bufId(self, 8);
                cfg.unk_e0 = bufId(self, 9);
                for (int i = 0; i < 4; i++) cfg.unk_108[i] = 0x44;
                cfg.powerMode = rcf(self)->powerMode;
                cfg.nrMode = nrMode(self, 8);
                cfg.unk_e4 = 0;
                cfg.ldcMode = rcf(self)->ldcMode;
                cfg.unk_ec = reinterpret_cast<CommonCamDevInfoItem*>(rcf(self)->sensorInfo)->camDev.unk_8;
                cfg.unk_f0 = 0;
                cfg.unk_f4 = 0;
                cfg.rotation = rcf(self)->videoRotation;
                cfg.unk_11c = rcf(self)->streamMode - 9 < 2;
                RLOG(self, 0x13cf, 1, 0x40, "[Streaming][VideoStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]",
                     cfg.meMode, cfg.streamMode, cfg.nrMode, cfg.powerMode);
                err = excalibur::asComp(comp(self, 10))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
                ObjectBase_dtor(cfg);
                ObjectBase_dtor(jpeg);
                excalibur::asObject(ae)->destroyDeleting_();
            }
            if (err >= 0) {
                CommonPlatformInfoItem plat;
                initCommonPlatformInfoItem(plat);
                dbGetCurrent(self, plat.raw);
                CommonJpegSettingItem jpeg;
                initCommonJpegSettingItem(jpeg);
                dbGet(self, jpeg.raw, syncId);
                StreamCtrlJpegEncConfig enc;
                initStreamCtrlJpegEncConfig(enc);
                copyPlatformStrings(enc, plat);
                enc.jpegQuality = jpeg.jpeg.jpegQuality;
                enc.unk_1bc = jpeg.jpeg.unk_174;
                err = excalibur::asComp(comp(self, 10))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(enc)));
                ObjectBase_dtor(enc);
                ObjectBase_dtor(jpeg);
                ObjectBase_dtor(plat);
            }
            if (err >= 0) err = sendStart(self, 10);
            if (err >= 0) {
                saveTarget(rcf(self)->streamSlots[2], dst);
                return err;
            }
        }
    }
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamVideo();
    return err;
}

namespace {
inline int32_t videoSnapshotBody(void* self, void* src, void* dst, int64_t syncId, StreamCtrlModeConfig& cfg,
                                 StreamCtrlJpegEncConfig& enc, bool& stop) {
    stop = true;
    CommonAutoExposureSettingItem* ae = newAeItem();
    if (!ae) return -0x66;
    {
        CommonJpegSettingItem jpeg;
        initCommonJpegSettingItem(jpeg);
        dbGet(self, jpeg.raw, syncId);
        dbGet(self, ae, syncId);
        cfg.streamMode = 0xe;
        fillSizes(cfg, ae, src, dst);
        cfg.unk_d4 = bufId(self, 0xa);
        cfg.unk_e0 = bufId(self, 0xb);
        cfg.unk_108[0] = 0x44;
        cfg.unk_108[1] = 0x44;
        cfg.unk_108[2] = 0x1c;
        cfg.unk_108[3] = 9;
        cfg.powerMode = rcf(self)->powerMode;
        cfg.nrMode = 0;
        cfg.unk_e4 = 0;
        cfg.thumbnailQuality = jpeg.jpeg.thumbnailQuality;
        uint8_t thumb = jpeg.jpeg.thumbnailValid;
        cfg.thumbnailValid = thumb;
        cfg.thumbnailHeight = thumb ? jpeg.jpeg.thumbnailHeight : 0x78;
        cfg.thumbnailWidth = thumb ? jpeg.jpeg.thumbnailWidth : 0xa0;
        cfg.ldcMode = rcf(self)->ldcMode;
        cfg.unk_ec = reinterpret_cast<CommonCamDevInfoItem*>(rcf(self)->sensorInfo)->camDev.unk_8;
        cfg.unk_f0 = 0;
        cfg.unk_f4 = 0;
        cfg.rotation = rcf(self)->videoSnapRotation;
        RLOG(self, 0x142e, 1, 0x40, "[Streaming][VideoSnapshotStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]",
             cfg.meMode, cfg.streamMode, cfg.nrMode, cfg.powerMode);
        ObjectBase_dtor(jpeg);
        excalibur::asObject(ae)->destroyDeleting_();
    }
    {
        CommonPlatformInfoItem plat;
        initCommonPlatformInfoItem(plat);
        dbGetCurrent(self, plat.raw);
        CommonJpegSettingItem jpeg;
        initCommonJpegSettingItem(jpeg);
        dbGet(self, jpeg.raw, syncId);
        copyPlatformStrings(enc, plat);
        enc.jpegQuality = jpeg.jpeg.jpegQuality;
        enc.unk_1bc = jpeg.jpeg.unk_174;
        ObjectBase_dtor(jpeg);
        ObjectBase_dtor(plat);
    }
    bool changed;
    {
        StreamCtrlModeConfig curMode;
        initStreamCtrlModeConfig(curMode);
        StreamCtrlJpegEncConfig curEnc;
        initStreamCtrlJpegEncConfig(curEnc);
        excalibur::asComp(comp(self, 0xb))->getConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(curMode)));
        excalibur::asComp(comp(self, 0xb))->getConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(curEnc)));
        changed = !(cfg.thumbnailWidth == curMode.thumbnailWidth && cfg.thumbnailHeight == curMode.thumbnailHeight &&
                    cfg.thumbnailQuality == curMode.thumbnailQuality && cfg.thumbnailValid == curMode.thumbnailValid &&
                    enc.jpegQuality == curEnc.jpegQuality && enc.unk_1bc == curEnc.unk_1bc);
        ObjectBase_dtor(curEnc);
        ObjectBase_dtor(curMode);
    }
    if (sameTarget(rcf(self)->streamSlots[3], dst)) {
        uint32_t key = rcf(self)->streamSlots[3].key;
        uint32_t now = excalibur::asImageBuf(dst)->getImageFormat();
        if (!changed && key == now) {
            stop = false;
            return 0;
        }
    }
    static_cast<excalibur::ReqCtrl*>(self)->stopStreamVideoSnapshot();
    RLOG(self, 0x1455, 1, 0x40, "start stream video snapshot: base = %dx%d, video snapshot = %dx%d", rcf(self)->baseWidth,
         rcf(self)->baseHeight, rcf(self)->videoSnapWidth, rcf(self)->videoSnapHeight);
    int32_t err = registerTarget(self, 0x13543, 0xb, dst);
    if (err < 0) return err;
    err = excalibur::asCtrl(self)->bindPorts(6);
    if (err < 0) return err;
    err = excalibur::asComp(comp(self, 0xb))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
    if (err < 0) return err;
    err = excalibur::asComp(comp(self, 0xb))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(enc)));
    if (err < 0) return err;
    err = sendStart(self, 0xb);
    if (err < 0) return err;
    saveTarget(rcf(self)->streamSlots[3], dst);
    stop = false;
    return err;
}
}  // namespace

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::startStreamVideoSnapshot(ImageBuf* src, ImageBuf* dst, int64_t syncId) {
    void* self = this;
    StreamCtrlModeConfig cfg;
    initStreamCtrlModeConfig(cfg);
    StreamCtrlJpegEncConfig enc;
    initStreamCtrlJpegEncConfig(enc);
    bool stop;
    int32_t err = videoSnapshotBody(self, src, dst, syncId, cfg, enc, stop);
    if (stop) static_cast<excalibur::ReqCtrl*>(self)->stopStreamVideoSnapshot();
    ObjectBase_dtor(enc);
    ObjectBase_dtor(cfg);
    return err;
}
