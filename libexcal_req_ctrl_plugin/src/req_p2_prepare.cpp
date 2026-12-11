// ReqCtrl：基底串流的 prepare、設定套用與重啟判斷。
#include "req_p2_items.h"
#include "req_p2_list.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_sync_cap.h"
using excalibur::rcf;

using namespace req_p2;

IMPORT int32_t PAL_MemCmp(const void*, const void*, uint32_t);

IMPORT int32_t ReqCtrl_allocIMBuffers(void*, const void*) SYM("_ZN9excalibur7ReqCtrl14allocIMBuffersEPKNS_13StreamingInfoE");
IMPORT void ReqCtrl_stopBaseInternal(void*) SYM("_ZN9excalibur7ReqCtrl16stopBaseInternalEv");
IMPORT void ReqCtrl_freeIMBuffers(void*) SYM("_ZN9excalibur7ReqCtrl13freeIMBuffersEv");
IMPORT float ReqCtrl_calcPreviewFrameRate(void*) SYM("_ZN9excalibur7ReqCtrl20calcPreviewFrameRateEv");


namespace {

constexpr const char* kCore = "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h";

inline void* newItem(uint32_t size) { return PAL_MemAllocEx(0, size, kCore, 0x339, 0); }
inline void* comp(void* self, uint32_t index) { return reinterpret_cast<void*>(*arrayAt(reinterpret_cast<Array*>(&rcf(self)->componentArray), index)); }
inline uint32_t bufId(void* self, uint32_t n) { return excalibur::asCtrl(self)->getBufId(n); }
inline int32_t dbGet(void* self, void* item) { return excalibur::asDB(rcf(self)->settingDb)->getDBItem(item, int64_t(-1)); }
inline void del(void* item) { excalibur::asObject(item)->destroyDeleting_(); }

// StreamReq 的串流設定（0x54 位元組）寫入 CommonStreamingSettingItem（尺寸與格式欄位）
inline void applyStreamSizes(CommonStreamingSettingItem* item, const uint32_t* s) {
    item->streaming.preview.width = s[1];
    item->streaming.preview.height = s[2];
    item->streaming.preview.dataSpace = s[3];
    item->streaming.preview.rotation = s[4];
    item->streaming.callback.width = s[5];
    item->streaming.callback.height = s[6];
    item->streaming.callback.dataSpace = s[7];
    item->streaming.callback.rotation = s[8];
    item->streaming.video.width = s[9];
    item->streaming.video.height = s[10];
    item->streaming.video.dataSpace = s[11];
    item->streaming.video.rotation = s[12];
    item->streaming.snapshot.width = s[13];
    item->streaming.snapshot.height = s[14];
    item->streaming.snapshot.dataSpace = s[15];
    item->streaming.snapshot.rotation = s[16];
}

}  // namespace

__attribute__((visibility("default"), noinline)) uint8_t excalibur::ReqCtrl::isRestartNeeded(StreamReq* req, unsigned char isInit) {
    void* self = this;
    alignas(8) excalibur::StreamingInfo info;
    alignas(8) uint8_t post[0x58];
    uint8_t forced = 0;
    uint32_t s[0x54 / 4];
    int32_t err = -0x66;
    CommonBaseStreamSettingItem* base = static_cast<CommonBaseStreamSettingItem*>(newItem(0xf8));
    initCommonBaseStreamSettingItem(base);
    if (base) {
        CommonStreamingSettingItem* streaming = static_cast<CommonStreamingSettingItem*>(newItem(0x100));
        initCommonStreamingSettingItem(streaming);
        if (streaming) {
            CommonAutoExposureSettingItem* ae = static_cast<CommonAutoExposureSettingItem*>(newItem(0x1f0));
            initCommonAutoExposureSettingItem(ae);
            if (ae) {
                CommonIqSettingItem* iq = static_cast<CommonIqSettingItem*>(newItem(0xd8));
                initCommonIqSettingItem(iq);
                if (iq) {
                    CommonEcInfoItem* ec = static_cast<CommonEcInfoItem*>(newItem(0x778));
                    initCommonEcInfoItem(ec);
                    if (ec) {
                        CommonZoomSettingItem* zoom = static_cast<CommonZoomSettingItem*>(newItem(0xb4));
                        initCommonZoomSettingItem(zoom);
                        if (zoom) {
                            dbGet(self, base);
                            dbGet(self, streaming);
                            dbGet(self, ae);
                            dbGet(self, iq);
                            dbGet(self, ec);
                            dbGet(self, zoom);
                            if (req->hasSetting() != 0) {
                                excalibur::asStreamReq(req)->getSetting(static_cast<void*>(s));
                                applyStreamSizes(streaming, s);
                                streaming->streaming.videoHdrMode = excalibur::TypeUtil::convert(static_cast<excalibur::VideoHdrMode>(s[19]));
                                if (base->baseStream.unk_0) {
                                    streaming->streaming.recordingHint = base->baseStream.videoMode;
                                    streaming->streaming.videoStabMode = base->baseStream.videoStab;
                                } else {
                                    streaming->streaming.recordingHint = excalibur::TypeUtil::convert(static_cast<excalibur::RecordingHint>(s[18]));
                                    streaming->streaming.videoStabMode = excalibur::TypeUtil::convert(static_cast<excalibur::VideoStabMode>(s[20]));
                                }
                                if (!isInit) {
                                    excalibur::System::updateCamDevInfo(rcf(self)->cameraId, static_cast<excalibur::OperationMode>(s[17]));
                                    void* camDev = rcf(self)->sensorInfo;
                                    dbGet(self, camDev);
                                    if (reinterpret_cast<CommonCamDevInfoItem*>(rcf(self)->sensorInfo)->camDev.unk_f83e)
                                        forced = s[17] != 2 && s[17] != 4;
                                    else
                                        forced = s[17] - 2 <= 2;
                                }
                            }
                            err = excalibur::ParamUtil::getStreamingInfoWithoutDB(
                                rcf(self)->cameraId, &base->baseStream,
                                &streaming->streaming,
                                &ae->ae,
                                &reinterpret_cast<CommonCamDevInfoItem*>(rcf(self)->sensorInfo)->camDev,
                                &iq->iq,
                                &ec->ecInfo,
                                &zoom->zoom,
                                &info);
                            if (err >= 0) err = ReqCtrl_makePostStreamInfo(self, &info, post);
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
    int changed = forced || rcf(self)->streamingType != info.streamingType || PAL_MemCmp(&rcf(self)->baseWidth, &info.baseWidth, 0x14) != 0 ||
                  PAL_MemCmp(&rcf(self)->unk_4b08, info.halASize, 8) != 0 || PAL_MemCmp(&rcf(self)->unk_4b10, info.halBSize, 8) != 0 ||
                  rcf(self)->unk_4b38 != info.unk_98 ||
                  rcf(self)->unk_4b3a != info.unk_9a ||
                  PAL_MemCmp(&rcf(self)->streamModeBlock, info.streamMode, 0x10) != 0 || rcf(self)->ldcMode != info.ldcMode ||
                  rcf(self)->isHal1Path != info.isHal1Path || rcf(self)->isSameAspectAllStream != info.isSameAspectAllStream || rcf(self)->isRotationNeededForBaseStream != info.isRotationNeededForBaseStream;
    RLOG(self, 0x1f87, 1, 0x40, "isRestart=%d", changed);
    if (!changed) return 0;
#define OLD(o) u32(self, o)
    RLOG(self, 0x1f9f, 1, 0x40,
         "baseMode=(%d->%d), baseSize=(%dx%d->%dx%d), baseFormat=(%x->%x), dataSpace=(%d->%d), rotataion=(%d->%d), "
         "halASize=(%dx%d->%dx%d), halBSize=(%dx%d->%dx%d), numOfHalStreamingABuf=(%d->%d), numOfHalStreamingBBuf=(%d->%d), "
         "usecase=(%d->%d), aspect=(%dx%d), dcMode=(%d->%d), isHal1Path=(%d->%d), isSameAspectAllStream=(%d->%d), "
         "isRotationNeededForBaseStream=(%d->%d), operationMode(0x%x)",
         OLD(0x4aa0), info.streamingType, OLD(0x4af4), OLD(0x4af8), info.baseWidth, info.baseHeight, OLD(0x4afc), info.baseFormat, OLD(0x4b00), info.baseDataSpace,
         OLD(0x4b04), info.baseRotation, OLD(0x4b08), OLD(0x4b0c), info.halASize[0], info.halASize[1], OLD(0x4b10), OLD(0x4b14), info.halBSize[0],
         info.halBSize[1], rcf(self)->unk_4b38, info.unk_98, rcf(self)->unk_4b3a,
         info.unk_9a, OLD(0x4b3c), info.streamMode[0], OLD(0x4b40), info.streamMode[1], OLD(0x4b60), info.ldcMode, rcf(self)->isHal1Path,
         info.isHal1Path, rcf(self)->isSameAspectAllStream, info.isSameAspectAllStream, rcf(self)->isRotationNeededForBaseStream, info.isRotationNeededForBaseStream, s[17]);
#undef OLD
    return 1;
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::setConfigInternal(StreamReq* req) {
    void* self = this;
    int32_t err;
    if (req->hasSetting() != 0) {
        CommonBaseStreamSettingItem* base = static_cast<CommonBaseStreamSettingItem*>(newItem(0xf8));
        initCommonBaseStreamSettingItem(base);
        if (!base) return -0x66;
        uint32_t s[0x54 / 4];
        excalibur::asStreamReq(req)->getSetting(static_cast<void*>(s));
        dbGet(self, base);
        if (base->baseStream.unk_0) {
            s[18] = excalibur::TypeUtil::convert(static_cast<excalibur::VideoMode>(base->baseStream.videoMode));
            s[20] = excalibur::TypeUtil::convert(static_cast<excalibur::VideoStab>(base->baseStream.videoStab));
        }
        __builtin_memcpy(&at<uint32_t>(self, 0x4e88), s, 0x54); // 不改具名：&rcf 的 4 對齊使 memcpy 指令改變（第七輪實測 DIFF）
        CommonStreamingSettingItem item;
        initCommonStreamingSettingItem(item);
        dbGet(self, item.raw);
        applyStreamSizes(&item, s);
        item.streaming.recordingHint = excalibur::TypeUtil::convert(static_cast<excalibur::RecordingHint>(s[18]));
        item.streaming.videoHdrMode = excalibur::TypeUtil::convert(static_cast<excalibur::VideoHdrMode>(s[19]));
        item.streaming.videoStabMode = excalibur::TypeUtil::convert(static_cast<excalibur::VideoStabMode>(s[20]));
        const char* name = "CommonStreamingSettingItem";
        RLOG(self, 0x16c5, 1, 0x40,
             "Set setting [streaming][DB=%s] preview=%dx%d(%x), video=%dx%d(%x), snapshot=%dx%d(%x), callback=%dx%d(%x), "
             "Req=%s, pReq=%p",
             name, s[1], s[2], item.streaming.preview.format, s[9], s[10], item.streaming.video.format, s[13], s[14], item.streaming.snapshot.format, s[5], s[6],
             item.streaming.callback.format, req->getClassName(), req);
        RLOG(self, 0x16c9, 1, 0x40, "Set setting [streaming][data space][DB=%s] preview=%d, video=%d, snapshot=%d, callback=%d",
             name, s[3], s[11], s[15], s[7]);
        RLOG(self, 0x16cd, 1, 0x40, "Set setting [streaming][rotation][DB=%s] preview=%d, video=%d, snapshot=%d, callback=%d",
             name, s[4], s[12], s[16], s[8]);
        err = excalibur::asDB(rcf(self)->settingDb)->setDBItem(static_cast<void*>(item), int64_t(-1));
        ObjectBase_dtor(item);
        del(base);
        if (err < 0) return err;
    }
    err = ReqCtrl_setBaseConfigInternal(self, req, ptr(self, 0x55b8));
    if (err < 0) return err;
    err = excalibur::ParamUtil::getStreamingInfo(rcf(self)->cameraId, reinterpret_cast<excalibur::StreamingInfo*>(&rcf(self)->streamingType), -1);
    if (err < 0) return err;
    err = ReqCtrl_makePostStreamInfo(self, &rcf(self)->streamingType, &rcf(self)->postStreamIdx);
    if (err < 0) return err;
    return ReqCtrl_setConfigForHalCtrl(self, req);
}

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::prepareBaseInternal(StreamReq* req, unsigned char isInit) {
    void* self = this;
    RLOG(self, 0xf0b, 1, 0x40, "[Streaming] prepare  pReq=%p mBaseRunning=%d mCurState=%d isInit=%d", req, rcf(self)->mBaseRunning,
         rcf(self)->mCurState, isInit);
    uint8_t restart = static_cast<excalibur::ReqCtrl*>(self)->isRestartNeeded(req, isInit);
    if (restart && rcf(self)->mBaseRunning) {
        at<uint16_t>(self, 0x1356b) = 0x101;
        ReqCtrl_stopBaseInternal(self);
        ReqCtrl_freeIMBuffers(self);
    }
    int32_t err = static_cast<excalibur::ReqCtrl*>(self)->setConfigInternal(req);
    if (err < 0) return err;
#define F(o) u32(self, o)
    RLOG(self, 0xf1d, 1, 0x40,
         "[Streaming] base=%dx%d(%x), preview=%dx%d(%x), video=%dx%d, snapshot=%dx%d(%x), callback=%dx%d(%x), ldc=%d",
         F(0x4af4), F(0x4af8), F(0x4afc), F(0x4aa4), F(0x4aa8), F(0x4aac), F(0x4eac), F(0x4eb0), F(0x4ae0), F(0x4ae4),
         F(0x4ae8), F(0x4ab8), F(0x4abc), F(0x4ac0), F(0x4b60));
    RLOG(self, 0xf25, 1, 0x40,
         "[Streaming] mode[%d] halA=[%dx%d {%dx%d}] halB=[%dx%d {%dx%d}] streamingMode=%d,%d hal1Path=%d sameAspect=%d",
         F(0x4aa0), F(0x4b08), F(0x4b0c), F(0x4b20), F(0x4b24), F(0x4b10), F(0x4b14), F(0x4b30), F(0x4b34), F(0x4b3c),
         F(0x4b40), rcf(self)->isHal1Path, rcf(self)->isSameAspectAllStream);
    RLOG(self, 0xf28, 1, 0x40, "[Streaming][data space] base=%d, preview=%d, video=%d, snapshot=%d, callback=%d,", F(0x4b00),
         F(0x4ab0), F(0x4ad8), F(0x4aec), F(0x4ac4));
#undef F
    if (restart) {
        err = ReqCtrl_allocIMBuffers(self, &rcf(self)->streamingType);
        if (err < 0) return err;
        StreamCtrlModeConfig cfg;
        initStreamCtrlModeConfig(cfg);
        uint32_t type = rcf(self)->streamingType;
        if (type == 0) {
            cfg.meMode = rcf(self)->unk_4ed0 != 0;
            cfg.streamMode = 0;
        } else if (type == 2 || type == 3) {
            cfg.meMode = type == 2 ? 1 : 2;
            cfg.streamMode = 1;
        } else {
            cfg.meMode = 0;
            cfg.streamMode = type == 1 ? 1 : rcf(self)->unk_4b5e ? 8 : 7;
        }
        CommonAutoExposureSettingItem ae;
        initCommonAutoExposureSettingItem(ae);
        dbGet(self, ae.raw);
        cfg.unk_b4 = ae.ae.aeCompLowX100;
        cfg.unk_b8 = ae.ae.aeCompHighX100;
        uint32_t size, rect;
        if (rcf(self)->isHal1Path) {
            size = 0x4b08;
            rect = 0x4b18;
        } else {
            size = 0x4b10;
            rect = 0x4b28;
        }
        cfg.unk_bc = u32(self, size);
        cfg.unk_c0 = u32(self, size + 4);
        for (uint32_t i = 0; i < 16; i += 4) cfg.w(0xc4 + i) = u32(self, rect + i);
        cfg.baseWidth = rcf(self)->baseWidth;
        cfg.baseHeight = rcf(self)->baseHeight;
        cfg.unk_d4 = bufId(self, 1);
        cfg.unk_e0 = bufId(self, 2);
        cfg.unk_108[0] = cfg.streamMode == 8 ? bufId(self, 3) : 0x44;
        cfg.unk_108[1] = 0x44;
        cfg.powerMode = rcf(self)->powerMode;
        cfg.nrMode = rcf(self)->nrModeAlt ? 2 : 1;
        cfg.unk_e4 = rcf(self)->streamingType == 4;
        cfg.ldcMode = rcf(self)->ldcMode;
        const auto& camDev = reinterpret_cast<CommonCamDevInfoItem*>(rcf(self)->sensorInfo)->camDev;
        cfg.unk_ec = camDev.unk_8;
        cfg.unk_f0 = camDev.unk_4;
        cfg.unk_f4 = camDev.unk_0;
        cfg.rotation = rcf(self)->baseRotation;
        cfg.unk_11c = rcf(self)->streamMode - 9 < 2;
        RLOG(self, 0xf6f, 1, 0x40, "[Streaming][BaseStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]", cfg.meMode,
             cfg.streamMode, cfg.nrMode, cfg.powerMode);
        err = excalibur::asComp(comp(self, 7))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
        ObjectBase_dtor(ae);
        ObjectBase_dtor(cfg);
        if (err < 0) return err;
    }
    rcf(self)->previewFpsLimited = 0;
    {
        SplitterSkipFrameConfig skip;
        initSplitterSkipFrameConfig(skip);
        skip.skipMode = 1;
        skip.unk_c0 = 1;
        skip.unk_b8 = 0;
        err = excalibur::asComp(comp(self, 5))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(skip)));
        if (err >= 0) {
            if (rcf(self)->prepVideoWidth * rcf(self)->prepVideoHeight != 0) {
                err = excalibur::asComp(comp(self, 4))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(skip)));
            } else {
                SplitterSkipFrameConfig preview;
                initSplitterSkipFrameConfig(preview);
                preview.skipMode = 2;
                preview.unk_c0 = 1;
                float rate = ReqCtrl_calcPreviewFrameRate(self);
                uint64_t interval = 0;
                if (rate > 0.0f && reinterpret_cast<CommonCamDevInfoItem*>(rcf(self)->sensorInfo)->camDev.unk_f838) {
                    rcf(self)->previewFpsLimited = 1;
                    interval = static_cast<uint64_t>(static_cast<int64_t>(100000.0f / rate)) * 1000000u;
                }
                preview.intervalLow = static_cast<uint32_t>(interval);
                preview.intervalHigh = static_cast<uint32_t>(interval >> 32);
                err = excalibur::asComp(comp(self, 4))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(preview)));
                ObjectBase_dtor(preview);
            }
        }
        ObjectBase_dtor(skip);
    }
    if (restart && err >= 0) {
        uint32_t mode;
        if (rcf(self)->streamingType == 4)
            mode = rcf(self)->isHal1Path ? 0 : 2;
        else
            mode = rcf(self)->isHal1Path ? 0 : 1;
        rcf(self)->unk_4edc = mode;
        err = excalibur::asCtrl(self)->bindPorts(mode);
        if (!isInit && err >= 0) err = ReqCtrl_requestSync(self, 0, 2);
        if (err >= 0) err = ReqCtrl_requestSync(self, 0, 0);
        if (err < 0) {
            ReqCtrl_stopBaseInternal(self);
            ReqCtrl_freeIMBuffers(self);
        } else {
            rcf(self)->mBaseRunning = 1;
        }
    }
    return err;
}
