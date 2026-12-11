// 原廠 poplar 版 libexcal_req_ctrl_plugin.so 中 vtable 指向的本地函式（與其呼叫的本地建構子）。
// 函式名稱尾碼為原廠位址。由反組譯逐指令轉寫（呼叫、讀、寫順序與原廠相同），固定次數迴圈收合成 for。
#include "req_skel.h"
#include "req_skel_hand.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

extern "C" {
uint32_t xPAL_MemAllocEx(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("PAL_MemAllocEx");
void xPAL_MemCopy(uint32_t, uint32_t, uint32_t) __asm__("PAL_MemCopy");
void xPAL_MemFreeEx(uint32_t, uint32_t) __asm__("PAL_MemFreeEx");
void xPAL_MemSet(uint32_t, uint32_t, uint32_t) __asm__("PAL_MemSet");
void xPAL_StrNCopy(uint32_t, uint32_t, uint32_t) __asm__("PAL_StrNCopy");
void x_ZN9excal_pal5MutexD1Ev(uint32_t) __asm__("_ZN9excal_pal5MutexD1Ev");
void x_ZN9excal_pal8AutoLockC1ERNS_5MutexE(uint32_t, uint32_t) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void x_ZN9excal_pal8AutoLockD1Ev(uint32_t) __asm__("_ZN9excal_pal8AutoLockD1Ev");
void x_ZN9excalibur10ObjectBase13registerClassEv(uint32_t) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
uint32_t x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(uint32_t, uint32_t) __asm__("_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE");
uint32_t x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(uint32_t, uint32_t) __asm__("_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE");
void x_ZN9excalibur10ObjectBase4dumpEj(uint32_t, uint32_t) __asm__("_ZN9excalibur10ObjectBase4dumpEj");
void x_ZN9excalibur10ObjectBaseC2Ev(uint32_t) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void x_ZN9excalibur10ObjectBaseD2Ev(uint32_t) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void x_ZN9excalibur12MetadataBase4dumpEj(uint32_t, uint32_t) __asm__("_ZN9excalibur12MetadataBase4dumpEj");
void x_ZN9excalibur12MetadataBaseC2Ev(uint32_t) __asm__("_ZN9excalibur12MetadataBaseC2Ev");
void x_ZN9excalibur12MetadataBaseD2Ev(uint32_t) __asm__("_ZN9excalibur12MetadataBaseD2Ev");
void x_ZN9excalibur6Serial10writeFloatEf(uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial10writeFloatEf");
void x_ZN9excalibur6Serial10writeInt32Ei(uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial10writeInt32Ei");
void x_ZN9excalibur6Serial10writeInt64Ex(uint32_t, uint64_t) __asm__("_ZN9excalibur6Serial10writeInt64Ex");
void x_ZN9excalibur6Serial13readByteArrayEPhj(uint32_t, uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial13readByteArrayEPhj");
void x_ZN9excalibur6Serial14readInt32ArrayEPij(uint32_t, uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial14readInt32ArrayEPij");
void x_ZN9excalibur6Serial14writeByteArrayEPhj(uint32_t, uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial14writeByteArrayEPhj");
void x_ZN9excalibur6Serial15writeInt32ArrayEPij(uint32_t, uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial15writeInt32ArrayEPij");
void x_ZN9excalibur6Serial8readByteEPh(uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial8readByteEPh");
void x_ZN9excalibur6Serial9readFloatEPf(uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial9readFloatEPf");
void x_ZN9excalibur6Serial9readInt32EPi(uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial9readInt32EPi");
void x_ZN9excalibur6Serial9readInt64EPx(uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial9readInt64EPx");
void x_ZN9excalibur6Serial9writeByteEh(uint32_t, uint32_t) __asm__("_ZN9excalibur6Serial9writeByteEh");
void x_ZN9excalibur7MsgBase4dumpEj(uint32_t, uint32_t) __asm__("_ZN9excalibur7MsgBase4dumpEj");
void x_ZN9excalibur7MsgBaseD2Ev(uint32_t) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void x_ZdlPv(uint32_t) __asm__("_ZdlPv");
uint32_t x_Znwj(uint32_t) __asm__("_Znwj");
void x__aeabi_memcpy4(uint32_t, uint32_t, uint32_t) __asm__("__aeabi_memcpy4");
void x__aeabi_memcpy8(uint32_t, uint32_t, uint32_t) __asm__("__aeabi_memcpy8");
extern const uint8_t reqv_0[] __asm__("_ZTVN9excalibur13CompParamBaseE");
extern const uint8_t reqv_1[] __asm__("_ZTVN9excalibur14SupportedParamE");
extern const uint8_t reqv_2[] __asm__("_ZTVN9excalibur12DefaultParamE");
extern const uint8_t reqv_3[] __asm__("_ZTVN9excalibur14CompConfigBaseE");
extern const uint8_t reqv_4[] __asm__("_ZTVN9excalibur27ReqCtrlDefaultSettingConfigE");
extern const uint8_t reqv_5[] __asm__("_ZTVN9excalibur26ReqCtrlClimaxSettingConfigE");
extern const uint8_t reqv_6[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE");
extern const uint8_t reqv_7[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseBufEEE");
extern const uint8_t reqv_8[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseBufEEE");
extern const uint8_t reqv_9[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE");
extern const uint8_t reqv_10[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl14BlackLevelDataEEE");
extern const uint8_t reqv_11[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl14BlackLevelDataEEE");
extern const uint8_t reqv_12[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE");
extern const uint8_t reqv_13[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl15TestPatternDataEEE");
extern const uint8_t reqv_14[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl15TestPatternDataEEE");
extern const uint8_t reqv_15[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE");
extern const uint8_t reqv_16[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncPostCapEEE");
extern const uint8_t reqv_17[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncPostCapEEE");
extern const uint8_t reqv_18[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE");
extern const uint8_t reqv_19[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE");
extern const uint8_t reqv_20[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseCapEEE");
extern const uint8_t reqv_21[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE");
extern const uint8_t reqv_22[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqBaseEEE");
extern const uint8_t reqv_23[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqBaseEEE");
extern const uint8_t reqv_24[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern const uint8_t reqv_25[] __asm__("_ZTVN9excalibur20CommonCamDevInfoItemE");
extern const uint8_t reqv_26[] __asm__("_ZTVN9excalibur32HalCtrlSnapshotIqConditionConfigE");
extern const uint8_t reqv_27[] __asm__("_ZTVN9excalibur24HalCtrlTestPatternConfigE");
extern const uint8_t reqv_28[] __asm__("_ZTVN9excalibur23HalCtrlBlackLevelConfigE");
extern const uint8_t reqv_29[] __asm__("_ZTVN9excalibur23HalCtrlSensorModeConfigE");
extern const uint8_t reqv_30[] __asm__("_ZTVN9excalibur27CommonBaseStreamSettingItemE");
extern const uint8_t reqv_31[] __asm__("_ZTVN9excalibur28CommonSceneDetectSettingItemE");
extern const uint8_t reqv_32[] __asm__("_ZTVN9excal_pal5ArrayIjEE");
extern const uint8_t reqv_33[] __asm__("_ZTVN9excalibur20StreamCtrlModeConfigE");
extern const uint8_t reqv_34[] __asm__("_ZTVN9excalibur29CommonAutoExposureSettingItemE");
extern const uint8_t reqv_35[] __asm__("_ZTVN9excalibur23SplitterSkipFrameConfigE");
extern const uint8_t reqv_36[] __asm__("_ZTVN9excalibur16CommonTcInfoItemE");
extern const uint8_t reqv_37[] __asm__("_ZTVN9excalibur27CommonTransCoordinationItemE");
extern const uint8_t reqv_38[] __asm__("_ZTVN9excalibur29CommonBaseStreamConditionItemE");
extern const uint8_t reqv_39[] __asm__("_ZTVN9excalibur26CommonDetectionSettingItemE");
extern const uint8_t reqv_40[] __asm__("_ZTVN9excalibur21CommonJpegSettingItemE");
extern const uint8_t reqv_41[] __asm__("_ZTVN9excalibur33IqCtrlSnapshotConditionInfoConfigE");
extern const uint8_t reqv_42[] __asm__("_ZTVN9excalibur22CommonPlatformInfoItemE");
extern const uint8_t reqv_43[] __asm__("_ZTVN9excalibur23StreamCtrlJpegEncConfigE");
extern const uint8_t reqv_44[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE");
extern const uint8_t reqv_45[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE");
extern const uint8_t reqv_46[] __asm__("_ZTVN9excalibur21CommonZoomSettingItemE");
extern const uint8_t reqv_47[] __asm__("_ZTVN9excalibur27CommonTofMeasureSettingItemE");
extern const uint8_t reqv_48[] __asm__("_ZTVN9excalibur28CommonObjectTrackSettingItemE");
extern const uint8_t reqv_49[] __asm__("_ZTVN9excalibur27CommonFaceDetectSettingItemE");
extern const uint8_t reqv_50[] __asm__("_ZTVN9excalibur26CommonAutoFocusSettingItemE");
extern const uint8_t reqv_51[] __asm__("_ZTVN9excalibur22CommonFlashSettingItemE");
extern const uint8_t reqv_52[] __asm__("_ZTVN9excalibur26CommonAutoColorSettingItemE");
extern const uint8_t reqv_53[] __asm__("_ZTVN9excalibur19CommonIqSettingItemE");
extern const uint8_t reqv_54[] __asm__("_ZTVN9excalibur25CommonSnapshotSettingItemE");
extern const uint8_t reqv_55[] __asm__("_ZTVN9excalibur22CommonGammaSettingItemE");
extern const uint8_t reqv_56[] __asm__("_ZTVN9excalibur23CommonPowerSaveModeItemE");
extern const uint8_t reqv_57[] __asm__("_ZTVN9excalibur30CommonRgbcirMeasureSettingItemE");
extern const uint8_t reqv_58[] __asm__("_ZTVN9excalibur26CommonStreamingSettingItemE");
extern const uint8_t reqv_59[] __asm__("_ZTVN9excalibur13DataflowParamE");
extern const uint8_t reqv_60[] __asm__("_ZTVN9excalibur25SnapshotCtrlJpegEncConfigE");
extern const uint8_t reqv_61[] __asm__("_ZTVN9excalibur26SnapshotCtrlSnapshotConfigE");
extern const uint8_t reqv_62[] __asm__("_ZTVN9excalibur18HalCtrlReqIdConfigE");
extern const uint8_t reqv_63[] __asm__("_ZTVN9excalibur25TransCoordinationMetadataE");
extern const uint8_t reqv_64[] __asm__("_ZTVN9excalibur16CommonSrInfoItemE");
extern const uint8_t reqv_65[] __asm__("_ZTVN9excalibur16CommonLcInfoItemE");
extern const uint8_t reqv_66[] __asm__("_ZTVN9excalibur27CommonObjectTrackStatusItemE");
extern const uint8_t reqv_67[] __asm__("_ZTVN9excalibur19CommonAwbStatusItemE");
extern const uint8_t reqv_68[] __asm__("_ZTVN9excalibur16CommonEcInfoItemE");
extern const uint8_t reqv_69[] __asm__("_ZTVN9excalibur21CommonEcMakerNoteItemE");
extern const uint8_t reqv_70[] __asm__("_ZTVN9excalibur21CommonCcMakerNoteItemE");
extern const uint8_t reqv_71[] __asm__("_ZTVN9excalibur26CommonCcDebugMakerNoteItemE");
extern const uint8_t reqv_72[] __asm__("_ZTVN9excalibur21CommonLcMakerNoteItemE");
extern const uint8_t reqv_73[] __asm__("_ZTVN9excalibur21CommonSrMakerNoteItemE");
extern const uint8_t reqv_74[] __asm__("_ZTVN9excalibur7ReqBaseE");
extern const uint8_t reqv_75[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqBaseEE4NodeE");
extern const uint8_t reqv_76[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE");
extern const uint8_t reqv_77[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE");
extern const uint8_t reqv_78[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE");
extern const uint8_t reqv_79[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE");
extern const uint8_t reqv_80[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEE4NodeE");
extern const uint8_t reqv_81[] __asm__("_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE");
extern const uint8_t reqv_82[] __asm__("_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE");
}

REQFN uint32_t req_local_0001d108(uint32_t a0);
REQFN uint32_t req_local_0001d144(uint32_t a0);
REQFN uint32_t req_local_0001d184(uint32_t a0);
REQFN uint32_t req_local_0001d258(uint32_t a0);
REQFN uint32_t req_local_0001d294(uint32_t a0);
REQFN uint32_t req_local_0001d2d8(uint32_t a0);
REQFN uint32_t req_local_0001d314(uint32_t a0);
REQFN uint32_t req_local_0001eabc(uint32_t a0);
REQFN uint32_t req_local_0001eafc(uint32_t a0);
REQFN uint32_t req_local_0001fc88(uint32_t a0);
REQFN uint32_t req_local_0001fcc8(uint32_t a0);
REQFN uint32_t req_local_00020edc(uint32_t a0);
REQFN uint32_t req_local_00020f18(uint32_t a0);
REQFN uint32_t req_local_00020f54(uint32_t a0);
REQFN uint32_t req_local_00020f90(uint32_t a0);
REQFN uint32_t req_local_00020fcc(uint32_t a0);
REQFN uint32_t req_local_00021008(uint32_t a0);
REQFN uint32_t req_local_0002108c(uint32_t a0);
REQFN uint32_t req_local_000210c8(uint32_t a0);
REQFN uint32_t req_local_0002114c(uint32_t a0);
REQFN uint32_t req_local_00021188(uint32_t a0);
REQFN uint32_t req_local_000211c8(uint32_t a0);
REQFN uint32_t req_local_00021204(uint32_t a0);
REQFN uint32_t req_local_000212e0(uint32_t a0);
REQFN uint32_t req_local_000215c0(uint32_t a0);
REQFN uint32_t req_local_00021624(uint32_t a0);
REQFN uint32_t req_local_0002166c(uint32_t a0);
REQFN uint32_t req_local_00024b84(uint32_t a0);
REQFN uint32_t req_local_00024bfc(uint32_t a0);
REQFN uint32_t req_local_00024c74(uint32_t a0);
REQFN uint32_t req_local_00024cb0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00024d04(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00024d58(uint32_t a0);
REQFN uint32_t req_local_00024d5e(uint32_t a0);
REQFN uint32_t req_local_00024da0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00024df4(uint32_t a0, uint32_t a1);
REQFN void req_local_00024e48(uint32_t a0);
REQFN uint32_t req_local_00024e70();
REQFN uint32_t req_local_00024e7c(uint32_t a0);
REQFN uint32_t req_local_00024eac();
REQFN uint32_t req_local_00024eb8(uint32_t a0);
REQFN void req_local_00024ef0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00024f02(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00024fe0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000250f4();
REQFN uint32_t req_local_00025100();
REQFN uint32_t req_local_00025104(uint32_t a0);
REQFN uint32_t req_local_0002513c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025174();
REQFN uint32_t req_local_00025180(uint32_t a0);
REQFN uint32_t req_local_000251b8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000251d8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025210(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025248();
REQFN uint32_t req_local_00025254(uint32_t a0);
REQFN uint32_t req_local_0002528c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000252c2(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025350(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000253dc();
REQFN uint32_t req_local_000253e8();
REQFN uint32_t req_local_000253ec(uint32_t a0);
REQFN uint32_t req_local_00025424(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002545c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025476(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025490();
REQFN uint32_t req_local_0002549c();
REQFN uint32_t req_local_000254a0(uint32_t a0);
REQFN uint32_t req_local_000254d8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002550e(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025578(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025614();
REQFN uint32_t req_local_00025620();
REQFN uint32_t req_local_00025624(uint32_t a0);
REQFN uint32_t req_local_0002565c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025692(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000257b8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025918();
REQFN uint32_t req_local_00025924(uint32_t a0);
REQFN uint32_t req_local_0002595c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025994();
REQFN uint32_t req_local_000259a0(uint32_t a0);
REQFN void req_local_000259d8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000259f4();
REQFN uint32_t req_local_00025a00();
REQFN uint32_t req_local_00025a0c();
REQFN uint32_t req_local_00025a10();
REQFN uint32_t req_local_00025a1c();
REQFN uint32_t req_local_00025a28(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025a5c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025a90();
REQFN uint32_t req_local_00025a9c();
REQFN uint32_t req_local_00025aa0(uint32_t a0);
REQFN uint32_t req_local_00025ad8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025b10();
REQFN uint32_t req_local_00025b1c(uint32_t a0);
REQFN uint32_t req_local_00025b54(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025b98(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025bd0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025c08();
REQFN uint32_t req_local_00025c14();
REQFN uint32_t req_local_00025c18(uint32_t a0);
REQFN uint32_t req_local_00025c50(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025c88();
REQFN uint32_t req_local_00025c94(uint32_t a0);
REQFN uint32_t req_local_00025ccc(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025d02(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025d30(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025d60();
REQFN uint32_t req_local_00025d6c(uint32_t a0);
REQFN uint32_t req_local_00025da4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025ddc(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025e40();
REQFN uint32_t req_local_00025e4c();
REQFN uint32_t req_local_00025e50(uint32_t a0);
REQFN uint32_t req_local_00025e88(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025f08(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00025fbc();
REQFN uint32_t req_local_00025fc8(uint32_t a0);
REQFN uint32_t req_local_00026000(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026036(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002605c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000260b0();
REQFN uint32_t req_local_000260bc(uint32_t a0);
REQFN uint32_t req_local_000260f4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000261b4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000262a8();
REQFN uint32_t req_local_000262b4();
REQFN uint32_t req_local_000262b8(uint32_t a0);
REQFN uint32_t req_local_000262f0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026326(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026394(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026450();
REQFN uint32_t req_local_0002645c();
REQFN uint32_t req_local_00026460(uint32_t a0);
REQFN uint32_t req_local_00026498(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000264ce(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000265b0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000266bc(uint32_t a0);
REQFN uint32_t req_local_000266f4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000267a8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002688c();
REQFN uint32_t req_local_00026898();
REQFN uint32_t req_local_0002689c(uint32_t a0);
REQFN uint32_t req_local_000268d4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002690c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026926(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026940();
REQFN uint32_t req_local_0002694c();
REQFN uint32_t req_local_00026950(uint32_t a0);
REQFN uint32_t req_local_00026988();
REQFN uint32_t req_local_00026994(uint32_t a0);
REQFN uint32_t req_local_000269cc(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026ac4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026bf8(uint32_t a0);
REQFN uint32_t req_local_00026c30(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026c68();
REQFN uint32_t req_local_00026c74();
REQFN uint32_t req_local_00026c78();
REQFN uint32_t req_local_00026c80();
REQFN uint32_t req_local_00026c8c(uint32_t a0);
REQFN uint32_t req_local_00026cc4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026d18();
REQFN uint32_t req_local_00026d24(uint32_t a0);
REQFN uint32_t req_local_00026d5c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026d84();
REQFN uint32_t req_local_00026d90();
REQFN uint32_t req_local_00026d94(uint32_t a0);

// 9StreamReqE vtable[10] 等 2 處
REQFN uint32_t req_local_00024b84(uint32_t a0) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    x_ZN9excal_pal8AutoLockC1ERNS_5MutexE((addr(frame) + FRAME - 0x1c), (a0 + 0xa4));
    uint32_t v1 = ld<uint32_t>((a0 + 0x12c));
    x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
    return v1;
}

// 9StreamReqE vtable[12] 等 2 處
REQFN uint32_t req_local_00024bfc(uint32_t a0) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    x_ZN9excal_pal8AutoLockC1ERNS_5MutexE((addr(frame) + FRAME - 0x1c), (a0 + 0xa4));
    uint32_t v1 = ld<uint32_t>((a0 + 0x130));
    uint32_t v2 = ld<uint32_t>((a0 + 0x134));
    x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
    return v1;
}

// 9StreamReqE vtable[14] 等 2 處
REQFN uint32_t req_local_00024c74(uint32_t a0) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    x_ZN9excal_pal8AutoLockC1ERNS_5MutexE((addr(frame) + FRAME - 0x1c), (a0 + 0xa4));
    uint32_t v1 = ld<uint32_t>((a0 + 0x7028));
    x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
    return v1;
}

// 9StreamReqE vtable[15] 等 2 處
REQFN uint32_t req_local_00024cb0(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    x_ZN9excal_pal8AutoLockC1ERNS_5MutexE((addr(frame) + FRAME - 0x1c), (a0 + 0xa4));
    if (static_cast<uint32_t>(a1) == 0) {
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0xffffff99u;
    } else {
        x__aeabi_memcpy8((a0 + 0x138), a1, 0x6ef0u);
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0u;
    }
}

// 9StreamReqE vtable[16] 等 2 處
REQFN uint32_t req_local_00024d04(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    x_ZN9excal_pal8AutoLockC1ERNS_5MutexE((addr(frame) + FRAME - 0x1c), (a0 + 0xa4));
    if (static_cast<uint32_t>(a1) == 0) {
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0xffffff99u;
    } else {
        x__aeabi_memcpy8(a1, (a0 + 0x138), 0x6ef0u);
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0u;
    }
}

// 9StreamReqE vtable[17] 等 2 處
REQFN uint32_t req_local_00024d58(uint32_t a0) {
    uint32_t v1 = ld<uint8_t>((a0 + 0x138));
    return v1;
}

// 9StreamReqE vtable[18]
REQFN uint32_t req_local_00024d5e(uint32_t a0) {
    uint32_t v1 = ld<uint8_t>((a0 + 0x702c));
    return v1;
}

// 9StreamReqE vtable[20]
REQFN uint32_t req_local_00024da0(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    x_ZN9excal_pal8AutoLockC1ERNS_5MutexE((addr(frame) + FRAME - 0x1c), (a0 + 0xa4));
    if (static_cast<uint32_t>(a1) == 0) {
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0xffffff99u;
    } else {
        x__aeabi_memcpy4((a0 + 0x702c), a1, 0x54u);
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0u;
    }
}

// 9StreamReqE vtable[21]
REQFN uint32_t req_local_00024df4(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    x_ZN9excal_pal8AutoLockC1ERNS_5MutexE((addr(frame) + FRAME - 0x1c), (a0 + 0xa4));
    if (static_cast<uint32_t>(a1) == 0) {
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0xffffff99u;
    } else {
        x__aeabi_memcpy4(a1, (a0 + 0x702c), 0x54u);
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0u;
    }
}

// 9StreamReqE vtable[2] 等 2 處
REQFN void req_local_00024e48(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_74) + 8u));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0xa4));
    x_ZN9excalibur10ObjectBaseD2Ev(a0);
}

// 7ReqBaseE vtable[5]
REQFN uint32_t req_local_00024e70() {
    return addr("ReqBase");
}

// 7ReqBaseE vtable[19]
REQFN uint32_t req_local_00024e7c(uint32_t a0) {
    uint32_t v1 = ld<uint32_t>((a0 + 0x12c));
    if (static_cast<uint32_t>(v1) != 0) {
        return 0u;
    } else {
        uint32_t v2 = ld<uint32_t>((a0 + 0x130));
        uint32_t v3 = ld<uint32_t>((a0 + 0x134));
        if (static_cast<uint32_t>(((v2 & v3) + 0x1)) == static_cast<uint32_t>(0u)) {
            uint32_t v4 = ld<uint8_t>((a0 + 0x138));
            if (static_cast<uint32_t>(v4) == 0) {
                uint32_t v5 = ld<uint32_t>((a0 + 0x7028));
                uint32_t v6 = (static_cast<uint32_t>(v5) == static_cast<uint32_t>(0u)) ? 1u : 0u;
                return v6;
            } else {
                return 0u;
            }
        } else {
            return 0u;
        }
    }
}

// 20StreamCtrlModeConfigE vtable[5]
REQFN uint32_t req_local_00024eac() {
    return addr("StreamCtrlModeConfig");
}

// 20StreamCtrlModeConfigE vtable[9]
REQFN uint32_t req_local_00024eb8(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x120u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001d108(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 20StreamCtrlModeConfigE vtable[10]
REQFN void req_local_00024ef0(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return;
    } else {
        x__aeabi_memcpy4((a0 + 0xa4), (a1 + 0xa4), 0x7cu);
        return;
    }
}

// 29CommonAutoExposureSettingItemE vtable[0]
REQFN uint32_t req_local_00024f02(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    uint32_t v3 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    uint32_t v4 = ld<uint16_t>((a0 + 0xac));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v4);
    for (uint32_t i = 0; i < 6; ++i) {
        uint32_t v5 = ld<uint32_t>((a0 + (0xb0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v5);
    }
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0xc8), 0x100u);
    uint32_t v11 = ld<uint32_t>((a0 + 0x1c8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v11);
    uint32_t v12 = ld<uint8_t>((a0 + 0x1cc));
    x_ZN9excalibur6Serial9writeByteEh(a1, v12);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v13 = ld<uint32_t>((a0 + (0x1d0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v13);
    }
    uint32_t v18 = ld<uint8_t>((a0 + 0x1e4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v18);
    uint32_t v19 = ld<uint32_t>((a0 + 0x1e8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v19);
    uint32_t v20 = ld<uint32_t>((a0 + 0x1ec));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v20);
    uint32_t v21 = ld<uint32_t>((a1 + 0x14c));
    return v21;
}

// 29CommonAutoExposureSettingItemE vtable[1]
REQFN uint32_t req_local_00024fe0(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x1c), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
    st<uint32_t>((a0 + 0xa4), v2);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
    st<uint16_t>((a0 + 0xac), v3);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xbc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xc0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v4 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
    st<uint32_t>((a0 + 0xc4), v4);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0xc8), 0x100u);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v5 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
    st<uint32_t>((a0 + 0x1c8), v5);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1cc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1d0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1d4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1d8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1dc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1e0));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1e8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1ec));
    uint32_t v6 = ld<uint32_t>((a1 + 0x14c));
    return v6;
}

// 29CommonAutoExposureSettingItemE vtable[5]
REQFN uint32_t req_local_000250f4() {
    return addr("CommonAutoExposureSettingItem");
}

// 29CommonAutoExposureSettingItemE vtable[8] 等 2 處
REQFN uint32_t req_local_00025100() {
    return 0xbu;
}

// 29CommonAutoExposureSettingItemE vtable[9]
REQFN uint32_t req_local_00025104(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x1f0u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001d144(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 29CommonAutoExposureSettingItemE vtable[10]
REQFN uint32_t req_local_0002513c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x14cu);
            return 0u;
        }
    }
}

// 23SplitterSkipFrameConfigE vtable[5]
REQFN uint32_t req_local_00025174() {
    return addr("SplitterSkipFrameConfig");
}

// 23SplitterSkipFrameConfigE vtable[9]
REQFN uint32_t req_local_00025180(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xc8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001d184(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 23SplitterSkipFrameConfigE vtable[10]
REQFN uint32_t req_local_000251b8(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint64_t v1 = ld<uint64_t>((a1 + 0xb8));
        uint64_t v2 = ld<uint64_t>((a1 + 0xc0));
        uint64_t v3 = ld<uint64_t>((a1 + 0xa8));
        uint64_t v4 = ld<uint64_t>((a1 + 0xb0));
        st<uint64_t>((a0 + 0xb8), v1);
        st<uint64_t>((a0 + 0xc0), v2);
        st<uint64_t>((a0 + 0xa8), v3);
        st<uint64_t>((a0 + 0xb0), v4);
        return (a0 + 0xa8);
    }
}

// 16CommonTcInfoItemE vtable[0]
REQFN uint32_t req_local_000251d8(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v2 = ld<uint8_t>((a0 + (0xa4 + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v2);
    }
    uint32_t v6 = ld<uint32_t>((a1 + 0x14c));
    return v6;
}

// 16CommonTcInfoItemE vtable[1]
REQFN uint32_t req_local_00025210(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa5));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa6));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa7));
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 16CommonTcInfoItemE vtable[5]
REQFN uint32_t req_local_00025248() {
    return addr("CommonTcInfoItem");
}

// 16CommonTcInfoItemE vtable[9]
REQFN uint32_t req_local_00025254(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xa8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001d258(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 16CommonTcInfoItemE vtable[10] 等 2 處
REQFN uint32_t req_local_0002528c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 4u);
            return 0u;
        }
    }
}

// 27CommonTransCoordinationItemE vtable[0]
REQFN uint32_t req_local_000252c2(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 7; ++i) {
        uint32_t v2 = ld<uint32_t>((a0 + (0xa4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    }
    for (uint32_t j = 0; j < 11; ++j) {
        uint32_t v9 = ld<uint8_t>((a0 + (0xc0 + static_cast<int>(j) * 28)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v9);
        for (uint32_t i = 0; i < 6; ++i) {
            uint32_t v10 = ld<uint32_t>((a0 + ((0xc4 + static_cast<int>(j) * 28) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v10);
        }
    }
    uint32_t v86 = ld<uint8_t>((a0 + 0x1f4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v86);
    uint32_t v87 = ld<uint32_t>((a0 + 0x1f8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v87);
    uint32_t v88 = ld<uint32_t>((a0 + 0x1fc));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v88);
    uint32_t v89 = ld<uint8_t>((a0 + 0x200));
    x_ZN9excalibur6Serial9writeByteEh(a1, v89);
    uint32_t v90 = ld<uint32_t>((a1 + 0x14c));
    return v90;
}

// 27CommonTransCoordinationItemE vtable[1]
REQFN uint32_t req_local_00025350(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 7; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xa4 + static_cast<int>(i) * 4)));
    }
    for (uint32_t j = 0; j < 11; ++j) {
        x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + (0xc0 + static_cast<int>(j) * 28)));
        for (uint32_t i = 0; i < 6; ++i) {
            x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + ((0xc4 + static_cast<int>(j) * 28) + static_cast<int>(i) * 4)));
        }
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1f4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1f8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1fc));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x200));
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 27CommonTransCoordinationItemE vtable[5]
REQFN uint32_t req_local_000253dc() {
    return addr("CommonTransCoordinationItem");
}

// 27CommonTransCoordinationItemE vtable[8]
REQFN uint32_t req_local_000253e8() {
    return 0x2eu;
}

// 27CommonTransCoordinationItemE vtable[9]
REQFN uint32_t req_local_000253ec(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x204u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001d294(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 27CommonTransCoordinationItemE vtable[10]
REQFN uint32_t req_local_00025424(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x160u);
            return 0u;
        }
    }
}

// 29CommonBaseStreamConditionItemE vtable[0] 等 2 處
REQFN uint32_t req_local_0002545c(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint8_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v2);
    uint32_t v3 = ld<uint32_t>((a1 + 0x14c));
    return v3;
}

// 29CommonBaseStreamConditionItemE vtable[1] 等 2 處
REQFN uint32_t req_local_00025476(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa4));
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 29CommonBaseStreamConditionItemE vtable[5]
REQFN uint32_t req_local_00025490() {
    return addr("CommonBaseStreamConditionItem");
}

// 29CommonBaseStreamConditionItemE vtable[8]
REQFN uint32_t req_local_0002549c() {
    return 0x34u;
}

// 29CommonBaseStreamConditionItemE vtable[9]
REQFN uint32_t req_local_000254a0(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xa8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001d2d8(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 29CommonBaseStreamConditionItemE vtable[10] 等 2 處
REQFN uint32_t req_local_000254d8(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 1u);
            return 0u;
        }
    }
}

// 26CommonDetectionSettingItemE vtable[0]
REQFN uint32_t req_local_0002550e(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint8_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v2);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v3 = ld<uint32_t>((a0 + (0xa8 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    }
    uint32_t v6 = ld<uint8_t>((a0 + 0xb4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v6);
    uint32_t v7 = ld<uint32_t>((a0 + 0xb8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v7);
    uint32_t v8 = ld<uint8_t>((a0 + 0xc0));
    x_ZN9excalibur6Serial9writeByteEh(a1, v8);
    uint32_t v9 = ld<uint32_t>((a0 + 0xc4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v9);
    uint32_t v10 = ld<uint32_t>((a0 + 0xc8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v10);
    uint32_t v11 = ld<uint32_t>((a1 + 0x14c));
    return v11;
}

// 26CommonDetectionSettingItemE vtable[1]
REQFN uint32_t req_local_00025578(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x1c), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
    st<uint32_t>((a0 + 0xa8), v2);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xac));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb0));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xb4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
    st<uint32_t>((a0 + 0xb8), v3);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xc0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xc4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xc8));
    uint32_t v4 = ld<uint32_t>((a1 + 0x14c));
    return v4;
}

// 26CommonDetectionSettingItemE vtable[5]
REQFN uint32_t req_local_00025614() {
    return addr("CommonDetectionSettingItem");
}

// 26CommonDetectionSettingItemE vtable[8]
REQFN uint32_t req_local_00025620() {
    return 4u;
}

// 26CommonDetectionSettingItemE vtable[9]
REQFN uint32_t req_local_00025624(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xccu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001d314(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26CommonDetectionSettingItemE vtable[10]
REQFN uint32_t req_local_0002565c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x28u);
            return 0u;
        }
    }
}

// 21CommonJpegSettingItemE vtable[0]
REQFN uint32_t req_local_00025692(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint8_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial9writeByteEh(a1, v2);
    uint32_t v3 = ld<uint32_t>((a0 + 0xac));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v4 = ld<uint8_t>((a0 + (0xb1 + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v4);
    }
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0xb5), 0x100u);
    uint32_t v8 = ld<uint32_t>((a0 + 0x1b8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v8);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1bc), 2u);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1be), 2u);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1c0), 1u);
    uint32_t v9 = ld<uint32_t>((a0 + 0x1c8));
    uint32_t v10 = ld<uint32_t>((a0 + 0x1cc));
    x_ZN9excalibur6Serial10writeInt64Ex(a1, (static_cast<uint64_t>(v10) << 32 | v9));
    for (uint32_t i = 0; i < 14; ++i) {
        uint32_t v11 = ld<uint32_t>((a0 + (0x1d0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v11);
    }
    uint32_t v25 = ld<uint8_t>((a0 + 0x208));
    x_ZN9excalibur6Serial9writeByteEh(a1, v25);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v26 = ld<uint32_t>((a0 + (0x20c + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v26);
    }
    uint32_t v31 = ld<uint32_t>((a1 + 0x14c));
    return v31;
}

// 21CommonJpegSettingItemE vtable[1]
REQFN uint32_t req_local_000257b8(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x20), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x20));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x20));
    st<uint32_t>((a0 + 0xac), v2);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xb1));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xb2));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xb3));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xb4));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0xb5), 0x100u);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1b8));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1bc), 2u);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1be), 2u);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1c0), 1u);
    x_ZN9excalibur6Serial9readInt64EPx(a1, (a0 + 0x1c8));
    for (uint32_t i = 0; i < 14; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x1d0 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x208));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x20c));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x210));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x20));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x214));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x218));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x20));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x20));
    st<uint32_t>((a0 + 0x21c), v3);
    uint32_t v4 = ld<uint32_t>((a1 + 0x14c));
    return v4;
}

// 21CommonJpegSettingItemE vtable[5]
REQFN uint32_t req_local_00025918() {
    return addr("CommonJpegSettingItem");
}

// 21CommonJpegSettingItemE vtable[9]
REQFN uint32_t req_local_00025924(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x220u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001eabc(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 21CommonJpegSettingItemE vtable[10]
REQFN uint32_t req_local_0002595c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa8), (a1 + 0xa8), 0x178u);
            return 0u;
        }
    }
}

// 33IqCtrlSnapshotConditionInfoConfigE vtable[5]
REQFN uint32_t req_local_00025994() {
    return addr("IqCtrlSnapshotConditionInfoConfig");
}

// 33IqCtrlSnapshotConditionInfoConfigE vtable[9]
REQFN uint32_t req_local_000259a0(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x250u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001eafc(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 33IqCtrlSnapshotConditionInfoConfigE vtable[10]
REQFN void req_local_000259d8(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return;
    } else {
        uint32_t v1 = ld<uint32_t>((a1 + 0xa8));
        uint32_t v2 = ld<uint32_t>((a1 + 0xac));
        st<uint32_t>((a0 + 0xa8), v1);
        st<uint32_t>((a0 + 0xac), v2);
        x__aeabi_memcpy8((a0 + 0xb0), (a1 + 0xb0), 0x1a0u);
        return;
    }
}

// 17StartStreamingCmdE vtable[5]
REQFN uint32_t req_local_000259f4() {
    return addr("StartStreamingCmd");
}

// 18ResumeStreamingCmdE vtable[5]
REQFN uint32_t req_local_00025a00() {
    return addr("ResumeStreamingCmd");
}

// 18ResumeStreamingCmdE vtable[9] 等 2 處
REQFN uint32_t req_local_00025a0c() {
    return 0xb0u;
}

// 16StopStreamingCmdE vtable[5]
REQFN uint32_t req_local_00025a10() {
    return addr("StopStreamingCmd");
}

// 17PauseStreamingCmdE vtable[5]
REQFN uint32_t req_local_00025a1c() {
    return addr("PauseStreamingCmd");
}

// 22CommonPlatformInfoItemE vtable[0]
REQFN uint32_t req_local_00025a28(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0xa4), 0x5cu);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x100), 0x5cu);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x15c), 0x5cu);
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 22CommonPlatformInfoItemE vtable[1]
REQFN uint32_t req_local_00025a5c(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0xa4), 0x5cu);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x100), 0x5cu);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x15c), 0x5cu);
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 22CommonPlatformInfoItemE vtable[5]
REQFN uint32_t req_local_00025a90() {
    return addr("CommonPlatformInfoItem");
}

// 22CommonPlatformInfoItemE vtable[8]
REQFN uint32_t req_local_00025a9c() {
    return 0x2du;
}

// 22CommonPlatformInfoItemE vtable[9]
REQFN uint32_t req_local_00025aa0(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x1b8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001fc88(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 22CommonPlatformInfoItemE vtable[10]
REQFN uint32_t req_local_00025ad8(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x114u);
            return 0u;
        }
    }
}

// 23StreamCtrlJpegEncConfigE vtable[5]
REQFN uint32_t req_local_00025b10() {
    return addr("StreamCtrlJpegEncConfig");
}

// 23StreamCtrlJpegEncConfigE vtable[9]
REQFN uint32_t req_local_00025b1c(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x1c0u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001fcc8(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 23StreamCtrlJpegEncConfigE vtable[10]
REQFN uint32_t req_local_00025b54(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        xPAL_StrNCopy((a0 + 0xa4), (a1 + 0xa4), 0x5cu);
        xPAL_StrNCopy((a0 + 0x100), (a1 + 0x100), 0x5cu);
        xPAL_StrNCopy((a0 + 0x15c), (a1 + 0x15c), 0x5cu);
        uint32_t v1 = ld<uint32_t>((a1 + 0x1b8));
        st<uint32_t>((a0 + 0x1b8), v1);
        uint32_t v2 = ld<uint32_t>((a1 + 0x1bc));
        st<uint32_t>((a0 + 0x1bc), v2);
        return v2;
    }
}

// 21CommonZoomSettingItemE vtable[0]
REQFN uint32_t req_local_00025b98(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v2 = ld<uint32_t>((a0 + (0xa4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    }
    uint32_t v6 = ld<uint32_t>((a1 + 0x14c));
    return v6;
}

// 21CommonZoomSettingItemE vtable[1]
REQFN uint32_t req_local_00025bd0(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xac));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb0));
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 21CommonZoomSettingItemE vtable[5]
REQFN uint32_t req_local_00025c08() {
    return addr("CommonZoomSettingItem");
}

// 21CommonZoomSettingItemE vtable[8]
REQFN uint32_t req_local_00025c14() {
    return 3u;
}

// 21CommonZoomSettingItemE vtable[9]
REQFN uint32_t req_local_00025c18(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xb4u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00020edc(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 21CommonZoomSettingItemE vtable[10] 等 2 處
REQFN uint32_t req_local_00025c50(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x10u);
            return 0u;
        }
    }
}

// 27CommonTofMeasureSettingItemE vtable[5]
REQFN uint32_t req_local_00025c88() {
    return addr("CommonTofMeasureSettingItem");
}

// 27CommonTofMeasureSettingItemE vtable[9]
REQFN uint32_t req_local_00025c94(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xacu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00020f18(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 27CommonTofMeasureSettingItemE vtable[10] 等 2 處
REQFN uint32_t req_local_00025ccc(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 8u);
            return 0u;
        }
    }
}

// 28CommonObjectTrackSettingItemE vtable[0]
REQFN uint32_t req_local_00025d02(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint8_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v2);
    uint32_t v3 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    uint32_t v4 = ld<uint32_t>((a0 + 0xac));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v4);
    uint32_t v5 = ld<uint32_t>((a1 + 0x14c));
    return v5;
}

// 28CommonObjectTrackSettingItemE vtable[1]
REQFN uint32_t req_local_00025d30(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xac));
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 28CommonObjectTrackSettingItemE vtable[5]
REQFN uint32_t req_local_00025d60() {
    return addr("CommonObjectTrackSettingItem");
}

// 28CommonObjectTrackSettingItemE vtable[9]
REQFN uint32_t req_local_00025d6c(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xb0u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00020f54(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 27CommonFaceDetectSettingItemE vtable[0]
REQFN uint32_t req_local_00025da4(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint8_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v2);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v3 = ld<uint32_t>((a0 + (0xa8 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    }
    uint32_t v6 = ld<uint32_t>((a1 + 0x14c));
    return v6;
}

// 27CommonFaceDetectSettingItemE vtable[1]
REQFN uint32_t req_local_00025ddc(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x18));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x18));
    st<uint32_t>((a0 + 0xa8), v2);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xac));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb0));
    uint32_t v3 = ld<uint32_t>((a1 + 0x14c));
    return v3;
}

// 27CommonFaceDetectSettingItemE vtable[5]
REQFN uint32_t req_local_00025e40() {
    return addr("CommonFaceDetectSettingItem");
}

// 27CommonFaceDetectSettingItemE vtable[8]
REQFN uint32_t req_local_00025e4c() {
    return 5u;
}

// 27CommonFaceDetectSettingItemE vtable[9]
REQFN uint32_t req_local_00025e50(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xb4u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00020f90(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26CommonAutoFocusSettingItemE vtable[0]
REQFN uint32_t req_local_00025e88(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v2 = ld<uint32_t>((a0 + (0xa4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    }
    uint32_t v5 = ld<uint32_t>((a0 + 0xb0));
    x_ZN9excalibur6Serial10writeFloatEf(a1, v5);
    uint32_t v6 = ld<uint8_t>((a0 + 0xb4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v6);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v7 = ld<uint32_t>((a0 + (0xb8 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v7);
    }
    uint32_t v12 = ld<uint8_t>((a0 + 0xcc));
    x_ZN9excalibur6Serial9writeByteEh(a1, v12);
    uint32_t v13 = ld<uint32_t>((a1 + 0x14c));
    return v13;
}

// 26CommonAutoFocusSettingItemE vtable[1]
REQFN uint32_t req_local_00025f08(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x1c), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
        uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
        st<uint32_t>((a0 + (0xa4 + static_cast<int>(i) * 4)), v2);
    }
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xb0));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xb4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xbc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xc0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xc4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xc8));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xcc));
    uint32_t v5 = ld<uint32_t>((a1 + 0x14c));
    return v5;
}

// 26CommonAutoFocusSettingItemE vtable[5]
REQFN uint32_t req_local_00025fbc() {
    return addr("CommonAutoFocusSettingItem");
}

// 26CommonAutoFocusSettingItemE vtable[9]
REQFN uint32_t req_local_00025fc8(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xd0u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00020fcc(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26CommonAutoFocusSettingItemE vtable[10]
REQFN uint32_t req_local_00026000(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x2cu);
            return 0u;
        }
    }
}

// 22CommonFlashSettingItemE vtable[0]
REQFN uint32_t req_local_00026036(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    uint32_t v3 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    uint32_t v4 = ld<uint32_t>((a1 + 0x14c));
    return v4;
}

// 22CommonFlashSettingItemE vtable[1]
REQFN uint32_t req_local_0002605c(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x1c), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
    st<uint32_t>((a0 + 0xa4), v2);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
    st<uint32_t>((a0 + 0xa8), v3);
    uint32_t v4 = ld<uint32_t>((a1 + 0x14c));
    return v4;
}

// 22CommonFlashSettingItemE vtable[5]
REQFN uint32_t req_local_000260b0() {
    return addr("CommonFlashSettingItem");
}

// 22CommonFlashSettingItemE vtable[9]
REQFN uint32_t req_local_000260bc(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xacu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00021008(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26CommonAutoColorSettingItemE vtable[0]
REQFN uint32_t req_local_000260f4(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    uint32_t v3 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    uint32_t v4 = ld<uint8_t>((a0 + 0xac));
    x_ZN9excalibur6Serial9writeByteEh(a1, v4);
    for (uint32_t i = 0; i < 23; ++i) {
        uint32_t v5 = ld<uint32_t>((a0 + (0xb0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v5);
    }
    x_ZN9excalibur6Serial15writeInt32ArrayEPij(a1, (a0 + 0x10c), 3u);
    uint32_t v28 = ld<uint32_t>((a0 + 0x118));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v28);
    uint32_t v29 = ld<uint32_t>((a0 + 0x11c));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v29);
    uint32_t v30 = ld<uint8_t>((a0 + 0x120));
    x_ZN9excalibur6Serial9writeByteEh(a1, v30);
    uint32_t v31 = ld<uint32_t>((a1 + 0x14c));
    return v31;
}

// 26CommonAutoColorSettingItemE vtable[1]
REQFN uint32_t req_local_000261b4(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x28;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x28), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x28));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x28));
    st<uint32_t>((a0 + 0xa4), v2);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x28));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x28));
    st<uint32_t>((a0 + 0xa8), v3);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xac));
    for (uint32_t i = 0; i < 23; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xb0 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial14readInt32ArrayEPij(a1, (a0 + 0x10c), 3u);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x118));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x11c));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x120));
    uint32_t v4 = ld<uint32_t>((a1 + 0x14c));
    return v4;
}

// 26CommonAutoColorSettingItemE vtable[5]
REQFN uint32_t req_local_000262a8() {
    return addr("CommonAutoColorSettingItem");
}

// 26CommonAutoColorSettingItemE vtable[8] 等 2 處
REQFN uint32_t req_local_000262b4() {
    return 0xcu;
}

// 26CommonAutoColorSettingItemE vtable[9]
REQFN uint32_t req_local_000262b8(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x124u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0002108c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26CommonAutoColorSettingItemE vtable[10]
REQFN uint32_t req_local_000262f0(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x80u);
            return 0u;
        }
    }
}

// 19CommonIqSettingItemE vtable[0]
REQFN uint32_t req_local_00026326(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    uint32_t v3 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    x_ZN9excalibur6Serial15writeInt32ArrayEPij(a1, (a0 + 0xac), 3u);
    x_ZN9excalibur6Serial15writeInt32ArrayEPij(a1, (a0 + 0xb8), 3u);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v4 = ld<uint32_t>((a0 + (0xc4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v4);
    }
    uint32_t v9 = ld<uint32_t>((a1 + 0x14c));
    return v9;
}

// 19CommonIqSettingItemE vtable[1]
REQFN uint32_t req_local_00026394(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x28;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x24), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 5; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
        uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
        st<uint32_t>((a0 + (0xa4 + static_cast<int>(i) * 4)), v2);
    }
    x_ZN9excalibur6Serial14readInt32ArrayEPij(a1, (a0 + 0xb8), 3u);
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
        uint32_t v7 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
        st<uint32_t>((a0 + (0xc4 + static_cast<int>(i) * 4)), v7);
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
    uint32_t v10 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
    st<uint32_t>((a0 + 0xd4), v10);
    uint32_t v11 = ld<uint32_t>((a1 + 0x14c));
    return v11;
}

// 19CommonIqSettingItemE vtable[5]
REQFN uint32_t req_local_00026450() {
    return addr("CommonIqSettingItem");
}

// 19CommonIqSettingItemE vtable[8] 等 2 處
REQFN uint32_t req_local_0002645c() {
    return 0xdu;
}

// 19CommonIqSettingItemE vtable[9]
REQFN uint32_t req_local_00026460(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xd8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_000210c8(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 19CommonIqSettingItemE vtable[10]
REQFN uint32_t req_local_00026498(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x34u);
            return 0u;
        }
    }
}

// 25CommonSnapshotSettingItemE vtable[0]
REQFN uint32_t req_local_000264ce(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 21; ++i) {
        uint32_t v2 = ld<uint32_t>((a0 + (0xa4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    }
    uint32_t v23 = ld<uint32_t>((a1 + 0x14c));
    return v23;
}

// 25CommonSnapshotSettingItemE vtable[1]
REQFN uint32_t req_local_000265b0(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 20; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xa4 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x18));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x18));
    st<uint32_t>((a0 + 0xf4), v2);
    uint32_t v3 = ld<uint32_t>((a1 + 0x14c));
    return v3;
}

// 25CommonSnapshotSettingItemE vtable[9]
REQFN uint32_t req_local_000266bc(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xf8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0002114c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 22CommonGammaSettingItemE vtable[0]
REQFN uint32_t req_local_000266f4(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    for (uint32_t j = 0; j < 3; ++j) {
        uint32_t v3 = ld<uint32_t>((a0 + (0xa8 + static_cast<int>(j) * 1028)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
        for (uint32_t i = 0; i < 1024; ++i) {
            uint32_t v4 = ld<uint8_t>((a0 + ((0xac + static_cast<int>(j) * 1028) + static_cast<int>(i) * 1)));
            x_ZN9excalibur6Serial9writeByteEh(a1, v4);
        }
    }
    uint32_t v3078 = ld<uint32_t>((a1 + 0x14c));
    return v3078;
}

// 22CommonGammaSettingItemE vtable[1]
REQFN uint32_t req_local_000267a8(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x28;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x28), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x28));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x28));
    st<uint32_t>((a0 + 0xa4), v2);
    for (uint32_t j = 0; j < 3; ++j) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xa8 + static_cast<int>(j) * 1028)));
        for (uint32_t i = 0; i < 1024; ++i) {
            x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + ((0xac + static_cast<int>(j) * 1028) + static_cast<int>(i) * 1)));
        }
    }
    uint32_t v3 = ld<uint32_t>((a1 + 0x14c));
    return v3;
}

// 22CommonGammaSettingItemE vtable[5]
REQFN uint32_t req_local_0002688c() {
    return addr("CommonGammaSettingItem");
}

// 22CommonGammaSettingItemE vtable[8] 等 3 處
REQFN uint32_t req_local_00026898() {
    return 0xfu;
}

// 22CommonGammaSettingItemE vtable[9]
REQFN uint32_t req_local_0002689c(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xcb4u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00021188(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 22CommonGammaSettingItemE vtable[10]
REQFN uint32_t req_local_000268d4(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0xc10u);
            return 0u;
        }
    }
}

// 23CommonPowerSaveModeItemE vtable[0]
REQFN uint32_t req_local_0002690c(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    uint32_t v3 = ld<uint32_t>((a1 + 0x14c));
    return v3;
}

// 23CommonPowerSaveModeItemE vtable[1]
REQFN uint32_t req_local_00026926(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa4));
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 23CommonPowerSaveModeItemE vtable[5]
REQFN uint32_t req_local_00026940() {
    return addr("CommonPowerSaveModeItem");
}

// 23CommonPowerSaveModeItemE vtable[8]
REQFN uint32_t req_local_0002694c() {
    return 0x36u;
}

// 23CommonPowerSaveModeItemE vtable[9]
REQFN uint32_t req_local_00026950(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xa8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_000211c8(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 30CommonRgbcirMeasureSettingItemE vtable[5]
REQFN uint32_t req_local_00026988() {
    return addr("CommonRgbcirMeasureSettingItem");
}

// 30CommonRgbcirMeasureSettingItemE vtable[9]
REQFN uint32_t req_local_00026994(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xa8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00021204(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26CommonStreamingSettingItemE vtable[0]
REQFN uint32_t req_local_000269cc(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 23; ++i) {
        uint32_t v2 = ld<uint32_t>((a0 + (0xa4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    }
    uint32_t v25 = ld<uint32_t>((a1 + 0x14c));
    return v25;
}

// 26CommonStreamingSettingItemE vtable[1]
REQFN uint32_t req_local_00026ac4(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x1c), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 20; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xa4 + static_cast<int>(i) * 4)));
    }
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
        uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
        st<uint32_t>((a0 + (0xf4 + static_cast<int>(i) * 4)), v2);
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
    uint32_t v5 = ld<uint32_t>((a1 + 0x14c));
    return v5;
}

// 26CommonStreamingSettingItemE vtable[9]
REQFN uint32_t req_local_00026bf8(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x100u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_000212e0(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26CommonStreamingSettingItemE vtable[10]
REQFN uint32_t req_local_00026c30(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>(a1);
        uint32_t v2 = ld<uint32_t>((v1 + 0x20));
        uint32_t v3 = reinterpret_cast<uint32_t (*)(uint32_t)>(v2)(a1);
        uint32_t v4 = ld<uint32_t>(a0);
        uint32_t v5 = ld<uint32_t>((v4 + 0x20));
        uint32_t v6 = reinterpret_cast<uint32_t (*)(uint32_t)>(v5)(a0);
        if (static_cast<uint32_t>(v3) != static_cast<uint32_t>(v6)) {
            return 0xffffff99u;
        } else {
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x5cu);
            return 0u;
        }
    }
}

// 13DataflowParamE vtable[5]
REQFN uint32_t req_local_00026c68() {
    return addr("DataflowParam");
}

// 13DataflowParamE vtable[10]
REQFN uint32_t req_local_00026c74() {
    return 0x1au;
}

// 13DataflowParamE vtable[11]
REQFN uint32_t req_local_00026c78() {
    return 0x738u;
}

// 25SnapshotCtrlJpegEncConfigE vtable[5]
REQFN uint32_t req_local_00026c80() {
    return addr("SnapshotCtrlJpegEncConfig");
}

// 25SnapshotCtrlJpegEncConfigE vtable[9]
REQFN uint32_t req_local_00026c8c(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x1c8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_000215c0(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 25SnapshotCtrlJpegEncConfigE vtable[10]
REQFN uint32_t req_local_00026cc4(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint32_t v1 = ld<uint8_t>((a1 + 0xa4));
        st<uint8_t>((a0 + 0xa4), v1);
        xPAL_StrNCopy((a0 + 0xa5), (a1 + 0xa5), 0x5cu);
        xPAL_StrNCopy((a0 + 0x101), (a1 + 0x101), 0x5cu);
        xPAL_StrNCopy((a0 + 0x15d), (a1 + 0x15d), 0x5cu);
        uint32_t v2 = ld<uint32_t>((a1 + 0x1bc));
        st<uint32_t>((a0 + 0x1bc), v2);
        uint32_t v3 = ld<uint32_t>((a1 + 0x1c0));
        st<uint32_t>((a0 + 0x1c0), v3);
        uint32_t v4 = ld<uint32_t>((a1 + 0x1c4));
        st<uint32_t>((a0 + 0x1c4), v4);
        return v4;
    }
}

// 26SnapshotCtrlSnapshotConfigE vtable[5]
REQFN uint32_t req_local_00026d18() {
    return addr("SnapshotCtrlSnapshotConfig");
}

// 26SnapshotCtrlSnapshotConfigE vtable[9]
REQFN uint32_t req_local_00026d24(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x198u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00021624(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26SnapshotCtrlSnapshotConfigE vtable[10]
REQFN uint32_t req_local_00026d5c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        x__aeabi_memcpy4((a0 + 0xa4), (a1 + 0xa4), 0xecu);
        uint32_t v1 = ld<uint32_t>((a1 + 0x190));
        st<uint32_t>((a0 + 0x190), v1);
        uint32_t v2 = ld<uint32_t>((a1 + 0x194));
        st<uint32_t>((a0 + 0x194), v2);
        return v2;
    }
}

// 18HalCtrlReqIdConfigE vtable[5]
REQFN uint32_t req_local_00026d84() {
    return addr("HalCtrlReqIdConfig");
}

// 18HalCtrlReqIdConfigE vtable[8]
REQFN uint32_t req_local_00026d90() {
    return 0x13u;
}

// 18HalCtrlReqIdConfigE vtable[9]
REQFN uint32_t req_local_00026d94(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xb8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0002166c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}
