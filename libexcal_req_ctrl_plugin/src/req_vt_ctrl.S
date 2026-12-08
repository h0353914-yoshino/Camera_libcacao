// 由 .tmp/reqctrl/vt/gen_vt.py 自原廠 libexcal_req_ctrl_plugin.so 機械產生，請勿手改。
// 每個 .word 依原廠位元組；R_ARM_RELATIVE／R_ARM_ABS32 欄位以符號名引用，未匯出之本地函式以 req_local_<原廠位址> 引用（清單見 .tmp/reqctrl/vt/local_funcs.txt）。
.section .data.rel.ro,"aw",%progbits


.p2align 2
.global _ZTVN9excalibur7ReqCtrl5DebugE
.type _ZTVN9excalibur7ReqCtrl5DebugE,%object
_ZTVN9excalibur7ReqCtrl5DebugE:
    .word 0x00000000
    .word 0x00000000
    .word _ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE
    .word _ZN9excalibur7ReqCtrl5DebugD2Ev
    .word _ZN9excalibur7ReqCtrl5DebugD0Ev
    .word _ZN9excalibur7ReqCtrl5Debug4dumpEj
    .word req_local_00023124
    .word _ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE
    .word req_local_0001d2d4
    .word _ZN9excalibur8CompBase9DebugBase12saveImageBufEPKcS3_PNS_8ImageBufE
    .word _ZN9excalibur7ReqCtrl5Debug7onStartEPv
    .word _ZN9excalibur7ReqCtrl5Debug6onStopEPv
    .word _ZN9excalibur7ReqCtrl5Debug9isEnabledEv
.size _ZTVN9excalibur7ReqCtrl5DebugE,56

.p2align 2
.global _ZTVN9excalibur7ReqCtrlE
.type _ZTVN9excalibur7ReqCtrlE,%object
_ZTVN9excalibur7ReqCtrlE:
    .word 0x00000000
    .word 0x00000000
    .word _ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE
    .word _ZN9excalibur7ReqCtrlD2Ev
    .word _ZN9excalibur7ReqCtrlD0Ev
    .word _ZN9excalibur7ReqCtrl4dumpEj
    .word req_local_00023130
    .word _ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE
    .word req_local_0001d2d4
    .word _ZN9excalibur7ReqCtrl6onInitEv
    .word _ZN9excalibur7ReqCtrl8onDeinitEv
    .word _ZN9excalibur8CompBase13onRequestStopEv
    .word _ZN9excalibur7ReqCtrl23onCreateConfigFuncTableEPPNS_8CompBase14ConfigFuncItemEPjS5_
    .word _ZN9excalibur8CompBase21onCreatePortFuncTableEPPNS0_12PortFuncItemEPj
    .word _ZN9excalibur8CompBase20onCreateMsgFuncTableEPPNS0_11CmdFuncItemEPj
    .word _ZN9excalibur8CompBase13onDispatchCmdEPNS_11CompCmdBaseE
    .word _ZN9excalibur8CompBase13onDispatchEvtEPNS_11CompEvtBaseE
    .word _ZN9excalibur8CtrlBase11onSetConfigEPNS_14CompConfigBaseE
    .word _ZN9excalibur8CtrlBase11onGetConfigEPNS_14CompConfigBaseE
    .word _ZN9excalibur8CtrlBase16onValidateConfigEPNS_14CompConfigBaseE
    .word _ZN9excalibur8CompBase15onProcessBufferEj
    .word _ZN9excalibur8CompBase11dispatchMsgEPNS_7MsgBaseE
    .word _ZN9excalibur8CompBase10sendBufferEjPNS_8ImageBufE
    .word _ZN9excalibur8CompBase13setPortAccessEjPNS_15ICompPortAccessEj
    .word _ZN9excalibur8CompBase11handleEventEPNS_11CompEvtBaseE
    .word _ZN9excalibur8CompBase12initInternalEv
    .word _ZN9excalibur8CtrlBase19initInternalDelayedEv
    .word _ZN9excalibur8CtrlBase14deinitInternalEv
    .word _ZN9excalibur8CompBase19getCompInfoInternalEPNS_8CompInfoE
    .word _ZN9excalibur8CompBase21createConfigFuncTableEv
    .word _ZN9excalibur8CompBase21deleteConfigFuncTableEv
    .word _ZN9excalibur8CtrlBase19createPortFuncTableEv
    .word _ZN9excalibur8CtrlBase19deletePortFuncTableEv
    .word _ZN9excalibur8CtrlBase18createMsgFuncTableEv
    .word _ZN9excalibur8CtrlBase18deleteMsgFuncTableEv
    .word _ZN9excalibur8CtrlBase16openPortInternalEjPN9excal_pal5ArrayIPNS_8ImageBufEEE
    .word _ZN9excalibur8CtrlBase17closePortInternalEj
    .word _ZN9excalibur8CompBase7sendMsgEPNS_7MsgBaseE
    .word _ZN9excalibur8CtrlBase13processBufferEj
    .word _ZN9excalibur8CtrlBase11dispatchCmdEPNS_11CompCmdBaseE
    .word _ZN9excalibur8CtrlBase11dispatchEvtEPNS_11CompEvtBaseE
    .word _ZN9excalibur8CtrlBase11dispatchBufEPNS_10CompBufMsgE
    .word _ZN9excalibur8CompBase11completeMsgEPNS_7MsgBaseE9PAL_Err_t
    .word _ZN9excalibur8CompBase13doReturnErrorEPNS_7MsgBaseE
    .word _ZN9excalibur7ReqCtrl21onCreatePortFuncTableEPPNS_8CompBase12PortFuncItemEPjS5_
    .word _ZN9excalibur7ReqCtrl20onCreateMsgFuncTableEPPNS_8CtrlBase15MsgConvItemInfoEPPNS1_16MsgConvStateItem11MsgConvItemEPPNS1_12FsmStateItem12FsmEventItemEPjSD_SD_
    .word _ZN9excalibur7ReqCtrl17onCreateCompTableEPjPPNS_8CtrlBase8CompItemE
    .word _ZN9excalibur7ReqCtrl21onCreateBindPortTableEPjPS1_S1_PPNS_8CtrlBase12BindPortItemE
    .word _ZN9excalibur7ReqCtrl18onCreateDBEvtTableEPjPS1_
    .word _ZN9excalibur7ReqCtrl10onGetBufIdEj
    .word _ZN9excalibur8CtrlBase16bindAndOpenPortsEPNS_8CompBaseEjS2_jPN9excal_pal5ArrayIPNS_8ImageBufEEE
    .word _ZN9excalibur8CtrlBase19unbindAndClosePortsEPNS_8CompBaseEjS2_j
    .word _ZN9excalibur8CtrlBase16bindAndOpenPortsEPNS_8CompBaseEjS2_jS2_jPN9excal_pal5ArrayIPNS_8ImageBufEEE
    .word _ZN9excalibur8CtrlBase19unbindAndClosePortsEPNS_8CompBaseEjS2_jS2_j
    .word _ZN9excalibur8CtrlBase30setCompStateNotificationConfigEPNS_14CompConfigBaseE
    .word _ZN9excalibur8CtrlBase30getCompStateNotificationConfigEPNS_14CompConfigBaseE
    .word _ZN9excalibur8CtrlBase35validateCompStateNotificationConfigEPNS_14CompConfigBaseE
    .word _ZN9excalibur8CtrlBase15createCompTableEv
    .word _ZN9excalibur8CtrlBase15deleteCompTableEv
    .word _ZN9excalibur8CtrlBase19createPortBindTableEv
    .word _ZN9excalibur8CtrlBase19deletePortBindTableEv
    .word _ZN9excalibur8CtrlBase16createDBEvtTableEv
    .word _ZN9excalibur8CtrlBase16deleteDBEvtTableEv
    .word _ZN9excalibur8CtrlBase8getBufIdEj
    .word _ZN9excalibur8CtrlBase9bindPortsEj
    .word _ZN9excalibur8CtrlBase11unbindPortsEj
    .word _ZN9excalibur8CtrlBase15startComponentsEPN9excal_pal5ArrayIjEEh
    .word _ZN9excalibur8CtrlBase17stopAllComponentsEv
    .word _ZN9excalibur8CtrlBase14stopComponentsEPN9excal_pal5ArrayIjEE
    .word _ZN9excalibur8CtrlBase18pauseAllComponentsEv
    .word _ZN9excalibur8CtrlBase11sendBuffersEPN9excal_pal5ArrayINS0_11SendBufItemEEE
    .word 0xffffff5c
    .word 0x00000000
    .word _ZThn164_N9excalibur8CompBase11dispatchMsgEPNS_7MsgBaseE
    .word _ZThn164_N9excalibur7ReqCtrlD1Ev
    .word _ZThn164_N9excalibur7ReqCtrlD0Ev
    .word 0xffffff58
    .word 0x00000000
    .word _ZThn168_N9excalibur8CompBase11handleEventEPNS_11CompEvtBaseE
    .word _ZThn168_N9excalibur7ReqCtrlD1Ev
    .word _ZThn168_N9excalibur7ReqCtrlD0Ev
    .word 0xffffff54
    .word 0x00000000
    .word _ZThn172_N9excalibur8CompBase10sendBufferEjPNS_8ImageBufE
    .word _ZThn172_N9excalibur8CompBase13setPortAccessEjPNS_15ICompPortAccessEj
    .word _ZThn172_N9excalibur7ReqCtrlD1Ev
    .word _ZThn172_N9excalibur7ReqCtrlD0Ev
.size _ZTVN9excalibur7ReqCtrlE,352

.p2align 2
.global _ZTVN9excalibur14ReqCtrlFactoryE
.type _ZTVN9excalibur14ReqCtrlFactoryE,%object
_ZTVN9excalibur14ReqCtrlFactoryE:
    .word 0x00000000
    .word 0x00000000
    .word _ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE
    .word _ZN9excalibur14ReqCtrlFactoryD2Ev
    .word _ZN9excalibur14ReqCtrlFactoryD0Ev
    .word _ZN9excalibur14ReqCtrlFactory4dumpEj
    .word req_local_0002313c
    .word _ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE
    .word req_local_0001d2d4
    .word _ZN9excalibur14ReqCtrlFactory14createInstanceEPNS_7ILoggerE
    .word _ZN9excalibur14ReqCtrlFactory11getCompInfoEPNS_8CompInfoE
    .word req_local_00023130
.size _ZTVN9excalibur14ReqCtrlFactoryE,52

.p2align 2
.weak _ZTVN9excalibur27ReqCtrlDefaultSettingConfigE
.type _ZTVN9excalibur27ReqCtrlDefaultSettingConfigE,%object
_ZTVN9excalibur27ReqCtrlDefaultSettingConfigE:
    .word 0x00000000
    .word 0x00000000
    .word _ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBaseD2Ev
    .word req_local_00023148
    .word req_local_00023158
    .word req_local_00023194
    .word _ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE
    .word req_local_0001d2d4
    .word req_local_000231a0
    .word req_local_000231a4
    .word req_local_000231dc
.size _ZTVN9excalibur27ReqCtrlDefaultSettingConfigE,52

.p2align 2
.weak _ZTVN9excalibur26ReqCtrlClimaxSettingConfigE
.type _ZTVN9excalibur26ReqCtrlClimaxSettingConfigE,%object
_ZTVN9excalibur26ReqCtrlClimaxSettingConfigE:
    .word 0x00000000
    .word 0x00000000
    .word _ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBaseD2Ev
    .word req_local_00023148
    .word req_local_00023158
    .word req_local_00023214
    .word _ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE
    .word req_local_0001d2d4
    .word req_local_00023220
    .word req_local_00023224
    .word req_local_0001b428
.size _ZTVN9excalibur26ReqCtrlClimaxSettingConfigE,52

.p2align 2
.weak _ZTVN9excalibur18ReqCtrlProgressEvtE
.type _ZTVN9excalibur18ReqCtrlProgressEvtE,%object
_ZTVN9excalibur18ReqCtrlProgressEvtE:
    .word 0x00000000
    .word 0x00000000
    .word _ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE
    .word _ZN9excalibur7MsgBaseD2Ev
    .word req_local_00024528
    .word req_local_00024538
    .word req_local_00026e90
    .word _ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE
    .word req_local_0001d2d4
    .word req_local_00026e9c
    .word req_local_00026e58
    .word req_local_000244fc
    .word _ZN9excalibur7MsgBase13setInstanceIdEj
    .word req_local_00024552
    .word _ZN9excalibur7MsgBase9setRawMsgEP9PAL_Msg_t
    .word req_local_00024558
    .word _ZN9excalibur7MsgBase10setPendingEh
    .word req_local_0002455e
    .word req_local_00026898
    .word req_local_00026ea2
    .word req_local_00026ea8
    .word req_local_000244fc
.size _ZTVN9excalibur18ReqCtrlProgressEvtE,92

.p2align 2
.weak _ZTVN9excalibur16ReqCtrlResultEvtE
.type _ZTVN9excalibur16ReqCtrlResultEvtE,%object
_ZTVN9excalibur16ReqCtrlResultEvtE:
    .word 0x00000000
    .word 0x00000000
    .word _ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE
    .word _ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE
    .word _ZN9excalibur7MsgBaseD2Ev
    .word req_local_00024528
    .word req_local_00024538
    .word req_local_00026ebc
    .word _ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE
    .word req_local_0001d2d4
    .word req_local_00026e9c
    .word req_local_00026ec8
    .word req_local_000244fc
    .word _ZN9excalibur7MsgBase13setInstanceIdEj
    .word req_local_00024552
    .word _ZN9excalibur7MsgBase9setRawMsgEP9PAL_Msg_t
    .word req_local_00024558
    .word _ZN9excalibur7MsgBase10setPendingEh
    .word req_local_0002455e
    .word req_local_00024488
    .word req_local_00026ea2
    .word req_local_00026ea8
    .word req_local_000244fc
.size _ZTVN9excalibur16ReqCtrlResultEvtE,92

.p2align 2
.weak _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE
.type _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE,%object
_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_00015464
    .word req_local_000282b8
    .word req_local_000282e0
.size _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE,20

.p2align 2
.weak _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseCapEEE
.type _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseCapEEE,%object
_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseCapEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_0002830c
    .word req_local_0002834c
    .word req_local_00028042
.size _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseCapEEE,20

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_0002835c
    .word req_local_00028378
    .word req_local_0002839c
    .word req_local_000283d4
    .word req_local_0002840c
    .word req_local_0002813c
    .word req_local_0002815e
    .word req_local_0001d2d4
    .word req_local_00028170
    .word req_local_0002817c
    .word req_local_000281ae
    .word req_local_000281ca
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE,56

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE:
    .word 0x00000000
    .word 0x00000000
    .word _Unwind_Complete
    .word req_local_00028244
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE,16

.p2align 2
.weak _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncPostCapEEE
.type _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncPostCapEEE,%object
_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncPostCapEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_00015440
    .word req_local_0002844c
    .word req_local_000282e0
.size _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncPostCapEEE,20

.p2align 2
.weak _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncPostCapEEE
.type _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncPostCapEEE,%object
_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncPostCapEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_00028474
    .word req_local_000284b4
    .word req_local_00028042
.size _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncPostCapEEE,20

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_000284c4
    .word req_local_000284e0
    .word req_local_00028504
    .word req_local_0002853c
    .word req_local_00028574
    .word req_local_0002813c
    .word req_local_0002815e
    .word req_local_0001d2d4
    .word req_local_00028170
    .word req_local_0002817c
    .word req_local_000281ae
    .word req_local_000281ca
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE,56

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE:
    .word 0x00000000
    .word 0x00000000
    .word _Unwind_Complete
    .word req_local_00028244
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE,16

.p2align 2
.weak _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl15TestPatternDataEEE
.type _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl15TestPatternDataEEE,%object
_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl15TestPatternDataEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_0001541c
    .word req_local_000285b4
    .word req_local_000282e0
.size _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl15TestPatternDataEEE,20

.p2align 2
.weak _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl15TestPatternDataEEE
.type _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl15TestPatternDataEEE,%object
_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl15TestPatternDataEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_000285dc
    .word req_local_0002861c
    .word req_local_00028042
.size _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl15TestPatternDataEEE,20

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_0002862c
    .word req_local_00028648
    .word req_local_0002866c
    .word req_local_000286a4
    .word req_local_000286dc
    .word req_local_0002813c
    .word req_local_0002815e
    .word req_local_0001d2d4
    .word req_local_00028170
    .word req_local_0002817c
    .word req_local_000281ae
    .word req_local_000281ca
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE,56

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE:
    .word 0x00000000
    .word 0x00000000
    .word _Unwind_Complete
    .word req_local_00028244
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE,16

.p2align 2
.weak _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl14BlackLevelDataEEE
.type _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl14BlackLevelDataEEE,%object
_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl14BlackLevelDataEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_000153f8
    .word req_local_0002871c
    .word req_local_000282e0
.size _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl14BlackLevelDataEEE,20

.p2align 2
.weak _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl14BlackLevelDataEEE
.type _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl14BlackLevelDataEEE,%object
_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl14BlackLevelDataEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_00028744
    .word req_local_00028784
    .word req_local_00028042
.size _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl14BlackLevelDataEEE,20

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_00028794
    .word req_local_000287b0
    .word req_local_000287d4
    .word req_local_0002880c
    .word req_local_00028844
    .word req_local_0002813c
    .word req_local_0002815e
    .word req_local_0001d2d4
    .word req_local_00028170
    .word req_local_0002817c
    .word req_local_000281ae
    .word req_local_000281ca
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE,56

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE:
    .word 0x00000000
    .word 0x00000000
    .word _Unwind_Complete
    .word req_local_00028244
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE,16

.p2align 2
.weak _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseBufEEE
.type _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseBufEEE,%object
_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseBufEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_000153d4
    .word req_local_00028884
    .word req_local_000282e0
.size _ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseBufEEE,20

.p2align 2
.weak _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseBufEEE
.type _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseBufEEE,%object
_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseBufEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_000288ac
    .word req_local_000288ec
    .word req_local_00028042
.size _ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseBufEEE,20

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_000288fc
    .word req_local_00028918
    .word req_local_0002893c
    .word req_local_00028974
    .word req_local_000289ac
    .word req_local_0002813c
    .word req_local_0002815e
    .word req_local_0001d2d4
    .word req_local_00028170
    .word req_local_0002817c
    .word req_local_000281ae
    .word req_local_000281ca
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE,56

.p2align 2
.weak _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEE4NodeE
.type _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEE4NodeE,%object
_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEE4NodeE:
    .word 0x00000000
    .word 0x00000000
    .word _Unwind_Complete
    .word req_local_00028244
.size _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEE4NodeE,16

.p2align 2
.weak _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE
.type _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE,%object
_ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_0001fec4
    .word req_local_00028a64
    .word req_local_000161dc
    .word req_local_000162e4
    .word req_local_0001d2d4
.size _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE,28

.p2align 2
.weak _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE
.type _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE,%object
_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_00028c24
    .word req_local_00028c40
    .word req_local_000161dc
    .word req_local_000162e4
    .word req_local_0001d2d4
.size _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE,28

.p2align 2
.weak _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE
.type _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE,%object
_ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_0001fea8
    .word req_local_00028c64
    .word req_local_000161dc
    .word req_local_000162e4
    .word req_local_0001d2d4
.size _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE,28

.p2align 2
.weak _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE
.type _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE,%object
_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE:
    .word 0x00000000
    .word 0x00000000
    .word req_local_00028d88
    .word req_local_00028da4
    .word req_local_000161dc
    .word req_local_000162e4
    .word req_local_0001d2d4
.size _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE,28
