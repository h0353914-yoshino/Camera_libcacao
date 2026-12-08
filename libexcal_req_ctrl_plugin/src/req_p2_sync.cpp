// ReqCtrl：同步狀態、清單比對與小型流程函式。
//
// 同步表：this + 0x4ee8 + sync*0x74 + comp*0x1c
//   +0x00 完成參數、+0x04 狀態、+0x08 旗標、+0x0c 完成資料、+0x10 元件、+0x14／+0x18 命令物件
#include "req_p2_items.h"
#include "req_p2_list.h"

using namespace req_p2;

EXPORT int32_t ReqCtrl_completeSync(void* self, int sync, int comp, uint32_t err, uint32_t data)
    SYM("_ZN9excalibur7ReqCtrl12completeSyncENS0_6SyncIdENS0_10SyncCompIdE9PAL_Err_tPv");
int32_t ReqCtrl_completeSync(void* self, int sync, int comp, uint32_t err, uint32_t data) {
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74 + comp * 0x1c;
    if (u32(e, 0x4eec) == 0) return -101;
    u32(e, 0x4ef4) = data;
    u32(e, 0x4ee8) = err;
    u8(e, 0x4ef0) = 0;
    u32(e, 0x4eec) = u32(e, 0x4eec) == 2 ? 0 : 3;
    return 0;
}

EXPORT int32_t ReqCtrl_startAutoLockInternal(void* self) SYM("_ZN9excalibur7ReqCtrl21startAutoLockInternalEv");
int32_t ReqCtrl_startAutoLockInternal(void* self) {
    RLOG(self, 0x125c, 1, 0x40, "[AutoLock] start");
    return 0;
}

EXPORT int32_t ReqCtrl_matchSyncPostCapSnapshot(void* sync, void* arg)
    SYM("_ZN9excalibur7ReqCtrl24matchSyncPostCapSnapshotEPNS0_11SyncPostCapEPv");
int32_t ReqCtrl_matchSyncPostCapSnapshot(void* sync, void*) {
    void* req = obj(sync, 4);
    return req ? vc(req, 0x68) : 0;
}

EXPORT void ReqCtrl_cancelSync(void* self, int sync, int comp, uint8_t send)
    SYM("_ZN9excalibur7ReqCtrl10cancelSyncENS0_6SyncIdENS0_10SyncCompIdEh");
void ReqCtrl_cancelSync(void* self, int sync, int comp, uint8_t send) {
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74 + comp * 0x1c;
    void* target = obj(e, 0x4ef8);
    void* cmd;
    if (target && (cmd = obj(e, 0x4f00))) {
        switch (sync) {
        case 0:
        case 3: {
            uint32_t hi = u32(self, 0x1354c);
            u32(cmd, 0xb0) = u32(self, 0x13548);
            u32(cmd, 0xb4) = hi;
            break;
        }
        case 1:
        case 2: {
            uint32_t hi = u32(self, 0x1354c);
            u32(cmd, 0xb0) = u32(self, 0x13548);
            u32(cmd, 0xb4) = hi;
            u8(obj(e, 0x4f00), 0xb8) = 0;
            break;
        }
        }
        if (send) CompBase_sendCommand(obj(e, 0x4ef8), obj(e, 0x4f00));
        u8(e, 0x4ef0) = 0;
    }
    uint32_t state = u32(e, 0x4eec);
    if (state == 3) {
        u32(e, 0x4eec) = 0;
    } else if (state == 1) {
        u32(e, 0x4eec) = obj(e, 0x4f00) ? 2 : 0;
    }
}

EXPORT void ReqCtrl_tryCompletionForCapRequest(void* self, uint8_t force)
    SYM("_ZN9excalibur7ReqCtrl26tryCompletionForCapRequestEh");
void ReqCtrl_stopStreamPreviewCallback(void* self) SYM("_ZN9excalibur7ReqCtrl25stopStreamPreviewCallbackEv");
void ReqCtrl_stopStreamVideo(void* self) SYM("_ZN9excalibur7ReqCtrl15stopStreamVideoEv");
void ReqCtrl_stopStreamVideoSnapshot(void* self) SYM("_ZN9excalibur7ReqCtrl23stopStreamVideoSnapshotEv");
void ReqCtrl_tryCompletionForCapRequest(void* self, uint8_t force) {
    void* list = ptr(self, 0x5334);
    if (!force) {
        void* cap;
        while ((cap = lockGetRoot(list)) && u8(cap, 0x78)) {
            ReqCtrl_completeCapRequest(self, obj(cap, 4), s32(cap, 0));
            if (obj(cap, 0x74)) vc<void>(self, 0xa4, obj(cap, 0x74), 0);
            PAL_MemFreeEx(lockPopRoot(list), 0);
        }
        return;
    }
    void* cap = lockPopRoot(list);
    while (cap) {
        if (u32(cap, s32(self, 0x5104) * 0xc + 0xc) == 1) {
            ReqCtrl_pauseStreamPreview(self);
            u8(self, 0x13554) = 1;
        }
        if (u32(cap, s32(self, 0x5120) * 0xc + 0xc) == 1) ReqCtrl_stopStreamPreviewCallback(self);
        if (u32(cap, s32(self, 0x513c) * 0xc + 0xc) == 1) ReqCtrl_stopStreamVideo(self);
        if (u32(cap, 0x6c) == 1) ReqCtrl_stopStreamVideoSnapshot(self);
        ReqCtrl_completeCapRequest(self, obj(cap, 4), -108);
        if (obj(cap, 0x74)) vc<void>(self, 0xa4, obj(cap, 0x74), 0);
        PAL_MemFreeEx(cap, 0);
        cap = lockPopRoot(list);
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
        if (lockRemove(ptr(self, listOff), 0, match, ptr(self, 0x13548)) < 0) return;
    } while (++i < u32(self, listOff + 0x90));
}
}  // namespace

EXPORT void ReqCtrl_removeGarbageTestPatternSettingListItem(void* self)
    SYM("_ZN9excalibur7ReqCtrl39removeGarbageTestPatternSettingListItemEv");
void ReqCtrl_removeGarbageTestPatternSettingListItem(void* self) {
    removeGarbage(self, 0x53d4, ReqCtrl_matchObsoleteReqIdTestPattern);
}

EXPORT void ReqCtrl_removeGarbageBlackLevelSettingListItem(void* self)
    SYM("_ZN9excalibur7ReqCtrl38removeGarbageBlackLevelSettingListItemEv");
void ReqCtrl_removeGarbageBlackLevelSettingListItem(void* self) {
    removeGarbage(self, 0x5474, ReqCtrl_matchObsoleteReqIdBlackLevel);
}

EXPORT void ReqCtrl_notifyCaptureProgressEvt(void* self, int type, void* req, void* buf)
    SYM("_ZN9excalibur7ReqCtrl24notifyCaptureProgressEvtENS_18ReqCtrlProgressEvt12ProgressTypeEPNS_10CaptureReqEPNS_8ImageBufE");
void ReqCtrl_notifyCaptureProgressEvt(void* self, int type, void* req, void* buf) {
    ReqCtrlProgressEvt evt;
    initReqCtrlProgressEvt(evt);
    evt.w(0xb4) = type;
    evt.w(0xb8) = reinterpret_cast<uint32_t>(req);
    evt.w(0xbc) = reinterpret_cast<uint32_t>(buf);
    CompBase_notifyEvent(self, evt);
    MsgBase_dtor(evt);
}

EXPORT int32_t ReqCtrl_matchReqType(void* req, const int32_t* type)
    SYM("_ZN9excalibur7ReqCtrl12matchReqTypeEPNS_7ReqBaseEPv");
int32_t ReqCtrl_matchReqType(void* req, const int32_t* type) {
    return type && vc(req, 0x20) == *type;
}

EXPORT void ReqCtrl_notifyErrEvt(void* self, void* err) SYM("_ZN9excalibur7ReqCtrl12notifyErrEvtEPv");
void ReqCtrl_notifyErrEvt(void* self, void* err) {
    Obj<0xb8> evt;
    MsgBase_ctor(evt);
    evt.w(0xb0) = 0;
    obj(evt, 0) = _ZTVN9excalibur11CompEvtBaseE + 8;
    ObjectBase_registerClass(evt);
    evt.w(0xb4) = reinterpret_cast<uint32_t>(err);
    obj(evt, 0) = _ZTVN9excalibur12CompErrorEvtE + 8;
    CompBase_notifyEvent(self, evt);
    RLOG(self, 0x1da8, 0x200, 1, "ErrorEvt: err = %d.", evt.w(0xb4));
    MsgBase_dtor(evt);
}

EXPORT int32_t ReqCtrl_checkSyncBusy(void* self, int sync) SYM("_ZN9excalibur7ReqCtrl13checkSyncBusyENS0_6SyncIdE");
int32_t ReqCtrl_checkSyncBusy(void* self, int sync) {
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74;
    for (uint32_t i = 0; i < 4; i++, e += 0x1c) {
        if (obj(e, 0x4ef8) && u32(e, 0x4eec) - 1 <= 1) return 1;
    }
    return 0;
}

// getSyncId(unsigned) 與 getReqType(SyncId) 在原廠為同一段程式
EXPORT uint32_t ReqCtrl_getSyncId(void* self, uint32_t type) SYM("_ZN9excalibur7ReqCtrl9getSyncIdEj");
uint32_t ReqCtrl_getSyncId(void*, uint32_t type) { return type < 3 ? type : 4; }
EXPORT uint32_t ReqCtrl_getReqType(void* self, uint32_t sync)
    SYM("_ZN9excalibur7ReqCtrl10getReqTypeENS0_6SyncIdE") __attribute__((alias("_ZN9excalibur7ReqCtrl9getSyncIdEj")));

EXPORT int32_t ReqCtrl_matchBaseBuffer(void* sync, void* buf)
    SYM("_ZN9excalibur7ReqCtrl15matchBaseBufferEPNS0_11SyncBaseBufEPv");
int32_t ReqCtrl_matchBaseBuffer(void* sync, void* buf) {
    void* p = obj(sync, 4);
    return p && buf && p == buf;
}

EXPORT void ReqCtrl_tryCompletionForBaseBuffer(void* self) SYM("_ZN9excalibur7ReqCtrl26tryCompletionForBaseBufferEv");
int32_t ReqCtrl_execActionForCapSync(void* self, void* buf) SYM("_ZN9excalibur7ReqCtrl20execActionForCapSyncEPNS_8ImageBufE");
void ReqCtrl_tryCompletionForBaseBuffer(void* self) {
    void* list = ptr(self, 0x5514);
    void* item;
    while ((item = lockGetRoot(list)) && u8(item, 8)) {
        if (!u8(item, 9)) {
            ReqCtrl_execActionForCapSync(self, obj(item, 4));
        } else {
            void* bufMgr = obj(self, 0x770);
            uint32_t id = vc<uint32_t>(self, 0xf8, 0xc);
            vc<void>(bufMgr, 0xc4, id, obj(item, 4));
        }
        PAL_MemFreeEx(lockPopRoot(list), 0);
    }
}

EXPORT int32_t ReqCtrl_isStreamReqRunning(void* self) SYM("_ZN9excalibur7ReqCtrl18isStreamReqRunningEv");
int32_t ReqCtrl_isStreamReqRunning(void* self) {
    int32_t type = 0;
    return lockGet(ptr(self, 0x51f8), 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqType), &type) != nullptr;
}

EXPORT void ReqCtrl_deinitSync(void* self, int sync) SYM("_ZN9excalibur7ReqCtrl10deinitSyncENS0_6SyncIdE");
void ReqCtrl_deinitSync(void* self, int sync) {
    uint8_t* e = static_cast<uint8_t*>(self) + sync * 0x74;
    for (int i = 0; i != 4; i++, e += 0x1c) {
        if (obj(e, 0x4efc)) vc<void>(obj(e, 0x4efc), 0xc);
        obj(e, 0x4efc) = nullptr;
        if (obj(e, 0x4f00)) vc<void>(obj(e, 0x4f00), 0xc);
        obj(e, 0x4f00) = nullptr;
    }
}

EXPORT void ReqCtrl_stopBaseInternal(void* self) SYM("_ZN9excalibur7ReqCtrl16stopBaseInternalEv");
void ReqCtrl_stopBaseInternal(void* self) {
    {
        CommonBaseStreamConditionItem item;
        initCommonBaseStreamConditionItem(item);
        item.b(0xa4) = 0;
        vc<void>(obj(self, 0x768), 0xac, item.raw, -1, -1);
        ObjectBase_dtor(item);
    }
    ReqCtrl_cancelSync(self, 0, 3, 1);
    void* cmd = obj(self, 0x4f38);
    uint32_t lo = u32(self, 0x13548);
    uint32_t hi = u32(self, 0x1354c);
    u32(cmd, 0xb0) = lo;
    u32(cmd, 0xb4) = hi;
    ReqCtrl_cancelSync(self, 0, 2, 1);
    ReqCtrl_cancelSync(self, 0, 0, 1);
    vc<void>(self, 0x100, obj(self, 0x4edc));
    u8(self, 0x13568) = 0;
}

EXPORT void ReqCtrl_freeIMBuffers(void* self) SYM("_ZN9excalibur7ReqCtrl13freeIMBuffersEv");
void ReqCtrl_freeIMBuffers(void* self) {
    auto freeId = [self](uint32_t n) {
        void* bufMgr = obj(self, 0x770);
        uint32_t id = vc<uint32_t>(self, 0xf8, n);
        vc<void>(bufMgr, 0xb8, id);
    };
    freeId(0);
    if (!u8(self, 0x4b6c)) freeId(1);
    if (u32(self, 0x4aa0)) freeId(2);
    PAL_MemSet(ptr(self, 0x4aa0), 0, 0xd0);
}

EXPORT float ReqCtrl_calcPreviewFrameRate(void* self) SYM("_ZN9excalibur7ReqCtrl20calcPreviewFrameRateEv");
float ReqCtrl_calcPreviewFrameRate(void* self) {
    CommonPowerSaveModeItem item;
    initCommonPowerSaveModeItem(item);
    vc<void>(obj(self, 0x768), 0xb0, item.raw, -1, -1);
    int32_t mode = TypeUtil_PowerSave(item.w(0xa4));
    float rate;
    if (mode == 1)
        rate = 3000.0f;
    else if (mode == 2)
        rate = 1500.0f;
    else
        rate = static_cast<float>(u32(self, 0x4b50));
    ObjectBase_dtor(item);
    return rate;
}

EXPORT void ReqCtrl_freeSpareBuffers(void* self) SYM("_ZN9excalibur7ReqCtrl16freeSpareBuffersEv");
void ReqCtrl_freeSpareBuffers(void* self) {
    void* bufMgr = obj(self, 0x770);
    uint32_t id = vc<uint32_t>(self, 0xf8, 0xc);
    vc<void>(bufMgr, 0xb8, id);
}

// AutoLockReq 與 SnapshotReq 兩個多載在原廠為同一段程式
EXPORT int32_t ReqCtrl_setConfigInternalSnapshot(void* self, void* req)
    SYM("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_11SnapshotReqE");
int32_t ReqCtrl_setConfigInternalSnapshot(void* self, void* req) {
    if (vc(req, 0x44) && vc<int64_t>(req, 0x30) < 0) return ReqCtrl_setBaseConfigInternal(self, req, nullptr);
    return 0;
}
EXPORT int32_t ReqCtrl_setConfigInternalAutoLock(void* self, void* req)
    SYM("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_11AutoLockReqE")
    __attribute__((alias("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_11SnapshotReqE")));

EXPORT int32_t ReqCtrl_isForceStopNeeded(void* self, int32_t* type)
    SYM("_ZN9excalibur7ReqCtrl17isForceStopNeededEPNS_15ReqCtrl_ReqTypeE");
int32_t ReqCtrl_isForceStopNeeded(void* self, int32_t* type) {
    if (!type || u32(self, 0x4ee0) - 1 > 1) return 0;
    void* root = lockGetRoot(ptr(self, 0x515c));
    void* cap = lockGet(ptr(self, 0x515c), 0, ReqCtrl_matchCapRequest, nullptr);
    if (root) {
        if (vc(root, 0x20) == 0) {
            *type = 0;
            return 1;
        }
        if (vc(root, 0x20) == 1) {
            *type = 1;
            return 1;
        }
    }
    if ((!cap || !vc(cap, 0x68)) && !lockGet(ptr(self, 0x5294), 0, ReqCtrl_matchSyncBaseCapSnapshot, nullptr)) return 0;
    *type = 3;
    return 1;
}
