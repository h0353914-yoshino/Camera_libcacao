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

REQFN uint32_t req_local_00015488(uint32_t a0);
REQFN void req_local_000162e4(uint32_t a0);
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
REQFN uint32_t req_local_00026dcc(uint32_t a0, uint32_t a1);
REQFN void req_local_00026de0(uint32_t a0);
REQFN void req_local_00026df0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026df4();
REQFN uint32_t req_local_00026e00(uint32_t a0);
REQFN void req_local_00026e38(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026e4c();
REQFN uint32_t req_local_00026e58();
REQFN uint32_t req_local_00026e5c();
REQFN uint32_t req_local_00026e68();
REQFN uint32_t req_local_00026e74();
REQFN uint32_t req_local_00026e80();
REQFN uint32_t req_local_00026e8c();
REQFN uint32_t req_local_00026e90();
REQFN uint32_t req_local_00026e9c();
REQFN uint32_t req_local_00026ea2(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00026ea8(uint32_t a0);
REQFN uint32_t req_local_00026eb0();
REQFN uint32_t req_local_00026ebc();
REQFN uint32_t req_local_00026ec8();
REQFN uint32_t req_local_00026ecc();
REQFN uint32_t req_local_00026ed8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027008(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000271a4();
REQFN uint32_t req_local_000271b0();
REQFN uint32_t req_local_000271b4(uint32_t a0);
REQFN uint32_t req_local_000271ec(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027224(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027300(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000273e0();
REQFN uint32_t req_local_000273ec();
REQFN uint32_t req_local_000273f0(uint32_t a0);
REQFN uint32_t req_local_00027428(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027460(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027598(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000276d0();
REQFN uint32_t req_local_000276dc();
REQFN uint32_t req_local_000276e0(uint32_t a0);
REQFN uint32_t req_local_00027718(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027750(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027844(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027980();
REQFN uint32_t req_local_0002798c();
REQFN uint32_t req_local_00027990(uint32_t a0);
REQFN uint32_t req_local_000279c8(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000279fe(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027b98(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027d74();
REQFN uint32_t req_local_00027d80();
REQFN uint32_t req_local_00027d84(uint32_t a0);
REQFN uint32_t req_local_00027dbc(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027df4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027e26(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027e58();
REQFN uint32_t req_local_00027e64();
REQFN uint32_t req_local_00027e68(uint32_t a0);
REQFN uint32_t req_local_00027ea0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00027ef0();
REQFN uint32_t req_local_00027efc();
REQFN uint32_t req_local_00027f00(uint32_t a0);
REQFN uint32_t req_local_00027f38();
REQFN uint32_t req_local_00027f44();
REQFN uint32_t req_local_00027f48(uint32_t a0);
REQFN uint32_t req_local_00027f80();
REQFN uint32_t req_local_00027f8c();
REQFN uint32_t req_local_00027f90(uint32_t a0);
REQFN uint32_t req_local_00027fc8();
REQFN uint32_t req_local_00027fd4();
REQFN uint32_t req_local_00027fd8(uint32_t a0);
REQFN void req_local_00028010(uint32_t a0);
REQFN void req_local_00028034(uint32_t a0);
REQFN uint32_t req_local_00028042(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002804c(uint32_t a0);
REQFN void req_local_00028068(uint32_t a0);
REQFN uint32_t req_local_0002808c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000280c4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000280fc(uint32_t a0, uint32_t a1, uint32_t a2);
REQFN uint32_t req_local_0002815e(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00028170(uint32_t a0);
REQFN uint32_t req_local_000281ae(uint32_t a0, uint32_t a1);
REQFN void req_local_00028244(uint32_t a0);
REQFN uint32_t req_local_0002827c(uint32_t a0, uint32_t a1);
REQFN void req_local_000282b8(uint32_t a0);
REQFN uint32_t req_local_000282e0(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002830c(uint32_t a0);
REQFN void req_local_0002834c(uint32_t a0);
REQFN uint32_t req_local_0002835c(uint32_t a0);
REQFN void req_local_00028378(uint32_t a0);
REQFN uint32_t req_local_0002839c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000283d4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002840c(uint32_t a0, uint32_t a1, uint32_t a2);
REQFN void req_local_0002844c(uint32_t a0);
REQFN uint32_t req_local_00028474(uint32_t a0);
REQFN void req_local_000284b4(uint32_t a0);
REQFN uint32_t req_local_000284c4(uint32_t a0);
REQFN void req_local_000284e0(uint32_t a0);
REQFN uint32_t req_local_00028504(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002853c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00028574(uint32_t a0, uint32_t a1, uint32_t a2);
REQFN void req_local_000285b4(uint32_t a0);
REQFN uint32_t req_local_000285dc(uint32_t a0);
REQFN void req_local_0002861c(uint32_t a0);
REQFN uint32_t req_local_0002862c(uint32_t a0);
REQFN void req_local_00028648(uint32_t a0);
REQFN uint32_t req_local_0002866c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000286a4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000286dc(uint32_t a0, uint32_t a1, uint32_t a2);
REQFN void req_local_0002871c(uint32_t a0);
REQFN uint32_t req_local_00028744(uint32_t a0);
REQFN void req_local_00028784(uint32_t a0);
REQFN uint32_t req_local_00028794(uint32_t a0);
REQFN void req_local_000287b0(uint32_t a0);
REQFN uint32_t req_local_000287d4(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_0002880c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00028844(uint32_t a0, uint32_t a1, uint32_t a2);
REQFN void req_local_00028884(uint32_t a0);
REQFN uint32_t req_local_000288ac(uint32_t a0);
REQFN void req_local_000288ec(uint32_t a0);
REQFN uint32_t req_local_000288fc(uint32_t a0);
REQFN void req_local_00028918(uint32_t a0);
REQFN uint32_t req_local_0002893c(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_00028974(uint32_t a0, uint32_t a1);
REQFN uint32_t req_local_000289ac(uint32_t a0, uint32_t a1, uint32_t a2);
REQFN void req_local_00028a40(uint32_t a0);
REQFN void req_local_00028a64(uint32_t a0);
REQFN uint32_t req_local_00028c24(uint32_t a0);
REQFN void req_local_00028c40(uint32_t a0);
REQFN void req_local_00028c64(uint32_t a0);
REQFN uint32_t req_local_00028d88(uint32_t a0);
REQFN void req_local_00028da4(uint32_t a0);

// 18HalCtrlReqIdConfigE vtable[10]
REQFN uint32_t req_local_00026dcc(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint32_t v1 = ld<uint32_t>((a1 + 0xa8));
        uint32_t v2 = ld<uint32_t>((a1 + 0xac));
        st<uint32_t>((a0 + 0xa8), v1);
        st<uint32_t>((a0 + 0xac), v2);
        uint32_t v3 = ld<uint32_t>((a1 + 0xb0));
        st<uint32_t>((a0 + 0xb0), v3);
        return a0;
    }
}

// 25TransCoordinationMetadataE vtable[3]
REQFN void req_local_00026de0(uint32_t a0) {
    x_ZN9excalibur12MetadataBaseD2Ev(a0);
    xPAL_MemFreeEx(a0, 0u);
}

// 25TransCoordinationMetadataE vtable[4]
REQFN void req_local_00026df0(uint32_t a0, uint32_t a1) {
    x_ZN9excalibur12MetadataBase4dumpEj(a0, a1);
}

// 25TransCoordinationMetadataE vtable[5]
REQFN uint32_t req_local_00026df4() {
    return addr("TransCoordinationMetadata");
}

// 25TransCoordinationMetadataE vtable[9]
REQFN uint32_t req_local_00026e00(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x204u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0002256c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 25TransCoordinationMetadataE vtable[10]
REQFN void req_local_00026e38(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return;
    } else {
        x__aeabi_memcpy4((a0 + 0xa4), (a1 + 0xa4), 0x160u);
        return;
    }
}

// 16StartAutoLockCmdE vtable[5]
REQFN uint32_t req_local_00026e4c() {
    return addr("StartAutoLockCmd");
}

// 16StartAutoLockCmdE vtable[9] 等 5 處
REQFN uint32_t req_local_00026e58() {
    return 0xc0u;
}

// 15StopAutoLockCmdE vtable[5]
REQFN uint32_t req_local_00026e5c() {
    return addr("StopAutoLockCmd");
}

// 25IqCtrlStartPreSnapshotCmdE vtable[5]
REQFN uint32_t req_local_00026e68() {
    return addr("IqCtrlStartPreSnapshotCmd");
}

// 24IqCtrlStopPreSnapshotCmdE vtable[5]
REQFN uint32_t req_local_00026e74() {
    return addr("IqCtrlStopPreSnapshotCmd");
}

// 16StartSnapshotCmdE vtable[5]
REQFN uint32_t req_local_00026e80() {
    return addr("StartSnapshotCmd");
}

// 16StartSnapshotCmdE vtable[9]
REQFN uint32_t req_local_00026e8c() {
    return 0xc8u;
}

// 18ReqCtrlProgressEvtE vtable[5]
REQFN uint32_t req_local_00026e90() {
    return addr("ReqCtrlProgressEvt");
}

// 18ReqCtrlProgressEvtE vtable[8] 等 4 處
REQFN uint32_t req_local_00026e9c() {
    return 0x20000u;
}

// 18ReqCtrlProgressEvtE vtable[18] 等 4 處
REQFN uint32_t req_local_00026ea2(uint32_t a0, uint32_t a1) {
    st<uint32_t>((a0 + 0xb0), a1);
    return a0;
}

// 18ReqCtrlProgressEvtE vtable[19] 等 4 處
REQFN uint32_t req_local_00026ea8(uint32_t a0) {
    uint32_t v1 = ld<uint32_t>((a0 + 0xb0));
    return v1;
}

// 11CompEvtBaseE vtable[5]
REQFN uint32_t req_local_00026eb0() {
    return addr("CompEvtBase");
}

// 16ReqCtrlResultEvtE vtable[5]
REQFN uint32_t req_local_00026ebc() {
    return addr("ReqCtrlResultEvt");
}

// 16ReqCtrlResultEvtE vtable[9]
REQFN uint32_t req_local_00026ec8() {
    return 0xbcu;
}

// 12CompErrorEvtE vtable[5]
REQFN uint32_t req_local_00026ecc() {
    return addr("CompErrorEvt");
}

// 16CommonSrInfoItemE vtable[0]
REQFN uint32_t req_local_00026ed8(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa8));
    uint32_t v3 = ld<uint32_t>((a0 + 0xac));
    x_ZN9excalibur6Serial10writeInt64Ex(a1, (static_cast<uint64_t>(v3) << 32 | v2));
    uint32_t v4 = ld<uint8_t>((a0 + 0xb0));
    x_ZN9excalibur6Serial9writeByteEh(a1, v4);
    uint32_t v5 = ld<uint32_t>((a0 + 0xb4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v5);
    uint32_t v6 = ld<uint32_t>((a0 + 0xb8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v6);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v7 = ld<uint32_t>((a0 + (0xc8 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v7);
    }
    uint32_t v12 = ld<uint8_t>((a0 + 0xdc));
    x_ZN9excalibur6Serial9writeByteEh(a1, v12);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v13 = ld<uint32_t>((a0 + (0xe0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v13);
    }
    uint32_t v16 = ld<uint8_t>((a0 + 0xec));
    x_ZN9excalibur6Serial9writeByteEh(a1, v16);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v17 = ld<uint32_t>((a0 + (0xf0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v17);
    }
    for (uint32_t i = 0; i < 256; ++i) {
        uint32_t v20 = ld<uint16_t>((a0 + (0xfc + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v20);
    }
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v276 = ld<uint8_t>((a0 + (0x2fc + static_cast<int>(i) * 1)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v276);
    }
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v280 = ld<uint16_t>((a0 + (0x300 + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v280);
    }
    uint32_t v283 = ld<uint32_t>((a0 + 0x308));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v283);
    uint32_t v284 = ld<uint32_t>((a0 + 0x30c));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v284);
    uint32_t v285 = ld<uint32_t>((a1 + 0x14c));
    return v285;
}

// 16CommonSrInfoItemE vtable[1]
REQFN uint32_t req_local_00027008(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x28;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x24), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt64EPx(a1, (a0 + 0xa8));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xb0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
    st<uint32_t>((a0 + 0xb4), v2);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
    st<uint32_t>((a0 + 0xb8), v3);
    for (uint32_t i = 0; i < 5; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
        uint32_t v4 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
        st<uint32_t>((a0 + (0xc8 + static_cast<int>(i) * 4)), v4);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xdc));
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
        uint32_t v9 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
        st<uint32_t>((a0 + (0xe0 + static_cast<int>(i) * 4)), v9);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xec));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
    uint32_t v12 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
    st<uint32_t>((a0 + 0xf0), v12);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf8));
    for (uint32_t i = 0; i < 256; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
        uint32_t v13 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
        st<uint16_t>((a0 + (0xfc + static_cast<int>(i) * 2)), v13);
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2fc));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2fd));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2fe));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x2ff));
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x24));
        uint32_t v269 = ld<uint32_t>((addr(frame) + FRAME - 0x24));
        st<uint16_t>((a0 + (0x300 + static_cast<int>(i) * 2)), v269);
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x308));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x30c));
    uint32_t v272 = ld<uint32_t>((a1 + 0x14c));
    return v272;
}

// 16CommonSrInfoItemE vtable[5]
REQFN uint32_t req_local_000271a4() {
    return addr("CommonSrInfoItem");
}

// 16CommonSrInfoItemE vtable[8]
REQFN uint32_t req_local_000271b0() {
    return 0x17u;
}

// 16CommonSrInfoItemE vtable[9]
REQFN uint32_t req_local_000271b4(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x310u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00022d68(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 16CommonSrInfoItemE vtable[10]
REQFN uint32_t req_local_000271ec(uint32_t a0, uint32_t a1) {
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
            xPAL_MemCopy((a0 + 0xa8), (a1 + 0xa8), 0x268u);
            return 0u;
        }
    }
}

// 16CommonLcInfoItemE vtable[0]
REQFN uint32_t req_local_00027224(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    uint32_t v3 = ld<uint8_t>((a0 + 0xac));
    x_ZN9excalibur6Serial9writeByteEh(a1, v3);
    uint32_t v4 = ld<uint8_t>((a0 + 0xad));
    x_ZN9excalibur6Serial9writeByteEh(a1, v4);
    uint32_t v5 = ld<uint32_t>((a0 + 0xb0));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v5);
    x_ZN9excalibur6Serial15writeInt32ArrayEPij(a1, (a0 + 0xb4), 9u);
    uint32_t v6 = ld<uint32_t>((a0 + 0xf0));
    uint32_t v7 = ld<uint32_t>((a0 + 0xf4));
    x_ZN9excalibur6Serial10writeInt64Ex(a1, (static_cast<uint64_t>(v7) << 32 | v6));
    uint32_t v8 = ld<uint32_t>((a0 + 0xf8));
    uint32_t v9 = ld<uint32_t>((a0 + 0xfc));
    x_ZN9excalibur6Serial10writeInt64Ex(a1, (static_cast<uint64_t>(v9) << 32 | v8));
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v10 = ld<uint32_t>((a0 + (0x1508 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v10);
    }
    uint32_t v14 = ld<uint8_t>((a0 + 0xe8));
    x_ZN9excalibur6Serial9writeByteEh(a1, v14);
    for (uint32_t i = 0; i < 1281; ++i) {
        uint32_t v15 = ld<uint32_t>((a0 + (0x100 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v15);
    }
    uint32_t v1296 = ld<uint32_t>((a1 + 0x14c));
    return v1296;
}

// 16CommonLcInfoItemE vtable[1]
REQFN uint32_t req_local_00027300(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa8));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xac));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xad));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb0));
    x_ZN9excalibur6Serial14readInt32ArrayEPij(a1, (a0 + 0xb4), 9u);
    x_ZN9excalibur6Serial9readInt64EPx(a1, (a0 + 0xf0));
    x_ZN9excalibur6Serial9readInt64EPx(a1, (a0 + 0xf8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1508));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x150c));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1510));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1514));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xe8));
    for (uint32_t i = 0; i < 256; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x100 + static_cast<int>(i) * 20)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x104 + static_cast<int>(i) * 20)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x108 + static_cast<int>(i) * 20)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x10c + static_cast<int>(i) * 20)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x108 + static_cast<int>(i) * 20)));
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x1500));
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 16CommonLcInfoItemE vtable[5]
REQFN uint32_t req_local_000273e0() {
    return addr("CommonLcInfoItem");
}

// 16CommonLcInfoItemE vtable[8]
REQFN uint32_t req_local_000273ec() {
    return 0x1cu;
}

// 16CommonLcInfoItemE vtable[9]
REQFN uint32_t req_local_000273f0(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x1518u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00022dac(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 16CommonLcInfoItemE vtable[10]
REQFN uint32_t req_local_00027428(uint32_t a0, uint32_t a1) {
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
            xPAL_MemCopy((a0 + 0xa8), (a1 + 0xa8), 0x1470u);
            return 0u;
        }
    }
}

// 27CommonObjectTrackStatusItemE vtable[0]
REQFN uint32_t req_local_00027460(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 10; ++i) {
        uint32_t v2 = ld<uint32_t>((a0 + (0xa8 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    }
    uint32_t v12 = ld<uint8_t>((a0 + 0xd0));
    x_ZN9excalibur6Serial9writeByteEh(a1, v12);
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t v13 = ld<uint32_t>((a0 + (0xd4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v13);
    }
    uint32_t v17 = ld<uint8_t>((a0 + 0xe4));
    x_ZN9excalibur6Serial9writeByteEh(a1, v17);
    uint32_t v18 = ld<uint32_t>((a0 + 0xe8));
    uint32_t v19 = ld<uint32_t>((a0 + 0xec));
    x_ZN9excalibur6Serial10writeInt64Ex(a1, (static_cast<uint64_t>(v19) << 32 | v18));
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v20 = ld<uint32_t>((a0 + (0xf0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v20);
    }
    for (uint32_t i = 0; i < 12; ++i) {
        uint32_t v23 = ld<uint32_t>((a0 + (0x104 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v23);
        uint32_t v24 = ld<uint32_t>((a0 + (0x108 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v24);
        uint32_t v25 = ld<uint32_t>((a0 + (0xfc + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v25);
        uint32_t v26 = ld<uint32_t>((a0 + (0x100 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v26);
        uint32_t v27 = ld<uint8_t>((a0 + (0x10c + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial9writeByteEh(a1, v27);
        uint32_t v28 = ld<uint32_t>((a0 + (0x110 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v28);
        uint32_t v29 = ld<uint32_t>((a0 + (0x114 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v29);
    }
    uint32_t v107 = ld<uint8_t>((a0 + 0x24c));
    x_ZN9excalibur6Serial9writeByteEh(a1, v107);
    uint32_t v108 = ld<uint32_t>((a1 + 0x14c));
    return v108;
}

// 27CommonObjectTrackStatusItemE vtable[1]
REQFN uint32_t req_local_00027598(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 10; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xa8 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xd0));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xd4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xd8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xdc));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xe0));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0xe4));
    x_ZN9excalibur6Serial9readInt64EPx(a1, (a0 + 0xe8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf0));
    for (uint32_t i = 0; i < 12; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xf4 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xf8 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x104 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x108 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xfc + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x100 + static_cast<int>(i) * 28)));
        x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + (0x10c + static_cast<int>(i) * 28)));
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x244));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0x248));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x24c));
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 27CommonObjectTrackStatusItemE vtable[5]
REQFN uint32_t req_local_000276d0() {
    return addr("CommonObjectTrackStatusItem");
}

// 27CommonObjectTrackStatusItemE vtable[8]
REQFN uint32_t req_local_000276dc() {
    return 0x12u;
}

// 27CommonObjectTrackStatusItemE vtable[9]
REQFN uint32_t req_local_000276e0(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x250u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00022dec(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 27CommonObjectTrackStatusItemE vtable[10]
REQFN uint32_t req_local_00027718(uint32_t a0, uint32_t a1) {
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
            xPAL_MemCopy((a0 + 0xa8), (a1 + 0xa8), 0x1a8u);
            return 0u;
        }
    }
}

// 19CommonAwbStatusItemE vtable[0]
REQFN uint32_t req_local_00027750(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v2 = ld<uint32_t>((a0 + (0xa8 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    }
    uint32_t v5 = ld<uint32_t>((a0 + 0xb8));
    uint32_t v6 = ld<uint32_t>((a0 + 0xbc));
    x_ZN9excalibur6Serial10writeInt64Ex(a1, (static_cast<uint64_t>(v6) << 32 | v5));
    for (uint32_t i = 0; i < 23; ++i) {
        uint32_t v7 = ld<uint32_t>((a0 + (0xc0 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v7);
    }
    x_ZN9excalibur6Serial15writeInt32ArrayEPij(a1, (a0 + 0x11c), 3u);
    uint32_t v30 = ld<uint8_t>((a0 + 0x128));
    x_ZN9excalibur6Serial9writeByteEh(a1, v30);
    uint32_t v31 = ld<uint8_t>((a0 + 0x129));
    x_ZN9excalibur6Serial9writeByteEh(a1, v31);
    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t v32 = ld<uint16_t>((a0 + (0x12a + static_cast<int>(i) * 2)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v32);
    }
    uint32_t v37 = ld<uint32_t>((a1 + 0x14c));
    return v37;
}

// 19CommonAwbStatusItemE vtable[1]
REQFN uint32_t req_local_00027844(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x28;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x28), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x28));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x28));
    st<uint32_t>((a0 + 0xa8), v2);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x28));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x28));
    st<uint32_t>((a0 + 0xac), v3);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xb0));
    x_ZN9excalibur6Serial9readInt64EPx(a1, (a0 + 0xb8));
    for (uint32_t i = 0; i < 23; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xc0 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial14readInt32ArrayEPij(a1, (a0 + 0x11c), 3u);
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x128));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x129));
    for (uint32_t i = 0; i < 5; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x28));
        uint32_t v4 = ld<uint32_t>((addr(frame) + FRAME - 0x28));
        st<uint16_t>((a0 + (0x12a + static_cast<int>(i) * 2)), v4);
    }
    uint32_t v9 = ld<uint32_t>((a1 + 0x14c));
    return v9;
}

// 19CommonAwbStatusItemE vtable[5]
REQFN uint32_t req_local_00027980() {
    return addr("CommonAwbStatusItem");
}

// 19CommonAwbStatusItemE vtable[8]
REQFN uint32_t req_local_0002798c() {
    return 0x30u;
}

// 19CommonAwbStatusItemE vtable[9]
REQFN uint32_t req_local_00027990(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x138u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00022e34(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 19CommonAwbStatusItemE vtable[10]
REQFN uint32_t req_local_000279c8(uint32_t a0, uint32_t a1) {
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
            xPAL_MemCopy((a0 + 0xa8), (a1 + 0xa8), 0x90u);
            return 0u;
        }
    }
}

// 16CommonEcInfoItemE vtable[0]
REQFN uint32_t req_local_000279fe(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    for (uint32_t i = 0; i < 23; ++i) {
        uint32_t v2 = ld<uint32_t>((a0 + (0xa4 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    }
    x_ZN9excalibur6Serial15writeInt32ArrayEPij(a1, (a0 + 0x100), 0x100u);
    for (uint32_t i = 0; i < 21; ++i) {
        uint32_t v25 = ld<uint32_t>((a0 + (0x500 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v25);
    }
    uint32_t v46 = ld<uint8_t>((a0 + 0x554));
    x_ZN9excalibur6Serial9writeByteEh(a1, v46);
    for (uint32_t i = 0; i < 132; ++i) {
        uint32_t v47 = ld<uint32_t>((a0 + (0x558 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeInt32Ei(a1, v47);
    }
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v179 = ld<uint32_t>((a0 + (0x768 + static_cast<int>(i) * 4)));
        x_ZN9excalibur6Serial10writeFloatEf(a1, v179);
    }
    uint32_t v182 = ld<uint8_t>((a0 + 0x774));
    x_ZN9excalibur6Serial9writeByteEh(a1, v182);
    uint32_t v183 = ld<uint32_t>((a1 + 0x14c));
    return v183;
}

// 16CommonEcInfoItemE vtable[1]
REQFN uint32_t req_local_00027b98(uint32_t a0, uint32_t a1) {
    constexpr int FRAME = 0x20;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x20), 0u);
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x20));
    uint32_t v2 = ld<uint32_t>((addr(frame) + FRAME - 0x20));
    st<uint32_t>((a0 + 0xa4), v2);
    for (uint32_t i = 0; i < 7; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xa8 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x20));
    uint32_t v3 = ld<uint32_t>((addr(frame) + FRAME - 0x20));
    st<uint32_t>((a0 + 0xc4), v3);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x20));
    uint32_t v4 = ld<uint32_t>((addr(frame) + FRAME - 0x20));
    st<uint32_t>((a0 + 0xc8), v4);
    for (uint32_t i = 0; i < 7; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0xcc + static_cast<int>(i) * 4)));
    }
    for (uint32_t i = 0; i < 3; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (addr(frame) + FRAME - 0x20));
        uint32_t v5 = ld<uint32_t>((addr(frame) + FRAME - 0x20));
        st<uint32_t>((a0 + (0xe8 + static_cast<int>(i) * 4)), v5);
    }
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xf8));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xfc));
    x_ZN9excalibur6Serial14readInt32ArrayEPij(a1, (a0 + 0x100), 0x100u);
    for (uint32_t i = 0; i < 21; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x500 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x554));
    for (uint32_t i = 0; i < 132; ++i) {
        x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + (0x558 + static_cast<int>(i) * 4)));
    }
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x768));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x76c));
    x_ZN9excalibur6Serial9readFloatEPf(a1, (a0 + 0x770));
    x_ZN9excalibur6Serial8readByteEPh(a1, (a0 + 0x774));
    uint32_t v8 = ld<uint32_t>((a1 + 0x14c));
    return v8;
}

// 16CommonEcInfoItemE vtable[5]
REQFN uint32_t req_local_00027d74() {
    return addr("CommonEcInfoItem");
}

// 16CommonEcInfoItemE vtable[8]
REQFN uint32_t req_local_00027d80() {
    return 0x19u;
}

// 16CommonEcInfoItemE vtable[9]
REQFN uint32_t req_local_00027d84(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x778u, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00022f0c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 16CommonEcInfoItemE vtable[10]
REQFN uint32_t req_local_00027dbc(uint32_t a0, uint32_t a1) {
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
            xPAL_MemCopy((a0 + 0xa4), (a1 + 0xa4), 0x6d4u);
            return 0u;
        }
    }
}

// 21CommonEcMakerNoteItemE vtable[0] 等 5 處
REQFN uint32_t req_local_00027df4(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE(a0, a1);
    uint32_t v2 = ld<uint32_t>((a0 + 0xa4));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v2);
    uint32_t v3 = ld<uint32_t>((a0 + 0xa8));
    x_ZN9excalibur6Serial10writeInt32Ei(a1, v3);
    x_ZN9excalibur6Serial14writeByteArrayEPhj(a1, (a0 + 0xac), 0x3800u);
    uint32_t v4 = ld<uint32_t>((a1 + 0x14c));
    return v4;
}

// 21CommonEcMakerNoteItemE vtable[1] 等 5 處
REQFN uint32_t req_local_00027e26(uint32_t a0, uint32_t a1) {
    uint32_t v1 = x_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE(a0, a1);
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa4));
    x_ZN9excalibur6Serial9readInt32EPi(a1, (a0 + 0xa8));
    x_ZN9excalibur6Serial13readByteArrayEPhj(a1, (a0 + 0xac), 0x3800u);
    uint32_t v2 = ld<uint32_t>((a1 + 0x14c));
    return v2;
}

// 21CommonEcMakerNoteItemE vtable[5]
REQFN uint32_t req_local_00027e58() {
    return addr("CommonEcMakerNoteItem");
}

// 21CommonEcMakerNoteItemE vtable[8]
REQFN uint32_t req_local_00027e64() {
    return 0x23u;
}

// 21CommonEcMakerNoteItemE vtable[9]
REQFN uint32_t req_local_00027e68(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x38acu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00022f4c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 21CommonEcMakerNoteItemE vtable[10] 等 5 處
REQFN uint32_t req_local_00027ea0(uint32_t a0, uint32_t a1) {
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
            uint32_t v7 = ld<uint32_t>((a1 + 0xa4));
            st<uint32_t>((a0 + 0xa4), v7);
            uint32_t v8 = ld<uint32_t>((a1 + 0xa8));
            st<uint32_t>((a0 + 0xa8), v8);
            uint32_t v9 = (static_cast<uint32_t>(v7) < static_cast<uint32_t>(0x3800u)) ? v7 : 0x3800u;
            xPAL_MemCopy((a0 + 0xac), (a1 + 0xac), v9);
            return 0u;
        }
    }
}

// 21CommonCcMakerNoteItemE vtable[5]
REQFN uint32_t req_local_00027ef0() {
    return addr("CommonCcMakerNoteItem");
}

// 21CommonCcMakerNoteItemE vtable[8]
REQFN uint32_t req_local_00027efc() {
    return 0x25u;
}

// 21CommonCcMakerNoteItemE vtable[9]
REQFN uint32_t req_local_00027f00(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x38acu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00022f8c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 26CommonCcDebugMakerNoteItemE vtable[5]
REQFN uint32_t req_local_00027f38() {
    return addr("CommonCcDebugMakerNoteItem");
}

// 26CommonCcDebugMakerNoteItemE vtable[8]
REQFN uint32_t req_local_00027f44() {
    return 0x26u;
}

// 26CommonCcDebugMakerNoteItemE vtable[9]
REQFN uint32_t req_local_00027f48(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x38acu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_00022fcc(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 21CommonLcMakerNoteItemE vtable[5]
REQFN uint32_t req_local_00027f80() {
    return addr("CommonLcMakerNoteItem");
}

// 21CommonLcMakerNoteItemE vtable[8]
REQFN uint32_t req_local_00027f8c() {
    return 0x27u;
}

// 21CommonLcMakerNoteItemE vtable[9]
REQFN uint32_t req_local_00027f90(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x38acu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0002300c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 21CommonSrMakerNoteItemE vtable[5]
REQFN uint32_t req_local_00027fc8() {
    return addr("CommonSrMakerNoteItem");
}

// 21CommonSrMakerNoteItemE vtable[8]
REQFN uint32_t req_local_00027fd4() {
    return 0x1fu;
}

// 21CommonSrMakerNoteItemE vtable[9]
REQFN uint32_t req_local_00027fd8(uint32_t a0) {
    constexpr int FRAME = 0x18;
    alignas(8) uint8_t frame[FRAME];
    st<uint32_t>((addr(frame) + FRAME - 0x18), 0u);
    uint32_t v1 = xPAL_MemAllocEx(0u, 0x38acu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    uint32_t v2 = req_local_0002304c(v1);
    if (static_cast<uint32_t>(v1) == 0) {
        return v1;
    } else {
        uint32_t v3 = ld<uint32_t>(v1);
        uint32_t v4 = ld<uint32_t>((v3 + 0x28));
        uint32_t v5 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v4)(v1, a0);
        return v1;
    }
}

// 9excal_pal5ArrayIPN9excalibur8ImageBufEEE vtable[1]
REQFN void req_local_00028010(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_6) + 8u));
    req_local_000162e4(a0);
    x_ZdlPv(a0);
}

// 9excal_pal11PtrLockListIN9excalibur7ReqBaseEEE vtable[1]
REQFN void req_local_00028034(uint32_t a0) {
    uint32_t v1 = req_local_00015488(a0);
    x_ZdlPv(v1);
}

// 9excal_pal11PtrLockListIN9excalibur7ReqBaseEEE vtable[2] 等 6 處
REQFN uint32_t req_local_00028042(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        if (static_cast<uint32_t>(a1) == 0) {
            return (a0 + 0x8c);
        } else {
            uint32_t v1 = ld<uint32_t>((a0 + 0x94));
            uint32_t v2 = 0; if (static_cast<uint32_t>(v1) == static_cast<uint32_t>(a1)) v2 = ld<uint32_t>((a1 + 0x8));
            if (static_cast<uint32_t>(v1) == static_cast<uint32_t>(a1)) st<uint32_t>((a0 + 0x94), v2);
            uint32_t v3 = ld<uint32_t>((a0 + 0x98));
            uint32_t v4 = 0; if (static_cast<uint32_t>(v3) == static_cast<uint32_t>(a1)) v4 = ld<uint32_t>((a1 + 0xc));
            if (static_cast<uint32_t>(v3) == static_cast<uint32_t>(a1)) st<uint32_t>((a0 + 0x98), v4);
            uint32_t v5 = ld<uint32_t>((a1 + 0xc));
            if (static_cast<uint32_t>(v5) == 0) {
                uint32_t v6 = ld<uint32_t>((a1 + 0x8));
                if (static_cast<uint32_t>(v6) == 0) {
                    uint32_t v7 = ld<uint32_t>((a0 + 0x90));
                    st<uint32_t>((a0 + 0x90), (v7 + -0x1));
                    uint32_t v8 = ld<uint32_t>(a1);
                    uint32_t v9 = ld<uint32_t>((v8 + 0x4));
                    uint32_t v10 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v9)(a1, a1);
                    return v10;
                } else {
                    uint32_t v11 = ld<uint32_t>((a1 + 0xc));
                    st<uint32_t>((v6 + 0xc), v11);
                    uint32_t v12 = ld<uint32_t>((a0 + 0x90));
                    st<uint32_t>((a0 + 0x90), (v12 + -0x1));
                    uint32_t v13 = ld<uint32_t>(a1);
                    uint32_t v14 = ld<uint32_t>((v13 + 0x4));
                    uint32_t v15 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v14)(a1, a1);
                    return v15;
                }
            } else {
                uint32_t v16 = ld<uint32_t>((a1 + 0x8));
                st<uint32_t>((v5 + 0x8), v16);
                uint32_t v17 = ld<uint32_t>((a1 + 0x8));
                if (static_cast<uint32_t>(v17) == 0) {
                    uint32_t v18 = ld<uint32_t>((a0 + 0x90));
                    st<uint32_t>((a0 + 0x90), (v18 + -0x1));
                    uint32_t v19 = ld<uint32_t>(a1);
                    uint32_t v20 = ld<uint32_t>((v19 + 0x4));
                    uint32_t v21 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v20)(a1, a1);
                    return v21;
                } else {
                    uint32_t v22 = ld<uint32_t>((a1 + 0xc));
                    st<uint32_t>((v17 + 0xc), v22);
                    uint32_t v23 = ld<uint32_t>((a0 + 0x90));
                    st<uint32_t>((a0 + 0x90), (v23 + -0x1));
                    uint32_t v24 = ld<uint32_t>(a1);
                    uint32_t v25 = ld<uint32_t>((v24 + 0x4));
                    uint32_t v26 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v25)(a1, a1);
                    return v26;
                }
            }
        }
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEEE vtable[0]
REQFN uint32_t req_local_0002804c(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_23) + 8u));
    req_local_000281ca(a0);
    return a0;
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEEE vtable[1]
REQFN void req_local_00028068(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_23) + 8u));
    req_local_000281ca(a0);
    x_ZdlPv(a0);
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEEE vtable[2]
REQFN uint32_t req_local_0002808c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_75) + 8u));
        uint32_t v2 = ld<uint32_t>((a0 + 0x4));
        return req_local_000281de(a0, v1, v2);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEEE vtable[3]
REQFN uint32_t req_local_000280c4(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_75) + 8u));
        return req_local_000281de(a0, v1, 0u);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEEE vtable[4]
REQFN uint32_t req_local_000280fc(uint32_t a0, uint32_t a1, uint32_t a2) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>((a0 + 0x4));
        if (static_cast<uint32_t>(v1) >= static_cast<uint32_t>(a2)) {
            uint32_t v2 = x_Znwj(0x10u);
            st<uint32_t>((v2 + 0x4), a1);
            st<uint32_t>((v2 + 0x8), 0u);
            st<uint32_t>((v2 + 0xc), 0u);
            st<uint32_t>(v2, (addr(reqv_75) + 8u));
            return req_local_000281de(a0, v2, a2);
        } else {
            return 0xffffff99u;
        }
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEEE vtable[6] 等 6 處
REQFN uint32_t req_local_0002815e(uint32_t a0, uint32_t a1) {
    uint32_t v1 = req_local_00028248(a0, a1);
    uint32_t v2 = 0; if (static_cast<uint32_t>(v1) != static_cast<uint32_t>(0u)) v2 = ld<uint32_t>((v1 + 0x4));
    uint32_t v3 = (static_cast<uint32_t>(v1) == static_cast<uint32_t>(0u)) ? 0u : v2;
    return v3;
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEEE vtable[8] 等 6 處
REQFN uint32_t req_local_00028170(uint32_t a0) {
    uint32_t v1 = ld<uint32_t>((a0 + 0x4));
    uint32_t v2 = (static_cast<uint32_t>(v1) == static_cast<uint32_t>(0u)) ? 1u : 0u;
    return v2;
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEEE vtable[10] 等 6 處
REQFN uint32_t req_local_000281ae(uint32_t a0, uint32_t a1) {
    uint32_t v1 = req_local_00028248(a0, a1);
    if (static_cast<uint32_t>(v1) == 0) {
        return 0xffffff98u;
    } else {
        uint32_t v2 = req_local_0002827c(a0, v1);
        return 0u;
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqBaseEE4NodeE vtable[1] 等 6 處
REQFN void req_local_00028244(uint32_t a0) {
    x_ZdlPv(a0);
}

REQFN uint32_t req_local_0002827c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint32_t v1 = ld<uint32_t>((a0 + 0x8));
        uint32_t v2 = 0; if (static_cast<uint32_t>(v1) == static_cast<uint32_t>(a1)) v2 = ld<uint32_t>((a1 + 0x8));
        if (static_cast<uint32_t>(v1) == static_cast<uint32_t>(a1)) st<uint32_t>((a0 + 0x8), v2);
        uint32_t v3 = ld<uint32_t>((a0 + 0xc));
        uint32_t v4 = 0; if (static_cast<uint32_t>(v3) == static_cast<uint32_t>(a1)) v4 = ld<uint32_t>((a1 + 0xc));
        if (static_cast<uint32_t>(v3) == static_cast<uint32_t>(a1)) st<uint32_t>((a0 + 0xc), v4);
        uint32_t v5 = ld<uint32_t>((a1 + 0xc));
        if (static_cast<uint32_t>(v5) == 0) {
            uint32_t v6 = ld<uint32_t>((a1 + 0x8));
            if (static_cast<uint32_t>(v6) == 0) {
                uint32_t v7 = ld<uint32_t>((a0 + 0x4));
                st<uint32_t>((a0 + 0x4), (v7 + -0x1));
                uint32_t v8 = ld<uint32_t>(a1);
                uint32_t v9 = ld<uint32_t>((v8 + 0x4));
                uint32_t v10 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v9)(a1, a1);
                return v10;
            } else {
                uint32_t v11 = ld<uint32_t>((a1 + 0xc));
                st<uint32_t>((v6 + 0xc), v11);
                uint32_t v12 = ld<uint32_t>((a0 + 0x4));
                st<uint32_t>((a0 + 0x4), (v12 + -0x1));
                uint32_t v13 = ld<uint32_t>(a1);
                uint32_t v14 = ld<uint32_t>((v13 + 0x4));
                uint32_t v15 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v14)(a1, a1);
                return v15;
            }
        } else {
            uint32_t v16 = ld<uint32_t>((a1 + 0x8));
            st<uint32_t>((v5 + 0x8), v16);
            uint32_t v17 = ld<uint32_t>((a1 + 0x8));
            if (static_cast<uint32_t>(v17) == 0) {
                uint32_t v18 = ld<uint32_t>((a0 + 0x4));
                st<uint32_t>((a0 + 0x4), (v18 + -0x1));
                uint32_t v19 = ld<uint32_t>(a1);
                uint32_t v20 = ld<uint32_t>((v19 + 0x4));
                uint32_t v21 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v20)(a1, a1);
                return v21;
            } else {
                uint32_t v22 = ld<uint32_t>((a1 + 0xc));
                st<uint32_t>((v17 + 0xc), v22);
                uint32_t v23 = ld<uint32_t>((a0 + 0x4));
                st<uint32_t>((a0 + 0x4), (v23 + -0x1));
                uint32_t v24 = ld<uint32_t>(a1);
                uint32_t v25 = ld<uint32_t>((v24 + 0x4));
                uint32_t v26 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v25)(a1, a1);
                return v26;
            }
        }
    }
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[1]
REQFN void req_local_000282b8(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_19) + 8u));
    req_local_0001b8fc(a0);
    uint32_t v2 = req_local_0002830c(a0);
    x_ZdlPv(v2);
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[2] 等 5 處
REQFN uint32_t req_local_000282e0(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return a0;
    } else {
        uint32_t v1 = ld<uint8_t>((a0 + 0x9c));
        uint32_t v2 = ld<uint32_t>((a1 + 0x4));
        if (static_cast<uint32_t>(v1) == 0) {
            xPAL_MemFreeEx(v2, 0u);
            if (static_cast<uint32_t>(a1) == 0) {
                return (a0 + 0x8c);
            } else {
                uint32_t v3 = ld<uint32_t>((a0 + 0x94));
                uint32_t v4 = 0; if (static_cast<uint32_t>(v3) == static_cast<uint32_t>(a1)) v4 = ld<uint32_t>((a1 + 0x8));
                if (static_cast<uint32_t>(v3) == static_cast<uint32_t>(a1)) st<uint32_t>((a0 + 0x94), v4);
                uint32_t v5 = ld<uint32_t>((a0 + 0x98));
                uint32_t v6 = 0; if (static_cast<uint32_t>(v5) == static_cast<uint32_t>(a1)) v6 = ld<uint32_t>((a1 + 0xc));
                if (static_cast<uint32_t>(v5) == static_cast<uint32_t>(a1)) st<uint32_t>((a0 + 0x98), v6);
                uint32_t v7 = ld<uint32_t>((a1 + 0xc));
                if (static_cast<uint32_t>(v7) == 0) {
                    uint32_t v8 = ld<uint32_t>((a1 + 0x8));
                    if (static_cast<uint32_t>(v8) == 0) {
                        uint32_t v9 = ld<uint32_t>((a0 + 0x90));
                        st<uint32_t>((a0 + 0x90), (v9 + -0x1));
                        uint32_t v10 = ld<uint32_t>(a1);
                        uint32_t v11 = ld<uint32_t>((v10 + 0x4));
                        uint32_t v12 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v11)(a1, a1);
                        return v12;
                    } else {
                        uint32_t v13 = ld<uint32_t>((a1 + 0xc));
                        st<uint32_t>((v8 + 0xc), v13);
                        uint32_t v14 = ld<uint32_t>((a0 + 0x90));
                        st<uint32_t>((a0 + 0x90), (v14 + -0x1));
                        uint32_t v15 = ld<uint32_t>(a1);
                        uint32_t v16 = ld<uint32_t>((v15 + 0x4));
                        uint32_t v17 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v16)(a1, a1);
                        return v17;
                    }
                } else {
                    uint32_t v18 = ld<uint32_t>((a1 + 0x8));
                    st<uint32_t>((v7 + 0x8), v18);
                    uint32_t v19 = ld<uint32_t>((a1 + 0x8));
                    if (static_cast<uint32_t>(v19) == 0) {
                        uint32_t v20 = ld<uint32_t>((a0 + 0x90));
                        st<uint32_t>((a0 + 0x90), (v20 + -0x1));
                        uint32_t v21 = ld<uint32_t>(a1);
                        uint32_t v22 = ld<uint32_t>((v21 + 0x4));
                        uint32_t v23 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v22)(a1, a1);
                        return v23;
                    } else {
                        uint32_t v24 = ld<uint32_t>((a1 + 0xc));
                        st<uint32_t>((v19 + 0xc), v24);
                        uint32_t v25 = ld<uint32_t>((a0 + 0x90));
                        st<uint32_t>((a0 + 0x90), (v25 + -0x1));
                        uint32_t v26 = ld<uint32_t>(a1);
                        uint32_t v27 = ld<uint32_t>((v26 + 0x4));
                        uint32_t v28 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v27)(a1, a1);
                        return v28;
                    }
                }
            }
        } else {
            xPAL_MemFreeEx(v2, 2u);
            if (static_cast<uint32_t>(a1) == 0) {
                return (a0 + 0x8c);
            } else {
                uint32_t v29 = ld<uint32_t>((a0 + 0x94));
                uint32_t v30 = 0; if (static_cast<uint32_t>(v29) == static_cast<uint32_t>(a1)) v30 = ld<uint32_t>((a1 + 0x8));
                if (static_cast<uint32_t>(v29) == static_cast<uint32_t>(a1)) st<uint32_t>((a0 + 0x94), v30);
                uint32_t v31 = ld<uint32_t>((a0 + 0x98));
                uint32_t v32 = 0; if (static_cast<uint32_t>(v31) == static_cast<uint32_t>(a1)) v32 = ld<uint32_t>((a1 + 0xc));
                if (static_cast<uint32_t>(v31) == static_cast<uint32_t>(a1)) st<uint32_t>((a0 + 0x98), v32);
                uint32_t v33 = ld<uint32_t>((a1 + 0xc));
                if (static_cast<uint32_t>(v33) == 0) {
                    uint32_t v34 = ld<uint32_t>((a1 + 0x8));
                    if (static_cast<uint32_t>(v34) == 0) {
                        uint32_t v35 = ld<uint32_t>((a0 + 0x90));
                        st<uint32_t>((a0 + 0x90), (v35 + -0x1));
                        uint32_t v36 = ld<uint32_t>(a1);
                        uint32_t v37 = ld<uint32_t>((v36 + 0x4));
                        uint32_t v38 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v37)(a1, a1);
                        return v38;
                    } else {
                        uint32_t v39 = ld<uint32_t>((a1 + 0xc));
                        st<uint32_t>((v34 + 0xc), v39);
                        uint32_t v40 = ld<uint32_t>((a0 + 0x90));
                        st<uint32_t>((a0 + 0x90), (v40 + -0x1));
                        uint32_t v41 = ld<uint32_t>(a1);
                        uint32_t v42 = ld<uint32_t>((v41 + 0x4));
                        uint32_t v43 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v42)(a1, a1);
                        return v43;
                    }
                } else {
                    uint32_t v44 = ld<uint32_t>((a1 + 0x8));
                    st<uint32_t>((v33 + 0x8), v44);
                    uint32_t v45 = ld<uint32_t>((a1 + 0x8));
                    if (static_cast<uint32_t>(v45) == 0) {
                        uint32_t v46 = ld<uint32_t>((a0 + 0x90));
                        st<uint32_t>((a0 + 0x90), (v46 + -0x1));
                        uint32_t v47 = ld<uint32_t>(a1);
                        uint32_t v48 = ld<uint32_t>((v47 + 0x4));
                        uint32_t v49 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v48)(a1, a1);
                        return v49;
                    } else {
                        uint32_t v50 = ld<uint32_t>((a1 + 0xc));
                        st<uint32_t>((v45 + 0xc), v50);
                        uint32_t v51 = ld<uint32_t>((a0 + 0x90));
                        st<uint32_t>((a0 + 0x90), (v51 + -0x1));
                        uint32_t v52 = ld<uint32_t>(a1);
                        uint32_t v53 = ld<uint32_t>((v52 + 0x4));
                        uint32_t v54 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v53)(a1, a1);
                        return v54;
                    }
                }
            }
        }
    }
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[0]
REQFN uint32_t req_local_0002830c(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_20) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_21) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[1]
REQFN void req_local_0002834c(uint32_t a0) {
    uint32_t v1 = req_local_0002830c(a0);
    x_ZdlPv(v1);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[0]
REQFN uint32_t req_local_0002835c(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_21) + 8u));
    req_local_000281ca(a0);
    return a0;
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[1]
REQFN void req_local_00028378(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_21) + 8u));
    req_local_000281ca(a0);
    x_ZdlPv(a0);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[2]
REQFN uint32_t req_local_0002839c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_76) + 8u));
        uint32_t v2 = ld<uint32_t>((a0 + 0x4));
        return req_local_000281de(a0, v1, v2);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[3]
REQFN uint32_t req_local_000283d4(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_76) + 8u));
        return req_local_000281de(a0, v1, 0u);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[4]
REQFN uint32_t req_local_0002840c(uint32_t a0, uint32_t a1, uint32_t a2) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>((a0 + 0x4));
        if (static_cast<uint32_t>(v1) >= static_cast<uint32_t>(a2)) {
            uint32_t v2 = x_Znwj(0x10u);
            st<uint32_t>((v2 + 0x4), a1);
            st<uint32_t>((v2 + 0x8), 0u);
            st<uint32_t>((v2 + 0xc), 0u);
            st<uint32_t>(v2, (addr(reqv_76) + 8u));
            return req_local_000281de(a0, v2, a2);
        } else {
            return 0xffffff99u;
        }
    }
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[1]
REQFN void req_local_0002844c(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_16) + 8u));
    req_local_0001b8fc(a0);
    uint32_t v2 = req_local_00028474(a0);
    x_ZdlPv(v2);
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[0]
REQFN uint32_t req_local_00028474(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_17) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_18) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[1]
REQFN void req_local_000284b4(uint32_t a0) {
    uint32_t v1 = req_local_00028474(a0);
    x_ZdlPv(v1);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[0]
REQFN uint32_t req_local_000284c4(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_18) + 8u));
    req_local_000281ca(a0);
    return a0;
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[1]
REQFN void req_local_000284e0(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_18) + 8u));
    req_local_000281ca(a0);
    x_ZdlPv(a0);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[2]
REQFN uint32_t req_local_00028504(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_77) + 8u));
        uint32_t v2 = ld<uint32_t>((a0 + 0x4));
        return req_local_000281de(a0, v1, v2);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[3]
REQFN uint32_t req_local_0002853c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_77) + 8u));
        return req_local_000281de(a0, v1, 0u);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE vtable[4]
REQFN uint32_t req_local_00028574(uint32_t a0, uint32_t a1, uint32_t a2) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>((a0 + 0x4));
        if (static_cast<uint32_t>(v1) >= static_cast<uint32_t>(a2)) {
            uint32_t v2 = x_Znwj(0x10u);
            st<uint32_t>((v2 + 0x4), a1);
            st<uint32_t>((v2 + 0x8), 0u);
            st<uint32_t>((v2 + 0xc), 0u);
            st<uint32_t>(v2, (addr(reqv_77) + 8u));
            return req_local_000281de(a0, v2, a2);
        } else {
            return 0xffffff99u;
        }
    }
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[1]
REQFN void req_local_000285b4(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_13) + 8u));
    req_local_0001b8fc(a0);
    uint32_t v2 = req_local_000285dc(a0);
    x_ZdlPv(v2);
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[0]
REQFN uint32_t req_local_000285dc(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_14) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_15) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[1]
REQFN void req_local_0002861c(uint32_t a0) {
    uint32_t v1 = req_local_000285dc(a0);
    x_ZdlPv(v1);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[0]
REQFN uint32_t req_local_0002862c(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_15) + 8u));
    req_local_000281ca(a0);
    return a0;
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[1]
REQFN void req_local_00028648(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_15) + 8u));
    req_local_000281ca(a0);
    x_ZdlPv(a0);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[2]
REQFN uint32_t req_local_0002866c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_78) + 8u));
        uint32_t v2 = ld<uint32_t>((a0 + 0x4));
        return req_local_000281de(a0, v1, v2);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[3]
REQFN uint32_t req_local_000286a4(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_78) + 8u));
        return req_local_000281de(a0, v1, 0u);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE vtable[4]
REQFN uint32_t req_local_000286dc(uint32_t a0, uint32_t a1, uint32_t a2) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>((a0 + 0x4));
        if (static_cast<uint32_t>(v1) >= static_cast<uint32_t>(a2)) {
            uint32_t v2 = x_Znwj(0x10u);
            st<uint32_t>((v2 + 0x4), a1);
            st<uint32_t>((v2 + 0x8), 0u);
            st<uint32_t>((v2 + 0xc), 0u);
            st<uint32_t>(v2, (addr(reqv_78) + 8u));
            return req_local_000281de(a0, v2, a2);
        } else {
            return 0xffffff99u;
        }
    }
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[1]
REQFN void req_local_0002871c(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_10) + 8u));
    req_local_0001b8fc(a0);
    uint32_t v2 = req_local_00028744(a0);
    x_ZdlPv(v2);
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[0]
REQFN uint32_t req_local_00028744(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_11) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_12) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[1]
REQFN void req_local_00028784(uint32_t a0) {
    uint32_t v1 = req_local_00028744(a0);
    x_ZdlPv(v1);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[0]
REQFN uint32_t req_local_00028794(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_12) + 8u));
    req_local_000281ca(a0);
    return a0;
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[1]
REQFN void req_local_000287b0(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_12) + 8u));
    req_local_000281ca(a0);
    x_ZdlPv(a0);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[2]
REQFN uint32_t req_local_000287d4(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_79) + 8u));
        uint32_t v2 = ld<uint32_t>((a0 + 0x4));
        return req_local_000281de(a0, v1, v2);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[3]
REQFN uint32_t req_local_0002880c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_79) + 8u));
        return req_local_000281de(a0, v1, 0u);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE vtable[4]
REQFN uint32_t req_local_00028844(uint32_t a0, uint32_t a1, uint32_t a2) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>((a0 + 0x4));
        if (static_cast<uint32_t>(v1) >= static_cast<uint32_t>(a2)) {
            uint32_t v2 = x_Znwj(0x10u);
            st<uint32_t>((v2 + 0x4), a1);
            st<uint32_t>((v2 + 0x8), 0u);
            st<uint32_t>((v2 + 0xc), 0u);
            st<uint32_t>(v2, (addr(reqv_79) + 8u));
            return req_local_000281de(a0, v2, a2);
        } else {
            return 0xffffff99u;
        }
    }
}

// 9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[1]
REQFN void req_local_00028884(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_7) + 8u));
    req_local_0001b8fc(a0);
    uint32_t v2 = req_local_000288ac(a0);
    x_ZdlPv(v2);
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[0]
REQFN uint32_t req_local_000288ac(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_8) + 8u));
    req_local_0001b8fc(a0);
    st<uint32_t>((a0 + 0x8c), (addr(reqv_9) + 8u));
    req_local_000281ca((a0 + 0x8c));
    x_ZN9excal_pal5MutexD1Ev((a0 + 0x4));
    return a0;
}

// 9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[1]
REQFN void req_local_000288ec(uint32_t a0) {
    uint32_t v1 = req_local_000288ac(a0);
    x_ZdlPv(v1);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[0]
REQFN uint32_t req_local_000288fc(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_9) + 8u));
    req_local_000281ca(a0);
    return a0;
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[1]
REQFN void req_local_00028918(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_9) + 8u));
    req_local_000281ca(a0);
    x_ZdlPv(a0);
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[2]
REQFN uint32_t req_local_0002893c(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_80) + 8u));
        uint32_t v2 = ld<uint32_t>((a0 + 0x4));
        return req_local_000281de(a0, v1, v2);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[3]
REQFN uint32_t req_local_00028974(uint32_t a0, uint32_t a1) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = x_Znwj(0x10u);
        st<uint32_t>((v1 + 0x4), a1);
        st<uint32_t>((v1 + 0x8), 0u);
        st<uint32_t>((v1 + 0xc), 0u);
        st<uint32_t>(v1, (addr(reqv_80) + 8u));
        return req_local_000281de(a0, v1, 0u);
    }
}

// 9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE vtable[4]
REQFN uint32_t req_local_000289ac(uint32_t a0, uint32_t a1, uint32_t a2) {
    if (static_cast<uint32_t>(a1) == 0) {
        return 0xffffff99u;
    } else {
        uint32_t v1 = ld<uint32_t>((a0 + 0x4));
        if (static_cast<uint32_t>(v1) >= static_cast<uint32_t>(a2)) {
            uint32_t v2 = x_Znwj(0x10u);
            st<uint32_t>((v2 + 0x4), a1);
            st<uint32_t>((v2 + 0x8), 0u);
            st<uint32_t>((v2 + 0xc), 0u);
            st<uint32_t>(v2, (addr(reqv_80) + 8u));
            return req_local_000281de(a0, v2, a2);
        } else {
            return 0xffffff99u;
        }
    }
}

// 9excal_pal5ArrayIjEE vtable[1]
REQFN void req_local_00028a40(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_32) + 8u));
    req_local_000162e4(a0);
    x_ZdlPv(a0);
}

// 9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE vtable[1]
REQFN void req_local_00028a64(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_45) + 8u));
    req_local_000162e4(a0);
    x_ZdlPv(a0);
}

// 9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE vtable[0]
REQFN uint32_t req_local_00028c24(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_81) + 8u));
    req_local_000162e4(a0);
    return a0;
}

// 9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE vtable[1]
REQFN void req_local_00028c40(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_81) + 8u));
    req_local_000162e4(a0);
    x_ZdlPv(a0);
}

// 9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE vtable[1]
REQFN void req_local_00028c64(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_44) + 8u));
    req_local_000162e4(a0);
    x_ZdlPv(a0);
}

// 9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE vtable[0]
REQFN uint32_t req_local_00028d88(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_82) + 8u));
    req_local_000162e4(a0);
    return a0;
}

// 9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE vtable[1]
REQFN void req_local_00028da4(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_82) + 8u));
    req_local_000162e4(a0);
    x_ZdlPv(a0);
}
