// ReqCtrl：請求排程（取出待處理請求、同步表初始化、強制停止）。
//
// 清單：+0x515c 待處理請求、+0x51f8 執行中請求、+0x5294 SyncBaseCap、+0x5334 SyncPostCap
#include "req_p2_items.h"
#include "req_p2_list.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"
using excalibur::rcf;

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

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::handlePendingCaptureRequest() {
    void* self = this;
    void* pending = &rcf(self)->pendingReqList;
    void* baseCaps = &rcf(self)->baseCapList;
    void* postCaps = &rcf(self)->postCapList;
    void* req = lockGet(pending, 0, ReqCtrl_matchCapRequest, nullptr);
    while (req) {
        if (excalibur::asCaptureReq(req)->hasSnapshotBuffers()) return 0;
        if (lockGet(baseCaps, 0, ReqCtrl_matchSyncBaseCapSnapshot, nullptr)) return 0;
        if (lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr)) return 0;
        if (excalibur::asCaptureReq(req)->getBuffer(8)) {
            uint32_t n = 0;
            Array base;
            arrayInit(&base, _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE);
            lockGetArray(baseCaps, 0, nullptr, nullptr, 0, &base,
                         _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE);
            for (uint32_t i = 0; i < base.size; i++) {
                void* item = reinterpret_cast<void*>(*arrayAt(&base, i));
                if (excalibur::asCaptureReq(obj(item, 4))->getBuffer(8)) n += (u32(reinterpret_cast<void*>(*arrayAt(&base, i)), 0) >> 31) ^ 1;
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
        excalibur::ReqCtrl::SyncBaseCap* cap = static_cast<excalibur::ReqCtrl::SyncBaseCap*>(PAL_MemAllocEx(0, 8, kFile, 0x150a, 0));
        if (!cap) {
            RLOG(self, 0x1510, 0x200, 1, "Memory allocation error");
            return -0x66;
        }
        cap->errCode = ReqCtrl_setConfigInternalCapture(self, req);
        cap->req = lockPop(pending, 0, ReqCtrl_matchCapRequest, nullptr);
        lockPushLast(baseCaps, cap, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE);
        req = lockGet(pending, 0, ReqCtrl_matchCapRequest, nullptr);
    }
    return 0;
}


__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::trySnapshot() {
    void* self = this;
    void* pending = &rcf(self)->pendingReqList;
    void* baseCaps = &rcf(self)->baseCapList;
    void* postCaps = &rcf(self)->postCapList;
    void* req = lockGetRoot(pending);
    if (req && excalibur::asReq(req)->getType() == 3 && excalibur::asCaptureReq(req)->hasSnapshotBuffers() && rcf(self)->baseCapCount == 0 &&
        !lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapStreaming, nullptr) &&
        !lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr)) {
        excalibur::ReqCtrl::SyncBaseCap* cap = static_cast<excalibur::ReqCtrl::SyncBaseCap*>(PAL_MemAllocEx(0, 8, kFile, 0x1a52, 0));
        if (!cap) {
            RLOG(self, 0x1a5d, 0x200, 1, "Memory allocation error");
            return -0x66;
        }
        cap->errCode = ReqCtrl_setConfigInternalCapture(self, req);
        cap->req = lockPop(pending, 0, ReqCtrl_matchCapRequest, nullptr);
        lockPushLast(baseCaps, cap, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE);
        int32_t type = 4;
        if (ReqCtrl_isForceStopNeeded(self, &type) && type == 3) static_cast<excalibur::ReqCtrl*>(self)->forceStopSync(static_cast<excalibur::ReqCtrl::SyncId>(rcf(self)->mExecSyncId), static_cast<excalibur::ReqCtrl::SyncCompId>(2));
    }
    excalibur::ReqCtrl::SyncBaseCap* root = static_cast<excalibur::ReqCtrl::SyncBaseCap*>(lockGetRoot(baseCaps));
    if (!root || !root->req || !excalibur::asCaptureReq(root->req)->hasSnapshotBuffers()) return -0x65;
    int32_t err = root->errCode;
    void* capReq = root->req;
    if (err < 0) {
        PAL_MemFreeEx(lockPopRoot(baseCaps), 0);
        excalibur::ReqCtrl::SyncPostCap* post = static_cast<excalibur::ReqCtrl::SyncPostCap*>(PAL_MemAllocEx(0, 0x178, kFile, 0x1a74, 0));
        if (!post) {
            RLOG(self, 0x1a7d, 0x200, 1, "Memory allocation error");
            ReqCtrl_notifyCaptureResultEvt(self, -0x66, capReq);
            return -0x66;
        }
        post->errCode = err;
        post->req = capReq;
        post->completed = 1;
        lockPushLast(postCaps, post, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
        ReqCtrl_tryCompletionForCapRequest(self, 0);
        return err;
    }
    int32_t type = 0;
    if (lockGet(&rcf(self)->reqPtrList, 0, ReqCtrl_matchReqType, &type) &&
        !lockGet(baseCaps, 0, ReqCtrl_matchSyncBaseCapStreaming, nullptr) &&
        !lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapStreaming, nullptr) &&
        !lockGet(postCaps, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr) && rcf(self)->mExecSyncId >= 4) {
        PAL_MemFreeEx(lockPopRoot(baseCaps), 0);
        return ReqCtrl_startSnapshotInternal(self, capReq);
    }
    return -0x65;
}


__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::execRequest() {
    void* self = this;
    void* pending = &rcf(self)->pendingReqList;
    int32_t err = 0;
    void* req = nullptr;
    bool again;
    do {
        if (err < 0) break;
        void* root = lockGetRoot(pending);
        if (root && ((excalibur::asReq(root)->getType() == 3 && excalibur::asCaptureReq(root)->hasSnapshotBuffers()) ||
                     lockGet(&rcf(self)->baseCapList, 0, ReqCtrl_matchSyncBaseCapSnapshot, nullptr) ||
                     lockGet(&rcf(self)->postCapList, 0, ReqCtrl_matchSyncPostCapSnapshot, nullptr))) {
            err = -0x65;
            break;
        }
        req = lockPop(pending, 0, ReqCtrl_matchNonCapRequest, nullptr);
        if (!req) return -0x68;
        int32_t type = excalibur::asReq(req)->getType();
        void* old = lockPop(&rcf(self)->reqPtrList, 0, ReqCtrl_matchReqType, &type);
        ReqCtrl_completeRunningRequest(self, old, 0);
        int32_t t = excalibur::asReq(req)->getType();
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
        uint32_t sync = excalibur::asReq(req)->getType();
        if (sync > 2) sync = 4;
        obj(self, sync * 0x74 + 0x4ee4) = req;
        rcf(self)->mExecSyncId = sync;
        RLOG(self, 0x1b4d, 1, 0x40, "%s Execute : pReq = %p", excalibur::asReq(req)->getClassName(), req);
        again = false;
        if (excalibur::asReq(req)->getType() == 0) {
            excalibur::SyncCompEntry* e = reinterpret_cast<excalibur::SyncCompEntry*>(static_cast<uint8_t*>(self) + 0x4ee8);
            uint32_t i = 0;
            for (; i < 4; i++, e++) {
                if (e->comp && e->state != 3) break;
            }
            if (i == 4) {
                static_cast<excalibur::ReqCtrl*>(self)->completeExecRequest();
                again = true;
            }
        }
        int32_t stop = 4;
        if (ReqCtrl_isForceStopNeeded(self, &stop) && stop != 3) static_cast<excalibur::ReqCtrl*>(self)->forceStopSync(static_cast<excalibur::ReqCtrl::SyncId>(rcf(self)->mExecSyncId), static_cast<excalibur::ReqCtrl::SyncCompId>(2));
    } while (again);
    if (req && err < 0) ReqCtrl_notifyResultEvt(self, err, req);
    return err;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::completeExecRequest() {
    void* self = this;
    int32_t sync = rcf(self)->mExecSyncId;
    if (sync > 3) return -0x67;
    void* req = obj(self, sync * 0x74 + 0x4ee4);
    obj(self, sync * 0x74 + 0x4ee4) = nullptr;
    rcf(self)->mExecSyncId = 4;
    if (!req) return -0x68;
    int32_t err = 0;
    if (excalibur::asReq(req)->getType() == 1) {
        uint8_t flag[4];
        PAL_MemSet(flag, 0, 1);
        flag[0] = 1;
        err = excalibur::asAutoLockReq(req)->setInfo(static_cast<void*>(flag));
        if (err < 0) {
            ReqCtrl_notifyResultEvt(self, err, req);
            return err;
        }
    }
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74;
    for (uint32_t i = 0; i < 4; i++, e += 0x1c) {
        if (syncEntry(e)->comp && syncEntry(e)->state != 3) {
            ReqCtrl_completeRunningRequest(self, req, -0x6c);
            return err;
        }
    }
    rcf(self)->unk_1356c = 0;
    RLOG(self, 0x1b84, 1, 0x40, "%s Running : pReq = %p", excalibur::asReq(req)->getClassName(), req);
    if (excalibur::asReq(req)->getType() == 0) {
        CommonSceneDetectSettingItem scene;
        initCommonSceneDetectSettingItem(scene);
        uint32_t extra = rcf(self)->sceneDetectExtra;
        PAL_MemSet(&scene.scene, 0, 0xc);
        bool enabled = rcf(self)->sceneDetectState == 1;
        scene.scene.unk_4 = enabled ? 3 : 0;
        scene.scene.enabled = enabled;
        scene.scene.recognition = extra;
        void* db = rcf(self)->settingDb;
        excalibur::asDB(db)->setDBItem(scene.raw, excalibur::asReq(req)->getId());
        CommonDetectionSettingItem detection;
        initCommonDetectionSettingItem(detection);
        db = rcf(self)->settingDb;
        excalibur::asDB(db)->getDBItem(detection.raw, excalibur::asReq(req)->getId());
        detection.w(0xb4) = scene.w(0xa4);
        detection.scene.unk_4 = scene.scene.unk_4;
        detection.scene.recognition = scene.scene.recognition;
        db = rcf(self)->settingDb;
        excalibur::asDB(db)->setDBItem(detection.raw, excalibur::asReq(req)->getId());
        static_cast<excalibur::ReqCtrl*>(self)->handlePendingCaptureRequest();
        ObjectBase_dtor(detection);
        ObjectBase_dtor(scene);
    }
    if (lockGet(&rcf(self)->reqPtrList, 0, ReqCtrl_matchRequest, req)) {
        if (!rcf(self)->unk_1356d) return err;
    } else if (!rcf(self)->unk_1356d) {
        excalibur::asReq(req)->setState(2);
        ReqCtrl_notifyProgressEvt(self, 0, req);
        lockPushLast(&rcf(self)->reqPtrList, req, _ZTVN9excal_pal7PtrListIN9excalibur7ReqBaseEE4NodeE);
        return err;
    }
    ReqCtrl_notifyResultEvt(self, -0x6c, req);
    rcf(self)->unk_1356d = 0;
    return err;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::forceStopSync(SyncId sync, SyncCompId comp) {
    void* self = this;
    if (sync >= 4 || comp >= 4 || static_cast<uint32_t>(sync - 1) >= 2) return 0;
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74 + comp * 0x1c;
    if (syncEntry(e)->state != 1 || !syncEntry(e)->comp || !syncEntry(e)->stopCmd || syncEntry(e)->flag) return 0;
    excalibur::SyncCmd* cmd = syncEntry(e)->stopCmd;
    uint32_t hi = rcf(self)->lastSnapshotIdHi;
    cmd->idLo = rcf(self)->lastSnapshotIdLo;
    cmd->idHi = hi;
    syncEntry(e)->stopCmd->flag = 1;
    excalibur::asComp(syncEntry(e)->comp)->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(syncEntry(e)->stopCmd)));
    syncEntry(e)->flag = 1;
    RLOG(self, 0x1cf1, 1, 0x40, "Processing(%d) force stop comp(%d)(%12s) %s.", sync, comp,
         syncEntry(e)->comp ? excalibur::asReq(syncEntry(e)->comp)->getClassName() : "", excalibur::asReq(syncEntry(e)->stopCmd)->getClassName());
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
    auto* c = static_cast<excalibur::SyncCmd*>(p);
    c->idLo = static_cast<uint32_t>(-1);
    c->idHi = static_cast<uint32_t>(-1);
    obj(p, 0) = vt + 8;
}
}  // namespace

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::initSync(SyncId sync) {
    void* self = this;
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74;
    for (int i = 0; i != 4; i++, e += 0x1c) {
        syncEntry(e)->err = 0;
        syncEntry(e)->state = 0;
        syncEntry(e)->flag = 0;
        syncEntry(e)->data = 0;
        syncEntry(e)->comp = nullptr;
        syncEntry(e)->startCmd = nullptr;
        syncEntry(e)->stopCmd = nullptr;
    }
    Array* comps = reinterpret_cast<Array*>(&rcf(self)->componentArray);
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
                static_cast<excalibur::SyncCmd*>(p)->flag = 0;
            })))
            break;
        if (!set(0x4fac, newCmd(0xc0, [](void* p) {
                initAutoLockCmd(p, _ZTVN9excalibur15StopAutoLockCmdE);
                static_cast<excalibur::SyncCmd*>(p)->flag = 0;
            })))
            break;
        return 0;
    case 2:
        comp(0x5018, 2);
        if (!set(0x501c, newCmd(0xc0, [](void* p) {
                initAutoLockCmd(p, _ZTVN9excalibur25IqCtrlStartPreSnapshotCmdE);
                static_cast<excalibur::SyncCmd*>(p)->flag = 0;
            })))
            break;
        if (!set(0x5020, newCmd(0xc0, [](void* p) {
                initAutoLockCmd(p, _ZTVN9excalibur24IqCtrlStopPreSnapshotCmdE);
                static_cast<excalibur::SyncCmd*>(p)->flag = 0;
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
