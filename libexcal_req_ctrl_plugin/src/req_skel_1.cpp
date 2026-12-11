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

REQFN uint32_t req_local_00015180(uint32_t a0);
REQFN uint32_t req_local_000151c0(uint32_t a0);
REQFN uint32_t req_local_00015200(uint32_t a0);
REQFN uint32_t req_local_0001524c(uint32_t a0);
REQFN uint32_t req_local_000153b8(uint32_t a0);
REQFN uint32_t req_local_000153d4(uint32_t a0);
REQFN uint32_t req_local_000153f8(uint32_t a0);
REQFN uint32_t req_local_0001541c(uint32_t a0);
REQFN uint32_t req_local_00015440(uint32_t a0);
REQFN uint32_t req_local_00015464(uint32_t a0);
REQFN uint32_t req_local_00015488(uint32_t a0);
REQFN uint32_t req_local_0001562c(uint32_t a0);
REQFN uint32_t req_local_000161dc(uint32_t a0, uint32_t a1);
REQFN void req_local_000162e4(uint32_t a0);
REQFN uint32_t req_local_00018128(uint32_t a0);
REQFN uint32_t req_local_000181e4(uint32_t a0);
REQFN uint32_t req_local_00018290(uint32_t a0);
REQFN uint32_t req_local_000189f0(uint32_t a0);
REQFN uint32_t req_local_000192e8(uint32_t a0);
REQFN uint32_t req_local_0001b428(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0001b47c(uint32_t a0);
REQFN uint32_t req_local_0001b4b8();
REQFN uint32_t req_local_0001bda0(uint32_t a0);
REQFN uint32_t req_local_0001d108(uint32_t a0);
REQFN uint32_t req_local_0001d144(uint32_t a0);
REQFN uint32_t req_local_0001d184(uint32_t a0);
REQFN uint32_t req_local_0001d258(uint32_t a0);
REQFN uint32_t req_local_0001d294(uint32_t a0);
REQFN uint32_t req_local_0001d2d4(uint32_t a0);
REQFN uint32_t req_local_0001d2d8(uint32_t a0);
REQFN uint32_t req_local_0001d314(uint32_t a0);
REQFN uint32_t req_local_0001eabc(uint32_t a0);
REQFN uint32_t req_local_0001eafc(uint32_t a0);
REQFN uint32_t req_local_0001fc88(uint32_t a0);
REQFN uint32_t req_local_0001fcc8(uint32_t a0);
REQFN uint32_t req_local_0001fea8(uint32_t a0);
REQFN uint32_t req_local_0001fec4(uint32_t a0);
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
REQFN uint32_t req_local_00021240();
REQFN uint32_t req_local_000212e0(uint32_t a0);
REQFN uint32_t req_local_0002131c();
REQFN uint32_t req_local_00021580(uint32_t a0);
REQFN uint32_t req_local_000215c0(uint32_t a0);
REQFN uint32_t req_local_00021624(uint32_t a0);
REQFN uint32_t req_local_0002166c(uint32_t a0);
REQFN uint32_t req_local_0002256c(uint32_t a0);
REQFN uint32_t req_local_00022d68(uint32_t a0);
REQFN uint32_t req_local_00022dac(uint32_t a0);
REQFN uint32_t req_local_00022dec(uint32_t a0);
REQFN uint32_t req_local_00022e34(uint32_t a0);
REQFN uint32_t req_local_00022f0c(uint32_t a0);
REQFN uint32_t req_local_00022f4c(uint32_t a0);
REQFN uint32_t req_local_00022f8c(uint32_t a0);
REQFN uint32_t req_local_00022fcc(uint32_t a0);
REQFN uint32_t req_local_0002300c(uint32_t a0);
REQFN uint32_t req_local_0002304c(uint32_t a0);
REQFN uint32_t req_local_00023124();
REQFN uint32_t req_local_00023130();
REQFN uint32_t req_local_0002313c();
REQFN void req_local_00023148(uint32_t a0);
REQFN void req_local_00023158(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002315c();
REQFN uint32_t req_local_00023168();
REQFN uint32_t req_local_0002316c();
REQFN uint32_t req_local_00023172(uint32_t a0);
REQFN uint32_t req_local_00023178();
REQFN uint32_t req_local_00023184();
REQFN uint32_t req_local_00023188();
REQFN uint32_t req_local_0002318c();
REQFN uint32_t req_local_00023194();
REQFN uint32_t req_local_000231a0();
REQFN uint32_t req_local_000231a4(uint32_t a0);
REQFN void req_local_000231dc(uint32_t a0, uint32_t a1);
REQFN void req_local_00023204();
REQFN uint32_t req_local_00023208();
REQFN uint32_t req_local_00023214();
REQFN uint32_t req_local_00023220();
REQFN uint32_t req_local_00023224(uint32_t a0);
REQFN uint32_t req_local_0002325c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00023aec(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002447c();
REQFN uint32_t req_local_00024488();
REQFN uint32_t req_local_0002448c(uint32_t a0);
REQFN uint32_t req_local_000244c4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000244fc();
REQFN uint32_t req_local_00024500(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002450e(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002451c();
REQFN void req_local_00024528(uint32_t a0);
REQFN void req_local_00024538(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002453c();
REQFN uint32_t req_local_00024548();
REQFN uint32_t req_local_0002454e();
REQFN uint32_t req_local_00024552(uint32_t a0);
REQFN uint32_t req_local_00024558(uint32_t a0);
REQFN uint32_t req_local_0002455e(uint32_t a0);
REQFN uint32_t req_local_00024564();
REQFN uint32_t req_local_00024570();
REQFN uint32_t req_local_0002457c();
REQFN uint32_t req_local_00024580(uint32_t a0);
REQFN void req_local_000245b8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000245cc();
REQFN uint32_t req_local_000245d8();
REQFN uint32_t req_local_000245dc(uint32_t a0);
REQFN uint32_t req_local_00024614(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002463c();
REQFN uint32_t req_local_00024648();
REQFN uint32_t req_local_0002464c(uint32_t a0);
REQFN uint32_t req_local_00024684(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00024698();
REQFN uint32_t req_local_000246a4();
REQFN uint32_t req_local_000246a8();
REQFN uint32_t req_local_000246b4();
REQFN uint32_t req_local_000246b8(uint32_t a0);
REQFN uint32_t req_local_000246f0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002472c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00024810(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002494c();
REQFN uint32_t req_local_00024958();
REQFN uint32_t req_local_0002495c(uint32_t a0);
REQFN uint32_t req_local_00024994(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000249ca(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000249f0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00024a40();
REQFN uint32_t req_local_00024a44(uint32_t a0);
REQFN uint32_t req_local_00024a7c(uint32_t a0, uint32_t a1);
REQFN void req_local_00024b00(uint32_t a0);
REQFN uint32_t req_local_00024b2c();
REQFN uint32_t req_local_00024b38(uint32_t a0, uint32_t a1);

REQFN uint32_t req_local_00015180(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_0) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_1) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x2f8cu);
    return a0;
}

REQFN uint32_t req_local_000151c0(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_0) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_2) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0xf78u);
    return a0;
}

REQFN uint32_t req_local_00015200(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_4) + 8u));
    xPAL_MemSet((a0 + 0xa8), 0u, 0x6ef0u);
    xPAL_MemSet((a0 + 0x6f98), 0u, 0x54u);
    return a0;
}

REQFN uint32_t req_local_0001524c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>((a0 + 0xa4), 0u);
    st<uint32_t>(a0, (addr(reqv_5) + 8u));
    return a0;
}

// 9excal_pal5ArrayIPN9excalibur8ImageBufEEE vtable[0]
REQFN uint32_t req_local_000153b8(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_6) + 8u));
    req_local_000162e4(a0);
    return a0;
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[0]
REQFN uint32_t req_local_000153d4(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_7) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>(a0, (addr(reqv_8) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_9) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[0]
REQFN uint32_t req_local_000153f8(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_10) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>(a0, (addr(reqv_11) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_12) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[0]
REQFN uint32_t req_local_0001541c(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_13) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>(a0, (addr(reqv_14) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_15) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[0]
REQFN uint32_t req_local_00015440(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_16) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>(a0, (addr(reqv_17) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_18) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[0]
REQFN uint32_t req_local_00015464(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_19) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>(a0, (addr(reqv_20) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_21) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal11PtrLockListIN9excalibur7ReqBaseEEE vtable[0]
REQFN uint32_t req_local_00015488(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_22) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_23) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

REQFN uint32_t req_local_0001562c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_25) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0xf840u);
    return a0;
}

// 9excal_pal5ArrayIPN9excalibur8ImageBufEEE vtable[2] 等 6 處
REQFN uint32_t req_local_000161dc(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    uint32_t v1 = (static_cast<uint32_t>(a1) == static_cast<uint32_t>(0u)) ? 0xffffff99u : 0u;
    uint32_t v2 = ld<uint32_t>((a0 + 0x8));
    uint32_t v3 = (static_cast<uint32_t>(v2) != static_cast<uint32_t>(0u)) ? 0xffffff93u : v1;
    if (static_cast<uint32_t>(a1) == 0) {
        return v3;
    } else {
        if (static_cast<uint32_t>(v2) != 0) {
            return v3;
        } else {
            st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
            uint32_t v4 = xPAL_MemAllocEx(0u, (a1 << 2u), addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../../pal/pal_cpp.h"), 0xdcu, 0u);
            st<uint32_t>((a0 + 0x8), v4);
            if (static_cast<uint32_t>(v4) == static_cast<uint32_t>(0u)) {
                return 0xffffff9au;
            } else {
                st<uint32_t>((a0 + 0x4), a1);
                return v1;
            }
        }
    }
}

// 9excal_pal5ArrayIPN9excalibur8ImageBufEEE vtable[3] 等 6 處
REQFN void req_local_000162e4(uint32_t a0) {
    uint32_t v1 = ld<uint32_t>((a0 + 0x8));
    if (static_cast<uint32_t>(v1) == 0) {
        return;
    } else {
        xPAL_MemFreeEx(v1, 0u);
        st<uint32_t>((a0 + 0x4), 0u);
        st<uint32_t>((a0 + 0x8), 0u);
        return;
    }
}

REQFN uint32_t req_local_00018128(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_26) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x50u);
    return a0;
}

REQFN uint32_t req_local_000181e4(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>((a0 + 0xb8), 0xffffffffu);
    st<uint32_t>((a0 + 0xbc), 0xffffffffu);
    st<uint32_t>((a0 + 0xa4), 0u);
    st<uint32_t>(a0, (addr(reqv_27) + 8u));
    xPAL_MemSet((a0 + 0xa8), 0u, 0x10u);
    return a0;
}

REQFN uint32_t req_local_00018290(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>((a0 + 0xa8), 0xffffffffu);
    st<uint32_t>((a0 + 0xac), 0xffffffffu);
    st<uint8_t>((a0 + 0xa4), 0u);
    st<uint32_t>(a0, (addr(reqv_28) + 8u));
    return a0;
}

REQFN uint32_t req_local_000189f0(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint8_t>((a0 + 0xb4), 0u);
    st<uint32_t>(a0, (addr(reqv_29) + 8u));
    st<uint8_t>((a0 + 0xc0), 0u);
    st<uint32_t>((a0 + 0xc4), 0u);
    st<uint32_t>((a0 + 0xc8), 0u);
    st<uint32_t>((a0 + 0xb8), 0x780u);
    st<uint32_t>((a0 + 0xbc), 0x438u);
    st<uint64_t>((a0 + 0xa4), 0u);
    st<uint64_t>((a0 + 0xac), 0u);
    return a0;
}

REQFN uint32_t req_local_000192e8(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_30) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x54u);
    return a0;
}

// 26ReqCtrlClimaxSettingConfigE vtable[10]
REQFN uint32_t req_local_0001b428(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint32_t v1 = ld<uint32_t>((a1 + 0xa4));
        st<uint32_t>((a0 + 0xa4), v1);
        return a0;
    }
}

REQFN uint32_t req_local_0001b47c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_31) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0xcu);
    return a0;
}

// 28CommonSceneDetectSettingItemE vtable[5]
REQFN uint32_t req_local_0001b4b8() {
    return addr("CommonSceneDetectSettingItem");
}

// 9excal_pal5ArrayIjEE vtable[0]
REQFN uint32_t req_local_0001bda0(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_32) + 8u));
    req_local_000162e4(a0);
    return a0;
}

REQFN uint32_t req_local_0001d108(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_33) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x7cu);
    return a0;
}

REQFN uint32_t req_local_0001d144(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_34) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x14cu);
    return a0;
}

REQFN uint32_t req_local_0001d184(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>((a0 + 0xa8), 0u);
    st<uint32_t>(a0, (addr(reqv_35) + 8u));
    st<uint64_t>((a0 + 0xb0), 0u);
    st<uint64_t>((a0 + 0xb8), 0u);
    st<uint32_t>((a0 + 0xc0), 9u);
    return a0;
}

REQFN uint32_t req_local_0001d258(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_36) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 4u);
    return a0;
}

REQFN uint32_t req_local_0001d294(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_37) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x160u);
    return a0;
}

// 7ReqCtrl5DebugE vtable[7] 等 85 處
REQFN uint32_t req_local_0001d2d4(uint32_t a0) {
    uint32_t v1 = ld<uint32_t>((a0 + 0x4));
    return v1;
}

REQFN uint32_t req_local_0001d2d8(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_38) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 1u);
    return a0;
}

REQFN uint32_t req_local_0001d314(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_39) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x28u);
    return a0;
}

REQFN uint32_t req_local_0001eabc(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_40) + 8u));
    xPAL_MemSet((a0 + 0xa8), 0u, 0x178u);
    return a0;
}

REQFN uint32_t req_local_0001eafc(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>((a0 + 0xa8), 0xffffffffu);
    st<uint32_t>((a0 + 0xac), 0xffffffffu);
    st<uint32_t>(a0, (addr(reqv_41) + 8u));
    xPAL_MemSet((a0 + 0xb0), 0u, 0x1a0u);
    return a0;
}

REQFN uint32_t req_local_0001fc88(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_42) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x114u);
    return a0;
}

REQFN uint32_t req_local_0001fcc8(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>((a0 + 0x1b8), 0x64u);
    st<uint32_t>(a0, (addr(reqv_43) + 8u));
    st<uint32_t>((a0 + 0x1bc), 0u);
    xPAL_MemSet((a0 + 0xa4), 0u, 0x5cu);
    xPAL_MemSet((a0 + 0x100), 0u, 0x5cu);
    xPAL_MemSet((a0 + 0x15c), 0u, 0x5cu);
    return a0;
}

// 9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE vtable[0]
REQFN uint32_t req_local_0001fea8(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_44) + 8u));
    req_local_000162e4(a0);
    return a0;
}

// 9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[0]
REQFN uint32_t req_local_0001fec4(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_45) + 8u));
    req_local_000162e4(a0);
    return a0;
}

REQFN uint32_t req_local_00020edc(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_46) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x10u);
    return a0;
}

REQFN uint32_t req_local_00020f18(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_47) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 8u);
    return a0;
}

REQFN uint32_t req_local_00020f54(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_48) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0xcu);
    return a0;
}

REQFN uint32_t req_local_00020f90(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_49) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x10u);
    return a0;
}

REQFN uint32_t req_local_00020fcc(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_50) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x2cu);
    return a0;
}

REQFN uint32_t req_local_00021008(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_51) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 8u);
    return a0;
}

REQFN uint32_t req_local_0002108c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_52) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x80u);
    return a0;
}

REQFN uint32_t req_local_000210c8(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_53) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x34u);
    return a0;
}

REQFN uint32_t req_local_0002114c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_54) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x54u);
    return a0;
}

REQFN uint32_t req_local_00021188(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_55) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0xc10u);
    return a0;
}

REQFN uint32_t req_local_000211c8(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_56) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 4u);
    return a0;
}

REQFN uint32_t req_local_00021204(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_57) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 1u);
    return a0;
}

// 25CommonSnapshotSettingItemE vtable[5]
REQFN uint32_t req_local_00021240() {
    return addr("CommonSnapshotSettingItem");
}

REQFN uint32_t req_local_000212e0(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_58) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x5cu);
    return a0;
}

// 26CommonStreamingSettingItemE vtable[5]
REQFN uint32_t req_local_0002131c() {
    return addr("CommonStreamingSettingItem");
}

REQFN uint32_t req_local_00021580(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_0) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_59) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x738u);
    return a0;
}

REQFN uint32_t req_local_000215c0(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint8_t>((a0 + 0xa4), 0u);
    st<uint32_t>(a0, (addr(reqv_60) + 8u));
    st<uint32_t>((a0 + 0x1bc), 0x64u);
    st<uint32_t>((a0 + 0x1c0), 0x64u);
    st<uint32_t>((a0 + 0x1c4), 0u);
    xPAL_MemSet((a0 + 0xa5), 0u, 0x5cu);
    xPAL_MemSet((a0 + 0x101), 0u, 0x5cu);
    xPAL_MemSet((a0 + 0x15d), 0u, 0x5cu);
    return a0;
}

REQFN uint32_t req_local_00021624(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>((a0 + 0x190), 0u);
    st<uint32_t>(a0, (addr(reqv_61) + 8u));
    st<uint32_t>((a0 + 0x194), 2u);
    xPAL_MemSet((a0 + 0xa4), 0u, 0xecu);
    return a0;
}

REQFN uint32_t req_local_0002166c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_3) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>((a0 + 0xa8), 0xffffffffu);
    st<uint32_t>((a0 + 0xac), 0xffffffffu);
    st<uint32_t>(a0, (addr(reqv_62) + 8u));
    st<uint32_t>((a0 + 0xb0), 3u);
    return a0;
}

REQFN uint32_t req_local_0002256c(uint32_t a0) {
    x_ZN9excalibur12MetadataBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_63) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x160u);
    return a0;
}

REQFN uint32_t req_local_00022d68(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_64) + 8u));
    xPAL_MemSet((a0 + 0xa8), 0u, 0x268u);
    st<uint32_t>((a0 + 0x308), 0xa838u);
    return a0;
}

REQFN uint32_t req_local_00022dac(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_65) + 8u));
    xPAL_MemSet((a0 + 0xa8), 0u, 0x1470u);
    return a0;
}

REQFN uint32_t req_local_00022dec(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_66) + 8u));
    xPAL_MemSet((a0 + 0xa8), 0u, 0x1a8u);
    st<uint8_t>((a0 + 0xe4), 1u);
    st<uint8_t>((a0 + 0xd0), 1u);
    return a0;
}

REQFN uint32_t req_local_00022e34(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_67) + 8u));
    xPAL_MemSet((a0 + 0xa8), 0u, 0x90u);
    return a0;
}

REQFN uint32_t req_local_00022f0c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_68) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x6d4u);
    return a0;
}

REQFN uint32_t req_local_00022f4c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_69) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x3808u);
    return a0;
}

REQFN uint32_t req_local_00022f8c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_70) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x3808u);
    return a0;
}

REQFN uint32_t req_local_00022fcc(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_71) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x3808u);
    return a0;
}

REQFN uint32_t req_local_0002300c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_72) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x3808u);
    return a0;
}

REQFN uint32_t req_local_0002304c(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseC2Ev(a0);
    st<uint32_t>(a0, (addr(reqv_24) + 8u));
    x_ZN9excalibur10ObjectBase13registerClassEv(a0);
    st<uint32_t>(a0, (addr(reqv_73) + 8u));
    xPAL_MemSet((a0 + 0xa4), 0u, 0x3808u);
    return a0;
}

// 7ReqCtrl5DebugE vtable[5]
REQFN uint32_t req_local_00023124() {
    return addr("Debug");
}

// 7ReqCtrlE vtable[5] 等 2 處
REQFN uint32_t req_local_00023130() {
    return addr("ReqCtrl");
}

// 14ReqCtrlFactoryE vtable[5]
REQFN uint32_t req_local_0002313c() {
    return addr("ReqCtrlFactory");
}

// 14SupportedParamE vtable[3] 等 49 處
REQFN void req_local_00023148(uint32_t a0) {
    x_ZN9excalibur10ObjectBaseD2Ev(a0);
    xPAL_MemFreeEx(a0, 0u);
}

// 14SupportedParamE vtable[4] 等 53 處
REQFN void req_local_00023158(uint32_t a0, uint32_t a1) {
    x_ZN9excalibur10ObjectBase4dumpEj(a0, a1);
}

// 14SupportedParamE vtable[5]
REQFN uint32_t req_local_0002315c() {
    return addr("SupportedParam");
}

// 14SupportedParamE vtable[10] 等 2 處
REQFN uint32_t req_local_00023168() {
    return 0x18u;
}

// 14SupportedParamE vtable[11]
REQFN uint32_t req_local_0002316c() {
    return 0x2f8cu;
}

// 14SupportedParamE vtable[12] 等 3 處
REQFN uint32_t req_local_00023172(uint32_t a0) {
    return (a0 + 0xa4);
}

// 12DefaultParamE vtable[5]
REQFN uint32_t req_local_00023178() {
    return addr("DefaultParam");
}

// 12DefaultParamE vtable[9] 等 3 處
REQFN uint32_t req_local_00023184() {
    return 2u;
}

// 12DefaultParamE vtable[10]
REQFN uint32_t req_local_00023188() {
    return 0x11u;
}

// 12DefaultParamE vtable[11]
REQFN uint32_t req_local_0002318c() {
    return 0xf78u;
}

// 27ReqCtrlDefaultSettingConfigE vtable[5]
REQFN uint32_t req_local_00023194() {
    return addr("ReqCtrlDefaultSettingConfig");
}

// 27ReqCtrlDefaultSettingConfigE vtable[8] 等 7 處
REQFN uint32_t req_local_000231a0() {
    return 7u;
}

// 27ReqCtrlDefaultSettingConfigE vtable[9]
REQFN uint32_t req_local_000231a4(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x6ff0u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00015200(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 27ReqCtrlDefaultSettingConfigE vtable[10]
REQFN void req_local_000231dc(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return;
    } else {
        x__aeabi_memcpy8((a0 + 0xa8), (a1 + 0xa8), 0x6ef0u);
        x__aeabi_memcpy4((a0 + 0x6f98), (a1 + 0x6f98), 0x54u);
        return;
    }
}

// 14CompConfigBaseE vtable[3] 等 5 處
REQFN void req_local_00023204() {
    __builtin_trap();
}

// 14CompConfigBaseE vtable[5]
REQFN uint32_t req_local_00023208() {
    return addr("CompConfigBase");
}

// 26ReqCtrlClimaxSettingConfigE vtable[5]
REQFN uint32_t req_local_00023214() {
    return addr("ReqCtrlClimaxSettingConfig");
}

// 26ReqCtrlClimaxSettingConfigE vtable[8] 等 5 處
REQFN uint32_t req_local_00023220() {
    return 8u;
}

// 26ReqCtrlClimaxSettingConfigE vtable[9]
REQFN uint32_t req_local_00023224(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xa8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001524c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 20CommonCamDevInfoItemE vtable[0]
REQFN uint32_t req_local_0002325c(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x28;
    alignas(8) uint8_t frame[FRAME];
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0xb4), 9u);
    uint32_t v2 = ld<uint32_t>((a0 + 0xfc));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x108), 9u);
    uint32_t v3 = ld<uint32_t>((a0 + 0x150));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    uint32_t v4 = ld<uint32_t>((a0 + 0xf8d4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v4);
    uint32_t v5 = ld<uint32_t>((a0 + 0xac));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v5);
    uint32_t v6 = ld<uint32_t>((a0 + 0x298c));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v6);
    uint32_t v7 = ld<uint32_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v7);
    uint32_t v8 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v8);
    for (uint32_t i = 0; i < 6; ++i) {
        uint32_t v9 = ld<uint32_t>((a0 + (0xc0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v9);
    }
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v15 = ld<uint32_t>((a0 + (0xd8 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeFloatEf(a1, v15);
    }
    uint32_t v20 = ld<uint8_t>((a0 + 0xec));
    x_ZN9excalibur6Serial9writeByteEh(a1, v20);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v21 = ld<uint32_t>((a0 + (0xf0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v21);
    }
    uint32_t v24 = ld<uint16_t>((a0 + 0x100));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v24);
    uint32_t v25 = ld<uint32_t>((a0 + 0x104));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v25);
    uint32_t v26 = ld<uint32_t>((a0 + 0x15c));
    x_ZN9excalibur6Serial10writeFloatEf(a1, v26);
    uint32_t v27 = ld<uint32_t>((a0 + 0x160));
    x_ZN9excalibur6Serial10writeFloatEf(a1, v27);
    uint32_t v28 = ld<uint8_t>((a0 + 0x164));
    x_ZN9excalibur6Serial9writeByteEh(a1, v28);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v29 = ld<uint32_t>((a0 + (0x168 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v29);
    }
    for (uint32_t i = 0; i < 6; ++i) {
        uint32_t v32 = ld<uint32_t>((a0 + (0x114 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v32);
    }
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v38 = ld<uint32_t>((a0 + (0x12c + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeFloatEf(a1, v38);
    }
    uint32_t v43 = ld<uint8_t>((a0 + 0x140));
    x_ZN9excalibur6Serial9writeByteEh(a1, v43);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v44 = ld<uint32_t>((a0 + (0x144 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v44);
    }
    uint32_t v47 = ld<uint16_t>((a0 + 0x154));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v47);
    uint32_t v48 = ld<uint32_t>((a0 + 0x158));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v48);
    uint32_t v49 = ld<uint32_t>((a0 + 0x174));
    x_ZN9excalibur6Serial10writeFloatEf(a1, v49);
    uint32_t v50 = ld<uint32_t>((a0 + 0x178));
    x_ZN9excalibur6Serial10writeFloatEf(a1, v50);
    uint32_t v51 = ld<uint8_t>((a0 + 0x17c));
    x_ZN9excalibur6Serial9writeByteEh(a1, v51);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v52 = ld<uint32_t>((a0 + (0x180 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v52);
    }
    uint32_t v55 = ld<uint8_t>((a0 + 0xf8cc));
    x_ZN9excalibur6Serial9writeByteEh(a1, v55);
    uint32_t v56 = ld<uint32_t>((a0 + 0xf8d0));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v56);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x18c), 9u);
    uint32_t v57 = ld<uint32_t>((a0 + 0x198));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v57);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x19c), 0x800u);
    uint32_t v58 = ld<uint8_t>((a0 + 0x99c));
    x_ZN9excalibur6Serial9writeByteEh(a1, v58);
    uint32_t v59 = ld<uint8_t>((a0 + 0x9a0));
    x_ZN9excalibur6Serial9writeByteEh(a1, v59);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x9a1), 8u);
    uint32_t v60 = ld<uint8_t>((a0 + 0x9aa));
    x_ZN9excalibur6Serial9writeByteEh(a1, v60);
    for (uint32_t i = 0; i < 8; ++i) {
        uint32_t v61 = ld<uint16_t>((a0 + (0x9ac + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v61);
    }
    uint32_t v69 = ld<uint8_t>((a0 + 0x9bc));
    x_ZN9excalibur6Serial9writeByteEh(a1, v69);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x9bd), 9u);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x9c6), 9u);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x9cf), 9u);
    for (uint32_t i = 0; i < 10; ++i) {
        uint32_t v70 = ld<uint8_t>((a0 + (0x9d8 + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v70);
    }
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x9e2), 8u);
    uint32_t v80 = ld<uint8_t>((a0 + 0x9ea));
    x_ZN9excalibur6Serial9writeByteEh(a1, v80);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x9eb), 0x18u);
    uint32_t v81 = ld<uint8_t>((a0 + 0xa04));
    x_ZN9excalibur6Serial9writeByteEh(a1, v81);
    for (uint32_t i = 0; i < 7; ++i) {
        uint32_t v82 = ld<uint16_t>((a0 + (0xa06 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v82);
    }
    for (uint32_t i = 0; i < 7; ++i) {
        uint32_t v89 = ld<uint8_t>((a0 + (0xa14 + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v89);
    }
    uint32_t v96 = ld<uint8_t>((a0 + 0xa1c));
    x_ZN9excalibur6Serial9writeByteEh(a1, v96);
    for (uint32_t i = 0; i < 9; ++i) {
        uint32_t v97 = ld<uint32_t>((a0 + (0xa20 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v97);
    }
    uint32_t v106 = ld<uint8_t>((a0 + 0xa44));
    x_ZN9excalibur6Serial9writeByteEh(a1, v106);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v107 = ld<int16_t>((a0 + (0xa46 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v107);
    }
    uint32_t v110 = ld<uint8_t>((a0 + 0xa4c));
    x_ZN9excalibur6Serial9writeByteEh(a1, v110);
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v111 = ld<uint16_t>((a0 + (0xa4e + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v111);
    }
    uint32_t v115 = ld<int16_t>((a0 + 0xa56));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v115);
    uint32_t v116 = ld<int16_t>((a0 + 0xa58));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v116);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v117 = ld<uint16_t>((a0 + (0xa5a + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v117);
    }
    uint32_t v120 = ld<int16_t>((a0 + 0xa60));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v120);
    uint32_t v121 = ld<int16_t>((a0 + 0xa62));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v121);
    uint32_t v122 = ld<uint8_t>((a0 + 0xa64));
    x_ZN9excalibur6Serial9writeByteEh(a1, v122);
    uint32_t v123 = ld<uint16_t>((a0 + 0xa66));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v123);
    uint32_t v124 = ld<uint16_t>((a0 + 0xa68));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v124);
    uint32_t v125 = ld<uint8_t>((a0 + 0xa6a));
    x_ZN9excalibur6Serial9writeByteEh(a1, v125);
    uint32_t v126 = ld<uint16_t>((a0 + 0xa6c));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v126);
    uint32_t v127 = ld<uint8_t>((a0 + 0xa6e));
    x_ZN9excalibur6Serial9writeByteEh(a1, v127);
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v128 = ld<uint16_t>((a0 + (0xa70 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v128);
    }
    uint32_t v132 = ld<uint8_t>((a0 + 0xa78));
    x_ZN9excalibur6Serial9writeByteEh(a1, v132);
    for (uint32_t i = 0; i < 12; ++i) {
        x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + (0xa79 + static_cast<int>(i) * 118)), 0x76u);
    }
    uint32_t v133 = ld<uint8_t>((a0 + 0x1002));
    x_ZN9excalibur6Serial9writeByteEh(a1, v133);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1004), 0xcu);
    uint32_t v134 = ld<uint8_t>((a0 + 0x1184));
    x_ZN9excalibur6Serial9writeByteEh(a1, v134);
    uint32_t v135 = ld<uint8_t>((a0 + 0x1185));
    x_ZN9excalibur6Serial9writeByteEh(a1, v135);
    x_ZN9excalibur6Serial15writeInt32ArrayEPij(a1, (a0 + 0x1188), 0xffu);
    uint32_t v136 = ld<uint8_t>((a0 + 0x1584));
    x_ZN9excalibur6Serial9writeByteEh(a1, v136);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v137 = ld<int16_t>((a0 + (0x1586 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v137);
    }
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x158c), 9u);
    uint32_t v140 = ld<uint32_t>((a0 + 0x1598));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v140);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x159c), 0x800u);
    uint32_t v141 = ld<uint8_t>((a0 + 0x1d9c));
    x_ZN9excalibur6Serial9writeByteEh(a1, v141);
    uint32_t v142 = ld<uint8_t>((a0 + 0x1da0));
    x_ZN9excalibur6Serial9writeByteEh(a1, v142);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1da1), 8u);
    uint32_t v143 = ld<uint8_t>((a0 + 0x1daa));
    x_ZN9excalibur6Serial9writeByteEh(a1, v143);
    for (uint32_t i = 0; i < 8; ++i) {
        uint32_t v144 = ld<uint16_t>((a0 + (0x1dac + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v144);
    }
    uint32_t v152 = ld<uint8_t>((a0 + 0x1dbc));
    x_ZN9excalibur6Serial9writeByteEh(a1, v152);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1dbd), 9u);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1dc6), 9u);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1dcf), 9u);
    for (uint32_t i = 0; i < 10; ++i) {
        uint32_t v153 = ld<uint8_t>((a0 + (0x1dd8 + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v153);
    }
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1de2), 8u);
    uint32_t v163 = ld<uint8_t>((a0 + 0x1dea));
    x_ZN9excalibur6Serial9writeByteEh(a1, v163);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x1deb), 0x18u);
    uint32_t v164 = ld<uint8_t>((a0 + 0x1e04));
    x_ZN9excalibur6Serial9writeByteEh(a1, v164);
    for (uint32_t i = 0; i < 7; ++i) {
        uint32_t v165 = ld<uint16_t>((a0 + (0x1e06 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v165);
    }
    for (uint32_t i = 0; i < 7; ++i) {
        uint32_t v172 = ld<uint8_t>((a0 + (0x1e14 + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v172);
    }
    uint32_t v179 = ld<uint8_t>((a0 + 0x1e1c));
    x_ZN9excalibur6Serial9writeByteEh(a1, v179);
    for (uint32_t i = 0; i < 9; ++i) {
        uint32_t v180 = ld<uint32_t>((a0 + (0x1e20 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v180);
    }
    uint32_t v189 = ld<uint8_t>((a0 + 0x1e44));
    x_ZN9excalibur6Serial9writeByteEh(a1, v189);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v190 = ld<int16_t>((a0 + (0x1e46 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v190);
    }
    uint32_t v193 = ld<uint8_t>((a0 + 0x1e4c));
    x_ZN9excalibur6Serial9writeByteEh(a1, v193);
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v194 = ld<uint16_t>((a0 + (0x1e4e + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v194);
    }
    uint32_t v198 = ld<int16_t>((a0 + 0x1e56));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v198);
    uint32_t v199 = ld<int16_t>((a0 + 0x1e58));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v199);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v200 = ld<uint16_t>((a0 + (0x1e5a + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v200);
    }
    uint32_t v203 = ld<int16_t>((a0 + 0x1e60));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v203);
    uint32_t v204 = ld<int16_t>((a0 + 0x1e62));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v204);
    uint32_t v205 = ld<uint8_t>((a0 + 0x1e64));
    x_ZN9excalibur6Serial9writeByteEh(a1, v205);
    uint32_t v206 = ld<uint16_t>((a0 + 0x1e66));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v206);
    uint32_t v207 = ld<uint16_t>((a0 + 0x1e68));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v207);
    uint32_t v208 = ld<uint8_t>((a0 + 0x1e6a));
    x_ZN9excalibur6Serial9writeByteEh(a1, v208);
    uint32_t v209 = ld<uint16_t>((a0 + 0x1e6c));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v209);
    uint32_t v210 = ld<uint8_t>((a0 + 0x1e6e));
    x_ZN9excalibur6Serial9writeByteEh(a1, v210);
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v211 = ld<uint16_t>((a0 + (0x1e70 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v211);
    }
    uint32_t v215 = ld<uint8_t>((a0 + 0x1e78));
    x_ZN9excalibur6Serial9writeByteEh(a1, v215);
    for (uint32_t i = 0; i < 12; ++i) {
        x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + (0x1e79 + static_cast<int>(i) * 118)), 0x76u);
    }
    uint32_t v216 = ld<uint8_t>((a0 + 0x2402));
    x_ZN9excalibur6Serial9writeByteEh(a1, v216);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0x2404), 0xcu);
    uint32_t v217 = ld<uint8_t>((a0 + 0x2584));
    x_ZN9excalibur6Serial9writeByteEh(a1, v217);
    uint32_t v218 = ld<uint8_t>((a0 + 0x2585));
    x_ZN9excalibur6Serial9writeByteEh(a1, v218);
    x_ZN9excalibur6Serial15writeInt32ArrayEPij(a1, (a0 + 0x2588), 0xffu);
    uint32_t v219 = ld<uint8_t>((a0 + 0x2984));
    x_ZN9excalibur6Serial9writeByteEh(a1, v219);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v220 = ld<int16_t>((a0 + (0x2986 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v220);
    }
    uint32_t v223 = ld<uint8_t>((a0 + 0x2990));
    x_ZN9excalibur6Serial9writeByteEh(a1, v223);
    uint32_t v224 = ld<uint8_t>((a0 + 0x2992));
    x_ZN9excalibur6Serial9writeByteEh(a1, v224);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v225 = ld<uint8_t>((a0 + (0x2996 + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v225);
    }
    for (uint32_t i = 0; i < 12; ++i) {
        uint32_t v230 = ld<uint8_t>((a0 + (0xf8d8 + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v230);
    }
    uint32_t v242 = ld<uint8_t>((a0 + 0x2993));
    x_ZN9excalibur6Serial9writeByteEh(a1, v242);
    st<uint32_t>((addr(frame) + FRAME - 0x28), 0u);
    for (uint32_t i = 0; i < 12; ++i) {
        uint32_t v243 = ld<uint32_t>((a0 + (0x299c + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v243);
    }
    for (uint32_t j = 0; j < 64; ++j) {
        for (uint32_t i = 0; i < 3; ++i) {
            uint32_t v255 = ld<uint32_t>((a0 + ((0x29dc + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v255);
        }
        uint32_t v258 = ld<uint32_t>((a0 + (0x29fc + static_cast<int>(j) * 408)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v258);
        uint32_t v259 = ld<uint32_t>((a0 + (0x2a00 + static_cast<int>(j) * 408)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v259);
        for (uint32_t i = 0; i < 5; ++i) {
            uint32_t v260 = ld<uint32_t>((a0 + ((0x2a08 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v260);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v265 = ld<uint32_t>((a0 + ((0x2a1c + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v265);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v269 = ld<uint32_t>((a0 + ((0x2a2c + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v269);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v277 = ld<uint32_t>((a0 + ((0x2a4c + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v277);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v281 = ld<uint32_t>((a0 + ((0x2a5c + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v281);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v289 = ld<uint32_t>((a0 + ((0x2a7c + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v289);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v293 = ld<uint32_t>((a0 + ((0x2a8c + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v293);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v301 = ld<uint32_t>((a0 + ((0x2aac + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v301);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v305 = ld<uint32_t>((a0 + ((0x2abc + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v305);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v313 = ld<uint32_t>((a0 + ((0x2adc + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v313);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v317 = ld<uint32_t>((a0 + ((0x2aec + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v317);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v325 = ld<uint32_t>((a0 + ((0x2b0c + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v325);
        }
        for (uint32_t i = 0; i < 18; ++i) {
            uint32_t v329 = ld<uint32_t>((a0 + ((0x2b1c + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v329);
        }
    }
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v6143 = ld<uint32_t>((a0 + (0x8fdc + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v6143);
    }
    uint32_t v6146 = ld<uint32_t>((a0 + 0x8ffc));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v6146);
    uint32_t v6147 = ld<uint32_t>((a0 + 0x9000));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v6147);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v6148 = ld<uint32_t>((a0 + (0x9008 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v6148);
    }
    for (uint32_t j = 0; j < 5; ++j) {
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v6153 = ld<uint32_t>((a0 + ((0x901c + static_cast<int>(j) * 48) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v6153);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v6157 = ld<uint32_t>((a0 + ((0x902c + static_cast<int>(j) * 48) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6157);
        }
    }
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v6213 = ld<uint32_t>((a0 + (0x910c + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeFloatEf(a1, v6213);
    }
    for (uint32_t i = 0; i < 6; ++i) {
        uint32_t v6217 = ld<uint32_t>((a0 + (0x911c + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v6217);
    }
    st<uint32_t>((addr(frame) + FRAME - 0x28), 1u);
    for (uint32_t i = 0; i < 12; ++i) {
        uint32_t v6223 = ld<uint32_t>((a0 + (0x9134 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v6223);
    }
    for (uint32_t j = 0; j < 64; ++j) {
        for (uint32_t i = 0; i < 3; ++i) {
            uint32_t v6235 = ld<uint32_t>((a0 + ((0x9174 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6235);
        }
        uint32_t v6238 = ld<uint32_t>((a0 + (0x9194 + static_cast<int>(j) * 408)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v6238);
        uint32_t v6239 = ld<uint32_t>((a0 + (0x9198 + static_cast<int>(j) * 408)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v6239);
        for (uint32_t i = 0; i < 5; ++i) {
            uint32_t v6240 = ld<uint32_t>((a0 + ((0x91a0 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6240);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v6245 = ld<uint32_t>((a0 + ((0x91b4 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v6245);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v6249 = ld<uint32_t>((a0 + ((0x91c4 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6249);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v6257 = ld<uint32_t>((a0 + ((0x91e4 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v6257);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v6261 = ld<uint32_t>((a0 + ((0x91f4 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6261);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v6269 = ld<uint32_t>((a0 + ((0x9214 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v6269);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v6273 = ld<uint32_t>((a0 + ((0x9224 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6273);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v6281 = ld<uint32_t>((a0 + ((0x9244 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v6281);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v6285 = ld<uint32_t>((a0 + ((0x9254 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6285);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v6293 = ld<uint32_t>((a0 + ((0x9274 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v6293);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v6297 = ld<uint32_t>((a0 + ((0x9284 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6297);
        }
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v6305 = ld<uint32_t>((a0 + ((0x92a4 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v6305);
        }
        for (uint32_t i = 0; i < 18; ++i) {
            uint32_t v6309 = ld<uint32_t>((a0 + ((0x92b4 + static_cast<int>(j) * 408) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v6309);
        }
    }
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v12123 = ld<uint32_t>((a0 + (0xf774 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v12123);
    }
    uint32_t v12126 = ld<uint32_t>((a0 + 0xf794));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v12126);
    uint32_t v12127 = ld<uint32_t>((a0 + 0xf798));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v12127);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v12128 = ld<uint32_t>((a0 + (0xf7a0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v12128);
    }
    for (uint32_t j = 0; j < 5; ++j) {
        for (uint32_t i = 0; i < 4; ++i) {
            uint32_t v12133 = ld<uint32_t>((a0 + ((0xf7b4 + static_cast<int>(j) * 48) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeFloatEf(a1, v12133);
        }
        for (uint32_t i = 0; i < 8; ++i) {
            uint32_t v12137 = ld<uint32_t>((a0 + ((0xf7c4 + static_cast<int>(j) * 48) + static_cast<int>(i) * 4)));
            x_ZN9excalibur6Serial10writeInt32Ei(a1, v12137);
        }
    }
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v12193 = ld<uint32_t>((a0 + (0xf8a4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeFloatEf(a1, v12193);
    }
    for (uint32_t i = 0; i < 6; ++i) {
        uint32_t v12197 = ld<uint32_t>((a0 + (0xf8b4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v12197);
    }
    uint32_t v12203 = ld<uint32_t>((a1 + 0x14c));
    return v12203;
}

// 20CommonCamDevInfoItemE vtable[1]
REQFN uint32_t req_local_00023aec(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x30;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x2c), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0xb4), 9u);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint32_t>((a0 + 0xfc), v2);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x108), 9u);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint32_t>((a0 + 0x150), v3);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v4 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint32_t>((a0 + 0xf8d4), v4);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v5 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint32_t>((a0 + 0xac), v5);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x298c));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa8));
    for (uint32_t i = 0; i < 6; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xc0 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xd8));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xdc));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xe0));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xe4));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xe8));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xec));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v6 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint16_t>((a0 + 0x100), v6);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x104));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x15c));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x160));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x164));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x168));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x16c));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x170));
    for (uint32_t i = 0; i < 6; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x114 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x12c));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x130));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x134));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x138));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x13c));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x140));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x144));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x148));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x14c));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v7 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint16_t>((a0 + 0x154), v7);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x158));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x174));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x178));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x17c));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x180));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x184));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x188));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xf8cc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v8 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint32_t>((a0 + 0xf8d0), v8);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x18c), 9u);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x198));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x19c), 0x800u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x99c));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x9a0));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x9a1), 8u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x9aa));
    for (uint32_t i = 0; i < 8; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v9 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0x9ac + static_cast<int>(i) * 2)), v9);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x9bc));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x9bd), 9u);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x9c6), 9u);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x9cf), 9u);
    for (uint32_t i = 0; i < 10; ++i) {
        x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + (0x9d8 + static_cast<int>(i) * 1)));
    }
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x9e2), 8u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x9ea));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x9eb), 0x18u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa04));
    for (uint32_t i = 0; i < 7; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v17 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0xa06 + static_cast<int>(i) * 2)), v17);
    }
    for (uint32_t i = 0; i < 7; ++i) {
        x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + (0xa14 + static_cast<int>(i) * 1)));
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa1c));
    for (uint32_t i = 0; i < 9; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xa20 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa44));
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v24 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0xa46 + static_cast<int>(i) * 2)), v24);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa4c));
    for (uint32_t i = 0; i < 11; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v27 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0xa4e + static_cast<int>(i) * 2)), v27);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa64));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v38 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint16_t>((a0 + 0xa66), v38);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v39 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint16_t>((a0 + 0xa68), v39);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa6a));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v40 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint16_t>((a0 + 0xa6c), v40);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa6e));
    for (uint32_t i = 0; i < 4; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v41 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0xa70 + static_cast<int>(i) * 2)), v41);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa78));
    for (uint32_t i = 0; i < 12; ++i) {
        x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + (0xa79 + static_cast<int>(i) * 118)), 0x76u);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1002));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1004), 0xcu);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1184));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1185));
    x_ZN9excalibur6Serial14readInt32ArrayEPij(a1, (a0 + 0x1188), 0xffu);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1584));
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v45 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0x1586 + static_cast<int>(i) * 2)), v45);
    }
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x158c), 9u);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1598));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x159c), 0x800u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1d9c));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1da0));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1da1), 8u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1daa));
    for (uint32_t i = 0; i < 8; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v48 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0x1dac + static_cast<int>(i) * 2)), v48);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1dbc));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1dbd), 9u);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1dc6), 9u);
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1dcf), 9u);
    for (uint32_t i = 0; i < 10; ++i) {
        x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + (0x1dd8 + static_cast<int>(i) * 1)));
    }
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1de2), 8u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1dea));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x1deb), 0x18u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e04));
    for (uint32_t i = 0; i < 7; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v56 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0x1e06 + static_cast<int>(i) * 2)), v56);
    }
    for (uint32_t i = 0; i < 7; ++i) {
        x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + (0x1e14 + static_cast<int>(i) * 1)));
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e1c));
    for (uint32_t i = 0; i < 9; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x1e20 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e44));
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v63 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0x1e46 + static_cast<int>(i) * 2)), v63);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e4c));
    for (uint32_t i = 0; i < 11; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v66 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0x1e4e + static_cast<int>(i) * 2)), v66);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e64));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v77 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint16_t>((a0 + 0x1e66), v77);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v78 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint16_t>((a0 + 0x1e68), v78);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e6a));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
    uint32_t v79 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
    st<uint16_t>((a0 + 0x1e6c), v79);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e6e));
    for (uint32_t i = 0; i < 4; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v80 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0x1e70 + static_cast<int>(i) * 2)), v80);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x1e78));
    for (uint32_t i = 0; i < 12; ++i) {
        x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + (0x1e79 + static_cast<int>(i) * 118)), 0x76u);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2402));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0x2404), 0xcu);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2584));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2585));
    x_ZN9excalibur6Serial14readInt32ArrayEPij(a1, (a0 + 0x2588), 0xffu);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2984));
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x2c));
        uint32_t v84 = ld<uint32_t>((addr(frame) + FRAME - 0x2c));
        st<uint16_t>((a0 + (0x2986 + static_cast<int>(i) * 2)), v84);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2990));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2992));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2996));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2997));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2998));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2999));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x299a));
    for (uint32_t i = 0; i < 12; ++i) {
        x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + (0xf8d8 + static_cast<int>(i) * 1)));
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2993));
    st<uint32_t>((addr(frame) + FRAME - 0x30), 0u);
    for (uint32_t i = 0; i < 12; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x299c + static_cast<int>(i) * 4)));
    }
    for (uint32_t k = 0; k < 64; ++k) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x29dc + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x29e0 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x29e4 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x29fc + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x2a00 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x2a08 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x2a0c + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x2a10 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x2a14 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x2a18 + static_cast<int>(k) * 408)));
        for (uint32_t j = 0; j < 5; ++j) {
            x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + ((0x2a1c + static_cast<int>(k) * 408) + static_cast<int>(j) * 48)));
            x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + ((0x2a20 + static_cast<int>(k) * 408) + static_cast<int>(j) * 48)));
            x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + ((0x2a24 + static_cast<int>(k) * 408) + static_cast<int>(j) * 48)));
            x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + ((0x2a28 + static_cast<int>(k) * 408) + static_cast<int>(j) * 48)));
            for (uint32_t i = 0; i < 8; ++i) {
                x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (((0x2a2c + static_cast<int>(k) * 408) + static_cast<int>(j) * 48) + static_cast<int>(i) * 4)));
            }
        }
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x2b0c + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x2b10 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x2b14 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x2b18 + static_cast<int>(k) * 408)));
        for (uint32_t i = 0; i < 18; ++i) {
            x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + ((0x2b1c + static_cast<int>(k) * 408) + static_cast<int>(i) * 4)));
        }
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x8fdc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x8fe0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x8fe4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x8ffc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x9000));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x9008));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x900c));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x9010));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x9014));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x9018));
    for (uint32_t j = 0; j < 5; ++j) {
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x901c + static_cast<int>(j) * 48)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x9020 + static_cast<int>(j) * 48)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x9024 + static_cast<int>(j) * 48)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x9028 + static_cast<int>(j) * 48)));
        for (uint32_t i = 0; i < 8; ++i) {
            x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + ((0x902c + static_cast<int>(j) * 48) + static_cast<int>(i) * 4)));
        }
    }
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x910c));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x9110));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x9114));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x9118));
    for (uint32_t i = 0; i < 6; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x911c + static_cast<int>(i) * 4)));
    }
    st<uint32_t>((addr(frame) + FRAME - 0x30), 1u);
    for (uint32_t i = 0; i < 12; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x9134 + static_cast<int>(i) * 4)));
    }
    for (uint32_t k = 0; k < 64; ++k) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x9174 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x9178 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x917c + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x9194 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x9198 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x91a0 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x91a4 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x91a8 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x91ac + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x91b0 + static_cast<int>(k) * 408)));
        for (uint32_t j = 0; j < 5; ++j) {
            x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + ((0x91b4 + static_cast<int>(k) * 408) + static_cast<int>(j) * 48)));
            x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + ((0x91b8 + static_cast<int>(k) * 408) + static_cast<int>(j) * 48)));
            x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + ((0x91bc + static_cast<int>(k) * 408) + static_cast<int>(j) * 48)));
            x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + ((0x91c0 + static_cast<int>(k) * 408) + static_cast<int>(j) * 48)));
            for (uint32_t i = 0; i < 8; ++i) {
                x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (((0x91c4 + static_cast<int>(k) * 408) + static_cast<int>(j) * 48) + static_cast<int>(i) * 4)));
            }
        }
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x92a4 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x92a8 + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x92ac + static_cast<int>(k) * 408)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0x92b0 + static_cast<int>(k) * 408)));
        for (uint32_t i = 0; i < 18; ++i) {
            x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + ((0x92b4 + static_cast<int>(k) * 408) + static_cast<int>(i) * 4)));
        }
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf774));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf778));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf77c));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf794));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf798));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf7a0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf7a4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf7a8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf7ac));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf7b0));
    for (uint32_t j = 0; j < 5; ++j) {
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0xf7b4 + static_cast<int>(j) * 48)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0xf7b8 + static_cast<int>(j) * 48)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0xf7bc + static_cast<int>(j) * 48)));
        x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + (0xf7c0 + static_cast<int>(j) * 48)));
        for (uint32_t i = 0; i < 8; ++i) {
            x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + ((0xf7c4 + static_cast<int>(j) * 48) + static_cast<int>(i) * 4)));
        }
    }
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xf8a4));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xf8a8));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xf8ac));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0xf8b0));
    for (uint32_t i = 0; i < 6; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xf8b4 + static_cast<int>(i) * 4)));
    }
    uint32_t v87 = ld<uint32_t>((a1 + 0x14c));
    return v87;
}

// 20CommonCamDevInfoItemE vtable[5]
REQFN uint32_t req_local_0002447c() {
    return addr("CommonCamDevInfoItem");
}

// 20CommonCamDevInfoItemE vtable[8] 等 3 處
REQFN uint32_t req_local_00024488() {
    return 0x10u;
}

// 20CommonCamDevInfoItemE vtable[9]
REQFN uint32_t req_local_0002448c(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xf8e4u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001562c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 20CommonCamDevInfoItemE vtable[10]
REQFN uint32_t req_local_000244c4(uint32_t a0, uint32_t a1) {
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
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0xf840u);
            return 0u;
        }
    }
}

// 20CommonCamDevInfoItemE vtable[11] 等 51 處
REQFN uint32_t req_local_000244fc() {
    return 0u;
}

// 10DBItemBaseE vtable[0]
REQFN uint32_t req_local_00024500(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 10DBItemBaseE vtable[1]
REQFN uint32_t req_local_0002450e(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 10DBItemBaseE vtable[5]
REQFN uint32_t req_local_0002451c() {
    return addr("ObjectBase");
}

// 17FlushStreamingCmdE vtable[3] 等 14 處
REQFN void req_local_00024528(uint32_t a0) {
    x_ZN9excalibur7MsgBaseD2Ev(a0);
    xPAL_MemFreeEx(a0, 0u);
}

// 17FlushStreamingCmdE vtable[4] 等 16 處
REQFN void req_local_00024538(uint32_t a0, uint32_t a1) {
    x_ZN9excalibur7MsgBase4dumpEj(a0, a1);
}

// 17FlushStreamingCmdE vtable[5]
REQFN uint32_t req_local_0002453c() {
    return addr("FlushStreamingCmd");
}

// 17FlushStreamingCmdE vtable[8] 等 12 處
REQFN uint32_t req_local_00024548() {
    return 0x10000u;
}

// 17FlushStreamingCmdE vtable[9] 等 5 處
REQFN uint32_t req_local_0002454e() {
    return 0xb8u;
}

// 17FlushStreamingCmdE vtable[12] 等 16 處
REQFN uint32_t req_local_00024552(uint32_t a0) {
    uint32_t v1 = ld<uint32_t>((a0 + 0xa4));
    return v1;
}

// 17FlushStreamingCmdE vtable[14] 等 16 處
REQFN uint32_t req_local_00024558(uint32_t a0) {
    uint32_t v1 = ld<uint32_t>((a0 + 0xa8));
    return v1;
}

// 17FlushStreamingCmdE vtable[16] 等 16 處
REQFN uint32_t req_local_0002455e(uint32_t a0) {
    uint32_t v1 = ld<uint8_t>((a0 + 0xac));
    return v1;
}

// 11CompCmdBaseE vtable[5]
REQFN uint32_t req_local_00024564() {
    return addr("CompCmdBase");
}

// 32HalCtrlSnapshotIqConditionConfigE vtable[5]
REQFN uint32_t req_local_00024570() {
    return addr("HalCtrlSnapshotIqConditionConfig");
}

// 32HalCtrlSnapshotIqConditionConfigE vtable[8]
REQFN uint32_t req_local_0002457c() {
    return 0x1bu;
}

// 32HalCtrlSnapshotIqConditionConfigE vtable[9]
REQFN uint32_t req_local_00024580(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xf4u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00018128(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 32HalCtrlSnapshotIqConditionConfigE vtable[10]
REQFN void req_local_000245b8(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return;
    } else {
        x__aeabi_memcpy4((a0 + 0xa4), (a1 + 0xa4), 0x50u);
        return;
    }
}

// 24HalCtrlTestPatternConfigE vtable[5]
REQFN uint32_t req_local_000245cc() {
    return addr("HalCtrlTestPatternConfig");
}

// 24HalCtrlTestPatternConfigE vtable[8] 等 3 處
REQFN uint32_t req_local_000245d8() {
    return 9u;
}

// 24HalCtrlTestPatternConfigE vtable[9]
REQFN uint32_t req_local_000245dc(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xc0u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_000181e4(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 24HalCtrlTestPatternConfigE vtable[10]
REQFN uint32_t req_local_00024614(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint32_t v1 = ld<uint32_t>((a1 + 0xa4));
        st<uint32_t>((a0 + 0xa4), v1);
        xPAL_MemCopy((a0 + 0xa8), (a1 + 0xa8), 0x10u);
        uint32_t v2 = ld<uint32_t>((a1 + 0xb8));
        uint32_t v3 = ld<uint32_t>((a1 + 0xbc));
        st<uint32_t>((a0 + 0xb8), v2);
        st<uint32_t>((a0 + 0xbc), v3);
        return v2;
    }
}

// 23HalCtrlBlackLevelConfigE vtable[5]
REQFN uint32_t req_local_0002463c() {
    return addr("HalCtrlBlackLevelConfig");
}

// 23HalCtrlBlackLevelConfigE vtable[8] 等 3 處
REQFN uint32_t req_local_00024648() {
    return 0xau;
}

// 23HalCtrlBlackLevelConfigE vtable[9]
REQFN uint32_t req_local_0002464c(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xb0u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00018290(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 23HalCtrlBlackLevelConfigE vtable[10]
REQFN uint32_t req_local_00024684(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint32_t v1 = ld<uint8_t>((a1 + 0xa4));
        st<uint8_t>((a0 + 0xa4), v1);
        uint32_t v2 = ld<uint32_t>((a1 + 0xa8));
        uint32_t v3 = ld<uint32_t>((a1 + 0xac));
        st<uint32_t>((a0 + 0xa8), v2);
        st<uint32_t>((a0 + 0xac), v3);
        return a0;
    }
}

// 15StopSnapshotCmdE vtable[5]
REQFN uint32_t req_local_00024698() {
    return addr("StopSnapshotCmd");
}

// 15StopSnapshotCmdE vtable[17] 等 2 處
REQFN uint32_t req_local_000246a4() {
    return 0xeu;
}

// 23HalCtrlSensorModeConfigE vtable[5]
REQFN uint32_t req_local_000246a8() {
    return addr("HalCtrlSensorModeConfig");
}

// 23HalCtrlSensorModeConfigE vtable[8]
REQFN uint32_t req_local_000246b4() {
    return 0x15u;
}

// 23HalCtrlSensorModeConfigE vtable[9]
REQFN uint32_t req_local_000246b8(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xccu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_000189f0(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 23HalCtrlSensorModeConfigE vtable[10]
REQFN uint32_t req_local_000246f0(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint64_t v1 = ld<uint64_t>((a1 + 0xa4));
        uint64_t v2 = ld<uint64_t>((a1 + 0xac));
        st<uint64_t>((a0 + 0xa4), v1);
        st<uint64_t>((a0 + 0xac), v2);
        uint32_t v3 = ld<uint8_t>((a1 + 0xb4));
        st<uint8_t>((a0 + 0xb4), v3);
        uint32_t v4 = ld<uint32_t>((a1 + 0xb8));
        uint32_t v5 = ld<uint32_t>((a1 + 0xbc));
        st<uint32_t>((a0 + 0xb8), v4);
        st<uint32_t>((a0 + 0xbc), v5);
        uint32_t v6 = ld<uint8_t>((a1 + 0xc0));
        st<uint8_t>((a0 + 0xc0), v6);
        uint32_t v7 = ld<uint32_t>((a1 + 0xc4));
        st<uint32_t>((a0 + 0xc4), v7);
        uint32_t v8 = ld<uint32_t>((a1 + 0xc8));
        st<uint32_t>((a0 + 0xc8), v8);
        return a0;
    }
}

// 27CommonBaseStreamSettingItemE vtable[0]
REQFN uint32_t req_local_0002472c(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint8_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v2);
    for (uint32_t i = 0; i < 19; ++i) {
        uint32_t v3 = ld<uint32_t>((a0 + (0xa8 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    }
    uint32_t v22 = ld<uint16_t>((a0 + 0xf4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v22);
    uint32_t v23 = ld<uint32_t>((a1 + 0x14c));
    return v23;
}

// 27CommonBaseStreamSettingItemE vtable[1]
REQFN uint32_t req_local_00024810(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x1c), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xac));
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
        uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
        st<uint32_t>((a0 + (0xb0 + static_cast<int>(i) * 4)), v2);
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xbc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xc0));
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
        uint32_t v5 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
        st<uint32_t>((a0 + (0xc4 + static_cast<int>(i) * 4)), v5);
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xd0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xd4));
    for (uint32_t i = 0; i < 6; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x1c));
        uint32_t v8 = ld<uint32_t>((addr(frame) + FRAME - 0x1c));
        st<uint32_t>((a0 + (0xd8 + static_cast<int>(i) * 4)), v8);
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf4));
    uint32_t v14 = ld<uint32_t>((a1 + 0x14c));
    return v14;
}

// 27CommonBaseStreamSettingItemE vtable[5]
REQFN uint32_t req_local_0002494c() {
    return addr("CommonBaseStreamSettingItem");
}

// 27CommonBaseStreamSettingItemE vtable[8]
REQFN uint32_t req_local_00024958() {
    return 0x33u;
}

// 27CommonBaseStreamSettingItemE vtable[9]
REQFN uint32_t req_local_0002495c(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xf8u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_000192e8(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 27CommonBaseStreamSettingItemE vtable[10] 等 2 處
REQFN uint32_t req_local_00024994(uint32_t a0, uint32_t a1) {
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
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x54u);
            return 0u;
        }
    }
}

// 28CommonSceneDetectSettingItemE vtable[0] 等 2 處
REQFN uint32_t req_local_000249ca(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint8_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v2);
    uint32_t v3 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    uint32_t v4 = ld<uint32_t>((a1 + 0x14c));
    return v4;
}

// 28CommonSceneDetectSettingItemE vtable[1] 等 2 處
REQFN uint32_t req_local_000249f0(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x18));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x18));
    st<uint32_t>((a0 + 0xa8), v2);
    uint32_t v3 = ld<uint32_t>((a1 + 0x14c));
    return v3;
}

// 28CommonSceneDetectSettingItemE vtable[8] 等 3 處
REQFN uint32_t req_local_00024a40() {
    return 6u;
}

// 28CommonSceneDetectSettingItemE vtable[9]
REQFN uint32_t req_local_00024a44(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0xb0u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0001b47c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 28CommonSceneDetectSettingItemE vtable[10] 等 2 處
REQFN uint32_t req_local_00024a7c(uint32_t a0, uint32_t a1) {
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
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0xcu);
            return 0u;
        }
    }
}

// 9StreamReqE vtable[3]
REQFN void req_local_00024b00(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_74) + 8u));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0xa4));
    x_ZN9excalibur10ObjectBaseD2Ev(a0);
    xPAL_MemFreeEx(a0, 0u);
}

// 9StreamReqE vtable[5]
REQFN uint32_t req_local_00024b2c() {
    return addr("StreamReq");
}

// 9StreamReqE vtable[9] 等 2 處
REQFN uint32_t req_local_00024b38(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    x_ZN9excal_pal8AutoLockC1ERNS_5MutexE((addr(frame) + FRAME - 0x1c), (a0 + 0xa4));
    if (static_cast<int32_t>(a1) <= static_cast<int32_t>(3u)) {
        st<uint32_t>((a0 + 0x12c), a1);
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0u;
    } else {
        x_ZN9excal_pal8AutoLockD1Ev((addr(frame) + FRAME - 0x1c));
        return 0xffffff99u;
    }
}
