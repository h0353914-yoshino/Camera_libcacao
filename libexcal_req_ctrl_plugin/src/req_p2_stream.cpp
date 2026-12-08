// ReqCtrl：串流啟動／停止與串流中的拍照同步。
//
// 串流目的緩衝快取（各 0x14 位元組：寬、高、第三個鍵值…）：
//   +0x50b4 預覽、+0x50c8 預覽回呼、+0x50dc 錄影、+0x50f0 錄影快照
// 緩衝已註冊旗標：+0x13540..+0x13543（BufMgr id 序號 5、7、9、0xb）
#include "req_p2_items.h"
#include "req_p2_list.h"

using namespace req_p2;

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

EXPORT void ReqCtrl_stopStreamPreview(void* self) SYM("_ZN9excalibur7ReqCtrl17stopStreamPreviewEv");
EXPORT void ReqCtrl_stopStreamPreviewCallback(void* self) SYM("_ZN9excalibur7ReqCtrl25stopStreamPreviewCallbackEv");
EXPORT void ReqCtrl_stopStreamVideo(void* self) SYM("_ZN9excalibur7ReqCtrl15stopStreamVideoEv");
EXPORT void ReqCtrl_stopStreamVideoSnapshot(void* self) SYM("_ZN9excalibur7ReqCtrl23stopStreamVideoSnapshotEv");
EXPORT void ReqCtrl_stopStreamingInternal(void* self) SYM("_ZN9excalibur7ReqCtrl21stopStreamingInternalEv");

namespace {

inline void* comp(void* self, uint32_t index) { return reinterpret_cast<void*>(*arrayAt(reinterpret_cast<Array*>(ptr(self, 0x7a4)), index)); }
inline uint32_t bufId(void* self, uint32_t n) { return vc<uint32_t>(self, 0xf8, n); }
inline void freeBuffers(void* self, uint32_t n) {
    void* bufMgr = obj(self, 0x770);
    uint32_t id = bufId(self, n);
    vc<void>(bufMgr, 0xb8, id);
}
inline void freeIfRegistered(void* self, uint32_t flag, uint32_t n) {
    if (u8(self, flag)) {
        freeBuffers(self, n);
        u8(self, flag) = 0;
    }
}
inline bool streamIdle(void* self, uint32_t base) { return !u32(self, base) || !u32(self, base + 4) || !u32(self, base + 8); }

struct Size {
    uint32_t w, h;
};
inline Size bufSize(void* buf) { return vc<Size>(buf, 0x24); }

// 目的緩衝與快取相同（不必重啟串流）
inline bool sameTarget(void* self, uint32_t base, void* buf) {
    uint32_t w = u32(self, base);
    if (w != bufSize(buf).w) return false;
    uint32_t h = u32(self, base + 4);
    return h == bufSize(buf).h;
}
inline void saveTarget(void* self, uint32_t base, void* buf) {
    Size s = bufSize(buf);
    u32(self, base) = s.w;
    u32(self, base + 4) = s.h;
    uint32_t key = vc<uint32_t>(buf, 0x2c);
    u32(self, base + 8) = key;
}
// 把呼叫端的緩衝註冊到 BufMgr
inline int32_t registerTarget(void* self, uint32_t flag, uint32_t n, void* buf) {
    if (u8(self, flag)) return 0;
    int32_t id = vc<int32_t>(self, 0xf8, n);
    if (id >= 0x44) return 0;
    if (vc(obj(self, 0x770), 0xd0, id) != 0) return 0;
    Array arr;
    arrayInit(&arr, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE);
    int32_t err = arrayAlloc(&arr, 1);
    if (err >= 0) {
        *arrayAt(&arr, 0) = reinterpret_cast<uint32_t>(buf);
        err = vc(obj(self, 0x770), 0xb4, id, &arr);
        u8(self, flag) = err >= 0;
    }
    arrayDestroy(&arr, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE);
    return err;
}
inline uint32_t streamMemMode(void* self) {
    if (u32(self, 0x4b3c) == 6) return 7;
    if ((!u8(self, 0x4b6d) || u8(self, 0x4b6e)) && System_isDDSEnabled(u32(self, 0x424))) return 0xc;
    return 9;
}
inline void* newAeItem() {
    void* ae = PAL_MemAllocEx(0, 0x1f0, "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h", 0x339, 0);
    initCommonAutoExposureSettingItem(ae);
    return ae;
}
// StreamCtrlModeConfig 的共用欄位（來源／目的尺寸與緩衝 id）
inline void fillSizes(StreamCtrlModeConfig& cfg, void* ae, void* src, void* dst) {
    cfg.w(0xb4) = u32(ae, 0x1e8);
    cfg.w(0xb8) = u32(ae, 0x1ec);
    Size s = bufSize(src);
    cfg.w(0xbc) = s.w;
    cfg.w(0xc0) = s.h;
    cfg.w(0xc4) = 0;
    cfg.w(0xc8) = 0;
    s = bufSize(src);
    cfg.w(0xcc) = s.w;
    cfg.w(0xd0) = s.h;
    s = bufSize(dst);
    cfg.w(0xd8) = s.w;
    cfg.w(0xdc) = s.h;
}
inline uint32_t nrMode(void* self, uint32_t n) {
    uint32_t a = bufId(self, n);
    uint32_t b = bufId(self, 5);
    if (a == b) return 0;
    return u8(self, 0x4b5c) ? 2 : 1;
}
inline void copyPlatformStrings(StreamCtrlJpegEncConfig& enc, void* plat) {
    PAL_StrNCopy(&at<char>(enc, 0xa4), &at<char>(plat, 0xa4), 0x5c);
    PAL_StrNCopy(&at<char>(enc, 0x100), &at<char>(plat, 0x100), 0x5c);
    PAL_StrNCopy(&at<char>(enc, 0x15c), &at<char>(plat, 0x15c), 0x5c);
}
inline int32_t sendStart(void* self, uint32_t index) {
    StartStreamingCmd cmd;
    initStartStreamingCmd(cmd);
    int32_t err = CompBase_sendCommand(comp(self, index), cmd);
    MsgBase_dtor(cmd);
    return err;
}
inline void dbGet(void* self, void* item, int64_t syncId) { vc(obj(self, 0x768), 0xb0, item, syncId); }
inline void dbGetCurrent(void* self, void* item) { vc(obj(self, 0x768), 0xb0, item, int64_t(-1)); }
inline void dbSetCurrent(void* self, void* item) { vc(obj(self, 0x768), 0xac, item, int64_t(-1)); }

}  // namespace

// ── 停止 ──
void ReqCtrl_stopStreamPreview(void* self) {
    if (streamIdle(self, 0x50b4)) return;
    StopStreamingCmd cmd;
    initStopStreamingCmd(cmd);
    CompBase_sendCommand(comp(self, 8), cmd);
    CompOutPort_resetSharedPort(CompBase_getPort(self, 0xb));
    vc<void>(self, 0x100, 3);
    CompPortBase_clearAllTraceBufs(CompBase_getPort(self, 7));
    PAL_MemSet(ptr(self, 0x50b4), 0, 0x14);
    Array* held = reinterpret_cast<Array*>(ptr(self, 0x13574));
    if (*arrayAt(held, 0)) {
        void* item = reinterpret_cast<void*>(*arrayAt(held, 0));
        if (item) vc<void>(item, 0xc);
        *arrayAt(held, 0) = 0;
    }
    freeIfRegistered(self, 0x13540, 5);
    RLOG(self, 0x1302, 1, 0x40, "stop stream preview");
    MsgBase_dtor(cmd);
}

#define STOP_STREAM(fn, base, index, bufs, port, flag, regN, line, text)   \
    void fn(void* self) {                                                  \
        if (streamIdle(self, base)) return;                                \
        StopStreamingCmd cmd;                                              \
        initStopStreamingCmd(cmd);                                         \
        CompBase_sendCommand(comp(self, index), cmd);                      \
        vc<void>(self, 0x100, bufs);                                       \
        CompPortBase_clearAllTraceBufs(CompBase_getPort(self, port));      \
        PAL_MemSet(ptr(self, base), 0, 0x14);                              \
        freeIfRegistered(self, flag, regN);                                \
        RLOG(self, line, 1, 0x40, text);                                   \
        MsgBase_dtor(cmd);                                                 \
    }
STOP_STREAM(ReqCtrl_stopStreamPreviewCallback, 0x50c8, 9, 4, 8, 0x13541, 7, 0x137b, "stop stream preview callback")
STOP_STREAM(ReqCtrl_stopStreamVideo, 0x50dc, 10, 5, 9, 0x13542, 9, 0x13ff, "stop stream video")
STOP_STREAM(ReqCtrl_stopStreamVideoSnapshot, 0x50f0, 11, 6, 10, 0x13543, 0xb, 0x148a, "stop stream video snapshot")

void ReqCtrl_stopStreamingInternal(void* self) {
    RLOG(self, 0x103d, 1, 0x40, "[Streaming] stop  mCurState=%d mBaseRunning=%d", u32(self, 0x9a8), u8(self, 0x13568));
    CommonSceneDetectSettingItem scene;
    initCommonSceneDetectSettingItem(scene);
    dbGetCurrent(self, scene);
    scene.w(0xac) = 0;
    dbSetCurrent(self, scene);
    CommonDetectionSettingItem det;
    initCommonDetectionSettingItem(det);
    dbGetCurrent(self, det);
    det.w(0xb4) = scene.w(0xa4);
    det.w(0xb8) = scene.w(0xa8);
    det.w(0xbc) = scene.w(0xac);
    dbSetCurrent(self, det);
    ReqCtrl_stopStreamPreview(self);
    ReqCtrl_stopStreamPreviewCallback(self);
    ReqCtrl_stopStreamVideo(self);
    ReqCtrl_stopStreamVideoSnapshot(self);
    freeBuffers(self, 0xc);
    PAL_MemSet(ptr(self, 0x50b4), 0, 0x14);
    PAL_MemSet(ptr(self, 0x50c8), 0, 0x14);
    PAL_MemSet(ptr(self, 0x50dc), 0, 0x14);
    PAL_MemSet(ptr(self, 0x50f0), 0, 0x14);
    freeIfRegistered(self, 0x13540, 5);
    freeIfRegistered(self, 0x13541, 7);
    freeIfRegistered(self, 0x13542, 9);
    freeIfRegistered(self, 0x13543, 0xb);
    ObjectBase_dtor(det);
    ObjectBase_dtor(scene);
}

EXPORT void ReqCtrl_stopInternal(void* self) SYM("_ZN9excalibur7ReqCtrl12stopInternalEv");
void ReqCtrl_stopInternal(void* self) {
    // busy：同步 0 的任一元件仍在進行中
#define BUSY()                                                                                  \
    ([&]() -> int {                                                                             \
        for (int i = 0; i < 4; i++)                                                             \
            if (obj(self, 0x4ef8 + i * 0x1c) && u32(self, 0x4eec + i * 0x1c) - 1 < 2) return 1;  \
        return 0;                                                                               \
    }())
    RLOG(self, 0xef3, 1, 0x40, "[Stop] mExecSyncId=%d mCurState=%d mBaseRunning=%d busy=%d", u32(self, 0x4ee0),
         u32(self, 0x9a8), u8(self, 0x13568), BUSY());
#undef BUSY
    ReqCtrl_cancelCaptureRequest(self);
    ReqCtrl_completeExecRequest(self);
    ReqCtrl_stopBaseInternal(self);
    ReqCtrl_stopStreamingInternal(self);
    ReqCtrl_cancelRequest(self, nullptr, 2);
    ReqCtrl_cancelRequest(self, nullptr, 1);
    ReqCtrl_cancelRequest(self, nullptr, 0);
    vc<void>(self, 0x108);
    ReqCtrl_freeIMBuffers(self);
    CompBase_stop(comp(self, 3));
    for (int i = 0; i < 4; i++) ReqCtrl_deinitSync(self, i);
    lockRemoveAll(ptr(self, 0x53d4));
    lockRemoveAll(ptr(self, 0x5474));
}

// ── 啟動 ──
namespace {

// StreamReq 建構（原版行內 ReqBase 建構子）
inline void initStreamReq(void* req) {
    ObjectBase_ctor(req);
    obj(req, 0) = _ZTVN9excalibur7ReqBaseE + 8;
    Mutex_ctor(ptr(req, 0xa4));
    u32(req, 0x7028) = 0;
    u32(req, 0x12c) = 0;
    s32(req, 0x130) = -1;
    s32(req, 0x134) = -1;
    ObjectBase_registerClass(req);
    PAL_MemSet(ptr(req, 0x138), 0, 0x6ef0);
    obj(req, 0) = _ZTVN9excalibur9StreamReqE + 8;
    PAL_MemSet(ptr(req, 0x702c), 0, 0x54);
}

// 以預設值建立基底串流請求並做 prepare
inline int32_t prepareDefaultStream(void* self) {
    const char* core = "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h";
    void* req = PAL_MemAllocEx(0, 0x7080, core, 0x339, 0);
    initStreamReq(req);
    if (!req) return -0x66;
    uint32_t s[0x54 / 4];
    *reinterpret_cast<uint8_t*>(s) = 1;
    void* item = PAL_MemAllocEx(0, 0xf8, core, 0x339, 0);
    initCommonBaseStreamSettingItem(item);
    int32_t err;
    if (!item) {
        err = -0x66;
    } else {
        err = vc(obj(self, 0x768), 0xb0, item, int64_t(-1));
        if (err < 0) {
            vc<void>(item, 0xc);
        } else {
            if (!u8(item, 0xa4)) {
                s[1] = 0x500;
                s[2] = 0x2d0;
            } else {
                s[1] = u32(item, 0xa8);
                s[2] = u32(item, 0xac);
            }
            vc<void>(item, 0xc);
            static const uint32_t tail[] = {3, 0, 0, 0, 3, 0, 0, 0, 3, 0, 3840, 2160};
            for (int i = 0; i < 12; i++) s[3 + i] = tail[i];
            s[15] = 1;
            for (int i = 16; i < 21; i++) s[i] = 0;
            vc<void>(req, 0x50, static_cast<void*>(s));
            err = ReqCtrl_prepareBaseInternal(self, req, 1);
        }
    }
    vc<void>(req, 0xc);
    return err;
}

}  // namespace

EXPORT int32_t ReqCtrl_startInternal(void* self) SYM("_ZN9excalibur7ReqCtrl13startInternalEv");
int32_t ReqCtrl_startInternal(void* self) {
    lockRemoveAll(ptr(self, 0x53d4));
    lockRemoveAll(ptr(self, 0x5474));
    int32_t err = 0;
    for (int i = 0; i < 4; i++) err = ReqCtrl_initSync(self, i);
    if (err >= 0) err = CompBase_start(comp(self, 3), 0);
    if (err >= 0) {
        Array ids;
        arrayInit(&ids, _ZTVN9excal_pal5ArrayIjEE);
        err = arrayAlloc(&ids, 8);
        if (err >= 0) {
            static const uint32_t values[] = {2, 7, 8, 9, 10, 11, 12, 13};
            for (int i = 0; i < 8; i++) *arrayAt(&ids, i) = values[i];
            err = vc(self, 0x104, &ids, 0);
        }
        arrayDestroy(&ids, _ZTVN9excal_pal5ArrayIjEE);
    }
    if (err >= 0) err = prepareDefaultStream(self);
    if (err >= 0) {
        void* dm = System_getDebugMgr(u32(self, 0x424));
        if (dm) {
            u8(self, 0x1356a) = DebugMgr_isRawEnabled(dm);
            u32(self, 0x13570) = DebugMgr_getRawCameraType(dm);
        }
        return err;
    }
    vc<void>(self, 0x108);
    CompBase_stop(comp(self, 3));
    for (int i = 0; i < 4; i++) ReqCtrl_deinitSync(self, i);
    return err;
}

EXPORT int32_t ReqCtrl_allocIMBuffers(void* self, const void* info) SYM("_ZN9excalibur7ReqCtrl14allocIMBuffersEPKNS_13StreamingInfoE");
int32_t ReqCtrl_allocIMBuffers(void* self, const void* infoIn) {
    void* info = const_cast<void*>(infoIn);
    int32_t err;
    {
        void* bm = obj(self, 0x770);
        uint8_t f = u8(info, 0xbd);
        uint32_t id = bufId(self, 0);
        err = vc(bm, 0xb0, id, 0xf, u32(info, 0x68), u32(info, 0x6c), u32(info, 0x5c), u32(info, 0x60),
                 f ? 0x20001u : 0x10001u, 0);
    }
    if (err >= 0) {
        if (u32(info, 0) != 0) {
            uint32_t off = 0x54;
            if (u32(info, 0) == 4) off = u8(info, 0xcc) ? 0x68 : 0x70;
            uint32_t flags = u8(info, 0xbd) ? 0x20002u : 0x10002u;
            uint32_t w = u32(info, off), h = u32(info, off + 4);
            uint32_t count = 6;
            if (!ReqCtrl_isVideo4kRecording(self)) count = u32(info, 0x54) * u32(info, 0x58) < 0x7e9001u ? 9 : 5;
            void* bm = obj(self, 0x770);
            uint32_t id = bufId(self, 2);
            err = vc(bm, 0xb0, id, count, w, h, u32(info, 0x5c), u32(info, 0x60), flags, 0);
        }
        if (err >= 0) {
            if (u8(info, 0xcc)) return err;
            void* bm = obj(self, 0x770);
            uint8_t f = u8(info, 0xbd);
            uint32_t id = bufId(self, 1);
            err = vc(bm, 0xb0, id, 8, u32(info, 0x70), u32(info, 0x74), u32(info, 0x5c), u32(info, 0x60),
                     f ? 0x21003u : 0x10003u, 0);
            if (err >= 0) return err;
        }
    }
    RLOG(self, 0x18bc, 0x200, 1, "allocIMBuffers failed. %d", err);
    ReqCtrl_freeIMBuffers(self);
    return err;
}

// ── 串流中的拍照 ──
EXPORT int32_t ReqCtrl_tryStreaming(void* self, void* buf) SYM("_ZN9excalibur7ReqCtrl12tryStreamingEPNS_8ImageBufE");
int32_t ReqCtrl_tryStreaming(void* self, void* buf) {
    int64_t stamp = -1;
    {
        alignas(8) uint8_t status[0xb0];
        FrameStatus_ctor(status);
        if (vc(buf, 0x84, static_cast<void*>(status)) >= 0) {
            void* info = vc<void*>(static_cast<void*>(status), 0x2c);
            if (u8(info, 8)) stamp = at<int64_t>(info, 0x10);
        }
        FrameStatus_dtor(status);
    }
    int32_t type = 0;
    if (!lockGet(ptr(self, 0x51f8), 0, ReqCtrl_matchReqType, &type)) return -0x65;
    void* baseCaps = ptr(self, 0x5294);
    if (lockGet(baseCaps, 0, ReqCtrl_matchSyncBaseCapSnapshot, nullptr)) return -0x65;
    void* postCaps = ptr(self, 0x5334);
    if (lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr)) return -0x65;
    void* cap;
    while ((cap = lockGetRoot(baseCaps))) {
        if (stamp < vc<int64_t>(obj(cap, 4), 0x30)) return 0;
        int32_t err = s32(cap, 0);
        void* req = obj(cap, 4);
        PAL_MemFreeEx(lockPopRoot(baseCaps), 0);
        if (vc(req, 0x64) != 0) {
            int64_t t = vc<int64_t>(req, 0x30);
            if (err >= 0 && t == stamp) return ReqCtrl_execActionForStreaming(self, buf, req);
        }
        void* post = PAL_MemAllocEx(0, 0x178, kFile, 0x1a2f, 0);
        if (!post) {
            RLOG(self, 0x1a37, 0x200, 1, "Memory allocation error");
            ReqCtrl_notifyCaptureResultEvt(self, -0x66, req);
            return -0x66;
        }
        int64_t t = vc<int64_t>(req, 0x30);
        u8(post, 0x78) = 1;
        if (t < stamp) err = -0x6b;
        s32(post, 0) = err;
        obj(post, 4) = req;
        lockPushLast(postCaps, post, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
        ReqCtrl_tryCompletionForCapRequest(self, 0);
    }
    return 0;
}

EXPORT int32_t ReqCtrl_execActionForCapSync(void* self, void* buf) SYM("_ZN9excalibur7ReqCtrl20execActionForCapSyncEPNS_8ImageBufE");
int32_t ReqCtrl_execActionForCapSync(void* self, void* buf) {
    void* list = ptr(self, 0x5334);
    void* cap = nullptr;
    if (u8(self, 0x1356a)) {
        uint32_t type = u32(self, 0x13570);
        if ((type | 2) == 2) {
            cap = lockGet(list, 0, ReqCtrl_completeRaw, buf);
            type = u32(self, 0x13570);
        }
        if (type - 1 < 2) cap = lockGet(list, 0, ReqCtrl_completeSubRaw, buf);
    }
    if (!cap) {
        cap = lockGet(list, 0, ReqCtrl_completeCapture, buf);
        if (!cap) return -0x65;
    }
    int32_t err = 0;
    if (obj(cap, 0x7c) == buf) {
        alignas(8) uint8_t status[0xb0];
        FrameStatus_ctor(status);
        if (vc(buf, 0x84, static_cast<void*>(status)) >= 0) {
            TransCoordinationMetadata meta;
            initTransCoordinationMetadata(meta);
            void* info = vc<void*>(static_cast<void*>(status), 0x2c);
            int64_t stamp = -1;
            if (u8(info, 8)) stamp = at<int64_t>(info, 0x10);
            if (vc(buf, 0x78, static_cast<void*>(meta)) >= 0) {
                CommonTransCoordinationItem item;
                initCommonTransCoordinationItem(item);
                __builtin_memcpy(ptr(item, 0xa4), ptr(meta, 0xa4), 0x160);
                err = vc(obj(self, 0x768), 0xac, static_cast<void*>(item), stamp);
                ObjectBase_dtor(item);
            }
            MetadataBase_dtor(meta);
        }
        FrameStatus_dtor(status);
        if (err < 0) return err;
    }
    if (obj(cap, 0x34) == buf || vc(obj(cap, 4), 0x64) != 0) ReqCtrl_makeCapRequestResultInfo(self, obj(cap, 4), buf);
    ReqCtrl_notifyCaptureProgressEvt(self, 1, obj(cap, 4), buf);
    // 任一輸出仍在等待（狀態 1）就先不結案
    bool pending = false;
    for (int i = 0; i < 9; i++) {
        if (u32(cap, 0xc + i * 0xc) == 1) {
            pending = true;
            break;
        }
    }
    if ((u32(self, 0x13570) | 2) == 2) {
        for (uint32_t i = 0; i < u32(cap, 0x80); i++) {
            if (u32(cap, 0x88 + i * 0xc) == 1) {
                pending = true;
                break;
            }
        }
    }
    if (u32(self, 0x13570) - 1 < 2) {
        for (uint32_t i = 0; i < u32(cap, 0xfc); i++)
            if (u32(cap, 0x104 + i * 0xc) == 1) return err;
    }
    if (pending) return err;
    u8(cap, 0x78) = 1;
    s32(cap, 0) = err;
    if (err >= 0 && u8(self, 0x1356a) && obj(cap, 0x34)) {
        uint32_t type = u32(self, 0x13570);
        if (type == 2 || type == 0)
            ReqCtrl_Debug_addRawData(ptr(self, 0x13584), obj(cap, 0x34), obj(cap, 0x8c));
        else if (type == 1)
            ReqCtrl_Debug_addRawData(ptr(self, 0x13584), obj(cap, 0x34), obj(cap, 0x108));
    }
    ReqCtrl_tryCompletionForCapRequest(self, 0);
    ReqCtrl_handlePendingCaptureRequest(self);
    ReqCtrl_trySnapshot(self);
    return err;
}

EXPORT int32_t ReqCtrl_setupMakerNoteForJpegEnc(void* self, void* buf, int64_t syncId)
    SYM("_ZN9excalibur7ReqCtrl24setupMakerNoteForJpegEncEPNS_8ImageBufEx");
int32_t ReqCtrl_setupMakerNoteForJpegEnc(void* self, void* buf, int64_t syncId) {
    alignas(8) uint8_t status[0xb0];
    FrameStatus_ctor(status);
    if (vc(buf, 0x84, static_cast<void*>(status)) >= 0) {
        void* info = vc<void*>(static_cast<void*>(status), 0x2c);
        // 原版經暫存區搬移，前 3 位元組是未初始化的堆疊內容
        uint8_t tmp[0x380b];
#define MAKER_NOTE(init, off)                       \
    do {                                            \
        Obj<0x38ac> item;                           \
        init(item);                                 \
        dbGet(self, item.raw, syncId);              \
        __builtin_memcpy(tmp + 3, ptr(item, 0xa4), 0x3808);   \
        u8(info, off) = 1;                          \
        __builtin_memcpy(ptr(info, (off) + 1), tmp, 0x380b);  \
        ObjectBase_dtor(item);                      \
    } while (0)
        MAKER_NOTE(initCommonEcMakerNoteItem, 0xe4c0);
        MAKER_NOTE(initCommonCcMakerNoteItem, 0x11ccc);
        MAKER_NOTE(initCommonCcDebugMakerNoteItem, 0x154d8);
        MAKER_NOTE(initCommonLcMakerNoteItem, 0x18ce4);
        MAKER_NOTE(initCommonSrMakerNoteItem, 0x1c4f0);
#undef MAKER_NOTE
    }
    FrameStatus_dtor(status);
    return 0;
}

// ── 各路串流啟動 ──
EXPORT int32_t ReqCtrl_startStreamPreviewCallback(void* self, void* src, void* dst, int64_t syncId)
    SYM("_ZN9excalibur7ReqCtrl26startStreamPreviewCallbackEPNS_8ImageBufES2_x");
int32_t ReqCtrl_startStreamPreviewCallback(void* self, void* src, void* dst, int64_t syncId) {
    if (sameTarget(self, 0x50c8, dst)) {
        uint32_t key = u32(self, 0x50d0);
        if (key == vc<uint32_t>(dst, 0x2c)) return 0;
    }
    ReqCtrl_stopStreamPreviewCallback(self);
    RLOG(self, 0x131a, 1, 0x40, "start stream preview callback: base = %dx%d, preview callback = %dx%d", u32(self, 0x4af4),
         u32(self, 0x4af8), u32(self, 0x5124), u32(self, 0x5128));
    int32_t err = registerTarget(self, 0x13541, 7, dst);
    if (err >= 0) err = vc(self, 0xfc, 4);
    if (err >= 0) {
        void* ae = newAeItem();
        if (!ae) {
            err = -0x66;
        } else {
            StreamCtrlModeConfig cfg;
            initStreamCtrlModeConfig(cfg);
            dbGet(self, ae, syncId);
            cfg.w(0xa4) = streamMemMode(self);
            fillSizes(cfg, ae, src, dst);
            cfg.w(0xd4) = bufId(self, 6);
            cfg.w(0xe0) = bufId(self, 7);
            for (int i = 0; i < 4; i++) cfg.w(0x108 + i * 4) = 0x44;
            cfg.w(0xac) = u32(self, 0x4b68);
            cfg.w(0xb0) = nrMode(self, 6);
            cfg.w(0xe4) = 0;
            cfg.w(0xe8) = u32(self, 0x4b60);
            cfg.w(0xec) = u32(obj(self, 0x13550), 0xac);
            cfg.w(0xf0) = 0;
            cfg.w(0xf4) = 0;
            cfg.w(0x118) = u32(self, 0x5134);
            cfg.b(0x11c) = u32(self, 0x4b3c) - 9 < 2;
            RLOG(self, 0x1358, 1, 0x40, "[Streaming][PreviewCallbackStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]",
                 cfg.w(0xa8), cfg.w(0xa4), cfg.w(0xb0), cfg.w(0xac));
            err = CompBase_setConfig(comp(self, 9), cfg);
            ObjectBase_dtor(cfg);
            vc<void>(ae, 0xc);
            if (err >= 0) err = sendStart(self, 9);
            if (err >= 0) {
                saveTarget(self, 0x50c8, dst);
                return err;
            }
        }
    }
    ReqCtrl_stopStreamPreviewCallback(self);
    return err;
}

EXPORT int32_t ReqCtrl_startStreamVideo(void* self, void* src, void* dst, int64_t syncId)
    SYM("_ZN9excalibur7ReqCtrl16startStreamVideoEPNS_8ImageBufES2_x");
int32_t ReqCtrl_startStreamVideo(void* self, void* src, void* dst, int64_t syncId) {
    if (sameTarget(self, 0x50dc, dst)) {
        uint32_t key = u32(self, 0x50e4);
        if (key == vc<uint32_t>(dst, 0x2c)) return 0;
    }
    ReqCtrl_stopStreamVideo(self);
    RLOG(self, 0x138b, 1, 0x40, "start stream video: base = %dx%d, video = %dx%d", u32(self, 0x4af4), u32(self, 0x4af8),
         u32(self, 0x5140), u32(self, 0x5144));
    int32_t err = registerTarget(self, 0x13542, 9, dst);
    if (err >= 0) err = vc(self, 0xfc, 5);
    if (err >= 0) {
        void* ae = newAeItem();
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
                cfg.w(0xa4) = streamMemMode(self);
                fillSizes(cfg, ae, src, dst);
                cfg.w(0x104) = jpeg.w(0x214);
                cfg.w(0x100) = jpeg.w(0x210);
                cfg.w(0xfc) = jpeg.w(0x20c);
                cfg.b(0xf8) = jpeg.b(0x208);
                cfg.w(0xd4) = bufId(self, 8);
                cfg.w(0xe0) = bufId(self, 9);
                for (int i = 0; i < 4; i++) cfg.w(0x108 + i * 4) = 0x44;
                cfg.w(0xac) = u32(self, 0x4b68);
                cfg.w(0xb0) = nrMode(self, 8);
                cfg.w(0xe4) = 0;
                cfg.w(0xe8) = u32(self, 0x4b60);
                cfg.w(0xec) = u32(obj(self, 0x13550), 0xac);
                cfg.w(0xf0) = 0;
                cfg.w(0xf4) = 0;
                cfg.w(0x118) = u32(self, 0x5150);
                cfg.b(0x11c) = u32(self, 0x4b3c) - 9 < 2;
                RLOG(self, 0x13cf, 1, 0x40, "[Streaming][VideoStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]",
                     cfg.w(0xa8), cfg.w(0xa4), cfg.w(0xb0), cfg.w(0xac));
                err = CompBase_setConfig(comp(self, 10), cfg);
                ObjectBase_dtor(cfg);
                ObjectBase_dtor(jpeg);
                vc<void>(ae, 0xc);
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
                enc.w(0x1b8) = jpeg.w(0x218);
                enc.w(0x1bc) = jpeg.w(0x21c);
                err = CompBase_setConfig(comp(self, 10), enc);
                ObjectBase_dtor(enc);
                ObjectBase_dtor(jpeg);
                ObjectBase_dtor(plat);
            }
            if (err >= 0) err = sendStart(self, 10);
            if (err >= 0) {
                saveTarget(self, 0x50dc, dst);
                return err;
            }
        }
    }
    ReqCtrl_stopStreamVideo(self);
    return err;
}

namespace {
inline int32_t videoSnapshotBody(void* self, void* src, void* dst, int64_t syncId, StreamCtrlModeConfig& cfg,
                                 StreamCtrlJpegEncConfig& enc, bool& stop) {
    stop = true;
    void* ae = newAeItem();
    if (!ae) return -0x66;
    {
        CommonJpegSettingItem jpeg;
        initCommonJpegSettingItem(jpeg);
        dbGet(self, jpeg.raw, syncId);
        dbGet(self, ae, syncId);
        cfg.w(0xa4) = 0xe;
        fillSizes(cfg, ae, src, dst);
        cfg.w(0xd4) = bufId(self, 0xa);
        cfg.w(0xe0) = bufId(self, 0xb);
        cfg.w(0x108) = 0x44;
        cfg.w(0x10c) = 0x44;
        cfg.w(0x110) = 0x1c;
        cfg.w(0x114) = 9;
        cfg.w(0xac) = u32(self, 0x4b68);
        cfg.w(0xb0) = 0;
        cfg.w(0xe4) = 0;
        cfg.w(0x104) = jpeg.w(0x214);
        uint8_t thumb = jpeg.b(0x208);
        cfg.b(0xf8) = thumb;
        cfg.w(0x100) = thumb ? jpeg.w(0x210) : 0x78;
        cfg.w(0xfc) = thumb ? jpeg.w(0x20c) : 0xa0;
        cfg.w(0xe8) = u32(self, 0x4b60);
        cfg.w(0xec) = u32(obj(self, 0x13550), 0xac);
        cfg.w(0xf0) = 0;
        cfg.w(0xf4) = 0;
        cfg.w(0x118) = u32(self, 0x4af0);
        RLOG(self, 0x142e, 1, 0x40, "[Streaming][VideoSnapshotStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]",
             cfg.w(0xa8), cfg.w(0xa4), cfg.w(0xb0), cfg.w(0xac));
        ObjectBase_dtor(jpeg);
        vc<void>(ae, 0xc);
    }
    {
        CommonPlatformInfoItem plat;
        initCommonPlatformInfoItem(plat);
        dbGetCurrent(self, plat.raw);
        CommonJpegSettingItem jpeg;
        initCommonJpegSettingItem(jpeg);
        dbGet(self, jpeg.raw, syncId);
        copyPlatformStrings(enc, plat);
        enc.w(0x1b8) = jpeg.w(0x218);
        enc.w(0x1bc) = jpeg.w(0x21c);
        ObjectBase_dtor(jpeg);
        ObjectBase_dtor(plat);
    }
    bool changed;
    {
        StreamCtrlModeConfig curMode;
        initStreamCtrlModeConfig(curMode);
        StreamCtrlJpegEncConfig curEnc;
        initStreamCtrlJpegEncConfig(curEnc);
        CompBase_getConfig(comp(self, 0xb), curMode);
        CompBase_getConfig(comp(self, 0xb), curEnc);
        changed = !(cfg.w(0xfc) == curMode.w(0xfc) && cfg.w(0x100) == curMode.w(0x100) &&
                    cfg.w(0x104) == curMode.w(0x104) && cfg.b(0xf8) == curMode.b(0xf8) &&
                    enc.w(0x1b8) == curEnc.w(0x1b8) && enc.w(0x1bc) == curEnc.w(0x1bc));
        ObjectBase_dtor(curEnc);
        ObjectBase_dtor(curMode);
    }
    if (sameTarget(self, 0x50f0, dst)) {
        uint32_t key = u32(self, 0x50f8);
        uint32_t now = vc<uint32_t>(dst, 0x2c);
        if (!changed && key == now) {
            stop = false;
            return 0;
        }
    }
    ReqCtrl_stopStreamVideoSnapshot(self);
    RLOG(self, 0x1455, 1, 0x40, "start stream video snapshot: base = %dx%d, video snapshot = %dx%d", u32(self, 0x4af4),
         u32(self, 0x4af8), u32(self, 0x4ae0), u32(self, 0x4ae4));
    int32_t err = registerTarget(self, 0x13543, 0xb, dst);
    if (err < 0) return err;
    err = vc(self, 0xfc, 6);
    if (err < 0) return err;
    err = CompBase_setConfig(comp(self, 0xb), cfg);
    if (err < 0) return err;
    err = CompBase_setConfig(comp(self, 0xb), enc);
    if (err < 0) return err;
    err = sendStart(self, 0xb);
    if (err < 0) return err;
    saveTarget(self, 0x50f0, dst);
    stop = false;
    return err;
}
}  // namespace

EXPORT int32_t ReqCtrl_startStreamVideoSnapshot(void* self, void* src, void* dst, int64_t syncId)
    SYM("_ZN9excalibur7ReqCtrl24startStreamVideoSnapshotEPNS_8ImageBufES2_x");
int32_t ReqCtrl_startStreamVideoSnapshot(void* self, void* src, void* dst, int64_t syncId) {
    StreamCtrlModeConfig cfg;
    initStreamCtrlModeConfig(cfg);
    StreamCtrlJpegEncConfig enc;
    initStreamCtrlJpegEncConfig(enc);
    bool stop;
    int32_t err = videoSnapshotBody(self, src, dst, syncId, cfg, enc, stop);
    if (stop) ReqCtrl_stopStreamVideoSnapshot(self);
    ObjectBase_dtor(enc);
    ObjectBase_dtor(cfg);
    return err;
}
