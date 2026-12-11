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

#include "req_ctrl_settings.h"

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

#include "req_p2_item_layout.h"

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

inline void initCommonCamDevInfoItem(void* p) {
    auto* s = reinterpret_cast<CommonCamDevInfoItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur20CommonCamDevInfoItemE + 8;
    PAL_MemSet(&s->camDev, 0, 0xf840);
}
inline void initCommonSceneDetectSettingItem(void* p) {
    auto* s = reinterpret_cast<CommonSceneDetectSettingItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur28CommonSceneDetectSettingItemE + 8;
    PAL_MemSet(&s->scene, 0, 0xc);
}
inline void initCommonTransCoordinationItem(void* p) {
    auto* s = reinterpret_cast<CommonTransCoordinationItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur27CommonTransCoordinationItemE + 8;
    PAL_MemSet(&s->transCoordination, 0, 0x160);
}
inline void initCommonBaseStreamConditionItem(void* p) {
    auto* s = reinterpret_cast<CommonBaseStreamConditionItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur29CommonBaseStreamConditionItemE + 8;
    PAL_MemSet(&s->condition, 0, 0x1);
}
inline void initCommonDetectionSettingItem(void* p) {
    auto* s = reinterpret_cast<CommonDetectionSettingItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur26CommonDetectionSettingItemE + 8;
    PAL_MemSet(&s->face, 0, 0x28);
}
inline void initCommonPlatformInfoItem(void* p) {
    auto* s = reinterpret_cast<CommonPlatformInfoItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur22CommonPlatformInfoItemE + 8;
    PAL_MemSet(&s->platform, 0, 0x114);
}
inline void initCommonZoomSettingItem(void* p) {
    auto* s = reinterpret_cast<CommonZoomSettingItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur21CommonZoomSettingItemE + 8;
    PAL_MemSet(&s->zoom, 0, 0x10);
}
inline void initCommonIqSettingItem(void* p) {
    auto* s = reinterpret_cast<CommonIqSettingItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur19CommonIqSettingItemE + 8;
    PAL_MemSet(&s->iq, 0, 0x34);
}
inline void initCommonPowerSaveModeItem(void* p) {
    auto* s = reinterpret_cast<CommonPowerSaveModeItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur23CommonPowerSaveModeItemE + 8;
    PAL_MemSet(&s->powerSave, 0, 0x4);
}
inline void initCommonStreamingSettingItem(void* p) {
    auto* s = reinterpret_cast<CommonStreamingSettingItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur26CommonStreamingSettingItemE + 8;
    PAL_MemSet(&s->streaming, 0, 0x5c);
}
inline void initCommonBaseStreamSettingItem(void* p) {
    auto* s = reinterpret_cast<CommonBaseStreamSettingItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur27CommonBaseStreamSettingItemE + 8;
    PAL_MemSet(&s->baseStream, 0, 0x54);
}
inline void initCommonAutoExposureSettingItem(void* p) {
    auto* s = reinterpret_cast<CommonAutoExposureSettingItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur29CommonAutoExposureSettingItemE + 8;
    PAL_MemSet(&s->ae, 0, 0x14c);
}
inline void initCommonEcInfoItem(void* p) {
    auto* s = reinterpret_cast<CommonEcInfoItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur16CommonEcInfoItemE + 8;
    PAL_MemSet(&s->ecInfo, 0, 0x6d4);
}
inline void initCommonEcMakerNoteItem(void* p) {
    auto* s = reinterpret_cast<CommonEcMakerNoteItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur21CommonEcMakerNoteItemE + 8;
    PAL_MemSet(&s->makerNote, 0, 0x3808);
}
inline void initCommonCcMakerNoteItem(void* p) {
    auto* s = reinterpret_cast<CommonCcMakerNoteItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur21CommonCcMakerNoteItemE + 8;
    PAL_MemSet(&s->makerNote, 0, 0x3808);
}
inline void initCommonCcDebugMakerNoteItem(void* p) {
    auto* s = reinterpret_cast<CommonCcDebugMakerNoteItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur26CommonCcDebugMakerNoteItemE + 8;
    PAL_MemSet(&s->makerNote, 0, 0x3808);
}
inline void initCommonLcMakerNoteItem(void* p) {
    auto* s = reinterpret_cast<CommonLcMakerNoteItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur21CommonLcMakerNoteItemE + 8;
    PAL_MemSet(&s->makerNote, 0, 0x3808);
}
inline void initCommonSrMakerNoteItem(void* p) {
    auto* s = reinterpret_cast<CommonSrMakerNoteItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur21CommonSrMakerNoteItemE + 8;
    PAL_MemSet(&s->makerNote, 0, 0x3808);
}
inline void initCommonJpegSettingItem(void* p) {
    auto* s = reinterpret_cast<CommonJpegSettingItem*>(p);
    objBegin(p, _ZTVN9excalibur10DBItemBaseE);
    s->vptr = _ZTVN9excalibur21CommonJpegSettingItemE + 8;
    PAL_MemSet(&s->jpeg, 0, 0x178);
}
inline void initStreamCtrlModeConfig(void* p) {
    auto* s = reinterpret_cast<StreamCtrlModeConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->vptr = _ZTVN9excalibur20StreamCtrlModeConfigE + 8;
    PAL_MemSet(&s->streamMode, 0, 0x7c);
}
inline void initSplitterSkipFrameConfig(void* p) {
    auto* s = reinterpret_cast<SplitterSkipFrameConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->skipMode = 0;
    s->vptr = _ZTVN9excalibur23SplitterSkipFrameConfigE + 8;
    s->intervalLow = 0;
    s->intervalHigh = 0;
    s->unk_b8 = 0;
    s->unk_bc = 0;
    s->unk_c0 = 9;
}
inline void initStreamCtrlJpegEncConfig(void* p) {
    auto* s = reinterpret_cast<StreamCtrlJpegEncConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->jpegQuality = 100;
    s->vptr = _ZTVN9excalibur23StreamCtrlJpegEncConfigE + 8;
    s->unk_1bc = 0;
    PAL_MemSet(&s->text0, 0, 0x5c);
    PAL_MemSet(&s->text1, 0, 0x5c);
    PAL_MemSet(&s->text2, 0, 0x5c);
}
inline void initIqCtrlSnapshotConditionInfoConfig(void* p) {
    auto* s = reinterpret_cast<IqCtrlSnapshotConditionInfoConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->unk_a8 = -1;
    s->unk_ac = -1;
    s->vptr = _ZTVN9excalibur33IqCtrlSnapshotConditionInfoConfigE + 8;
    PAL_MemSet(&s->snapshotConditionInfo, 0, 0x1a0);
}
inline void initSnapshotCtrlJpegEncConfig(void* p) {
    auto* s = reinterpret_cast<SnapshotCtrlJpegEncConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->thumbnailValid = 0;
    s->vptr = _ZTVN9excalibur25SnapshotCtrlJpegEncConfigE + 8;
    s->jpegQuality = 100;
    s->thumbnailQuality = 100;
    s->unk_1c4 = 0;
    PAL_MemSet(&s->text0, 0, 0x5c);
    PAL_MemSet(&s->text1, 0, 0x5c);
    PAL_MemSet(&s->text2, 0, 0x5c);
}
inline void initSnapshotCtrlSnapshotConfig(void* p) {
    auto* s = reinterpret_cast<SnapshotCtrlSnapshotConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->unk_190 = 0;
    s->vptr = _ZTVN9excalibur26SnapshotCtrlSnapshotConfigE + 8;
    s->unk_194 = 2;
    PAL_MemSet(&s->unk_a4, 0, 0xec);
}
inline void initHalCtrlSnapshotIqConditionConfig(void* p) {
    auto* s = reinterpret_cast<HalCtrlSnapshotIqConditionConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->vptr = _ZTVN9excalibur32HalCtrlSnapshotIqConditionConfigE + 8;
    PAL_MemSet(&s->iqCondition, 0, 0x50);
}
inline void initHalCtrlTestPatternConfig(void* p) {
    auto* s = reinterpret_cast<HalCtrlTestPatternConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->unk_b8 = -1;
    s->unk_bc = -1;
    s->unk_a4 = 0;
    s->vptr = _ZTVN9excalibur24HalCtrlTestPatternConfigE + 8;
    PAL_MemSet(&s->testPatternData, 0, 0x10);
}
inline void initHalCtrlBlackLevelConfig(void* p) {
    auto* s = reinterpret_cast<HalCtrlBlackLevelConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->unk_a8 = -1;
    s->unk_ac = -1;
    s->unk_a4 = 0;
    s->vptr = _ZTVN9excalibur23HalCtrlBlackLevelConfigE + 8;
}
inline void initHalCtrlSensorModeConfig(void* p) {
    auto* s = reinterpret_cast<HalCtrlSensorModeConfig*>(p);
    objBegin(p, _ZTVN9excalibur14CompConfigBaseE);
    s->unk_b4 = 0;
    s->vptr = _ZTVN9excalibur23HalCtrlSensorModeConfigE + 8;
    s->unk_c0 = 0;
    s->unk_c4 = 0;
    s->unk_c8 = 0;
    s->unk_b8 = 0x780;
    s->unk_bc = 0x438;
    s->unk_a4 = 0;
    s->unk_a8 = 0;
    s->unk_ac = 0;
    s->unk_b0 = 0;
}
inline void initStartStreamingCmd(void* p) {
    auto* s = reinterpret_cast<StartStreamingCmd*>(p);
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s->unk_b0 = -1;
    s->unk_b4 = -1;
    s->vptr = _ZTVN9excalibur17StartStreamingCmdE + 8;
}
inline void initStopStreamingCmd(void* p) {
    auto* s = reinterpret_cast<StopStreamingCmd*>(p);
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s->unk_b0 = -1;
    s->unk_b4 = -1;
    s->vptr = _ZTVN9excalibur16StopStreamingCmdE + 8;
}
inline void initStopSnapshotCmd(void* p) {
    auto* s = reinterpret_cast<StopSnapshotCmd*>(p);
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s->unk_b0 = -1;
    s->unk_b4 = -1;
    s->vptr = _ZTVN9excalibur15StopSnapshotCmdE + 8;
}
inline void initStartSnapshotCmd(void* p) {
    auto* s = reinterpret_cast<StartSnapshotCmd*>(p);
    msgBegin(p, _ZTVN9excalibur11CompCmdBaseE);
    s->unk_b8 = -1;
    s->unk_bc = -1;
    s->unk_b0 = 0;
    s->vptr = _ZTVN9excalibur16StartSnapshotCmdE + 8;
    s->unk_c0 = 0;
}
inline void initReqCtrlProgressEvt(void* p) {
    auto* s = reinterpret_cast<ReqCtrlProgressEvt*>(p);
    MsgBase_ctor(p);
    s->unk_b0 = 0;
    s->vptr = _ZTVN9excalibur11CompEvtBaseE + 8;
    ObjectBase_registerClass(p);
    s->unk_b4 = 2;
    s->vptr = _ZTVN9excalibur18ReqCtrlProgressEvtE + 8;
    s->unk_b8 = 0;
    s->unk_bc = 0;
}
inline void initTransCoordinationMetadata(void* p) {
    auto* s = reinterpret_cast<TransCoordinationMetadata*>(p);
    MetadataBase_ctor(p);
    s->vptr = _ZTVN9excalibur25TransCoordinationMetadataE + 8;
    PAL_MemSet(&s->transCoordination, 0, 0x160);
}

}  // namespace req_p2
#pragma GCC visibility pop
