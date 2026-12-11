// ReqCtrl：同步狀態、清單比對與小型流程函式。
//
// 同步表：this + 0x4ee8 + sync*0x74 + comp*0x1c
//   +0x00 完成參數、+0x04 狀態、+0x08 旗標、+0x0c 完成資料、+0x10 元件、+0x14／+0x18 命令物件
#include "req_p2_items.h"
#include "req_p2_list.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"
using excalibur::rcf;

using namespace req_p2;

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::completeSync(SyncId sync, SyncCompId comp, PAL_Err_t err, void* data) {
    void* self = this;
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74 + comp * 0x1c;
    if (syncEntry(e)->state == 0) return -101;
    syncEntry(e)->data = reinterpret_cast<uint32_t>(data);
    syncEntry(e)->err = err;
    syncEntry(e)->flag = 0;
    syncEntry(e)->state = syncEntry(e)->state == 2 ? 0 : 3;
    return 0;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::startAutoLockInternal() {
    void* self = this;
    RLOG(self, 0x125c, 1, 0x40, "[AutoLock] start");
    return 0;
}

EXPORT int32_t ReqCtrl_matchSyncPostCapSnapshot(void* sync, void* arg)
    SYM("_ZN9excalibur7ReqCtrl24matchSyncPostCapSnapshotEPNS0_11SyncPostCapEPv");
int32_t ReqCtrl_matchSyncPostCapSnapshot(void* sync, void*) {
    void* req = static_cast<excalibur::ReqCtrl::SyncPostCap*>(sync)->req;
    // 保留 vc：此函式回傳 int32_t 並以 tail call 直接回傳 vtable 0x68 的結果；
    // 改成 uint8_t 的 hasSnapshotBuffers() 會多一個 zext 而失去 tail call（機器碼不同）
    return req ? vc(req, 0x68) : 0;
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::cancelSync(SyncId sync, SyncCompId comp, unsigned char send) {
    void* self = this;
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74 + comp * 0x1c;
    void* target = syncEntry(e)->comp;
    excalibur::SyncCmd* cmd;
    if (target && (cmd = syncEntry(e)->stopCmd)) {
        switch (sync) {
        case 0:
        case 3: {
            uint32_t hi = rcf(self)->lastSnapshotIdHi;
            cmd->idLo = rcf(self)->lastSnapshotIdLo;
            cmd->idHi = hi;
            break;
        }
        case 1:
        case 2: {
            uint32_t hi = rcf(self)->lastSnapshotIdHi;
            cmd->idLo = rcf(self)->lastSnapshotIdLo;
            cmd->idHi = hi;
            syncEntry(e)->stopCmd->flag = 0;
            break;
        }
        }
        if (send) excalibur::asComp(syncEntry(e)->comp)->sendCommand(reinterpret_cast<excalibur::CompCmdBase*>(static_cast<void*>(syncEntry(e)->stopCmd)));
        syncEntry(e)->flag = 0;
    }
    uint32_t state = syncEntry(e)->state;
    if (state == 3) {
        syncEntry(e)->state = 0;
    } else if (state == 1) {
        syncEntry(e)->state = syncEntry(e)->stopCmd ? 2 : 0;
    }
}

void ReqCtrl_stopStreamPreviewCallback(void* self) SYM("_ZN9excalibur7ReqCtrl25stopStreamPreviewCallbackEv");
void ReqCtrl_stopStreamVideo(void* self) SYM("_ZN9excalibur7ReqCtrl15stopStreamVideoEv");
void ReqCtrl_stopStreamVideoSnapshot(void* self) SYM("_ZN9excalibur7ReqCtrl23stopStreamVideoSnapshotEv");
__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::tryCompletionForCapRequest(unsigned char force) {
    void* self = this;
    void* list = &rcf(self)->postCapList;
    if (!force) {
        excalibur::ReqCtrl::SyncPostCap* cap;
        while ((cap = static_cast<excalibur::ReqCtrl::SyncPostCap*>(lockGetRoot(list))) && cap->completed) {
            ReqCtrl_completeCapRequest(self, cap->req, cap->errCode);
            if (cap->output[8].msg) excalibur::asCtrl(self)->completeMsg(cap->output[8].msg, static_cast<PAL_Err_t>(0));
            PAL_MemFreeEx(lockPopRoot(list), 0);
        }
        return;
    }
    excalibur::ReqCtrl::SyncPostCap* cap = static_cast<excalibur::ReqCtrl::SyncPostCap*>(lockPopRoot(list));
    while (cap) {
        if (u32(cap, rcf(self)->postStreamIdx * 0xc + 0xc) == 1) {  // 索引變數：保留偏移寫法（output[idx] 會改變位址計算順序）
            ReqCtrl_pauseStreamPreview(self);
            rcf(self)->previewPaused = 1;
        }
        if (u32(cap, rcf(self)->unk_5120 * 0xc + 0xc) == 1) ReqCtrl_stopStreamPreviewCallback(self);
        if (u32(cap, rcf(self)->unk_513c * 0xc + 0xc) == 1) ReqCtrl_stopStreamVideo(self);
        if (cap->output[8].flag == 1) ReqCtrl_stopStreamVideoSnapshot(self);
        ReqCtrl_completeCapRequest(self, cap->req, -108);
        if (cap->output[8].msg) excalibur::asCtrl(self)->completeMsg(cap->output[8].msg, static_cast<PAL_Err_t>(0));
        PAL_MemFreeEx(cap, 0);
        cap = static_cast<excalibur::ReqCtrl::SyncPostCap*>(lockPopRoot(list));
    }
}

EXPORT int32_t ReqCtrl_matchReqIdTestPattern(const uint32_t* data, const uint32_t* id)
    SYM("_ZN9excalibur7ReqCtrl21matchReqIdTestPatternEPNS0_15TestPatternDataEPv");
int32_t ReqCtrl_matchReqIdTestPattern(const uint32_t* data, const uint32_t* id) {
    return id && data[0] == id[0] && id[1] == data[1];
}

EXPORT int32_t ReqCtrl_matchReqIdBlackLevel(const uint32_t* data, const uint32_t* id)
    SYM("_ZN9excalibur7ReqCtrl20matchReqIdBlackLevelEPNS0_14BlackLevelDataEPv");
int32_t ReqCtrl_matchReqIdBlackLevel(const uint32_t* data, const uint32_t* id) {
    return id && data[0] == id[0] && id[1] == data[1];
}

namespace {
inline void removeGarbage(void* self, uint32_t listOff, MatchFn match) {
    if (u32(self, listOff + 0x90) == 0) return;
    uint32_t i = 0;
    do {
        if (lockRemove(ptr(self, listOff), 0, match, &rcf(self)->lastSnapshotIdU) < 0) return;
    } while (++i < u32(self, listOff + 0x90));
}
}  // namespace

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::removeGarbageTestPatternSettingListItem() {
    void* self = this;
    removeGarbage(self, 0x53d4, ReqCtrl_matchObsoleteReqIdTestPattern);
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::removeGarbageBlackLevelSettingListItem() {
    void* self = this;
    removeGarbage(self, 0x5474, ReqCtrl_matchObsoleteReqIdBlackLevel);
}

EXPORT void ReqCtrl_notifyCaptureProgressEvt(void* self, int type, void* req, void* buf)
    SYM("_ZN9excalibur7ReqCtrl24notifyCaptureProgressEvtENS_18ReqCtrlProgressEvt12ProgressTypeEPNS_10CaptureReqEPNS_8ImageBufE");
__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::notifyCaptureProgressEvt(excalibur::ReqCtrlProgressEvt::ProgressType type, excalibur::CaptureReq* req, excalibur::ImageBuf* buf) {
    void* self = this;
    ::ReqCtrlProgressEvt evt;
    initReqCtrlProgressEvt(evt);
    evt.unk_b4 = type;
    evt.unk_b8 = reinterpret_cast<uint32_t>(req);
    evt.unk_bc = reinterpret_cast<uint32_t>(buf);
    excalibur::asComp(self)->notifyEvent(reinterpret_cast<excalibur::CompEvtBase*>(static_cast<void*>(evt)));
    MsgBase_dtor(evt);
}

EXPORT int32_t ReqCtrl_matchReqType(void* req, const int32_t* type)
    SYM("_ZN9excalibur7ReqCtrl12matchReqTypeEPNS_7ReqBaseEPv");
int32_t ReqCtrl_matchReqType(void* req, const int32_t* type) {
    return type && static_cast<int32_t>(excalibur::asReq(req)->getType()) == *type;
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::notifyErrEvt(void* err) {
    void* self = this;
    CompErrorEvt evt;
    MsgBase_ctor(evt);
    evt.unk_b0 = 0;
    evt.vptr = _ZTVN9excalibur11CompEvtBaseE + 8;
    ObjectBase_registerClass(evt);
    evt.err = reinterpret_cast<uint32_t>(err);
    evt.vptr = _ZTVN9excalibur12CompErrorEvtE + 8;
    excalibur::asComp(self)->notifyEvent(reinterpret_cast<excalibur::CompEvtBase*>(static_cast<void*>(evt)));
    RLOG(self, 0x1da8, 0x200, 1, "ErrorEvt: err = %d.", evt.err);
    MsgBase_dtor(evt);
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::checkSyncBusy(SyncId sync) {
    void* self = this;
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74;
    for (uint32_t i = 0; i < 4; i++, e += 0x1c) {
        if (syncEntry(e)->comp && syncEntry(e)->state - 1 <= 1) return 1;
    }
    return 0;
}

// getSyncId(unsigned) 與 getReqType(SyncId) 在原廠為同一段程式
__attribute__((visibility("default"), noinline)) uint32_t excalibur::ReqCtrl::getSyncId(uint32_t type) { return type < 3 ? type : 4; }
EXPORT uint32_t ReqCtrl_getReqType(void* self, uint32_t sync)
    SYM("_ZN9excalibur7ReqCtrl10getReqTypeENS0_6SyncIdE") __attribute__((alias("_ZN9excalibur7ReqCtrl9getSyncIdEj")));

EXPORT int32_t ReqCtrl_matchBaseBuffer(void* sync, void* buf)
    SYM("_ZN9excalibur7ReqCtrl15matchBaseBufferEPNS0_11SyncBaseBufEPv");
int32_t ReqCtrl_matchBaseBuffer(void* sync, void* buf) {
    void* p = static_cast<excalibur::ReqCtrl::SyncBaseBuf*>(sync)->buf;
    return p && buf && p == buf;
}

int32_t ReqCtrl_execActionForCapSync(void* self, void* buf) SYM("_ZN9excalibur7ReqCtrl20execActionForCapSyncEPNS_8ImageBufE");
__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::tryCompletionForBaseBuffer() {
    void* self = this;
    void* list = &rcf(self)->baseBufList;
    excalibur::ReqCtrl::SyncBaseBuf* item;
    while ((item = static_cast<excalibur::ReqCtrl::SyncBaseBuf*>(lockGetRoot(list))) && item->flag8) {
        if (!item->flag9) {
            ReqCtrl_execActionForCapSync(self, item->buf);
        } else {
            void* bufMgr = rcf(self)->bufMgr;
            uint32_t id = excalibur::asCtrl(self)->getBufId(0xc);
            excalibur::asBufMgr(bufMgr)->queueBuffer(id, excalibur::asImageBuf(item->buf));
        }
        PAL_MemFreeEx(lockPopRoot(list), 0);
    }
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::isStreamReqRunning() {
    void* self = this;
    int32_t type = 0;
    return lockGet(&rcf(self)->reqPtrList, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqType), &type) != nullptr;
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::deinitSync(SyncId sync) {
    void* self = this;
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74;
    for (int i = 0; i != 4; i++, e += 0x1c) {
        if (syncEntry(e)->startCmd) excalibur::asObject(syncEntry(e)->startCmd)->destroyDeleting_();
        syncEntry(e)->startCmd = nullptr;
        if (syncEntry(e)->stopCmd) excalibur::asObject(syncEntry(e)->stopCmd)->destroyDeleting_();
        syncEntry(e)->stopCmd = nullptr;
    }
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::stopBaseInternal() {
    void* self = this;
    {
        CommonBaseStreamConditionItem item;
        initCommonBaseStreamConditionItem(item);
        item.condition = 0;
        excalibur::asDB(rcf(self)->settingDb)->setDBItem(item.raw, -1LL);
        ObjectBase_dtor(item);
    }
    static_cast<excalibur::ReqCtrl*>(self)->cancelSync(static_cast<excalibur::ReqCtrl::SyncId>(0), static_cast<excalibur::ReqCtrl::SyncCompId>(3), 1);
    auto* cmd = static_cast<excalibur::SyncCmd*>(rcf(self)->stopBaseCmd);
    uint32_t lo = rcf(self)->lastSnapshotIdLo;
    uint32_t hi = rcf(self)->lastSnapshotIdHi;
    cmd->idLo = lo;
    cmd->idHi = hi;
    static_cast<excalibur::ReqCtrl*>(self)->cancelSync(static_cast<excalibur::ReqCtrl::SyncId>(0), static_cast<excalibur::ReqCtrl::SyncCompId>(2), 1);
    static_cast<excalibur::ReqCtrl*>(self)->cancelSync(static_cast<excalibur::ReqCtrl::SyncId>(0), static_cast<excalibur::ReqCtrl::SyncCompId>(0), 1);
    excalibur::asCtrl(self)->unbindPorts(rcf(self)->unk_4edc);
    rcf(self)->mBaseRunning = 0;
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::freeIMBuffers() {
    void* self = this;
    auto freeId = [self](uint32_t n) {
        void* bufMgr = rcf(self)->bufMgr;
        uint32_t id = excalibur::asCtrl(self)->getBufId(n);
        excalibur::asBufMgr(bufMgr)->freeBuffers(id);
    };
    freeId(0);
    if (!rcf(self)->isHal1Path) freeId(1);
    if (rcf(self)->streamingType) freeId(2);
    PAL_MemSet(&rcf(self)->streamingType, 0, 0xd0);
}

__attribute__((visibility("default"), noinline)) float excalibur::ReqCtrl::calcPreviewFrameRate() {
    void* self = this;
    CommonPowerSaveModeItem item;
    initCommonPowerSaveModeItem(item);
    excalibur::asDB(rcf(self)->settingDb)->getDBItem(item.raw, -1LL);
    int32_t mode = excalibur::TypeUtil::convert(static_cast<excalibur::PowerSave>(item.powerSave.mode));
    float rate;
    if (mode == 1)
        rate = 3000.0f;
    else if (mode == 2)
        rate = 1500.0f;
    else
        rate = static_cast<float>(rcf(self)->previewFrameRate);
    ObjectBase_dtor(item);
    return rate;
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::freeSpareBuffers() {
    void* self = this;
    void* bufMgr = rcf(self)->bufMgr;
    uint32_t id = excalibur::asCtrl(self)->getBufId(0xc);
    excalibur::asBufMgr(bufMgr)->freeBuffers(id);
}

// AutoLockReq 與 SnapshotReq 兩個多載在原廠為同一段程式
EXPORT int32_t ReqCtrl_setConfigInternalSnapshot(void* self, void* req)
    SYM("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_11SnapshotReqE");
int32_t ReqCtrl_setConfigInternalSnapshot(void* self, void* req) {
    if (excalibur::asReq(req)->hasBaseSetting() && excalibur::asReq(req)->getId() < 0) return ReqCtrl_setBaseConfigInternal(self, req, nullptr);
    return 0;
}
EXPORT int32_t ReqCtrl_setConfigInternalAutoLock(void* self, void* req)
    SYM("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_11AutoLockReqE")
    __attribute__((alias("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_11SnapshotReqE")));

EXPORT int32_t ReqCtrl_isForceStopNeeded(void* self, int32_t* type)
    SYM("_ZN9excalibur7ReqCtrl17isForceStopNeededEPNS_15ReqCtrl_ReqTypeE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::isForceStopNeeded(excalibur::ReqCtrl_ReqType* typeArg) {
    void* self = this;
    int32_t* type = reinterpret_cast<int32_t*>(typeArg);
    if (!type || rcf(self)->mExecSyncIdU - 1 > 1) return 0;
    void* root = lockGetRoot(&rcf(self)->pendingReqList);
    void* cap = lockGet(&rcf(self)->pendingReqList, 0, ReqCtrl_matchCapRequest, nullptr);
    if (root) {
        if (excalibur::asReq(root)->getType() == 0) {
            *type = 0;
            return 1;
        }
        if (excalibur::asReq(root)->getType() == 1) {
            *type = 1;
            return 1;
        }
    }
    if ((!cap || !excalibur::asCaptureReq(cap)->hasSnapshotBuffers()) && !lockGet(&rcf(self)->baseCapList, 0, ReqCtrl_matchSyncBaseCapSnapshot, nullptr)) return 0;
    *type = 3;
    return 1;
}
