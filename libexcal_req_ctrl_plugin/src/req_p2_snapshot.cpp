// ReqCtrl：拍照流程。
//
// 元件陣列 this+0x7a4（Array<unsigned>）、BufMgr this+0x770、設定 DB this+0x768。
// this+0x4b70 起 0x1a0 位元組為 SnapshotConditionInfo 的副本；this+0x1356a 為 RAW 旗標、+0x13570 為 RAW 模式。
// SyncPostCap（0x178 位元組）：[0] 錯誤碼、[1] 請求、[3..0xd] 各輸出 buffer、+0x78 完成旗標、
// +0x80 主 RAW 數量與清單、+0xfc 副 RAW 數量與清單。
#include "req_p2_items.h"
#include "req_p2_list.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"

using namespace req_p2;
using excalibur::rcf;

IMPORT void ReqCtrl_stopStreamVideoSnapshot(void*) SYM("_ZN9excalibur7ReqCtrl23stopStreamVideoSnapshotEv");
IMPORT void ReqCtrl_cancelSync(void*, int, int, uint8_t) SYM("_ZN9excalibur7ReqCtrl10cancelSyncENS0_6SyncIdENS0_10SyncCompIdEh");
IMPORT void ReqCtrl_tryCompletionForCapRequest(void*, uint8_t) SYM("_ZN9excalibur7ReqCtrl26tryCompletionForCapRequestEh");
IMPORT int32_t ReqCtrl_matchReqType(void*, void*) SYM("_ZN9excalibur7ReqCtrl12matchReqTypeEPNS_7ReqBaseEPv");
IMPORT int32_t ReqCtrl_setConfigInternalSnapshot(void*, void*) SYM("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_11SnapshotReqE");
IMPORT void __aeabi_memclr4(void*, uint32_t);
IMPORT void __aeabi_memcpy8(void*, const void*, uint32_t);

namespace {

inline Array* comps(void* self) { return reinterpret_cast<Array*>(rcf(self)->componentArray); }
inline void* comp(void* self, uint32_t index) { return reinterpret_cast<void*>(*arrayAt(comps(self), index)); }
inline uint32_t bufId(void* self, uint32_t n) { return excalibur::asCtrl(self)->getBufId(n); }

// 【新功能，非原版】app 的 RAW buffer 所在的 CaptureReq 槽（HAL StreamType 4）。
constexpr uint32_t kAppRawSlot = 4;

// 堆疊上的 Array<ImageBuf*>（原版行內建構／解構）
struct BufArray : Array {
    BufArray() { arrayInit(this, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE); }
    ~BufArray() { arrayDestroy(this, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE); }
    void* get(uint32_t i) { return reinterpret_cast<void*>(*arrayAt(this, i)); }
};

// BufMgr::getBuffers（vtbl +0xbc）
inline int32_t getBuffers(void* self, uint32_t n, Array* out) {
    void* bufMgr = rcf(self)->bufMgr;
    uint32_t id = bufId(self, n);
    return excalibur::asBufMgr(bufMgr)->getBuffers(id, out);
}
inline void freeBuffers(void* self, uint32_t n) {
    void* bufMgr = rcf(self)->bufMgr;
    uint32_t id = bufId(self, n);
    excalibur::asBufMgr(bufMgr)->freeBuffers(id);
}

}  // namespace

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::startSnapshotForHalCtrl(CaptureReq* req) {
    void* self = this;
    int32_t err = ReqCtrl_registerBuffersForSnapshot(self, req);
    if (err < 0) return err;
    err = excalibur::asCtrl(self)->bindPorts(rcf(self)->snapFlow == 0 ? 7 : 8);
    if (err < 0) return err;
    err = excalibur::asComp(comp(self, 0xc))->openPort(0x1f, nullptr);
    if (err < 0) return err;
    {
        BufArray bufs;
        err = getBuffers(self, 0xd, &bufs);
        if (err >= 0) {
            if (bufs.size == 0) {
                err = -0x68;
            } else {
                if (excalibur::asImageBuf(bufs.get(0))->clearCache() < 0) RLOG(self, 0x1191, 0x200, 1, "ClearCache error. There is a risk of green image.");
                void* port = excalibur::asComp(self)->getPort(3);
                excalibur::asPort(port)->returnBuffer(excalibur::asImageBuf(bufs.get(0)));
            }
        }
    }
    if (err < 0) return err;
    // 縮圖 buffer（請求槽 0–2）送到 port 0–2
    for (uint32_t slot = 0; slot < 3; slot++) {
        if (!req->getBuffer(slot)) continue;
        {
            BufArray bufs;
            err = getBuffers(self, 0xe + slot, &bufs);
            if (err >= 0) {
                if (bufs.size == 0) {
                    err = -0x68;
                } else {
                    void* port = excalibur::asComp(self)->getPort(slot);
                    excalibur::asPort(port)->returnBuffer(excalibur::asImageBuf(bufs.get(0)));
                }
            }
        }
        if (err < 0) return err;
    }
    {
        BufArray bufs;
        getBuffers(self, 0x13, &bufs);
        for (uint32_t i = 0; i < bufs.size; i++) {
            if (rcf(self)->snapFlow == 0 && i < rcf(self)->snapNum) {
                void* c = comp(self, 3);
                err = excalibur::asComp(c)->sendBuffer(0x18, excalibur::asImageBuf(bufs.get(i)));
            } else {
                void* c = comp(self, 0xc);
                err = excalibur::asComp(c)->sendBuffer(0x1f, excalibur::asImageBuf(bufs.get(i)));
            }
            if (err < 0) break;
        }
    }
    if (err < 0) return err;

    if (rcf(self)->rawEnabled && rcf(self)->snapFlow == 0) {
        uint32_t mode = rcf(self)->rawMode;
        if ((mode | 2) == 2) {
            {
                BufArray bufs;
                getBuffers(self, 0x11, &bufs);
                void* dst = comp(self, 3);
                void* src = comp(self, 0);
                err = excalibur::asCtrl(self)->bindAndOpenPorts(dst, 0x1e, src, 4, static_cast<Array*>(&bufs));
                if (err >= 0) {
                    for (uint32_t i = 0; i < bufs.size; i++) {
                        void* c = comp(self, 3);
                        err = excalibur::asComp(c)->sendBuffer(0x1e, excalibur::asImageBuf(bufs.get(i)));
                        if (err < 0) break;
                    }
                }
            }
            mode = rcf(self)->rawMode;
        }
        if (mode - 1 < 2) {
            BufArray bufs;
            if (err >= 0) {
                getBuffers(self, 0x12, &bufs);
                void* dst = comp(self, 3);
                void* src = comp(self, 0);
                err = excalibur::asCtrl(self)->bindAndOpenPorts(dst, 0x1f, src, 5, static_cast<Array*>(&bufs));
                if (err >= 0) {
                    for (uint32_t i = 0; i < bufs.size; i++) {
                        void* c = comp(self, 3);
                        err = excalibur::asComp(c)->sendBuffer(0x1f, excalibur::asImageBuf(bufs.get(i)));
                        if (err < 0) break;
                    }
                }
            }
        }
        if (err < 0) return err;
    }

    if (rcf(self)->snapFlow == 1) {
        {
            BufArray bufs;
            getBuffers(self, 0x11, &bufs);
            bool queue = true;
            if (rcf(self)->rawEnabled) {
                void* dst = comp(self, 0xd);
                void* src = comp(self, 0);
                err = excalibur::asCtrl(self)->bindAndOpenPorts(dst, 2, src, 4, static_cast<Array*>(&bufs));
                queue = err >= 0;
            }
            if (queue) {
                for (uint32_t i = 0; i < bufs.size; i++) {
                    void* c = comp(self, 3);
                    err = excalibur::asComp(c)->sendBuffer(0x1e, excalibur::asImageBuf(bufs.get(i)));
                    if (err < 0) break;
                }
            }
        }
        if (err < 0) return err;
    }

    {
        HalCtrlSensorModeConfig cfg;
        initHalCtrlSensorModeConfig(cfg);
        const uint32_t* sm = rcf(self)->snapStreamModeWords;
        cfg.unk_a4 = sm[0];
        cfg.unk_a8 = sm[1];
        cfg.unk_ac = sm[2];
        cfg.unk_b0 = sm[3];
        cfg.unk_b8 = rcf(self)->sensorModeWidth;
        cfg.unk_bc = rcf(self)->sensorModeHeight;
        err = excalibur::asComp(comp(self, 3))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
        ObjectBase_dtor(cfg);
    }
    if (err >= 0) {
        static_cast<StartSnapshotCmd*>(rcf(self)->snapSyncCfg)->unk_b0 = rcf(self)->snapNum;
        ReqCtrl_requestSync(self, 3, 3);
    }
    return err;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::prepareSnapshotInternal(SnapshotReq* req) {
    void* self = this;
    RLOG(self, 0x1069, 1, 0x40, "[Snapshot] prepare: id = %lld", excalibur::asReq(req)->getId());
    int32_t err = ReqCtrl_setConfigInternalSnapshot(self, req);
    if (err < 0) return err;
    int64_t id = excalibur::asReq(req)->getId();
    int64_t next;
    if (rcf(self)->lastSnapshotId >= id && excalibur::asReq(req)->getId() != -1)
        next = rcf(self)->lastSnapshotId + 1;
    else
        next = excalibur::asReq(req)->getId();
    at<int64_t>(rcf(self)->snapPrepareCmd, 0xb0) = next;
    return ReqCtrl_requestSync(self, 2, 2);
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::startSnapshotInternal(CaptureReq* req) {
    void* self = this;
    // 【新功能，非原版】RAW10 給 app：原版的 RAW 旗標（rawEnabled）只在 startInternal 由
    // DebugMgr::isRawEnabled() 寫入，量產版恆為 0。改成每次拍照依請求是否帶 app 的 RAW buffer
    // （槽 kAppRawSlot，由 HAL 端 CapReq::init 放入）決定，並只走主 RAW（模式 0）。
    // 讀這兩個欄位的 startSnapshotForHalCtrl／execActionForCapSync／stop*SnapshotFor* 都在本函式之後
    // 執行，下次拍照前會被重新設定。沒有 RAW buffer 時寫 0，與量產版原本的值相同。
    excalibur::ImageBuf* appRaw = req->getBuffer(kAppRawSlot);
    rcf(self)->rawEnabled = 0;

    RLOG(self, 0x107f, 1, 0x40, "[Snapshot] start");
    excalibur::ReqCtrl::SyncPostCap* cap =
        static_cast<excalibur::ReqCtrl::SyncPostCap*>(PAL_MemAllocEx(0, 0x178, kFile, 0x1081, 0));
    int32_t r;
    if (!cap) {
        r = -0x66;
        ReqCtrl_notifyCaptureResultEvt(self, -0x66, req);
    } else {
        cap->req = req;
        // 清零範圍：pad_0008 起至 output[8].msg 結束（0x6c），以及 mainRawCount 起至結尾（0xf8）；completed、unk_7c 等不清零（原廠行為）
        __aeabi_memclr4(&cap->pad_0008, 0x6c);
        __aeabi_memclr4(&cap->mainRawCount, sizeof(*cap) - offsetof(excalibur::ReqCtrl::SyncPostCap, mainRawCount));
        ReqCtrl_stopStreamVideoSnapshot(self);

#define ADD_BUFFER(slot, idx, line, fmt)                                        \
    if (req->getBuffer(slot)) {                                                  \
        cap->output[idx].flag = 1;                                              \
        cap->output[idx].buf = req->getBuffer(slot);                            \
        RLOG(self, line, 1, 0x40, fmt, cap->output[idx].buf);                   \
    }
        ADD_BUFFER(3, 3, 0x10a0, "Buffer(Snapshot  : %p).")
        ADD_BUFFER(0, 0, 0x10a5, "Buffer(Thumbnail1: %p).")
        ADD_BUFFER(1, 1, 0x10aa, "Buffer(Thumbnail2: %p).")
        ADD_BUFFER(2, 2, 0x10af, "Buffer(Thumbnail3: %p).")
#undef ADD_BUFFER

        auto* snapCmd = static_cast<StartSnapshotCmd*>(rcf(self)->snapStartCmd);
        snapCmd->unk_b8 = -1;
        snapCmd->unk_bc = -1;
        r = ReqCtrl_requestSync(self, 3, 2);
        if (r >= 0) {
            r = static_cast<excalibur::ReqCtrl*>(self)->startSnapshotForSnapshotCtrl(req->getId());
            if (r >= 0) {
                RLOG(self, 0x10ba, 1, 0x40, "Running snapshot: pReq = %p, id = %lld", req, req->getId());
                req->setState(2);
                lockPushLast(rcf(self)->postCapList, cap, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
                if (appRaw) {
                    // 【新功能，非原版】以拍照條件中的感光元件輸出尺寸檢查 app 的 buffer。
                    // 多幀或尺寸不符時保留 JPEG，由 HAL 回報 RAW buffer 錯誤。
                    const excalibur::ImageSize size = appRaw->getImageSize();
                    if (size.w == rcf(self)->mainRawWidth && size.h == rcf(self)->mainRawHeight && rcf(self)->snapNum == 1) {
                        rcf(self)->rawEnabled = 1;
                        rcf(self)->rawMode = 0;
                    } else {
                        appRaw = nullptr;
                    }
                }
                if (!rcf(self)->rawEnabled && rcf(self)->snapFlow != 1) return r;
                void* bufMgr;
                uint32_t mode = rcf(self)->rawMode;
                if ((mode | 2) == 2) {
                    bufMgr = rcf(self)->bufMgr;
                    uint32_t id = bufId(self, 0x11);
                    if (appRaw) {
                        // 【新功能，非原版】以 app 的 RAW10 buffer 取代內部配置：登記（BufMgr::registerBuffers）到 id 0x11。
                        // 之後 startSnapshotForHalCtrl 取 id 0x11 送 HalCtrl 埠 0x1e，
                        // stopSnapshotForSnapshotCtrl 以 +0xb8 依 id 釋放（登記與配置共用）。
                        // BufMgr 在呼叫內自行複製陣列內容，所以用堆疊上的單元素陣列。
                        uint32_t one = reinterpret_cast<uint32_t>(appRaw);
                        Array arr = {_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE + 8, 1, &one, 0};
                        if (excalibur::asBufMgr(bufMgr)->registerBuffers(id, &arr) < 0) {
                            // 登記失敗：退回只出 JPEG。與上面「尺寸不符時 appRaw = nullptr」同樣處理，
                            // 關掉 RAW 旗標後以 r（此時為 requestSync／startSnapshotForSnapshotCtrl 的成功值）
                            // 返回，這張照片照常拍；不要回傳錯誤碼，否則整張照片會失敗。
                            rcf(self)->rawEnabled = 0;
                            return r;
                        }
                    } else {
                        r = excalibur::asBufMgr(bufMgr)->allocBuffers(id, rcf(self)->snapNum, excalibur::ImageSize{rcf(self)->mainRawWidth, rcf(self)->mainRawHeight}, 0x100000, 1, 0, 0);
                    }
                    if (r < 0) {
                        RLOG(self, 0x10ca, 0x200, 1, "Fail size = %dx%d", rcf(self)->mainRawWidth, rcf(self)->mainRawHeight);
                    } else if (rcf(self)->rawEnabled) {
                        BufArray bufs;
                        getBuffers(self, 0x11, &bufs);
                        cap->mainRawCount = bufs.size;
                        for (uint32_t i = 0; i < bufs.size; i++) {
                            cap->mainRaw[i].flag = 1;
                            cap->mainRaw[i].buf = bufs.get(i);
                            RLOG(self, 0x10d4, 1, 0x40, "Buffer(RAW[%d]: %p).", i, cap->mainRaw[i].buf);
                        }
                    }
                    mode = rcf(self)->rawMode;
                }
                if (mode - 1 < 2) {
                    if (r >= 0) {
                        bufMgr = rcf(self)->bufMgr;
                        uint32_t id = bufId(self, 0x12);
                        r = excalibur::asBufMgr(bufMgr)->allocBuffers(id, rcf(self)->snapNum, excalibur::ImageSize{rcf(self)->subRawWidth, rcf(self)->subRawHeight}, 0x100000, 1, 0, 0);
                        if (r >= 0) {
                            if (!rcf(self)->rawEnabled) return r;
                            {
                                BufArray bufs;
                                getBuffers(self, 0x12, &bufs);
                                cap->subRawCount = bufs.size;
                                for (uint32_t i = 0; i < bufs.size; i++) {
                                    cap->subRaw[i].flag = 1;
                                    cap->subRaw[i].buf = bufs.get(i);
                                    RLOG(self, 0x10ec, 1, 0x40, "Buffer(SUB RAW[%d]: %p).", i, cap->subRaw[i].buf);
                                }
                            }
                            if (r >= 0) return r;
                        } else {
                            RLOG(self, 0x10e2, 0x200, 1, "Fail size = %dx%d", rcf(self)->subRawWidth, rcf(self)->subRawHeight);
                        }
                    }
                } else if (r >= 0) {
                    return r;
                }
            }
        }
        // 失敗：記錄錯誤並放入 SyncPostCap，由 tryCompletionForCapRequest 收尾
        cap->completed = 1;
        cap->errCode = r;
        cap->req = req;
        lockPushLast(rcf(self)->postCapList, cap, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
        ReqCtrl_tryCompletionForCapRequest(self, 0);
    }
    static_cast<excalibur::ReqCtrl*>(self)->stopSnapshotInternal();
    return r;
}

// 函式內 static 陣列原符號名為 _ZZ36ReqCtrl_startSnapshotForSnapshotCtrlPvxE6kWords／6kExtra（依舊 C 函式名生成）。
// 成員化後若留在函式內，符號名會變成 _ZZN9excalibur7ReqCtrl28...E...，故改為檔案層級 static，以 asm 標籤保留原符號名。
static const uint16_t kWords[] __asm__("_ZZ36ReqCtrl_startSnapshotForSnapshotCtrlPvxE6kWords") = {
    0xbc, 0xc0, 0xc4, 0, 4, 8, 0x14, 0x18, 0x1c, 0x28, 0x2c, 0x30, 0x3c, 0x40, 0x44, 0x94, 0x98, 0xd0};
static const uint32_t kExtra[10] __asm__("_ZZ36ReqCtrl_startSnapshotForSnapshotCtrlPvxE6kExtra") = {1, 2, 2, 1, 2, 2, 1, 2, 2, 1};

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::startSnapshotForSnapshotCtrl(int64_t id) {
    void* self = this;
    CommonJpegSettingItem jpeg;
    initCommonJpegSettingItem(jpeg);
    excalibur::asDB(rcf(self)->settingDb)->getDBItem(jpeg.raw, -1LL);
    IqCtrlSnapshotConditionInfoConfig cond;
    initIqCtrlSnapshotConditionInfoConfig(cond);
    excalibur::asComp(comp(self, 2))->getConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cond)));
    void* info = cond.snapshotConditionInfo;

    bool changed = false;
    for (uint32_t i = 0; i < sizeof(kWords) / sizeof(kWords[0]) && !changed; i++)
        changed = u32(info, kWords[i]) != u32(self, 0x4b70 + kWords[i]);
    if (changed || jpeg.jpeg.thumbnailValid != rcf(self)->snapJpegFlag || jpeg.jpeg.jpegQuality != rcf(self)->snapJpeg218 ||
        jpeg.jpeg.unk_174 != rcf(self)->snapJpeg21c || jpeg.jpeg.thumbnailQuality != rcf(self)->snapJpeg214)
        static_cast<excalibur::ReqCtrl*>(self)->stopSnapshotForSnapshotCtrl();

    int32_t r = 0;
    if (rcf(self)->snapshotCtrlReadyState != 3) {
        r = static_cast<excalibur::ReqCtrl*>(self)->setConfigsForSnapshotCtrl(id, static_cast<const excalibur::SnapshotConditionInfo*>(info));
        if (r >= 0) {
            RLOG(self, 0x1143, 1, 0x40, "SnapshotA: num=%d size=%dx%d, format=%x", rcf(self)->snapNum, rcf(self)->snapWidth,
                 rcf(self)->snapHeight, rcf(self)->snapFormat);
            uint32_t extra = 2;
            if (rcf(self)->snapExtraTableOff == 0 && rcf(self)->snapExtraKind - 1 < 10) extra = kExtra[rcf(self)->snapExtraKind - 1];
            void* bufMgr = rcf(self)->bufMgr;
            uint32_t bid = bufId(self, 0x13);
            r = excalibur::asBufMgr(bufMgr)->allocBuffers(bid, rcf(self)->snapNum + extra, excalibur::ImageSize{rcf(self)->snapWidth, rcf(self)->snapHeight}, rcf(self)->snapFormat, rcf(self)->snapBufFlags, 0x20011, 0);
            if (r >= 0) r = ReqCtrl_requestSync(self, 3, 1);
        }
    }
    ObjectBase_dtor(cond);
    ObjectBase_dtor(jpeg);
    return r;
}

__attribute__((visibility("default"), noinline)) void excalibur::ReqCtrl::stopSnapshotInternal() {
    void* self = this;
    RLOG(self, 0x1106, 1, 0x40, "[Snapshot] stop");
    static_cast<excalibur::ReqCtrl*>(self)->stopSnapshotForHalCtrl();
    // 【新功能，非原版】app 的 RAW buffer 只登記這一張。下一張已排隊時下面不會停掉 SnapshotCtrl，
    // 不在這裡解除登記的話，下一張的 registerBuffers 會失敗而拿不到 RAW。
    // rawEnabled 在量產版只由 app 的 RAW 打開（見 startSnapshotInternal）。
    if (rcf(self)->rawEnabled && rcf(self)->rawMode == 0 && rcf(self)->snapFlow != 1) {
        freeBuffers(self, 0x11);
        rcf(self)->rawEnabled = 0;
    }
    ReqCtrl_cancelSync(self, 3, 2, 1);
    int32_t type = 1;
    if (!lockGet(rcf(self)->reqPtrList, 0, ReqCtrl_matchReqType, &type)) static_cast<excalibur::ReqCtrl*>(self)->stopSnapshotForSnapshotCtrl();
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::stopSnapshotForHalCtrl() {
    void* self = this;
    ReqCtrl_cancelSync(self, 3, 3, 1);
    excalibur::asComp(comp(self, 0xc))->closePort(0x1f);
    auto disconnect = [self](uint32_t dstIndex, int port, int srcPort) {
        void* dst = comp(self, dstIndex);
        void* src = comp(self, 0);
        excalibur::asCtrl(self)->unbindAndClosePorts(dst, port, src, srcPort);
    };
    uint32_t flow = rcf(self)->snapFlow;
    if (flow == 0) {
        excalibur::asCtrl(self)->unbindPorts(7);
        if (rcf(self)->rawEnabled) {
            uint32_t mode = rcf(self)->rawMode;
            if ((mode | 2) == 2) {
                disconnect(3, 0x1e, 4);
                mode = rcf(self)->rawMode;
            }
            if (mode - 1 < 2) disconnect(3, 0x1f, 5);
        }
        flow = rcf(self)->snapFlow;
    }
    if (flow == 1) {
        excalibur::asCtrl(self)->unbindPorts(8);
        if (rcf(self)->rawEnabled) disconnect(0xd, 2, 4);
    }
    ReqCtrl_unregisterBuffersForSnapshot(self);
    return 0;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::stopSnapshotForSnapshotCtrl() {
    void* self = this;
    ReqCtrl_cancelSync(self, 3, 1, 1);
    freeBuffers(self, 0x13);
    if (!rcf(self)->rawEnabled && rcf(self)->snapFlow != 1) return 0;
    uint32_t mode = rcf(self)->rawMode;
    if (mode == 2) {
        freeBuffers(self, 0x11);
        freeBuffers(self, 0x12);
    } else if (mode == 1) {
        freeBuffers(self, 0x12);
    } else if (mode == 0) {
        freeBuffers(self, 0x11);
    }
    return 0;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::setConfigsForSnapshotCtrl(int64_t id, const SnapshotConditionInfo* info) {
    void* self = this;
    if (!info) return -0x67;
    int32_t r;
    {
        CommonPlatformInfoItem platform;
        initCommonPlatformInfoItem(platform);
        excalibur::asDB(rcf(self)->settingDb)->getDBItem(platform.raw, -1LL);
        CommonJpegSettingItem jpeg;
        initCommonJpegSettingItem(jpeg);
        excalibur::asDB(rcf(self)->settingDb)->getDBItem(jpeg.raw, id);
        SnapshotCtrlJpegEncConfig enc;
        initSnapshotCtrlJpegEncConfig(enc);
        uint8_t flag = jpeg.jpeg.thumbnailValid;
        enc.thumbnailValid = flag;
        rcf(self)->snapJpegFlag = flag;
        PAL_StrNCopy(enc.text0, platform.platform.text0, 0x5c);
        PAL_StrNCopy(enc.text1, platform.platform.text1, 0x5c);
        PAL_StrNCopy(enc.text2, platform.platform.text2, 0x5c);
        enc.jpegQuality = jpeg.jpeg.jpegQuality;
        rcf(self)->snapJpeg218 = jpeg.jpeg.jpegQuality;
        enc.unk_1c4 = jpeg.jpeg.unk_174;
        rcf(self)->snapJpeg21c = jpeg.jpeg.unk_174;
        enc.thumbnailQuality = jpeg.jpeg.thumbnailQuality;
        rcf(self)->snapJpeg214 = jpeg.jpeg.thumbnailQuality;
        r = excalibur::asComp(comp(self, 0xc))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(enc)));
        ObjectBase_dtor(enc);
        ObjectBase_dtor(jpeg);
        ObjectBase_dtor(platform);
    }
    if (r < 0) return r;

    SnapshotCtrlSnapshotConfig cfg;
    initSnapshotCtrlSnapshotConfig(cfg);
    __aeabi_memcpy8(ptr(self, 0x4b70), info, 0x1a0);
    // 依序由 this 複製到設定物件：{設定偏移, this 偏移, 位元組數}
    auto copy = [&cfg, self](uint32_t dst, uint32_t src, uint32_t len) {
        for (uint32_t o = 0; o < len; o += 4) cfg.w(dst + o) = u32(self, src + o);
    };
    cfg.unk_190 = rcf(self)->unk_4ca4;
    cfg.unk_194 = reinterpret_cast<CommonCamDevInfoItem*>(rcf(self)->sensorInfo)->camDev.unk_8;
    cfg.unk_b0 = rcf(self)->snapNum;
    copy(0xb4, 0x4c68, 0xc);
    rcf(self)->snapFlow = 0;
    cfg.unk_a4 = rcf(self)->snapFlow;  // 原順序：此時 snapFlow 已於上一行清為 0，故寫入 0（保留原行為）
    cfg.unk_a8 = rcf(self)->snapExtraTableOff;
    cfg.unk_ac = rcf(self)->snapExtraKind;
    cfg.unk_c0 = rcf(self)->snapWidth;
    cfg.unk_c4 = rcf(self)->snapHeight;
    cfg.unk_c8 = rcf(self)->snapFormat;
    cfg.unk_d4 = bufId(self, 0x13);
    copy(0xd8, 0x4c0c, 8);
    cfg.unk_e0 = rcf(self)->unk_4c44;
    copy(0xe4, 0x4be0, 0x24);
    cfg.unk_128 = 0x20;
    cfg.unk_124 = 0x22;
    cfg.unk_11c = rcf(self)->unk_4c78;
    copy(0x130, 0x4b70, 0x14);
    copy(0x144, 0x4b84, 0x14);
    copy(0x158, 0x4b98, 0x14);
    copy(0x16c, 0x4bac, 0x14);
    cfg.unk_180 = bufId(self, 0xd);
    cfg.unk_184 = bufId(self, 0xe);
    cfg.unk_188 = bufId(self, 0xf);
    cfg.unk_18c = bufId(self, 0x10);
    copy(0x10c, 0x4c14, 8);
    cfg.unk_120 = 0x1f;
    cfg.unk_118 = rcf(self)->snapRotation;
    cfg.unk_114 = rcf(self)->unk_4c38;
    cfg.unk_12c = 0x21;
    cfg.unk_108 = rcf(self)->unk_4c7c;
    cfg.unk_109 = rcf(self)->unk_4c7d;
    cfg.unk_10a = rcf(self)->unk_4c9c;

    void* caps = PAL_MemAllocEx(0, 0xf8e4, "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h", 0x339, 0);
    initCommonCamDevInfoItem(caps);
    if (!caps) {
        r = -0x66;
    } else {
        vc<void>(rcf(self)->settingDb, 0xb0, caps, -1, -1);  // 保留 vc：改成 getDBItem(caps, -1LL) 時這個函式的常數載入與排程改變（機器碼不同）
        cfg.unk_194 = reinterpret_cast<CommonCamDevInfoItem*>(caps)->camDev.unk_8;
        excalibur::asObject(caps)->destroyDeleting_();
        RLOG(self, 0x183f, 1, 0x40, "Snapshot flow: pre = %d main = %d post = %d", cfg.unk_a4, cfg.unk_a8, cfg.unk_ac);
        r = excalibur::asComp(comp(self, 0xc))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
    }
    ObjectBase_dtor(cfg);
    return r;
}
