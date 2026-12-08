// ReqCtrl：基底串流的 prepare、設定套用與重啟判斷。
#include "req_p2_items.h"
#include "req_p2_list.h"

using namespace req_p2;

IMPORT int32_t PAL_MemCmp(const void*, const void*, uint32_t);

IMPORT int32_t ReqCtrl_allocIMBuffers(void*, const void*) SYM("_ZN9excalibur7ReqCtrl14allocIMBuffersEPKNS_13StreamingInfoE");
IMPORT void ReqCtrl_stopBaseInternal(void*) SYM("_ZN9excalibur7ReqCtrl16stopBaseInternalEv");
IMPORT void ReqCtrl_freeIMBuffers(void*) SYM("_ZN9excalibur7ReqCtrl13freeIMBuffersEv");
IMPORT float ReqCtrl_calcPreviewFrameRate(void*) SYM("_ZN9excalibur7ReqCtrl20calcPreviewFrameRateEv");

EXPORT uint8_t ReqCtrl_isRestartNeeded(void* self, void* req, uint8_t isInit)
    SYM("_ZN9excalibur7ReqCtrl15isRestartNeededEPNS_9StreamReqEh");
EXPORT int32_t ReqCtrl_setConfigInternalStream(void* self, void* req) SYM("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_9StreamReqE");

namespace {

constexpr const char* kCore = "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h";

inline void* newItem(uint32_t size) { return PAL_MemAllocEx(0, size, kCore, 0x339, 0); }
inline void* comp(void* self, uint32_t index) { return reinterpret_cast<void*>(*arrayAt(reinterpret_cast<Array*>(ptr(self, 0x7a4)), index)); }
inline uint32_t bufId(void* self, uint32_t n) { return vc<uint32_t>(self, 0xf8, n); }
inline int32_t dbGet(void* self, void* item) { return vc(obj(self, 0x768), 0xb0, item, int64_t(-1)); }
inline void del(void* item) { vc<void>(item, 0xc); }

// StreamReq 的串流設定（0x54 位元組）寫入 CommonStreamingSettingItem（尺寸與格式欄位）
inline void applyStreamSizes(void* item, const uint32_t* s) {
    u32(item, 0xa4) = s[1];
    u32(item, 0xa8) = s[2];
    u32(item, 0xb0) = s[3];
    u32(item, 0xb4) = s[4];
    u32(item, 0xb8) = s[5];
    u32(item, 0xbc) = s[6];
    u32(item, 0xc4) = s[7];
    u32(item, 0xc8) = s[8];
    u32(item, 0xcc) = s[9];
    u32(item, 0xd0) = s[10];
    u32(item, 0xd8) = s[11];
    u32(item, 0xdc) = s[12];
    u32(item, 0xe0) = s[13];
    u32(item, 0xe4) = s[14];
    u32(item, 0xec) = s[15];
    u32(item, 0xf0) = s[16];
}

}  // namespace

uint8_t ReqCtrl_isRestartNeeded(void* self, void* req, uint8_t isInit) {
    alignas(8) uint8_t info[0xd0];
    alignas(8) uint8_t post[0x58];
    uint8_t forced = 0;
    uint32_t s[0x54 / 4];
    int32_t err = -0x66;
    void* base = newItem(0xf8);
    initCommonBaseStreamSettingItem(base);
    if (base) {
        void* streaming = newItem(0x100);
        initCommonStreamingSettingItem(streaming);
        if (streaming) {
            void* ae = newItem(0x1f0);
            initCommonAutoExposureSettingItem(ae);
            if (ae) {
                void* iq = newItem(0xd8);
                initCommonIqSettingItem(iq);
                if (iq) {
                    void* ec = newItem(0x778);
                    initCommonEcInfoItem(ec);
                    if (ec) {
                        void* zoom = newItem(0xb4);
                        initCommonZoomSettingItem(zoom);
                        if (zoom) {
                            dbGet(self, base);
                            dbGet(self, streaming);
                            dbGet(self, ae);
                            dbGet(self, iq);
                            dbGet(self, ec);
                            dbGet(self, zoom);
                            if (vc(req, 0x48) != 0) {
                                vc<void>(req, 0x54, static_cast<void*>(s));
                                applyStreamSizes(streaming, s);
                                u32(streaming, 0xf8) = TypeUtil_VideoHdrMode(s[19]);
                                if (u8(base, 0xa4)) {
                                    u32(streaming, 0xf4) = u32(base, 0xe4);
                                    u32(streaming, 0xfc) = u32(base, 0xe8);
                                } else {
                                    u32(streaming, 0xf4) = TypeUtil_RecordingHint(s[18]);
                                    u32(streaming, 0xfc) = TypeUtil_VideoStabMode(s[20]);
                                }
                                if (!isInit) {
                                    System_updateCamDevInfo(u32(self, 0x424), s[17]);
                                    void* camDev = obj(self, 0x13550);
                                    dbGet(self, camDev);
                                    if (u8(obj(self, 0x13550), 0xf8e2))
                                        forced = s[17] != 2 && s[17] != 4;
                                    else
                                        forced = s[17] - 2 <= 2;
                                }
                            }
                            err = ParamUtil_getStreamingInfoWithoutDB(
                                u32(self, 0x424), ptr(base, 0xa4), ptr(streaming, 0xa4), ptr(ae, 0xa4),
                                ptr(obj(self, 0x13550), 0xa4), ptr(iq, 0xa4), ptr(ec, 0xa4), ptr(zoom, 0xa4), info);
                            if (err >= 0) err = ReqCtrl_makePostStreamInfo(self, info, post);
                            del(zoom);
                        }
                        del(ec);
                    }
                    del(iq);
                }
                del(ae);
            }
            del(streaming);
        }
        del(base);
    }
    if (err < 0) {
        RLOG(self, 0x1fa3, 1, 0x40, "isRestart 0");
        return forced;
    }
    int changed = forced || u32(self, 0x4aa0) != u32(info, 0) || PAL_MemCmp(ptr(self, 0x4af4), info + 0x54, 0x14) != 0 ||
                  PAL_MemCmp(ptr(self, 0x4b08), info + 0x68, 8) != 0 || PAL_MemCmp(ptr(self, 0x4b10), info + 0x70, 8) != 0 ||
                  at<uint16_t>(self, 0x4b38) != at<uint16_t>(info, 0x98) ||
                  at<uint16_t>(self, 0x4b3a) != at<uint16_t>(info, 0x9a) ||
                  PAL_MemCmp(ptr(self, 0x4b3c), info + 0x9c, 0x10) != 0 || u32(self, 0x4b60) != u32(info, 0xc0) ||
                  u8(self, 0x4b6c) != info[0xcc] || u8(self, 0x4b6d) != info[0xcd] || u8(self, 0x4b6e) != info[0xce];
    RLOG(self, 0x1f87, 1, 0x40, "isRestart=%d", changed);
    if (!changed) return 0;
#define OLD(o) u32(self, o)
#define NEW(o) u32(info, o)
    RLOG(self, 0x1f9f, 1, 0x40,
         "baseMode=(%d->%d), baseSize=(%dx%d->%dx%d), baseFormat=(%x->%x), dataSpace=(%d->%d), rotataion=(%d->%d), "
         "halASize=(%dx%d->%dx%d), halBSize=(%dx%d->%dx%d), numOfHalStreamingABuf=(%d->%d), numOfHalStreamingBBuf=(%d->%d), "
         "usecase=(%d->%d), aspect=(%dx%d), dcMode=(%d->%d), isHal1Path=(%d->%d), isSameAspectAllStream=(%d->%d), "
         "isRotationNeededForBaseStream=(%d->%d), operationMode(0x%x)",
         OLD(0x4aa0), NEW(0), OLD(0x4af4), OLD(0x4af8), NEW(0x54), NEW(0x58), OLD(0x4afc), NEW(0x5c), OLD(0x4b00), NEW(0x60),
         OLD(0x4b04), NEW(0x64), OLD(0x4b08), OLD(0x4b0c), NEW(0x68), NEW(0x6c), OLD(0x4b10), OLD(0x4b14), NEW(0x70),
         NEW(0x74), at<uint16_t>(self, 0x4b38), at<uint16_t>(info, 0x98), at<uint16_t>(self, 0x4b3a),
         at<uint16_t>(info, 0x9a), OLD(0x4b3c), NEW(0x9c), OLD(0x4b40), NEW(0xa0), OLD(0x4b60), NEW(0xc0), u8(self, 0x4b6c),
         info[0xcc], u8(self, 0x4b6d), info[0xcd], u8(self, 0x4b6e), info[0xce], s[17]);
#undef OLD
#undef NEW
    return 1;
}

int32_t ReqCtrl_setConfigInternalStream(void* self, void* req) {
    int32_t err;
    if (vc(req, 0x48) != 0) {
        void* base = newItem(0xf8);
        initCommonBaseStreamSettingItem(base);
        if (!base) return -0x66;
        uint32_t s[0x54 / 4];
        vc<void>(req, 0x54, static_cast<void*>(s));
        dbGet(self, base);
        if (u8(base, 0xa4)) {
            s[18] = TypeUtil_VideoMode(u32(base, 0xe4));
            s[20] = TypeUtil_VideoStab(u32(base, 0xe8));
        }
        __builtin_memcpy(&at<uint32_t>(self, 0x4e88), s, 0x54);
        CommonStreamingSettingItem item;
        initCommonStreamingSettingItem(item);
        dbGet(self, item.raw);
        applyStreamSizes(item.raw, s);
        item.w(0xf4) = TypeUtil_RecordingHint(s[18]);
        item.w(0xf8) = TypeUtil_VideoHdrMode(s[19]);
        item.w(0xfc) = TypeUtil_VideoStabMode(s[20]);
        const char* name = "CommonStreamingSettingItem";
        RLOG(self, 0x16c5, 1, 0x40,
             "Set setting [streaming][DB=%s] preview=%dx%d(%x), video=%dx%d(%x), snapshot=%dx%d(%x), callback=%dx%d(%x), "
             "Req=%s, pReq=%p",
             name, s[1], s[2], item.w(0xac), s[9], s[10], item.w(0xd4), s[13], s[14], item.w(0xe8), s[5], s[6],
             item.w(0xc0), vc<const char*>(req, 0x14), req);
        RLOG(self, 0x16c9, 1, 0x40, "Set setting [streaming][data space][DB=%s] preview=%d, video=%d, snapshot=%d, callback=%d",
             name, s[3], s[11], s[15], s[7]);
        RLOG(self, 0x16cd, 1, 0x40, "Set setting [streaming][rotation][DB=%s] preview=%d, video=%d, snapshot=%d, callback=%d",
             name, s[4], s[12], s[16], s[8]);
        err = vc(obj(self, 0x768), 0xac, static_cast<void*>(item), int64_t(-1));
        ObjectBase_dtor(item);
        del(base);
        if (err < 0) return err;
    }
    err = ReqCtrl_setBaseConfigInternal(self, req, ptr(self, 0x55b8));
    if (err < 0) return err;
    err = ParamUtil_getStreamingInfo(u32(self, 0x424), ptr(self, 0x4aa0), -1);
    if (err < 0) return err;
    err = ReqCtrl_makePostStreamInfo(self, ptr(self, 0x4aa0), ptr(self, 0x5104));
    if (err < 0) return err;
    return ReqCtrl_setConfigForHalCtrl(self, req);
}

EXPORT int32_t ReqCtrl_prepareBaseInternal(void* self, void* req, uint8_t isInit)
    SYM("_ZN9excalibur7ReqCtrl19prepareBaseInternalEPNS_9StreamReqEh");
int32_t ReqCtrl_prepareBaseInternal(void* self, void* req, uint8_t isInit) {
    RLOG(self, 0xf0b, 1, 0x40, "[Streaming] prepare  pReq=%p mBaseRunning=%d mCurState=%d isInit=%d", req, u8(self, 0x13568),
         u32(self, 0x9a8), isInit);
    uint8_t restart = ReqCtrl_isRestartNeeded(self, req, isInit);
    if (restart && u8(self, 0x13568)) {
        at<uint16_t>(self, 0x1356b) = 0x101;
        ReqCtrl_stopBaseInternal(self);
        ReqCtrl_freeIMBuffers(self);
    }
    int32_t err = ReqCtrl_setConfigInternalStream(self, req);
    if (err < 0) return err;
#define F(o) u32(self, o)
    RLOG(self, 0xf1d, 1, 0x40,
         "[Streaming] base=%dx%d(%x), preview=%dx%d(%x), video=%dx%d, snapshot=%dx%d(%x), callback=%dx%d(%x), ldc=%d",
         F(0x4af4), F(0x4af8), F(0x4afc), F(0x4aa4), F(0x4aa8), F(0x4aac), F(0x4eac), F(0x4eb0), F(0x4ae0), F(0x4ae4),
         F(0x4ae8), F(0x4ab8), F(0x4abc), F(0x4ac0), F(0x4b60));
    RLOG(self, 0xf25, 1, 0x40,
         "[Streaming] mode[%d] halA=[%dx%d {%dx%d}] halB=[%dx%d {%dx%d}] streamingMode=%d,%d hal1Path=%d sameAspect=%d",
         F(0x4aa0), F(0x4b08), F(0x4b0c), F(0x4b20), F(0x4b24), F(0x4b10), F(0x4b14), F(0x4b30), F(0x4b34), F(0x4b3c),
         F(0x4b40), u8(self, 0x4b6c), u8(self, 0x4b6d));
    RLOG(self, 0xf28, 1, 0x40, "[Streaming][data space] base=%d, preview=%d, video=%d, snapshot=%d, callback=%d,", F(0x4b00),
         F(0x4ab0), F(0x4ad8), F(0x4aec), F(0x4ac4));
#undef F
    if (restart) {
        err = ReqCtrl_allocIMBuffers(self, ptr(self, 0x4aa0));
        if (err < 0) return err;
        StreamCtrlModeConfig cfg;
        initStreamCtrlModeConfig(cfg);
        uint32_t type = u32(self, 0x4aa0);
        if (type == 0) {
            cfg.w(0xa8) = u32(self, 0x4ed0) != 0;
            cfg.w(0xa4) = 0;
        } else if (type == 2 || type == 3) {
            cfg.w(0xa8) = type == 2 ? 1 : 2;
            cfg.w(0xa4) = 1;
        } else {
            cfg.w(0xa8) = 0;
            cfg.w(0xa4) = type == 1 ? 1 : u8(self, 0x4b5e) ? 8 : 7;
        }
        CommonAutoExposureSettingItem ae;
        initCommonAutoExposureSettingItem(ae);
        dbGet(self, ae.raw);
        cfg.w(0xb4) = ae.w(0x1e8);
        cfg.w(0xb8) = ae.w(0x1ec);
        uint32_t size, rect;
        if (u8(self, 0x4b6c)) {
            size = 0x4b08;
            rect = 0x4b18;
        } else {
            size = 0x4b10;
            rect = 0x4b28;
        }
        cfg.w(0xbc) = u32(self, size);
        cfg.w(0xc0) = u32(self, size + 4);
        for (uint32_t i = 0; i < 16; i += 4) cfg.w(0xc4 + i) = u32(self, rect + i);
        cfg.w(0xd8) = u32(self, 0x4af4);
        cfg.w(0xdc) = u32(self, 0x4af8);
        cfg.w(0xd4) = bufId(self, 1);
        cfg.w(0xe0) = bufId(self, 2);
        cfg.w(0x108) = cfg.w(0xa4) == 8 ? bufId(self, 3) : 0x44;
        cfg.w(0x10c) = 0x44;
        cfg.w(0xac) = u32(self, 0x4b68);
        cfg.w(0xb0) = u8(self, 0x4b5c) ? 2 : 1;
        cfg.w(0xe4) = u32(self, 0x4aa0) == 4;
        cfg.w(0xe8) = u32(self, 0x4b60);
        void* camDev = obj(self, 0x13550);
        cfg.w(0xec) = u32(camDev, 0xac);
        cfg.w(0xf0) = u32(camDev, 0xa8);
        cfg.w(0xf4) = u32(camDev, 0xa4);
        cfg.w(0x118) = u32(self, 0x4b04);
        cfg.b(0x11c) = u32(self, 0x4b3c) - 9 < 2;
        RLOG(self, 0xf6f, 1, 0x40, "[Streaming][BaseStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]", cfg.w(0xa8),
             cfg.w(0xa4), cfg.w(0xb0), cfg.w(0xac));
        err = CompBase_setConfig(comp(self, 7), cfg);
        ObjectBase_dtor(ae);
        ObjectBase_dtor(cfg);
        if (err < 0) return err;
    }
    u8(self, 0x13569) = 0;
    {
        SplitterSkipFrameConfig skip;
        initSplitterSkipFrameConfig(skip);
        skip.w(0xa8) = 1;
        skip.w(0xc0) = 1;
        skip.w(0xb8) = 0;
        err = CompBase_setConfig(comp(self, 5), skip);
        if (err >= 0) {
            if (u32(self, 0x4eac) * u32(self, 0x4eb0) != 0) {
                err = CompBase_setConfig(comp(self, 4), skip);
            } else {
                SplitterSkipFrameConfig preview;
                initSplitterSkipFrameConfig(preview);
                preview.w(0xa8) = 2;
                preview.w(0xc0) = 1;
                float rate = ReqCtrl_calcPreviewFrameRate(self);
                uint64_t interval = 0;
                if (rate > 0.0f && u8(obj(self, 0x13550), 0xf8dc)) {
                    u8(self, 0x13569) = 1;
                    interval = static_cast<uint64_t>(static_cast<int64_t>(100000.0f / rate)) * 1000000u;
                }
                preview.w(0xb0) = static_cast<uint32_t>(interval);
                preview.w(0xb4) = static_cast<uint32_t>(interval >> 32);
                err = CompBase_setConfig(comp(self, 4), preview);
                ObjectBase_dtor(preview);
            }
        }
        ObjectBase_dtor(skip);
    }
    if (restart && err >= 0) {
        uint32_t mode;
        if (u32(self, 0x4aa0) == 4)
            mode = u8(self, 0x4b6c) ? 0 : 2;
        else
            mode = u8(self, 0x4b6c) ? 0 : 1;
        u32(self, 0x4edc) = mode;
        err = vc(self, 0xfc, mode);
        if (!isInit && err >= 0) err = ReqCtrl_requestSync(self, 0, 2);
        if (err >= 0) err = ReqCtrl_requestSync(self, 0, 0);
        if (err < 0) {
            ReqCtrl_stopBaseInternal(self);
            ReqCtrl_freeIMBuffers(self);
        } else {
            u8(self, 0x13568) = 1;
        }
    }
    return err;
}
