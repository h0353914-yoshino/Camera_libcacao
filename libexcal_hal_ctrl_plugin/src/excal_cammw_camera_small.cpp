// excalibur::CammwCameraBase／CammwCameraBayerBase／CammwCameraBayerPlatform 的小函式（batch2，原廠大小皆不超過 64 bytes）。
// 依原廠 libexcal_hal_ctrl_plugin.so（poplar，Thumb-2）反組譯還原。
// 寫法同 excal_hal_ctrl_config_access.cpp：extern "C" + __asm__("mangled")、位元組偏移、不宣告類別。
// 參數一律以 uint32_t 接收，對應原廠 r0–r3 與堆疊槽位，避免編譯器假設高位元為 0。
// 原廠以值傳遞的 struct／long long 在此以相同順序的「字」逐一轉送，堆疊槽位與反組譯一致。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/cammw_camera_base_layout.h"

namespace excalibur {

namespace {
constexpr int kErr66 = ~0x66;  // 原廠 mvn r0,#0x66
using BaseFields = excalibur_layout::CammwCameraBaseFields;
using BayerFields = excalibur_layout::CammwCameraBayerPlatformFields;
inline BaseFields* FB(void* p) { return static_cast<BaseFields*>(p); }
inline BayerFields* FY(void* p) { return static_cast<BayerFields*>(p); }
template <typename T>
inline T& at(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}
template <typename Fn>
inline Fn virtualAt(void* object, uint32_t offset) {
    return *reinterpret_cast<Fn*>(*static_cast<uint8_t**>(object) + offset);
}
}  // namespace

extern "C" {

// ---- 外部目標（原廠 PLT 目標：本庫其他函式或其他模組）----
void objectBaseDump(void*, uint32_t) __asm__("_ZN9excalibur10ObjectBase4dumpEj");
void* cammwCameraBaseD2(void*) __asm__("_ZN9excalibur15CammwCameraBaseD2Ev");
void* cammwPlatformD2(void*) __asm__("_ZN9excalibur24CammwCameraBayerPlatformD2Ev");
int PAL_MemFreeEx(void*, uint32_t);
void __aeabi_memcpy4(void*, const void*, uint32_t);
double PAL_MathPow(double, double);
double PAL_MathLog2(double);
int cammw_camera_super_slow_init(void*, uint32_t);
int cammw_camera_super_slow_output(void*, uint32_t);
int cammwUtilConvert(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
void cammwOnReceiveEvent(void*, uint32_t, uint32_t, int64_t)
    __asm__("_ZN9excalibur15CammwCameraBase14onReceiveEventE20cammw_camera_event_tjx");
void cammwOnReceiveFrame(void*, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase14onReceiveFrameENS_18CammwCamera_PortIdEP17cammw_image_buf_t");
void cammwOnReceiveMetadata(void*, void*)
    __asm__("_ZN9excalibur15CammwCameraBase17onReceiveMetadataEP17cammw_image_buf_t");
void cammwOnReceiveShadingStats(void*, void*)
    __asm__("_ZN9excalibur15CammwCameraBase21onReceiveShadingStatsEP17cammw_image_buf_t");
int cammwSetStreamingMode(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase16setStreamingModeENS_13StreamingModeEjj");
int cammwBaseUpdateIqParameters(void*, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase18updateIqParametersEh");
void cammwPlatformUpdateIspSettings(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17updateIspSettingsENS_9ImageSizeEh");
void cammwPlatformUpdatePostProcCondition(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform23updatePostProcConditionENS_9ImageSizeE");
void cammwPlatformSetIqParamConfig(void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform16setIqParamConfigEv");

// ---- 本庫匯出的符號（別名以 alias 指向同一位址）----
void cammwCameraBaseDump(void*, uint32_t) __asm__("_ZN9excalibur15CammwCameraBase4dumpEj");
__attribute__((noinline)) void cammwCameraBaseDump(void* self, uint32_t j) { objectBaseDump(self, j); }
void cammwFlashDump(void*, uint32_t) __asm__("_ZN9excalibur10CammwFlash4dumpEj")
    __attribute__((alias("_ZN9excalibur15CammwCameraBase4dumpEj")));

void* cammwBayerBaseD2(void*) __asm__("_ZN9excalibur20CammwCameraBayerBaseD2Ev");
void* cammwBayerBaseD2(void* self) { return cammwCameraBaseD2(self); }
void* cammwBayerBaseD1(void*) __asm__("_ZN9excalibur20CammwCameraBayerBaseD1Ev")
    __attribute__((alias("_ZN9excalibur20CammwCameraBayerBaseD2Ev")));

int cammwBaseDeletingDtor(void*) __asm__("_ZN9excalibur15CammwCameraBaseD0Ev");
int cammwBaseDeletingDtor(void* self) {
    void* p = cammwCameraBaseD2(self);
    return PAL_MemFreeEx(p, 0);
}
int cammwBayerBaseDeletingDtor(void*) __asm__("_ZN9excalibur20CammwCameraBayerBaseD0Ev")
    __attribute__((alias("_ZN9excalibur15CammwCameraBaseD0Ev")));

int cammwPlatformDeletingDtor(void*) __asm__("_ZN9excalibur24CammwCameraBayerPlatformD0Ev");
int cammwPlatformDeletingDtor(void* self) {
    void* p = cammwPlatformD2(self);
    return PAL_MemFreeEx(p, 0);
}

// ---- 接收回呼（static：r0 為緩衝、r1 為 ctx；ctx 非空才轉送給 this=ctx 的成員）----
void cammwReceiveEvent(uint32_t, uint32_t, int64_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase12receiveEventE20cammw_camera_event_tjxPv");
void cammwReceiveEvent(uint32_t event, uint32_t j, int64_t x, void* ctx) {
    if (ctx != nullptr) cammwOnReceiveEvent(ctx, event, j, x);
}

#define RECEIVE_FRAME(NAME, ASM, PORT)                                   \
    void NAME(void*, void*) __asm__(ASM);                                \
    void NAME(void* buf, void* ctx) {                                    \
        if (ctx != nullptr) cammwOnReceiveFrame(ctx, PORT, buf);         \
    }
RECEIVE_FRAME(cammwReceiveFrame1A, "_ZN9excalibur15CammwCameraBase14receiveFrame1AEP17cammw_image_buf_tPv", 0)
RECEIVE_FRAME(cammwReceiveFrame2A, "_ZN9excalibur15CammwCameraBase14receiveFrame2AEP17cammw_image_buf_tPv", 1)
RECEIVE_FRAME(cammwReceiveFrame1B, "_ZN9excalibur15CammwCameraBase14receiveFrame1BEP17cammw_image_buf_tPv", 0xb)
RECEIVE_FRAME(cammwReceiveFrame2B, "_ZN9excalibur15CammwCameraBase14receiveFrame2BEP17cammw_image_buf_tPv", 0xc)
RECEIVE_FRAME(cammwReceiveRawFrameA, "_ZN9excalibur15CammwCameraBase16receiveRawFrameAEP17cammw_image_buf_tPv", 3)
RECEIVE_FRAME(cammwReceiveRawFrameB, "_ZN9excalibur15CammwCameraBase16receiveRawFrameBEP17cammw_image_buf_tPv", 0xe)
RECEIVE_FRAME(cammwReceiveStatsSensorFrameA, "_ZN9excalibur15CammwCameraBase24receiveStatsSensorFrameAEP17cammw_image_buf_tPv", 7)
RECEIVE_FRAME(cammwReceiveStatsSensorFrameB, "_ZN9excalibur15CammwCameraBase24receiveStatsSensorFrameBEP17cammw_image_buf_tPv", 0x12)
RECEIVE_FRAME(cammwReceiveStatsSensorPdFrameA, "_ZN9excalibur15CammwCameraBase26receiveStatsSensorPdFrameAEP17cammw_image_buf_tPv", 8)
RECEIVE_FRAME(cammwReceiveStatsSensorPdFrameB, "_ZN9excalibur15CammwCameraBase26receiveStatsSensorPdFrameBEP17cammw_image_buf_tPv", 0x13)
RECEIVE_FRAME(cammwReceiveStatsMotionFrameA, "_ZN9excalibur15CammwCameraBase24receiveStatsMotionFrameAEP17cammw_image_buf_tPv", 9)
RECEIVE_FRAME(cammwReceiveStatsMotionFrameB, "_ZN9excalibur15CammwCameraBase24receiveStatsMotionFrameBEP17cammw_image_buf_tPv", 0x14)
RECEIVE_FRAME(cammwReceiveStatsBayerFrameA, "_ZN9excalibur15CammwCameraBase23receiveStatsBayerFrameAEP17cammw_image_buf_tPv", 6)
RECEIVE_FRAME(cammwReceiveStatsBayerFrameB, "_ZN9excalibur15CammwCameraBase23receiveStatsBayerFrameBEP17cammw_image_buf_tPv", 0x11)
RECEIVE_FRAME(cammwReceiveStatsFocusFrameA, "_ZN9excalibur15CammwCameraBase23receiveStatsFocusFrameAEP17cammw_image_buf_tPv", 5)
RECEIVE_FRAME(cammwReceiveStatsFocusFrameB, "_ZN9excalibur15CammwCameraBase23receiveStatsFocusFrameBEP17cammw_image_buf_tPv", 0x10)
RECEIVE_FRAME(cammwReceiveStatsHistFrameA, "_ZN9excalibur15CammwCameraBase22receiveStatsHistFrameAEP17cammw_image_buf_tPv", 0xa)
RECEIVE_FRAME(cammwReceiveStatsHistFrameB, "_ZN9excalibur15CammwCameraBase22receiveStatsHistFrameBEP17cammw_image_buf_tPv", 0x15)
#undef RECEIVE_FRAME

void cammwReceiveMetadata(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase15receiveMetadataEP17cammw_image_buf_tPv");
void cammwReceiveMetadata(void* buf, void* ctx) {
    if (ctx != nullptr) cammwOnReceiveMetadata(ctx, buf);
}
void cammwReceiveStatsShadingFrame(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase24receiveStatsShadingFrameEP17cammw_image_buf_tPv");
void cammwReceiveStatsShadingFrame(void* buf, void* ctx) {
    if (ctx != nullptr) cammwOnReceiveShadingStats(ctx, buf);
}

// ---- convert（static，純查表／夾限）----
uint32_t cammwConvertPortId(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_18CammwCamera_PortIdE");
uint32_t cammwConvertPortId(uint32_t id) {
    static const uint32_t kTable[22] = {8, 9, 0x1b, 0xb, 0x1b, 2, 1, 5, 6, 4, 0, 0x15, 0x16, 0x1b, 0x18, 0x1b, 0xf, 0xe, 0x12, 0x13, 0x11, 0xd};
    if (id > 0x15) return 0x1b;
    return kTable[id];
}
uint32_t cammwConvertUsecase(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_16CamSensorUsecaseE");
uint32_t cammwConvertUsecase(uint32_t v) { return v >= 0xd ? 0xd : v; }
uint32_t cammwConvertAspect(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_15CamSensorAspectE");
uint32_t cammwConvertAspect(uint32_t v) { return v >= 5 ? 5 : v; }
uint32_t cammwConvertTestPattern(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_15TestPatternTypeE");
uint32_t cammwConvertTestPattern(uint32_t v) {
    static const uint32_t kTable[8] = {2, 4, 1, 8, 1, 1, 1, 0x10};
    uint32_t k = v - 1u;
    if (k > 7) return 1;
    return kTable[k];
}
uint32_t cammwConvertSensorFusion(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_16SensorFusionCtrlE");
uint32_t cammwConvertSensorFusion(uint32_t v) { return (v - 1u) >= 5u ? 0u : v; }
uint32_t cammwConvertSensorIqMode(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_12SensorIqModeE");
uint32_t cammwConvertSensorIqMode(uint32_t v) { return (v == 1u || v == 2u) ? v : 0u; }
uint32_t cammwConvertFlicker(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertE28cammw_camera_flicker_value_t");
uint32_t cammwConvertFlicker(uint32_t v) { return v >= 3u ? 3u : v; }
uint32_t cammwConvertExposureCtrl(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertE40cammw_camera_sensor_exposure_ctrl_type_t")
    __attribute__((alias("_ZN9excalibur15CammwCameraBase7convertE28cammw_camera_flicker_value_t")));
uint32_t cammwConvertSensorIqModeRaw(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertE29cammw_camera_sensor_iq_mode_t")
    __attribute__((alias("_ZN9excalibur15CammwCameraBase7convertE28cammw_camera_flicker_value_t")));

// ---- 轉送至虛擬函式（tail 形式：參數槽位與原廠一致）----
int cammwSetLensCtrlData(void*, uint32_t) __asm__("_ZN9excalibur15CammwCameraBase15setLensCtrlDataEPKNS_12LensCtrlDataE");
int cammwSetLensCtrlData(void* self, uint32_t a) {
    return virtualAt<int (*)(void*, uint32_t)>(self, 0xbc)(self, a);
}

int cammwSetSensorBayerStatsCtrlData(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase27setSensorBayerStatsCtrlDataENS_26HwSensorBayerStatsCtrlDataE");
int cammwSetSensorBayerStatsCtrlData(void* self, uint32_t a, uint32_t b, uint32_t c,
                                     uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4) {
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return virtualAt<Fn>(self, 0xc0)(self, a, b, c, s0, s1, s2, s3, s4);
}

int cammwSetSensorPdStatsCtrlData(void*, uint32_t, uint32_t, uint32_t, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t s8, uint32_t s9, uint32_t s10, uint32_t s11, uint32_t s12, uint32_t s13, uint32_t s14, uint32_t s15, uint32_t s16, uint32_t s17, uint32_t s18, uint32_t s19, uint32_t s20, uint32_t s21, uint32_t s22, uint32_t s23, uint32_t s24, uint32_t s25, uint32_t s26, uint32_t s27, uint32_t s28, uint32_t s29, uint32_t s30, uint32_t s31, uint32_t s32, uint32_t s33, uint32_t s34, uint32_t s35, uint32_t s36, uint32_t s37, uint32_t s38, uint32_t s39, uint32_t s40, uint32_t s41, uint32_t s42, uint32_t s43, uint32_t s44, uint32_t s45, uint32_t s46, uint32_t s47, uint32_t s48, uint32_t s49, uint32_t s50, uint32_t s51, uint32_t s52, uint32_t s53, uint32_t s54, uint32_t s55, uint32_t s56, uint32_t s57, uint32_t s58, uint32_t s59, uint32_t s60, uint32_t s61, uint32_t s62, uint32_t s63, uint32_t s64, uint32_t s65, uint32_t s66, uint32_t s67, uint32_t s68, uint32_t s69, uint32_t s70, uint32_t s71, uint32_t s72, uint32_t s73, uint32_t s74, uint32_t s75, uint32_t s76, uint32_t s77, uint32_t s78, uint32_t s79, uint32_t s80, uint32_t s81, uint32_t s82, uint32_t s83, uint32_t s84, uint32_t s85, uint32_t s86, uint32_t s87, uint32_t s88, uint32_t s89, uint32_t s90, uint32_t s91, uint32_t s92, uint32_t s93, uint32_t s94, uint32_t s95, uint32_t s96, uint32_t s97, uint32_t s98, uint32_t s99, uint32_t s100, uint32_t s101, uint32_t s102, uint32_t s103, uint32_t s104, uint32_t s105, uint32_t s106, uint32_t s107, uint32_t s108, uint32_t s109, uint32_t s110, uint32_t s111, uint32_t s112, uint32_t s113, uint32_t s114, uint32_t s115, uint32_t s116, uint32_t s117, uint32_t s118, uint32_t s119, uint32_t s120, uint32_t s121, uint32_t s122, uint32_t s123, uint32_t s124, uint32_t s125, uint32_t s126, uint32_t s127, uint32_t s128, uint32_t s129, uint32_t s130, uint32_t s131, uint32_t s132, uint32_t s133, uint32_t s134, uint32_t s135, uint32_t s136, uint32_t s137)
    __asm__("_ZN9excalibur15CammwCameraBase24setSensorPdStatsCtrlDataENS_20HwFocusStatsCtrlDataE");
int cammwSetSensorPdStatsCtrlData(void* self, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t s8, uint32_t s9, uint32_t s10, uint32_t s11, uint32_t s12, uint32_t s13, uint32_t s14, uint32_t s15, uint32_t s16, uint32_t s17, uint32_t s18, uint32_t s19, uint32_t s20, uint32_t s21, uint32_t s22, uint32_t s23, uint32_t s24, uint32_t s25, uint32_t s26, uint32_t s27, uint32_t s28, uint32_t s29, uint32_t s30, uint32_t s31, uint32_t s32, uint32_t s33, uint32_t s34, uint32_t s35, uint32_t s36, uint32_t s37, uint32_t s38, uint32_t s39, uint32_t s40, uint32_t s41, uint32_t s42, uint32_t s43, uint32_t s44, uint32_t s45, uint32_t s46, uint32_t s47, uint32_t s48, uint32_t s49, uint32_t s50, uint32_t s51, uint32_t s52, uint32_t s53, uint32_t s54, uint32_t s55, uint32_t s56, uint32_t s57, uint32_t s58, uint32_t s59, uint32_t s60, uint32_t s61, uint32_t s62, uint32_t s63, uint32_t s64, uint32_t s65, uint32_t s66, uint32_t s67, uint32_t s68, uint32_t s69, uint32_t s70, uint32_t s71, uint32_t s72, uint32_t s73, uint32_t s74, uint32_t s75, uint32_t s76, uint32_t s77, uint32_t s78, uint32_t s79, uint32_t s80, uint32_t s81, uint32_t s82, uint32_t s83, uint32_t s84, uint32_t s85, uint32_t s86, uint32_t s87, uint32_t s88, uint32_t s89, uint32_t s90, uint32_t s91, uint32_t s92, uint32_t s93, uint32_t s94, uint32_t s95, uint32_t s96, uint32_t s97, uint32_t s98, uint32_t s99, uint32_t s100, uint32_t s101, uint32_t s102, uint32_t s103, uint32_t s104, uint32_t s105, uint32_t s106, uint32_t s107, uint32_t s108, uint32_t s109, uint32_t s110, uint32_t s111, uint32_t s112, uint32_t s113, uint32_t s114, uint32_t s115, uint32_t s116, uint32_t s117, uint32_t s118, uint32_t s119, uint32_t s120, uint32_t s121, uint32_t s122, uint32_t s123, uint32_t s124, uint32_t s125, uint32_t s126, uint32_t s127, uint32_t s128, uint32_t s129, uint32_t s130, uint32_t s131, uint32_t s132, uint32_t s133, uint32_t s134, uint32_t s135, uint32_t s136, uint32_t s137) {
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return virtualAt<Fn>(self, 0xc4)(self, w0, w1, w2, s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, s12, s13, s14, s15, s16, s17, s18, s19, s20, s21, s22, s23, s24, s25, s26, s27, s28, s29, s30, s31, s32, s33, s34, s35, s36, s37, s38, s39, s40, s41, s42, s43, s44, s45, s46, s47, s48, s49, s50, s51, s52, s53, s54, s55, s56, s57, s58, s59, s60, s61, s62, s63, s64, s65, s66, s67, s68, s69, s70, s71, s72, s73, s74, s75, s76, s77, s78, s79, s80, s81, s82, s83, s84, s85, s86, s87, s88, s89, s90, s91, s92, s93, s94, s95, s96, s97, s98, s99, s100, s101, s102, s103, s104, s105, s106, s107, s108, s109, s110, s111, s112, s113, s114, s115, s116, s117, s118, s119, s120, s121, s122, s123, s124, s125, s126, s127, s128, s129, s130, s131, s132, s133, s134, s135, s136, s137);
}

int cammwSetIspMotionStatsData(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase21setIspMotionStatsDataENS_21HwMotionStatsCtrlDataE");
int cammwSetIspMotionStatsData(void* self, uint32_t a, uint32_t b, uint32_t c,
                               uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4) {
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return virtualAt<Fn>(self, 0xd4)(self, a, b, c, s0, s1, s2, s3, s4);
}

int cammwSetSensorFusion(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase15setSensorFusionENS_22HwSensorFusionCtrlDataEx");
int cammwSetSensorFusion(void* self, uint32_t a, uint32_t b, uint32_t c) {
    return virtualAt<int (*)(void*, uint32_t, uint32_t, uint32_t)>(self, 0xdc)(self, a, b, c);
}

int cammwSetSensorSubStream(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase18setSensorSubStreamENS_25HwSensorSubStreamCtrlDataEx");
int cammwSetSensorSubStream(void* self, uint32_t a, uint32_t b, uint32_t c) {
    return virtualAt<int (*)(void*, uint32_t, uint32_t, uint32_t)>(self, 0xe0)(self, a, b, c);
}

int cammwSetSensorIqParameters(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase21setSensorIqParametersENS_20HwSensorIqParametersEx");
int cammwSetSensorIqParameters(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t s0) {
    return virtualAt<int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t)>(self, 0xe4)(self, a, b, c, s0);
}

int cammwSetSensorZoom(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase13setSensorZoomENS_20HwSensorZoomCtrlDataEx");
int cammwSetSensorZoom(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t s0, uint32_t s1, uint32_t s2) {
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return virtualAt<Fn>(self, 0xe8)(self, a, b, c, s0, s1, s2);
}

int cammwSetSuperSlowType(void*, uint32_t) __asm__("_ZN9excalibur15CammwCameraBase16setSuperSlowTypeENS_13SuperSlowTypeE");
int cammwSetSuperSlowType(void* self, uint32_t type) {
    int err;
    if (type == 1) {
        err = cammw_camera_super_slow_output(FB(self)->cammwCamera, type);
    } else if (type == 0) {
        err = cammw_camera_super_slow_init(FB(self)->cammwCamera, type);
    } else {
        return kErr66;
    }
    return cammwUtilConvert(err);
}

int cammwSetSnapshotIqCondition(void*, const void*) __asm__("_ZN9excalibur15CammwCameraBase22setSnapshotIqConditionEPKNS_11IqConditionE");
int cammwSetSnapshotIqCondition(void* self, const void* cond) {
    if (cond == nullptr) return kErr66;
    __aeabi_memcpy4(FB(self)->snapshotIqCondition, cond, 0x50);
    return 0;
}

int cammwGetSensorIqMode(void*, uint32_t, void*) __asm__("_ZN9excalibur15CammwCameraBase15getSensorIqModeENS_14DualSensorTypeEPNS_12SensorIqModeE");
int cammwGetSensorIqMode(void* self, uint32_t type, void* out) {
    if (static_cast<int32_t>(type) > 1 || out == nullptr) return kErr66;
    return virtualAt<int (*)(void*, uint32_t, void*)>(self, 0xf8)(self, type, out);
}

int cammwGetSensorSettingMode(void*, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase20getSensorSettingModeENS_14DualSensorTypeENS_12SensorIqModeEPNS_20CamSensorSettingModeE");
int cammwGetSensorSettingMode(void* self, uint32_t type, uint32_t mode, void* out) {
    bool ok = static_cast<int32_t>(type) <= 1 && static_cast<int32_t>(mode) <= 2;
    if (!ok || out == nullptr) return kErr66;
    return virtualAt<int (*)(void*, uint32_t, uint32_t, void*)>(self, 0xfc)(self, type, mode, out);
}

int cammwOnSetStreamingMode(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase18onSetStreamingModeENS_13StreamingModeEjj");
int cammwOnSetStreamingMode(void* self, uint32_t mode, uint32_t j1, uint32_t j2,
                            uint32_t s0, uint32_t s1, uint32_t s2) {
    return cammwSetStreamingMode(self, mode, j1, j2, s0, s1, s2);
}

int cammwOnSetIspFocusStatsData(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase22onSetIspFocusStatsDataENS_20HwFocusStatsCtrlDataE");
int cammwOnSetIspFocusStatsData(void*, uint32_t, uint32_t, uint32_t) { return ~0x69; }

int cammwGetThresholdGainDb(void*, uint32_t, uint32_t*, uint32_t*, uint32_t*, uint32_t*)
    __asm__("_ZN9excalibur15CammwCameraBase18getThresholdGainDbENS_12SensorIqModeEPjS2_S2_S2_");
int cammwGetThresholdGainDb(void* self, uint32_t mode, uint32_t* p1, uint32_t* p2, uint32_t* p3, uint32_t* p4) {
    if (static_cast<int32_t>(mode) > 2 || p1 == nullptr || p2 == nullptr || p3 == nullptr || p4 == nullptr)
        return kErr66;
    using Fn = int (*)(void*, uint32_t, uint32_t*, uint32_t*, uint32_t*, uint32_t*);
    return virtualAt<Fn>(self, 0xf4)(self, mode, p1, p2, p3, p4);
}

int cammwOnGetSensorIqMode(void*, uint32_t, uint32_t* out)
    __asm__("_ZN9excalibur15CammwCameraBase17onGetSensorIqModeENS_14DualSensorTypeEPNS_12SensorIqModeE");
int cammwOnGetSensorIqMode(void*, uint32_t, uint32_t* out) {
    *out = 0;
    return 0;
}

int cammwOnGetSensorSettingMode(void*, uint32_t, uint32_t, uint32_t* out)
    __asm__("_ZN9excalibur15CammwCameraBase22onGetSensorSettingModeENS_14DualSensorTypeENS_12SensorIqModeEPNS_20CamSensorSettingModeE");
int cammwOnGetSensorSettingMode(void*, uint32_t, uint32_t, uint32_t* out) {
    *out = 0;
    return 0;
}

float cammwConvertDecibelToRatio(void*, double) __asm__("_ZN9excalibur15CammwCameraBase21convertDecibelToRatioEd");
float cammwConvertDecibelToRatio(void*, double d) {
    // 原廠常數 2^-16、6.0、底數 2.0。
    double t = (d * 1.52587890625e-05) / 6.0;
    return static_cast<float>(PAL_MathPow(2.0, t));
}

uint32_t cammwConvertRatioToDecibel(void*, float) __asm__("_ZN9excalibur15CammwCameraBase21convertRatioToDecibelEf");
uint32_t cammwConvertRatioToDecibel(void*, float v) {
    // 原廠常數 65536.0、6.0。
    double t = PAL_MathLog2(static_cast<double>(v)) * 65536.0;
    t = t * 6.0;
    return static_cast<uint32_t>(t);
}

// ---- BayerBase ----
int cammwBayerInit(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase4initEjPKcS2_PNS_20CommonCamDevInfoItemEPNS_26ICBCammwCameraPortListenerEPNS_27ICBCammwCameraEventListenerE");
int cammwBayerInit(void* self, uint32_t j, uint32_t a, uint32_t b, uint32_t s0, uint32_t s1, uint32_t s2) {
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return virtualAt<Fn>(self, 0x108)(self, j, a, b, s0, s1, s2);
}

int cammwBayerResetIqParameters(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase17resetIqParametersENS_15CammwCameraBase4ModeENS_9ImageSizeE");
int cammwBayerResetIqParameters(void* self, uint32_t a, uint32_t b, uint32_t c) {
    return virtualAt<int (*)(void*, uint32_t, uint32_t, uint32_t)>(self, 0x10c)(self, a, b, c);
}

int cammwBayerUpdateIqParameters(void*, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18updateIqParametersEh");
int cammwBayerUpdateIqParameters(void* self, uint32_t flag) {
    return virtualAt<int (*)(void*, uint32_t)>(self, 0x110)(self, flag);
}

int cammwBayerUpdateMetadata(void*, uint32_t, void*)
    __asm__("_ZN9excalibur20CammwCameraBayerBase14updateMetadataENS_18CammwCamera_PortIdEPNS_8ImageBufE");
int cammwBayerUpdateMetadata(void* self, uint32_t port, void* buf) {
    return virtualAt<int (*)(void*, uint32_t, void*)>(self, 0x11c)(self, port, buf);
}

void cammwBayerDump(void*, uint32_t) __asm__("_ZN9excalibur20CammwCameraBayerBase4dumpEj");
void cammwBayerDump(void* self, uint32_t j) { cammwCameraBaseDump(self, j); }

float cammwInterpolateResoValue(float, float, float)
    __asm__("_ZN9excalibur20CammwCameraBayerBase20interpolateResoValueEfff");
float cammwInterpolateResoValue(float a, float b, float c) {
    // 原廠：t = (double)(b*c)；u = (1.0 - (double)c) * (double)a；結果 = (float)(t + u)。
    double t = static_cast<double>(b * c);
    double u = (1.0 - static_cast<double>(c)) * static_cast<double>(a);
    return static_cast<float>(t + u);
}

void cammwGetIqOperation(void*, uint32_t, uint32_t) __asm__("_ZN9excalibur20CammwCameraBayerBase14getIqOperationEhh");
void cammwGetIqOperation(void* self, uint32_t a, uint32_t b) {
    at<uint8_t>(self, 0) = static_cast<uint8_t>(a & 1u);
    uint32_t hi, lo;
    if (b != 0) {
        hi = a >> 6;
        lo = a >> 2;
    } else {
        hi = (a >> 4) & 3u;
        lo = a >> 1;
    }
    at<uint32_t>(self, 4) = hi;
    at<uint8_t>(self, 1) = static_cast<uint8_t>(lo & 1u);
    at<uint8_t>(self, 2) = static_cast<uint8_t>((a >> 3) & 1u);
}

// ---- BayerPlatform ----
int cammwPlatformOnUpdateIqParameters(void*, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform20onUpdateIqParametersEh");
int cammwPlatformOnUpdateIqParameters(void* self, uint32_t flag) {
    cammwBaseUpdateIqParameters(self, flag);
    cammwPlatformUpdateIspSettings(self, FY(self)->imageWidth, FY(self)->imageHeight, flag);
    if (flag != 0) cammwPlatformUpdatePostProcCondition(self, FY(self)->imageWidth, FY(self)->imageHeight);
    cammwPlatformSetIqParamConfig(self);
    return 0;
}

uint32_t cammwPlatformConvertGammaUchar(uint32_t) __asm__("_ZN9excalibur24CammwCameraBayerPlatform17convertGammaValueEh");
uint32_t cammwPlatformConvertGammaUchar(uint32_t v) { return v << 6; }
uint32_t cammwPlatformConvertGammaUshort(uint32_t) __asm__("_ZN9excalibur24CammwCameraBayerPlatform17convertGammaValueEt");
uint32_t cammwPlatformConvertGammaUshort(uint32_t v) { return (v >> 6) & 0xffu; }

}  // extern "C"

}  // namespace excalibur
