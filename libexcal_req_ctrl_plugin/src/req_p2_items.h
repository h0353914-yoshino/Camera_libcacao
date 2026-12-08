// 原版行內建構的 DBItem／Config／Cmd／Evt 物件（堆疊或 new），欄位寫入順序依原廠。
#pragma once
#include "req_p2_ext.h"

IMPORT char _ZTVN9excalibur10DBItemBaseE[];
IMPORT char _ZTVN9excalibur14CompConfigBaseE[];
IMPORT char _ZTVN9excalibur11CompCmdBaseE[];
IMPORT char _ZTVN9excalibur11CompEvtBaseE[];
IMPORT char _ZTVN9excalibur12CompErrorEvtE[];
IMPORT char _ZTVN9excalibur20CommonCamDevInfoItemE[];
IMPORT char _ZTVN9excalibur28CommonSceneDetectSettingItemE[];
IMPORT char _ZTVN9excalibur27CommonTransCoordinationItemE[];
IMPORT char _ZTVN9excalibur29CommonBaseStreamConditionItemE[];
IMPORT char _ZTVN9excalibur26CommonDetectionSettingItemE[];
IMPORT char _ZTVN9excalibur22CommonPlatformInfoItemE[];
IMPORT char _ZTVN9excalibur21CommonZoomSettingItemE[];
IMPORT char _ZTVN9excalibur19CommonIqSettingItemE[];
IMPORT char _ZTVN9excalibur23CommonPowerSaveModeItemE[];
IMPORT char _ZTVN9excalibur26CommonStreamingSettingItemE[];
IMPORT char _ZTVN9excalibur27CommonBaseStreamSettingItemE[];
IMPORT char _ZTVN9excalibur29CommonAutoExposureSettingItemE[];
IMPORT char _ZTVN9excalibur16CommonEcInfoItemE[];
IMPORT char _ZTVN9excalibur21CommonEcMakerNoteItemE[];
IMPORT char _ZTVN9excalibur21CommonCcMakerNoteItemE[];
IMPORT char _ZTVN9excalibur26CommonCcDebugMakerNoteItemE[];
IMPORT char _ZTVN9excalibur21CommonLcMakerNoteItemE[];
IMPORT char _ZTVN9excalibur21CommonSrMakerNoteItemE[];
IMPORT char _ZTVN9excalibur21CommonJpegSettingItemE[];
IMPORT char _ZTVN9excalibur20StreamCtrlModeConfigE[];
IMPORT char _ZTVN9excalibur23SplitterSkipFrameConfigE[];
IMPORT char _ZTVN9excalibur23StreamCtrlJpegEncConfigE[];
IMPORT char _ZTVN9excalibur33IqCtrlSnapshotConditionInfoConfigE[];
IMPORT char _ZTVN9excalibur25SnapshotCtrlJpegEncConfigE[];
IMPORT char _ZTVN9excalibur26SnapshotCtrlSnapshotConfigE[];
IMPORT char _ZTVN9excalibur32HalCtrlSnapshotIqConditionConfigE[];
IMPORT char _ZTVN9excalibur24HalCtrlTestPatternConfigE[];
IMPORT char _ZTVN9excalibur23HalCtrlBlackLevelConfigE[];
IMPORT char _ZTVN9excalibur23HalCtrlSensorModeConfigE[];
IMPORT char _ZTVN9excalibur17StartStreamingCmdE[];
IMPORT char _ZTVN9excalibur16StopStreamingCmdE[];
IMPORT char _ZTVN9excalibur15StopSnapshotCmdE[];
IMPORT char _ZTVN9excalibur16StartSnapshotCmdE[];
IMPORT char _ZTVN9excalibur18ReqCtrlProgressEvtE[];
IMPORT char _ZTVN9excalibur25TransCoordinationMetadataE[];
IMPORT char _ZTVN9excalibur9StreamReqE[];

#pragma GCC visibility push(hidden)
namespace req_p2 __attribute__((visibility("hidden"))) {

// 物件前段：ObjectBase 0xa4 位元組
template <uint32_t N>
struct alignas(8) Obj {
    uint8_t raw[N];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};

inline void objBegin(void* p, char* baseVt) {
    ObjectBase_ctor(p);
    obj(p, 0) = baseVt + 8;
    ObjectBase_registerClass(p);
}
inline void msgBegin(void* p, char* baseVt) {
    MsgBase_ctor(p);
    obj(p, 0) = baseVt + 8;
    ObjectBase_registerClass(p);
}

using CommonCamDevInfoItem = Obj<0xf8e8>;
inline void initCommonCamDevInfoItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur20CommonCamDevInfoItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0xf840);
}
using CommonSceneDetectSettingItem = Obj<0xb0>;
inline void initCommonSceneDetectSettingItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur28CommonSceneDetectSettingItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0xc);
}
using CommonTransCoordinationItem = Obj<0x208>;
inline void initCommonTransCoordinationItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur27CommonTransCoordinationItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x160);
}
using CommonBaseStreamConditionItem = Obj<0xa8>;
inline void initCommonBaseStreamConditionItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur29CommonBaseStreamConditionItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x1);
}
using CommonDetectionSettingItem = Obj<0xd0>;
inline void initCommonDetectionSettingItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur26CommonDetectionSettingItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x28);
}
using CommonPlatformInfoItem = Obj<0x1b8>;
inline void initCommonPlatformInfoItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur22CommonPlatformInfoItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x114);
}
using CommonZoomSettingItem = Obj<0xb8>;
inline void initCommonZoomSettingItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur21CommonZoomSettingItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x10);
}
using CommonIqSettingItem = Obj<0xd8>;
inline void initCommonIqSettingItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur19CommonIqSettingItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x34);
}
using CommonPowerSaveModeItem = Obj<0xa8>;
inline void initCommonPowerSaveModeItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur23CommonPowerSaveModeItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x4);
}
using CommonStreamingSettingItem = Obj<0x100>;
inline void initCommonStreamingSettingItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur26CommonStreamingSettingItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x5c);
}
using CommonBaseStreamSettingItem = Obj<0xf8>;
inline void initCommonBaseStreamSettingItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur27CommonBaseStreamSettingItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x54);
}
using CommonAutoExposureSettingItem = Obj<0x1f0>;
inline void initCommonAutoExposureSettingItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur29CommonAutoExposureSettingItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x14c);
}
using CommonEcInfoItem = Obj<0x778>;
inline void initCommonEcInfoItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur16CommonEcInfoItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x6d4);
}
using CommonEcMakerNoteItem = Obj<0x38b0>;
inline void initCommonEcMakerNoteItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur21CommonEcMakerNoteItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x3808);
}
using CommonCcMakerNoteItem = Obj<0x38b0>;
inline void initCommonCcMakerNoteItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur21CommonCcMakerNoteItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x3808);
}
using CommonCcDebugMakerNoteItem = Obj<0x38b0>;
inline void initCommonCcDebugMakerNoteItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur26CommonCcDebugMakerNoteItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x3808);
}
using CommonLcMakerNoteItem = Obj<0x38b0>;
inline void initCommonLcMakerNoteItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur21CommonLcMakerNoteItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x3808);
}
using CommonSrMakerNoteItem = Obj<0x38b0>;
inline void initCommonSrMakerNoteItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur21CommonSrMakerNoteItemE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x3808);
}
using CommonJpegSettingItem = Obj<0x220>;
inline void initCommonJpegSettingItem(void* p) {
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    obj(p, 0) = _ZTVN9excalibur21CommonJpegSettingItemE + 8;
    PAL_MemSet(ptr(p, 0xa8), 0, 0x178);
}
using StreamCtrlModeConfig = Obj<0x120>;
inline void initStreamCtrlModeConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    obj(p, 0) = _ZTVN9excalibur20StreamCtrlModeConfigE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x7c);
}
using SplitterSkipFrameConfig = Obj<0xc8>;
inline void initSplitterSkipFrameConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    u32(p, 0xa8) = 0;
    obj(p, 0) = _ZTVN9excalibur23SplitterSkipFrameConfigE + 8;
    u32(p, 0xb0) = 0;
    u32(p, 0xb4) = 0;
    u32(p, 0xb8) = 0;
    u32(p, 0xbc) = 0;
    u32(p, 0xc0) = 9;
}
using StreamCtrlJpegEncConfig = Obj<0x1c0>;
inline void initStreamCtrlJpegEncConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    u32(p, 0x1b8) = 100;
    obj(p, 0) = _ZTVN9excalibur23StreamCtrlJpegEncConfigE + 8;
    u32(p, 0x1bc) = 0;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x5c);
    PAL_MemSet(ptr(p, 0x100), 0, 0x5c);
    PAL_MemSet(ptr(p, 0x15c), 0, 0x5c);
}
using IqCtrlSnapshotConditionInfoConfig = Obj<0x250>;
inline void initIqCtrlSnapshotConditionInfoConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s32(p, 0xa8) = -1;
    s32(p, 0xac) = -1;
    obj(p, 0) = _ZTVN9excalibur33IqCtrlSnapshotConditionInfoConfigE + 8;
    PAL_MemSet(ptr(p, 0xb0), 0, 0x1a0);
}
using SnapshotCtrlJpegEncConfig = Obj<0x1c8>;
inline void initSnapshotCtrlJpegEncConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    u8(p, 0xa4) = 0;
    obj(p, 0) = _ZTVN9excalibur25SnapshotCtrlJpegEncConfigE + 8;
    u32(p, 0x1bc) = 100;
    u32(p, 0x1c0) = 100;
    u32(p, 0x1c4) = 0;
    PAL_MemSet(ptr(p, 0xa5), 0, 0x5c);
    PAL_MemSet(ptr(p, 0x101), 0, 0x5c);
    PAL_MemSet(ptr(p, 0x15d), 0, 0x5c);
}
using SnapshotCtrlSnapshotConfig = Obj<0x198>;
inline void initSnapshotCtrlSnapshotConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    u32(p, 0x190) = 0;
    obj(p, 0) = _ZTVN9excalibur26SnapshotCtrlSnapshotConfigE + 8;
    u32(p, 0x194) = 2;
    PAL_MemSet(ptr(p, 0xa4), 0, 0xec);
}
using HalCtrlSnapshotIqConditionConfig = Obj<0xf8>;
inline void initHalCtrlSnapshotIqConditionConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    obj(p, 0) = _ZTVN9excalibur32HalCtrlSnapshotIqConditionConfigE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x50);
}
using HalCtrlTestPatternConfig = Obj<0xc0>;
inline void initHalCtrlTestPatternConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s32(p, 0xb8) = -1;
    s32(p, 0xbc) = -1;
    u32(p, 0xa4) = 0;
    obj(p, 0) = _ZTVN9excalibur24HalCtrlTestPatternConfigE + 8;
    PAL_MemSet(ptr(p, 0xa8), 0, 0x10);
}
using HalCtrlBlackLevelConfig = Obj<0xb0>;
inline void initHalCtrlBlackLevelConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s32(p, 0xa8) = -1;
    s32(p, 0xac) = -1;
    u8(p, 0xa4) = 0;
    obj(p, 0) = _ZTVN9excalibur23HalCtrlBlackLevelConfigE + 8;
}
using HalCtrlSensorModeConfig = Obj<0xd0>;
inline void initHalCtrlSensorModeConfig(void* p) {
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    u8(p, 0xb4) = 0;
    obj(p, 0) = _ZTVN9excalibur23HalCtrlSensorModeConfigE + 8;
    u8(p, 0xc0) = 0;
    u32(p, 0xc4) = 0;
    u32(p, 0xc8) = 0;
    u32(p, 0xb8) = 0x780;
    u32(p, 0xbc) = 0x438;
    u32(p, 0xa4) = 0;
    u32(p, 0xa8) = 0;
    u32(p, 0xac) = 0;
    u32(p, 0xb0) = 0;
}
using StartStreamingCmd = Obj<0xc0>;
inline void initStartStreamingCmd(void* p) {
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s32(p, 0xb0) = -1;
    s32(p, 0xb4) = -1;
    obj(p, 0) = _ZTVN9excalibur17StartStreamingCmdE + 8;
}
using StopStreamingCmd = Obj<0xc0>;
inline void initStopStreamingCmd(void* p) {
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s32(p, 0xb0) = -1;
    s32(p, 0xb4) = -1;
    obj(p, 0) = _ZTVN9excalibur16StopStreamingCmdE + 8;
}
using StopSnapshotCmd = Obj<0xc0>;
inline void initStopSnapshotCmd(void* p) {
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s32(p, 0xb0) = -1;
    s32(p, 0xb4) = -1;
    obj(p, 0) = _ZTVN9excalibur15StopSnapshotCmdE + 8;
}
using StartSnapshotCmd = Obj<0xc8>;
inline void initStartSnapshotCmd(void* p) {
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s32(p, 0xb8) = -1;
    s32(p, 0xbc) = -1;
    u32(p, 0xb0) = 0;
    obj(p, 0) = _ZTVN9excalibur16StartSnapshotCmdE + 8;
    u8(p, 0xc0) = 0;
}
using ReqCtrlProgressEvt = Obj<0xc0>;
inline void initReqCtrlProgressEvt(void* p) {
    MsgBase_ctor(p);
    u32(p, 0xb0) = 0;
    obj(p, 0) = _ZTVN9excalibur11CompEvtBaseE + 8;
    ObjectBase_registerClass(p);
    u32(p, 0xb4) = 2;
    obj(p, 0) = _ZTVN9excalibur18ReqCtrlProgressEvtE + 8;
    u32(p, 0xb8) = 0;
    u32(p, 0xbc) = 0;
}
using TransCoordinationMetadata = Obj<0x208>;
inline void initTransCoordinationMetadata(void* p) {
    MetadataBase_ctor(p);
    obj(p, 0) = _ZTVN9excalibur25TransCoordinationMetadataE + 8;
    PAL_MemSet(ptr(p, 0xa4), 0, 0x160);
}

}  // namespace req_p2
#pragma GCC visibility pop
