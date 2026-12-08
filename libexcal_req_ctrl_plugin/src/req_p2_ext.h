// 外部函式與其他分份的 ReqCtrl 函式（一律以原廠符號名呼叫）。
#pragma once
#include "req_p2_common.h"

// ── libexcal_core／libexcal_system ──
IMPORT void ObjectBase_ctor(void*) SYM("_ZN9excalibur10ObjectBaseC2Ev");
IMPORT void ObjectBase_dtor(void*) SYM("_ZN9excalibur10ObjectBaseD2Ev");
IMPORT void ObjectBase_registerClass(void*) SYM("_ZN9excalibur10ObjectBase13registerClassEv");
IMPORT void MsgBase_ctor(void*) SYM("_ZN9excalibur7MsgBaseC2Ev");
IMPORT void MsgBase_dtor(void*) SYM("_ZN9excalibur7MsgBaseD2Ev");
IMPORT void MetadataBase_ctor(void*) SYM("_ZN9excalibur12MetadataBaseC2Ev");
IMPORT void MetadataBase_dtor(void*) SYM("_ZN9excalibur12MetadataBaseD2Ev");
IMPORT void FrameStatus_ctor(void*) SYM("_ZN9excalibur11FrameStatusC1Ev");
IMPORT void FrameStatus_dtor(void*) SYM("_ZN9excalibur11FrameStatusD1Ev");
IMPORT void CompOutPort_resetSharedPort(void*) SYM("_ZN9excalibur11CompOutPort15resetSharedPortEv");
IMPORT void CompPortBase_clearAllTraceBufs(void*) SYM("_ZN9excalibur12CompPortBase17clearAllTraceBufsEv");
IMPORT void* System_getDebugMgr(uint32_t) SYM("_ZN9excalibur6System11getDebugMgrEj");
IMPORT int32_t System_isDDSEnabled(uint32_t) SYM("_ZN9excalibur6System12isDDSEnabledEj");
IMPORT int32_t System_updateCamDevInfo(uint32_t, int) SYM("_ZN9excalibur6System16updateCamDevInfoEjNS_13OperationModeE");
IMPORT int32_t CompBase_notifyEvent(void*, void*) SYM("_ZN9excalibur8CompBase11notifyEventEPNS_11CompEvtBaseE");
IMPORT int32_t CompBase_sendCommand(void*, void*) SYM("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");
IMPORT int32_t CompBase_stop(void*) SYM("_ZN9excalibur8CompBase4stopEv");
IMPORT int32_t CompBase_start(void*, uint8_t) SYM("_ZN9excalibur8CompBase5startEh");
IMPORT void* CompBase_getPort(void*, uint32_t) SYM("_ZN9excalibur8CompBase7getPortEj");
IMPORT int32_t CompBase_openPort(void*, uint32_t, void*) SYM("_ZN9excalibur8CompBase8openPortEjPN9excal_pal5ArrayIPNS_8ImageBufEEE");
IMPORT int32_t CompBase_closePort(void*, uint32_t) SYM("_ZN9excalibur8CompBase9closePortEj");
IMPORT int32_t CompBase_getConfig(void*, void*) SYM("_ZN9excalibur8CompBase9getConfigEPNS_14CompConfigBaseE");
IMPORT int32_t CompBase_setConfig(void*, void*) SYM("_ZN9excalibur8CompBase9setConfigEPNS_14CompConfigBaseE");
IMPORT int32_t DebugMgr_isRawEnabled(void*) SYM("_ZN9excalibur8DebugMgr12isRawEnabledEv");
IMPORT int32_t DebugMgr_getRawCameraType(void*) SYM("_ZN9excalibur8DebugMgr16getRawCameraTypeEv");
IMPORT int32_t TypeUtil_VideoHdrMode(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_12VideoHdrModeE");
IMPORT int32_t TypeUtil_RecordingHint(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_13RecordingHintE");
IMPORT int32_t TypeUtil_VideoStabMode(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_13VideoStabModeE");
IMPORT int32_t TypeUtil_PowerSave(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_9PowerSaveE");
IMPORT int32_t TypeUtil_VideoMode(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_9VideoModeE");
IMPORT int32_t TypeUtil_VideoStab(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_9VideoStabE");
IMPORT int32_t ParamUtil_getStreamingInfo(uint32_t, void*, int64_t) SYM("_ZN9excalibur9ParamUtil16getStreamingInfoEjPNS_13StreamingInfoEx");
IMPORT int32_t ParamUtil_getStreamingInfoWithoutDB(uint32_t, const void*, const void*, const void*, const void*, const void*,
                                                   const void*, const void*, void*)
    SYM("_ZN9excalibur9ParamUtil25getStreamingInfoWithoutDBEjPKNS_17BaseStreamSettingEPKNS_16StreamingSettingEPKNS_9AeSettingEPKNS_10CamDevInfoEPKNS_19ImageQualitySettingEPKNS_6EcInfoEPKNS_11ZoomSettingEPNS_13StreamingInfoE");

// ── 其他分份的 ReqCtrl 函式 ──
IMPORT int32_t ReqCtrl_requestSync(void*, int, int) SYM("_ZN9excalibur7ReqCtrl11requestSyncENS0_6SyncIdENS0_10SyncCompIdE");
IMPORT void ReqCtrl_cancelRequest(void*, void*, int) SYM("_ZN9excalibur7ReqCtrl13cancelRequestEPNS_16ReqCtrlCancelCmdENS_15ReqCtrl_ReqTypeE");
IMPORT void ReqCtrl_notifyResultEvt(void*, int32_t, void*) SYM("_ZN9excalibur7ReqCtrl15notifyResultEvtE9PAL_Err_tPNS_7ReqBaseE");
IMPORT void ReqCtrl_notifyProgressEvt(void*, int, void*) SYM("_ZN9excalibur7ReqCtrl17notifyProgressEvtENS_18ReqCtrlProgressEvt12ProgressTypeEPNS_7ReqBaseE");
IMPORT int32_t ReqCtrl_setConfigInternalCapture(void*, void*) SYM("_ZN9excalibur7ReqCtrl17setConfigInternalEPNS_10CaptureReqE");
IMPORT void ReqCtrl_completeCapRequest(void*, void*, int32_t) SYM("_ZN9excalibur7ReqCtrl18completeCapRequestEPNS_10CaptureReqE9PAL_Err_t");
IMPORT int32_t ReqCtrl_isVideo4kRecording(void*) SYM("_ZN9excalibur7ReqCtrl18isVideo4kRecordingEv");
IMPORT int32_t ReqCtrl_makePostStreamInfo(void*, const void*, void*) SYM("_ZN9excalibur7ReqCtrl18makePostStreamInfoEPKNS_13StreamingInfoEPNS0_14PostStreamInfoE");
IMPORT int32_t ReqCtrl_pauseStreamPreview(void*) SYM("_ZN9excalibur7ReqCtrl18pauseStreamPreviewEv");
IMPORT int32_t ReqCtrl_setConfigForHalCtrl(void*, void*) SYM("_ZN9excalibur7ReqCtrl19setConfigForHalCtrlEPNS_7ReqBaseE");
IMPORT void ReqCtrl_cancelCaptureRequest(void*) SYM("_ZN9excalibur7ReqCtrl20cancelCaptureRequestEv");
IMPORT int32_t ReqCtrl_setBaseConfigInternal(void*, void*, const void*) SYM("_ZN9excalibur7ReqCtrl21setBaseConfigInternalEPNS_7ReqBaseEPKNS1_11BaseSettingE");
IMPORT void ReqCtrl_completeRunningRequest(void*, void*, int32_t) SYM("_ZN9excalibur7ReqCtrl22completeRunningRequestEPNS_7ReqBaseE9PAL_Err_t");
IMPORT int32_t ReqCtrl_execActionForStreaming(void*, void*, void*) SYM("_ZN9excalibur7ReqCtrl22execActionForStreamingEPNS_8ImageBufEPNS_10CaptureReqE");
IMPORT void ReqCtrl_notifyCaptureResultEvt(void*, int32_t, void*) SYM("_ZN9excalibur7ReqCtrl22notifyCaptureResultEvtE9PAL_Err_tPNS_10CaptureReqE");
IMPORT int32_t ReqCtrl_prepareAutoLockInternal(void*, void*) SYM("_ZN9excalibur7ReqCtrl23prepareAutoLockInternalEPNS_11AutoLockReqE");
IMPORT int32_t ReqCtrl_makeCapRequestResultInfo(void*, void*, void*) SYM("_ZN9excalibur7ReqCtrl24makeCapRequestResultInfoEPNS_10CaptureReqEPNS_8ImageBufE");
IMPORT int32_t ReqCtrl_registerBuffersForSnapshot(void*, void*) SYM("_ZN9excalibur7ReqCtrl26registerBuffersForSnapshotEPNS_10CaptureReqE");
IMPORT void ReqCtrl_unregisterBuffersForSnapshot(void*) SYM("_ZN9excalibur7ReqCtrl28unregisterBuffersForSnapshotEv");
IMPORT void ReqCtrl_Debug_addRawData(void*, void*, void*) SYM("_ZN9excalibur7ReqCtrl5Debug10addRawDataEPNS_8ImageBufES3_");

// 比對函式（取位址用）
IMPORT int32_t ReqCtrl_matchObsoleteReqIdTestPattern(void*, void*) SYM("_ZN9excalibur7ReqCtrl29matchObsoleteReqIdTestPatternEPNS0_15TestPatternDataEPv");
IMPORT int32_t ReqCtrl_matchObsoleteReqIdBlackLevel(void*, void*) SYM("_ZN9excalibur7ReqCtrl28matchObsoleteReqIdBlackLevelEPNS0_14BlackLevelDataEPv");
IMPORT int32_t ReqCtrl_matchCapRequest(void*, void*) SYM("_ZN9excalibur7ReqCtrl15matchCapRequestEPNS_7ReqBaseEPv");
IMPORT int32_t ReqCtrl_matchSyncBaseCapSnapshot(void*, void*) SYM("_ZN9excalibur7ReqCtrl24matchSyncBaseCapSnapshotEPNS0_11SyncBaseCapEPv");

IMPORT void* AutoLock_ctor(void*, void*) SYM("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
IMPORT void AutoLock_dtor(void*) SYM("_ZN9excal_pal8AutoLockD1Ev");
