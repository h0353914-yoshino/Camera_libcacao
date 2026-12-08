// ReqCtrl：拍照流程。
//
// 元件陣列 this+0x7a4（Array<unsigned>）、BufMgr this+0x770、設定 DB this+0x768。
// this+0x4b70 起 0x1a0 位元組為 SnapshotConditionInfo 的副本；this+0x1356a 為 RAW 旗標、+0x13570 為 RAW 模式。
// SyncPostCap（0x178 位元組）：[0] 錯誤碼、[1] 請求、[3..0xd] 各輸出 buffer、+0x78 完成旗標、
// +0x80 主 RAW 數量與清單、+0xfc 副 RAW 數量與清單。
#include "req_p2_items.h"
#include "req_p2_list.h"

using namespace req_p2;

IMPORT void ReqCtrl_stopStreamVideoSnapshot(void*) SYM("_ZN9excalibur7ReqCtrl23stopStreamVideoSnapshotEv");
IMPORT void ReqCtrl_cancelSync(void*, int, int, uint8_t) SYM("_ZN9excalibur7ReqCtrl10cancelSyncENS0_6SyncIdENS0_10SyncCompIdEh");
IMPORT void ReqCtrl_tryCompletionForCapRequest(void*, uint8_t) SYM("_ZN9excalibur7ReqCtrl26tryCompletionForCapRequestEh");
IMPORT int32_t ReqCtrl_matchReqType(void*, void*) SYM("_ZN9excalibur7ReqCtrl12matchReqTypeEPNS_7ReqBaseEPv");
IMPORT int32_t ReqCtrl_setConfigInternalSnapshot(void*, void*) SYM("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_11SnapshotReqE");
IMPORT void __aeabi_memclr4(void*, uint32_t);
IMPORT void __aeabi_memcpy8(void*, const void*, uint32_t);

EXPORT int32_t ReqCtrl_startSnapshotForSnapshotCtrl(void* self, int64_t id) SYM("_ZN9excalibur7ReqCtrl28startSnapshotForSnapshotCtrlEx");
EXPORT int32_t ReqCtrl_stopSnapshotForHalCtrl(void* self) SYM("_ZN9excalibur7ReqCtrl22stopSnapshotForHalCtrlEv");
EXPORT int32_t ReqCtrl_stopSnapshotForSnapshotCtrl(void* self) SYM("_ZN9excalibur7ReqCtrl27stopSnapshotForSnapshotCtrlEv");
EXPORT void ReqCtrl_stopSnapshotInternal(void* self) SYM("_ZN9excalibur7ReqCtrl20stopSnapshotInternalEv");
EXPORT int32_t ReqCtrl_setConfigsForSnapshotCtrl(void* self, int64_t id, const void* info)
    SYM("_ZN9excalibur7ReqCtrl25setConfigsForSnapshotCtrlExPKNS_21SnapshotConditionInfoE");

namespace {

inline Array* comps(void* self) { return reinterpret_cast<Array*>(ptr(self, 0x7a4)); }
inline void* comp(void* self, uint32_t index) { return reinterpret_cast<void*>(*arrayAt(comps(self), index)); }
inline uint32_t bufId(void* self, uint32_t n) { return vc<uint32_t>(self, 0xf8, n); }

// 堆疊上的 Array<ImageBuf*>（原版行內建構／解構）
struct BufArray : Array {
    BufArray() { arrayInit(this, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE); }
    ~BufArray() { arrayDestroy(this, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE); }
    void* get(uint32_t i) { return reinterpret_cast<void*>(*arrayAt(this, i)); }
};

// BufMgr::getBuffers（vtbl +0xbc）
inline int32_t getBuffers(void* self, uint32_t n, Array* out) {
    void* bufMgr = obj(self, 0x770);
    uint32_t id = bufId(self, n);
    return vc(bufMgr, 0xbc, id, out);
}
inline void freeBuffers(void* self, uint32_t n) {
    void* bufMgr = obj(self, 0x770);
    uint32_t id = bufId(self, n);
    vc<void>(bufMgr, 0xb8, id);
}

}  // namespace

EXPORT int32_t ReqCtrl_startSnapshotForHalCtrl(void* self, void* req)
    SYM("_ZN9excalibur7ReqCtrl23startSnapshotForHalCtrlEPNS_10CaptureReqE");
int32_t ReqCtrl_startSnapshotForHalCtrl(void* self, void* req) {
    int32_t err = ReqCtrl_registerBuffersForSnapshot(self, req);
    if (err < 0) return err;
    err = vc(self, 0xfc, u32(self, 0x4c2c) == 0 ? 7 : 8);
    if (err < 0) return err;
    err = CompBase_openPort(comp(self, 0xc), 0x1f, nullptr);
    if (err < 0) return err;
    {
        BufArray bufs;
        err = getBuffers(self, 0xd, &bufs);
        if (err >= 0) {
            if (bufs.size == 0) {
                err = -0x68;
            } else {
                if (vc(bufs.get(0), 0x98) < 0) RLOG(self, 0x1191, 0x200, 1, "ClearCache error. There is a risk of green image.");
                void* port = CompBase_getPort(self, 3);
                vc<void>(port, 0x30, bufs.get(0));
            }
        }
    }
    if (err < 0) return err;
    // 縮圖 buffer（請求槽 0–2）送到 port 0–2
    for (uint32_t slot = 0; slot < 3; slot++) {
        if (!vc(req, 0x5c, slot)) continue;
        {
            BufArray bufs;
            err = getBuffers(self, 0xe + slot, &bufs);
            if (err >= 0) {
                if (bufs.size == 0) {
                    err = -0x68;
                } else {
                    void* port = CompBase_getPort(self, slot);
                    vc<void>(port, 0x30, bufs.get(0));
                }
            }
        }
        if (err < 0) return err;
    }
    {
        BufArray bufs;
        getBuffers(self, 0x13, &bufs);
        for (uint32_t i = 0; i < bufs.size; i++) {
            if (u32(self, 0x4c2c) == 0 && i < u32(self, 0x4c58)) {
                void* c = comp(self, 3);
                err = vc(c, 0x54, 0x18, bufs.get(i));
            } else {
                void* c = comp(self, 0xc);
                err = vc(c, 0x54, 0x1f, bufs.get(i));
            }
            if (err < 0) break;
        }
    }
    if (err < 0) return err;

    if (u8(self, 0x1356a) && u32(self, 0x4c2c) == 0) {
        uint32_t mode = u32(self, 0x13570);
        if ((mode | 2) == 2) {
            {
                BufArray bufs;
                getBuffers(self, 0x11, &bufs);
                void* dst = comp(self, 3);
                void* src = comp(self, 0);
                err = vc(self, 0xc4, dst, 0x1e, src, 4, static_cast<Array*>(&bufs));
                if (err >= 0) {
                    for (uint32_t i = 0; i < bufs.size; i++) {
                        void* c = comp(self, 3);
                        err = vc(c, 0x54, 0x1e, bufs.get(i));
                        if (err < 0) break;
                    }
                }
            }
            mode = u32(self, 0x13570);
        }
        if (mode - 1 < 2) {
            BufArray bufs;
            if (err >= 0) {
                getBuffers(self, 0x12, &bufs);
                void* dst = comp(self, 3);
                void* src = comp(self, 0);
                err = vc(self, 0xc4, dst, 0x1f, src, 5, static_cast<Array*>(&bufs));
                if (err >= 0) {
                    for (uint32_t i = 0; i < bufs.size; i++) {
                        void* c = comp(self, 3);
                        err = vc(c, 0x54, 0x1f, bufs.get(i));
                        if (err < 0) break;
                    }
                }
            }
        }
        if (err < 0) return err;
    }

    if (u32(self, 0x4c2c) == 1) {
        {
            BufArray bufs;
            getBuffers(self, 0x11, &bufs);
            bool queue = true;
            if (u8(self, 0x1356a)) {
                void* dst = comp(self, 0xd);
                void* src = comp(self, 0);
                err = vc(self, 0xc4, dst, 2, src, 4, static_cast<Array*>(&bufs));
                queue = err >= 0;
            }
            if (queue) {
                for (uint32_t i = 0; i < bufs.size; i++) {
                    void* c = comp(self, 3);
                    err = vc(c, 0x54, 0x1e, bufs.get(i));
                    if (err < 0) break;
                }
            }
        }
        if (err < 0) return err;
    }

    {
        HalCtrlSensorModeConfig cfg;
        initHalCtrlSensorModeConfig(cfg);
        for (uint32_t o = 0; o < 0x10; o += 4) cfg.w(0xa4 + o) = u32(self, 0x4c48 + o);
        cfg.w(0xb8) = u32(self, 0x4bc0);
        cfg.w(0xbc) = u32(self, 0x4bc4);
        err = CompBase_setConfig(comp(self, 3), cfg);
        ObjectBase_dtor(cfg);
    }
    if (err >= 0) {
        u32(obj(self, 0x50ac), 0xb0) = u32(self, 0x4c58);
        ReqCtrl_requestSync(self, 3, 3);
    }
    return err;
}

EXPORT int32_t ReqCtrl_prepareSnapshotInternal(void* self, void* req)
    SYM("_ZN9excalibur7ReqCtrl23prepareSnapshotInternalEPNS_11SnapshotReqE");
int32_t ReqCtrl_prepareSnapshotInternal(void* self, void* req) {
    RLOG(self, 0x1069, 1, 0x40, "[Snapshot] prepare: id = %lld", vc<int64_t>(req, 0x30));
    int32_t err = ReqCtrl_setConfigInternalSnapshot(self, req);
    if (err < 0) return err;
    int64_t id = vc<int64_t>(req, 0x30);
    int64_t next;
    if (at<int64_t>(self, 0x13548) >= id && vc<int64_t>(req, 0x30) != -1)
        next = at<int64_t>(self, 0x13548) + 1;
    else
        next = vc<int64_t>(req, 0x30);
    at<int64_t>(obj(self, 0x501c), 0xb0) = next;
    return ReqCtrl_requestSync(self, 2, 2);
}

EXPORT int32_t ReqCtrl_startSnapshotInternal(void* self, void* req)
    SYM("_ZN9excalibur7ReqCtrl21startSnapshotInternalEPNS_10CaptureReqE");
int32_t ReqCtrl_startSnapshotInternal(void* self, void* req) {
    RLOG(self, 0x107f, 1, 0x40, "[Snapshot] start");
    uint32_t* cap = static_cast<uint32_t*>(PAL_MemAllocEx(0, 0x178, kFile, 0x1081, 0));
    int32_t r;
    if (!cap) {
        r = -0x66;
        ReqCtrl_notifyCaptureResultEvt(self, -0x66, req);
    } else {
        cap[1] = reinterpret_cast<uint32_t>(req);
        __aeabi_memclr4(cap + 2, 0x6c);
        __aeabi_memclr4(cap + 0x20, 0xf8);
        ReqCtrl_stopStreamVideoSnapshot(self);

#define ADD_BUFFER(slot, flag, line, fmt)                                       \
    if (vc(req, 0x5c, slot)) {                                                  \
        cap[flag] = 1;                                                          \
        cap[flag + 1] = vc<uint32_t>(req, 0x5c, slot);                          \
        RLOG(self, line, 1, 0x40, fmt, reinterpret_cast<void*>(cap[flag + 1])); \
    }
        ADD_BUFFER(3, 0xc, 0x10a0, "Buffer(Snapshot  : %p).")
        ADD_BUFFER(0, 3, 0x10a5, "Buffer(Thumbnail1: %p).")
        ADD_BUFFER(1, 6, 0x10aa, "Buffer(Thumbnail2: %p).")
        ADD_BUFFER(2, 9, 0x10af, "Buffer(Thumbnail3: %p).")
#undef ADD_BUFFER

        void* snapCmd = obj(self, 0x5090);
        s32(snapCmd, 0xb8) = -1;
        s32(snapCmd, 0xbc) = -1;
        r = ReqCtrl_requestSync(self, 3, 2);
        if (r >= 0) {
            r = ReqCtrl_startSnapshotForSnapshotCtrl(self, vc<int64_t>(req, 0x30));
            if (r >= 0) {
                RLOG(self, 0x10ba, 1, 0x40, "Running snapshot: pReq = %p, id = %lld", req, vc<int64_t>(req, 0x30));
                vc<void>(req, 0x24, 2);
                lockPushLast(ptr(self, 0x5334), cap, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
                if (!u8(self, 0x1356a) && u32(self, 0x4c2c) != 1) return r;
                void* bufMgr;
                uint32_t mode = u32(self, 0x13570);
                if ((mode | 2) == 2) {
                    bufMgr = obj(self, 0x770);
                    uint32_t id = bufId(self, 0x11);
                    r = vc(bufMgr, 0xb0, id, u32(self, 0x4c58), u32(self, 0x4c1c), u32(self, 0x4c20), 0x100000, 1, 0, 0);
                    if (r < 0) {
                        RLOG(self, 0x10ca, 0x200, 1, "Fail size = %dx%d", u32(self, 0x4c1c), u32(self, 0x4c20));
                    } else if (u8(self, 0x1356a)) {
                        BufArray bufs;
                        getBuffers(self, 0x11, &bufs);
                        cap[0x20] = bufs.size;
                        for (uint32_t i = 0; i < bufs.size; i++) {
                            cap[0x22 + i * 3] = 1;
                            cap[0x23 + i * 3] = *arrayAt(&bufs, i);
                            RLOG(self, 0x10d4, 1, 0x40, "Buffer(RAW[%d]: %p).", i,
                                 reinterpret_cast<void*>(cap[0x23 + i * 3]));
                        }
                    }
                    mode = u32(self, 0x13570);
                }
                if (mode - 1 < 2) {
                    if (r >= 0) {
                        bufMgr = obj(self, 0x770);
                        uint32_t id = bufId(self, 0x12);
                        r = vc(bufMgr, 0xb0, id, u32(self, 0x4c58), u32(self, 0x4c24), u32(self, 0x4c28), 0x100000, 1, 0, 0);
                        if (r >= 0) {
                            if (!u8(self, 0x1356a)) return r;
                            {
                                BufArray bufs;
                                getBuffers(self, 0x12, &bufs);
                                cap[0x3f] = bufs.size;
                                for (uint32_t i = 0; i < bufs.size; i++) {
                                    cap[0x41 + i * 3] = 1;
                                    cap[0x42 + i * 3] = *arrayAt(&bufs, i);
                                    RLOG(self, 0x10ec, 1, 0x40, "Buffer(SUB RAW[%d]: %p).", i,
                                         reinterpret_cast<void*>(cap[0x42 + i * 3]));
                                }
                            }
                            if (r >= 0) return r;
                        } else {
                            RLOG(self, 0x10e2, 0x200, 1, "Fail size = %dx%d", u32(self, 0x4c24), u32(self, 0x4c28));
                        }
                    }
                } else if (r >= 0) {
                    return r;
                }
            }
        }
        // 失敗：記錄錯誤並放入 SyncPostCap，由 tryCompletionForCapRequest 收尾
        reinterpret_cast<uint8_t*>(cap)[0x78] = 1;
        cap[0] = r;
        cap[1] = reinterpret_cast<uint32_t>(req);
        lockPushLast(ptr(self, 0x5334), cap, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
        ReqCtrl_tryCompletionForCapRequest(self, 0);
    }
    ReqCtrl_stopSnapshotInternal(self);
    return r;
}

int32_t ReqCtrl_startSnapshotForSnapshotCtrl(void* self, int64_t id) {
    CommonJpegSettingItem jpeg;
    initCommonJpegSettingItem(jpeg);
    vc<void>(obj(self, 0x768), 0xb0, jpeg.raw, -1, -1);
    IqCtrlSnapshotConditionInfoConfig cond;
    initIqCtrlSnapshotConditionInfoConfig(cond);
    CompBase_getConfig(comp(self, 2), cond);
    void* info = ptr(cond, 0xb0);

    static const uint16_t kWords[] = {0xbc, 0xc0, 0xc4, 0, 4, 8, 0x14, 0x18, 0x1c, 0x28, 0x2c, 0x30,
                                      0x3c, 0x40, 0x44, 0x94, 0x98, 0xd0};
    bool changed = false;
    for (uint32_t i = 0; i < sizeof(kWords) / sizeof(kWords[0]) && !changed; i++)
        changed = u32(info, kWords[i]) != u32(self, 0x4b70 + kWords[i]);
    if (changed || jpeg.b(0x208) != u8(self, 0x4e70) || jpeg.w(0x218) != u32(self, 0x4e80) ||
        jpeg.w(0x21c) != u32(self, 0x4e84) || jpeg.w(0x214) != u32(self, 0x4e7c))
        ReqCtrl_stopSnapshotForSnapshotCtrl(self);

    int32_t r = 0;
    if (u32(self, 0x5064) != 3) {
        r = ReqCtrl_setConfigsForSnapshotCtrl(self, id, info);
        if (r >= 0) {
            RLOG(self, 0x1143, 1, 0x40, "SnapshotA: num=%d size=%dx%d, format=%x", u32(self, 0x4c58), u32(self, 0x4c04),
                 u32(self, 0x4c08), u32(self, 0x4c40));
            static const uint32_t kExtra[10] = {1, 2, 2, 1, 2, 2, 1, 2, 2, 1};
            uint32_t extra = 2;
            if (u32(self, 0x4c30) == 0 && u32(self, 0x4c34) - 1 < 10) extra = kExtra[u32(self, 0x4c34) - 1];
            void* bufMgr = obj(self, 0x770);
            uint32_t bid = bufId(self, 0x13);
            r = vc(bufMgr, 0xb0, bid, u32(self, 0x4c58) + extra, u32(self, 0x4c04), u32(self, 0x4c08), u32(self, 0x4c40),
                   u32(self, 0x4b7c), 0x20011, 0);
            if (r >= 0) r = ReqCtrl_requestSync(self, 3, 1);
        }
    }
    ObjectBase_dtor(cond);
    ObjectBase_dtor(jpeg);
    return r;
}

void ReqCtrl_stopSnapshotInternal(void* self) {
    RLOG(self, 0x1106, 1, 0x40, "[Snapshot] stop");
    ReqCtrl_stopSnapshotForHalCtrl(self);
    ReqCtrl_cancelSync(self, 3, 2, 1);
    int32_t type = 1;
    if (!lockGet(ptr(self, 0x51f8), 0, ReqCtrl_matchReqType, &type)) ReqCtrl_stopSnapshotForSnapshotCtrl(self);
}

int32_t ReqCtrl_stopSnapshotForHalCtrl(void* self) {
    ReqCtrl_cancelSync(self, 3, 3, 1);
    CompBase_closePort(comp(self, 0xc), 0x1f);
    auto disconnect = [self](uint32_t dstIndex, int port, int srcPort) {
        void* dst = comp(self, dstIndex);
        void* src = comp(self, 0);
        vc<void>(self, 0xc8, dst, port, src, srcPort);
    };
    uint32_t flow = u32(self, 0x4c2c);
    if (flow == 0) {
        vc<void>(self, 0x100, 7);
        if (u8(self, 0x1356a)) {
            uint32_t mode = u32(self, 0x13570);
            if ((mode | 2) == 2) {
                disconnect(3, 0x1e, 4);
                mode = u32(self, 0x13570);
            }
            if (mode - 1 < 2) disconnect(3, 0x1f, 5);
        }
        flow = u32(self, 0x4c2c);
    }
    if (flow == 1) {
        vc<void>(self, 0x100, 8);
        if (u8(self, 0x1356a)) disconnect(0xd, 2, 4);
    }
    ReqCtrl_unregisterBuffersForSnapshot(self);
    return 0;
}

int32_t ReqCtrl_stopSnapshotForSnapshotCtrl(void* self) {
    ReqCtrl_cancelSync(self, 3, 1, 1);
    freeBuffers(self, 0x13);
    if (!u8(self, 0x1356a) && u32(self, 0x4c2c) != 1) return 0;
    uint32_t mode = u32(self, 0x13570);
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

int32_t ReqCtrl_setConfigsForSnapshotCtrl(void* self, int64_t id, const void* info) {
    if (!info) return -0x67;
    int32_t r;
    {
        CommonPlatformInfoItem platform;
        initCommonPlatformInfoItem(platform);
        vc<void>(obj(self, 0x768), 0xb0, platform.raw, -1, -1);
        CommonJpegSettingItem jpeg;
        initCommonJpegSettingItem(jpeg);
        vc<void>(obj(self, 0x768), 0xb0, jpeg.raw, id);
        SnapshotCtrlJpegEncConfig enc;
        initSnapshotCtrlJpegEncConfig(enc);
        uint8_t flag = jpeg.b(0x208);
        enc.b(0xa4) = flag;
        u8(self, 0x4e70) = flag;
        PAL_StrNCopy(reinterpret_cast<char*>(enc.raw + 0xa5), reinterpret_cast<char*>(platform.raw + 0xa4), 0x5c);
        PAL_StrNCopy(reinterpret_cast<char*>(enc.raw + 0x101), reinterpret_cast<char*>(platform.raw + 0x100), 0x5c);
        PAL_StrNCopy(reinterpret_cast<char*>(enc.raw + 0x15d), reinterpret_cast<char*>(platform.raw + 0x15c), 0x5c);
        enc.w(0x1bc) = jpeg.w(0x218);
        u32(self, 0x4e80) = jpeg.w(0x218);
        enc.w(0x1c4) = jpeg.w(0x21c);
        u32(self, 0x4e84) = jpeg.w(0x21c);
        enc.w(0x1c0) = jpeg.w(0x214);
        u32(self, 0x4e7c) = jpeg.w(0x214);
        r = CompBase_setConfig(comp(self, 0xc), enc);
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
    cfg.w(0x190) = u32(self, 0x4ca4);
    cfg.w(0x194) = u32(obj(self, 0x13550), 0xac);
    cfg.w(0xb0) = u32(self, 0x4c58);
    copy(0xb4, 0x4c68, 0xc);
    u32(self, 0x4c2c) = 0;
    copy(0xa4, 0x4c2c, 0xc);
    copy(0xc0, 0x4c04, 8);
    cfg.w(0xc8) = u32(self, 0x4c40);
    cfg.w(0xd4) = bufId(self, 0x13);
    copy(0xd8, 0x4c0c, 8);
    cfg.w(0xe0) = u32(self, 0x4c44);
    copy(0xe4, 0x4be0, 0x24);
    cfg.w(0x128) = 0x20;
    cfg.w(0x124) = 0x22;
    cfg.w(0x11c) = u32(self, 0x4c78);
    copy(0x130, 0x4b70, 0x14);
    copy(0x144, 0x4b84, 0x14);
    copy(0x158, 0x4b98, 0x14);
    copy(0x16c, 0x4bac, 0x14);
    cfg.w(0x180) = bufId(self, 0xd);
    cfg.w(0x184) = bufId(self, 0xe);
    cfg.w(0x188) = bufId(self, 0xf);
    cfg.w(0x18c) = bufId(self, 0x10);
    copy(0x10c, 0x4c14, 8);
    cfg.w(0x120) = 0x1f;
    cfg.w(0x118) = u32(self, 0x4c3c);
    cfg.w(0x114) = u32(self, 0x4c38);
    cfg.w(0x12c) = 0x21;
    cfg.b(0x108) = u8(self, 0x4c7c);
    cfg.b(0x109) = u8(self, 0x4c7d);
    cfg.b(0x10a) = u8(self, 0x4c9c);

    void* caps = PAL_MemAllocEx(0, 0xf8e4, "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h", 0x339, 0);
    initCommonCamDevInfoItem(caps);
    if (!caps) {
        r = -0x66;
    } else {
        vc<void>(obj(self, 0x768), 0xb0, caps, -1, -1);
        cfg.w(0x194) = u32(caps, 0xac);
        vc<void>(caps, 0xc);
        RLOG(self, 0x183f, 1, 0x40, "Snapshot flow: pre = %d main = %d post = %d", cfg.w(0xa4), cfg.w(0xa8), cfg.w(0xac));
        r = CompBase_setConfig(comp(self, 0xc), cfg);
    }
    ObjectBase_dtor(cfg);
    return r;
}
