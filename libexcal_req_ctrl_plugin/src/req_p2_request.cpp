// ReqCtrl：請求排程（取出待處理請求、同步表初始化、強制停止）。
//
// 清單：+0x515c 待處理請求、+0x51f8 執行中請求、+0x5294 SyncBaseCap、+0x5334 SyncPostCap
#include "req_p2_items.h"
#include "req_p2_list.h"

using namespace req_p2;

IMPORT char _ZTVN9excalibur16StartAutoLockCmdE[];
IMPORT char _ZTVN9excalibur15StopAutoLockCmdE[];
IMPORT char _ZTVN9excalibur25IqCtrlStartPreSnapshotCmdE[];
IMPORT char _ZTVN9excalibur24IqCtrlStopPreSnapshotCmdE[];

IMPORT int32_t ReqCtrl_matchSyncPostCapSnapshot(void*, void*) SYM("_ZN9excalibur7ReqCtrl24matchSyncPostCapSnapshotEPNS0_11SyncPostCapEPv");
IMPORT int32_t ReqCtrl_matchSyncPostCapStreaming(void*, void*) SYM("_ZN9excalibur7ReqCtrl25matchSyncPostCapStreamingEPNS0_11SyncPostCapEPv");
IMPORT int32_t ReqCtrl_matchSyncBaseCapStreaming(void*, void*) SYM("_ZN9excalibur7ReqCtrl25matchSyncBaseCapStreamingEPNS0_11SyncBaseCapEPv");
IMPORT int32_t ReqCtrl_matchReqType(void*, void*) SYM("_ZN9excalibur7ReqCtrl12matchReqTypeEPNS_7ReqBaseEPv");
IMPORT int32_t ReqCtrl_matchNonCapRequest(void*, void*) SYM("_ZN9excalibur7ReqCtrl18matchNonCapRequestEPNS_7ReqBaseEPv");
IMPORT int32_t ReqCtrl_matchRequest(void*, void*) SYM("_ZN9excalibur7ReqCtrl12matchRequestEPNS_7ReqBaseEPv");
IMPORT int32_t ReqCtrl_isForceStopNeeded(void*, int32_t*) SYM("_ZN9excalibur7ReqCtrl17isForceStopNeededEPNS_15ReqCtrl_ReqTypeE");
IMPORT void ReqCtrl_tryCompletionForCapRequest(void*, uint8_t) SYM("_ZN9excalibur7ReqCtrl26tryCompletionForCapRequestEh");
IMPORT void ReqCtrl_deinitSync(void*, int) SYM("_ZN9excalibur7ReqCtrl10deinitSyncENS0_6SyncIdE");
IMPORT int32_t ReqCtrl_startSnapshotInternal(void*, void*) SYM("_ZN9excalibur7ReqCtrl21startSnapshotInternalEPNS_10CaptureReqE");
IMPORT int32_t ReqCtrl_prepareSnapshotInternal(void*, void*) SYM("_ZN9excalibur7ReqCtrl23prepareSnapshotInternalEPNS_11SnapshotReqE");
IMPORT int32_t ReqCtrl_prepareBaseInternal(void*, void*, uint8_t) SYM("_ZN9excalibur7ReqCtrl19prepareBaseInternalEPNS_9StreamReqEh");

EXPORT int32_t ReqCtrl_handlePendingCaptureRequest(void* self) SYM("_ZN9excalibur7ReqCtrl27handlePendingCaptureRequestEv");
int32_t ReqCtrl_handlePendingCaptureRequest(void* self) {
    void* pending = ptr(self, 0x515c);
    void* baseCaps = ptr(self, 0x5294);
    void* postCaps = ptr(self, 0x5334);
    void* req = lockGet(pending, 0, ReqCtrl_matchCapRequest, nullptr);
    while (req) {
        if (vc(req, 0x68)) return 0;
        if (lockGet(baseCaps, 0, ReqCtrl_matchSyncBaseCapSnapshot, nullptr)) return 0;
        if (lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr)) return 0;
        if (vc(req, 0x5c, 8)) {
            uint32_t n = 0;
            Array base;
            arrayInit(&base, _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE);
            lockGetArray(baseCaps, 0, nullptr, nullptr, 0, &base,
                         _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE);
            for (uint32_t i = 0; i < base.size; i++) {
                void* item = reinterpret_cast<void*>(*arrayAt(&base, i));
                if (vc(obj(item, 4), 0x5c, 8)) n += (u32(reinterpret_cast<void*>(*arrayAt(&base, i)), 0) >> 31) ^ 1;
            }
            Array post;
            arrayInit(&post, _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE);
            lockGetArray(postCaps, 0, nullptr, nullptr, 0, &post,
                         _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE);
            for (uint32_t i = 0; i < post.size; i++) {
                if (u32(reinterpret_cast<void*>(*arrayAt(&post, i)), 0x6c) == 1) n++;
            }
            arrayDestroy(&post, _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE);
            arrayDestroy(&base, _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE);
            if (n > 2) return 0;
        }
        void* cap = PAL_MemAllocEx(0, 8, kFile, 0x150a, 0);
        if (!cap) {
            RLOG(self, 0x1510, 0x200, 1, "Memory allocation error");
            return -0x66;
        }
        u32(cap, 0) = ReqCtrl_setConfigInternalCapture(self, req);
        obj(cap, 4) = lockPop(pending, 0, ReqCtrl_matchCapRequest, nullptr);
        lockPushLast(baseCaps, cap, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE);
        req = lockGet(pending, 0, ReqCtrl_matchCapRequest, nullptr);
    }
    return 0;
}

EXPORT int32_t ReqCtrl_forceStopSync(void* self, int sync, int comp)
    SYM("_ZN9excalibur7ReqCtrl13forceStopSyncENS0_6SyncIdENS0_10SyncCompIdE");

EXPORT int32_t ReqCtrl_trySnapshot(void* self) SYM("_ZN9excalibur7ReqCtrl11trySnapshotEv");
int32_t ReqCtrl_trySnapshot(void* self) {
    void* pending = ptr(self, 0x515c);
    void* baseCaps = ptr(self, 0x5294);
    void* postCaps = ptr(self, 0x5334);
    void* req = lockGetRoot(pending);
    if (req && vc(req, 0x20) == 3 && vc(req, 0x68) && u32(self, 0x5324) == 0 &&
        !lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapStreaming, nullptr) &&
        !lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr)) {
        void* cap = PAL_MemAllocEx(0, 8, kFile, 0x1a52, 0);
        if (!cap) {
            RLOG(self, 0x1a5d, 0x200, 1, "Memory allocation error");
            return -0x66;
        }
        u32(cap, 0) = ReqCtrl_setConfigInternalCapture(self, req);
        obj(cap, 4) = lockPop(pending, 0, ReqCtrl_matchCapRequest, nullptr);
        lockPushLast(baseCaps, cap, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE);
        int32_t type = 4;
        if (ReqCtrl_isForceStopNeeded(self, &type) && type == 3) ReqCtrl_forceStopSync(self, s32(self, 0x4ee0), 2);
    }
    void* root = lockGetRoot(baseCaps);
    if (!root || !obj(root, 4) || !vc(obj(root, 4), 0x68)) return -0x65;
    int32_t err = s32(root, 0);
    void* capReq = obj(root, 4);
    if (err < 0) {
        PAL_MemFreeEx(lockPopRoot(baseCaps), 0);
        void* post = PAL_MemAllocEx(0, 0x178, kFile, 0x1a74, 0);
        if (!post) {
            RLOG(self, 0x1a7d, 0x200, 1, "Memory allocation error");
            ReqCtrl_notifyCaptureResultEvt(self, -0x66, capReq);
            return -0x66;
        }
        s32(post, 0) = err;
        obj(post, 4) = capReq;
        u8(post, 0x78) = 1;
        lockPushLast(postCaps, post, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
        ReqCtrl_tryCompletionForCapRequest(self, 0);
        return err;
    }
    int32_t type = 0;
    if (lockGet(ptr(self, 0x51f8), 0, ReqCtrl_matchReqType, &type) &&
        !lockGet(baseCaps, 0, ReqCtrl_matchSyncBaseCapStreaming, nullptr) &&
        !lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapStreaming, nullptr) &&
        !lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr) && s32(self, 0x4ee0) >= 4) {
        PAL_MemFreeEx(lockPopRoot(baseCaps), 0);
        return ReqCtrl_startSnapshotInternal(self, capReq);
    }
    return -0x65;
}

EXPORT int32_t ReqCtrl_completeExecRequest(void* self) SYM("_ZN9excalibur7ReqCtrl19completeExecRequestEv");

EXPORT int32_t ReqCtrl_execRequest(void* self) SYM("_ZN9excalibur7ReqCtrl11execRequestEv");
int32_t ReqCtrl_execRequest(void* self) {
    void* pending = ptr(self, 0x515c);
    int32_t err = 0;
    void* req = nullptr;
    bool again;
    do {
        if (err < 0) break;
        void* root = lockGetRoot(pending);
        if (root && ((vc(root, 0x20) == 3 && vc(root, 0x68)) ||
                     lockGet(ptr(self, 0x5294), 0, ReqCtrl_matchSyncBaseCapSnapshot, nullptr) ||
                     lockGet(ptr(self, 0x5334), 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr))) {
            err = -0x65;
            break;
        }
        req = lockPop(pending, 0, ReqCtrl_matchNonCapRequest, nullptr);
        if (!req) return -0x68;
        int32_t type = vc(req, 0x20);
        void* old = lockPop(ptr(self, 0x51f8), 0, ReqCtrl_matchReqType, &type);
        ReqCtrl_completeRunningRequest(self, old, 0);
        int32_t t = vc(req, 0x20);
        if (t == 2) {
            err = ReqCtrl_prepareSnapshotInternal(self, req);
        } else if (t == 1) {
            err = ReqCtrl_prepareAutoLockInternal(self, req);
        } else if (t == 0) {
            err = ReqCtrl_prepareBaseInternal(self, req, 0);
        } else {
            err = -0x67;
            break;
        }
        if (err < 0) break;
        uint32_t sync = vc<uint32_t>(req, 0x20);
        if (sync > 2) sync = 4;
        obj(self, sync * 0x74 + 0x4ee4) = req;
        u32(self, 0x4ee0) = sync;
        RLOG(self, 0x1b4d, 1, 0x40, "%s Execute : pReq = %p", vc<const char*>(req, 0x14), req);
        again = false;
        if (vc(req, 0x20) == 0) {
            uint8_t* e = static_cast<uint8_t*>(self);
            uint32_t i = 0;
            for (; i < 4; i++, e += 0x1c) {
                if (obj(e, 0x4ef8) && u32(e, 0x4eec) != 3) break;
            }
            if (i == 4) {
                ReqCtrl_completeExecRequest(self);
                again = true;
            }
        }
        int32_t stop = 4;
        if (ReqCtrl_isForceStopNeeded(self, &stop) && stop != 3) ReqCtrl_forceStopSync(self, s32(self, 0x4ee0), 2);
    } while (again);
    if (req && err < 0) ReqCtrl_notifyResultEvt(self, err, req);
    return err;
}

int32_t ReqCtrl_completeExecRequest(void* self) {
    int32_t sync = s32(self, 0x4ee0);
    if (sync > 3) return -0x67;
    void* req = obj(self, sync * 0x74 + 0x4ee4);
    obj(self, sync * 0x74 + 0x4ee4) = nullptr;
    u32(self, 0x4ee0) = 4;
    if (!req) return -0x68;
    int32_t err = 0;
    if (vc(req, 0x20) == 1) {
        uint8_t flag[4];
        PAL_MemSet(flag, 0, 1);
        flag[0] = 1;
        err = vc(req, 0x50, static_cast<void*>(flag));
        if (err < 0) {
            ReqCtrl_notifyResultEvt(self, err, req);
            return err;
        }
    }
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74;
    for (uint32_t i = 0; i < 4; i++, e += 0x1c) {
        if (obj(e, 0x4ef8) && u32(e, 0x4eec) != 3) {
            ReqCtrl_completeRunningRequest(self, req, -0x6c);
            return err;
        }
    }
    u8(self, 0x1356c) = 0;
    RLOG(self, 0x1b84, 1, 0x40, "%s Running : pReq = %p", vc<const char*>(req, 0x14), req);
    if (vc(req, 0x20) == 0) {
        CommonSceneDetectSettingItem scene;
        initCommonSceneDetectSettingItem(scene);
        uint32_t extra = u32(self, 0x1353c);
        PAL_MemSet(ptr(scene, 0xa4), 0, 0xc);
        bool enabled = u32(self, 0x5734) == 1;
        scene.w(0xa8) = enabled ? 3 : 0;
        scene.b(0xa4) = enabled;
        scene.w(0xac) = extra;
        void* db = obj(self, 0x768);
        vc<void>(db, 0xac, scene.raw, vc<int64_t>(req, 0x30));
        CommonDetectionSettingItem detection;
        initCommonDetectionSettingItem(detection);
        db = obj(self, 0x768);
        vc<void>(db, 0xb0, detection.raw, vc<int64_t>(req, 0x30));
        detection.w(0xb4) = scene.w(0xa4);
        detection.w(0xb8) = scene.w(0xa8);
        detection.w(0xbc) = scene.w(0xac);
        db = obj(self, 0x768);
        vc<void>(db, 0xac, detection.raw, vc<int64_t>(req, 0x30));
        ReqCtrl_handlePendingCaptureRequest(self);
        ObjectBase_dtor(detection);
        ObjectBase_dtor(scene);
    }
    if (lockGet(ptr(self, 0x51f8), 0, ReqCtrl_matchRequest, req)) {
        if (!u8(self, 0x1356d)) return err;
    } else if (!u8(self, 0x1356d)) {
        vc<void>(req, 0x24, 2);
        ReqCtrl_notifyProgressEvt(self, 0, req);
        lockPushLast(ptr(self, 0x51f8), req, _ZTVN9excal_pal7PtrListIN9excalibur7ReqBaseEE4NodeE);
        return err;
    }
    ReqCtrl_notifyResultEvt(self, -0x6c, req);
    u8(self, 0x1356d) = 0;
    return err;
}

int32_t ReqCtrl_forceStopSync(void* self, int sync, int comp) {
    if (sync >= 4 || comp >= 4 || static_cast<uint32_t>(sync - 1) >= 2) return 0;
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74 + comp * 0x1c;
    if (u32(e, 0x4eec) != 1 || !obj(e, 0x4ef8) || !obj(e, 0x4f00) || u8(e, 0x4ef0)) return 0;
    void* cmd = obj(e, 0x4f00);
    uint32_t hi = u32(self, 0x1354c);
    u32(cmd, 0xb0) = u32(self, 0x13548);
    u32(cmd, 0xb4) = hi;
    u8(obj(e, 0x4f00), 0xb8) = 1;
    CompBase_sendCommand(obj(e, 0x4ef8), obj(e, 0x4f00));
    u8(e, 0x4ef0) = 1;
    RLOG(self, 0x1cf1, 1, 0x40, "Processing(%d) force stop comp(%d)(%12s) %s.", sync, comp,
         obj(e, 0x4ef8) ? vc<const char*>(obj(e, 0x4ef8), 0x14) : "", vc<const char*>(obj(e, 0x4f00), 0x14));
    return 0;
}

namespace {
// 原版直接在 PAL_MemAllocEx 的結果上建構（不先檢查 nullptr）
template <typename Init>
inline void* newCmd(uint32_t size, Init init) {
    void* p = PAL_MemAllocEx(0, size, "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h", 0x339, 0);
    init(p);
    return p;
}
inline void initAutoLockCmd(void* p, char* vt) {
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s32(p, 0xb0) = -1;
    s32(p, 0xb4) = -1;
    obj(p, 0) = vt + 8;
}
}  // namespace

EXPORT int32_t ReqCtrl_initSync(void* self, int sync) SYM("_ZN9excalibur7ReqCtrl8initSyncENS0_6SyncIdE");
int32_t ReqCtrl_initSync(void* self, int sync) {
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74;
    for (int i = 0; i != 4; i++, e += 0x1c) {
        u32(e, 0x4ee8) = 0;
        u32(e, 0x4eec) = 0;
        u8(e, 0x4ef0) = 0;
        u32(e, 0x4ef4) = 0;
        u32(e, 0x4ef8) = 0;
        u32(e, 0x4efc) = 0;
        u32(e, 0x4f00) = 0;
    }
    Array* comps = reinterpret_cast<Array*>(ptr(self, 0x7a4));
    auto comp = [self, comps](uint32_t off, uint32_t index) { u32(self, off) = *arrayAt(comps, index); };
    auto set = [self](uint32_t off, void* p) {
        obj(self, off) = p;
        return p != nullptr;
    };
    int32_t err = -0x66;
    switch (sync) {
    case 0:
        comp(0x4ef8, 7);
        if (!set(0x4efc, newCmd(0xb8, initStartStreamingCmd))) break;
        if (!set(0x4f00, newCmd(0xb8, initStopStreamingCmd))) break;
        comp(0x4f30, 2);
        if (!set(0x4f34, newCmd(0xb8, initStartStreamingCmd))) break;
        if (!set(0x4f38, newCmd(0xb8, initStopStreamingCmd))) break;
        comp(0x4f4c, 3);
        if (!set(0x4f50, newCmd(0xb8, initStartStreamingCmd))) break;
        if (!set(0x4f54, newCmd(0xb8, initStopStreamingCmd))) break;
        return 0;
    case 1:
        comp(0x4fa4, 2);
        if (!set(0x4fa8, newCmd(0xc0, [](void* p) {
                initAutoLockCmd(p, _ZTVN9excalibur16StartAutoLockCmdE);
                at<uint16_t>(p, 0xad) = 0;
                u8(p, 0xaf) = 0;
                u8(p, 0xb8) = 0;
            })))
            break;
        if (!set(0x4fac, newCmd(0xc0, [](void* p) {
                initAutoLockCmd(p, _ZTVN9excalibur15StopAutoLockCmdE);
                u8(p, 0xb8) = 0;
            })))
            break;
        return 0;
    case 2:
        comp(0x5018, 2);
        if (!set(0x501c, newCmd(0xc0, [](void* p) {
                initAutoLockCmd(p, _ZTVN9excalibur25IqCtrlStartPreSnapshotCmdE);
                u8(p, 0xb8) = 0;
            })))
            break;
        if (!set(0x5020, newCmd(0xc0, [](void* p) {
                initAutoLockCmd(p, _ZTVN9excalibur24IqCtrlStopPreSnapshotCmdE);
                u8(p, 0xb8) = 0;
            })))
            break;
        return 0;
    case 3:
        comp(0x5070, 0xc);
        if (!set(0x5074, newCmd(0xc8, initStartSnapshotCmd))) break;
        if (!set(0x5078, newCmd(0xb8, initStopSnapshotCmd))) break;
        comp(0x508c, 2);
        if (!set(0x5090, newCmd(0xc8, initStartSnapshotCmd))) break;
        if (!set(0x5094, newCmd(0xb8, initStopSnapshotCmd))) break;
        comp(0x50a8, 3);
        if (!set(0x50ac, newCmd(0xc8, initStartSnapshotCmd))) break;
        if (!set(0x50b0, newCmd(0xb8, initStopSnapshotCmd))) break;
        return 0;
    default:
        err = -0x6f;
        break;
    }
    RLOG(self, 0x1c54, 0x200, 1, "Fail init sync %d.", sync);
    ReqCtrl_deinitSync(self, sync);
    return err;
}
