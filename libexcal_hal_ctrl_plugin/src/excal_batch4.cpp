// HalCtrl 小型函式還原（第 4 批，原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_hal_ctrl_medium.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
// 成員函式的 this 位於 r0。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/cammw_camera_base_layout.h"

extern "C" {
// 同檔內其他原廠函式（本檔不實作）。
void halCtrlNotifySuperSlowDoneEvt(void*) __asm__("_ZN9excalibur7HalCtrl22notifySuperSlowDoneEvtEv");
void halCtrlNotifyStreamingReadyEvt(void*, uint32_t) __asm__("_ZN9excalibur7HalCtrl23notifyStreamingReadyEvtE9PAL_Err_t");
void halCtrlNotifySnapshotReadyEvt(void*, uint32_t) __asm__("_ZN9excalibur7HalCtrl22notifySnapshotReadyEvtE9PAL_Err_t");
void halCtrlNotifyErrorEvt(void*, uint32_t) __asm__("_ZN9excalibur7HalCtrl14notifyErrorEvtE9PAL_Err_t");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
using FlashFields = excalibur_layout::CammwFlashFields;
using BayerFields = excalibur_layout::CammwCameraBayerPlatformFields;
inline BaseFields* FB(void* p) { return static_cast<BaseFields*>(p); }
inline FlashFields* FF(void* p) { return static_cast<FlashFields*>(p); }
inline BayerFields* FY(void* p) { return static_cast<BayerFields*>(p); }

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

}  // namespace

// ---- HalCtrl::onGetBufId(unsigned int)（0x231bc）：原廠直接回傳常數 0x44 ----
extern "C" uint32_t halCtrlOnGetBufId(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl10onGetBufIdEj");
extern "C" uint32_t halCtrlOnGetBufId(void* self, uint32_t id) {
    (void)self;
    (void)id;
    return 0x44;
}

// ---- HalCtrl::convert(Mode)（0x24150）：mode == 1 回傳 1，否則回傳 0 ----
extern "C" uint32_t halCtrlConvertMode(uint32_t mode)
    __asm__("_ZN9excalibur7HalCtrl7convertENS0_4ModeE");
extern "C" uint32_t halCtrlConvertMode(uint32_t mode) {
    return mode == 1 ? 1 : 0;
}

// ---- HalCtrl::doSuperSlowDone(MsgBase*)（0x1c544）----
extern "C" uint32_t halCtrlDoSuperSlowDone(void* self, void* msg)
    __asm__("_ZN9excalibur7HalCtrl15doSuperSlowDoneEPNS_7MsgBaseE");
extern "C" uint32_t halCtrlDoSuperSlowDone(void* self, void* msg) {
    (void)msg;
    halCtrlNotifySuperSlowDoneEvt(self);
    return 0;
}

// ---- HalCtrl::doStreamingReady(MsgBase*)（0x1c4b6）：送出 PAL_Err_t 0 ----
extern "C" uint32_t halCtrlDoStreamingReady(void* self, void* msg)
    __asm__("_ZN9excalibur7HalCtrl16doStreamingReadyEPNS_7MsgBaseE");
extern "C" uint32_t halCtrlDoStreamingReady(void* self, void* msg) {
    (void)msg;
    halCtrlNotifyStreamingReadyEvt(self, 0);
    return 0;
}

// ---- HalCtrl::doSnapshotReady(MsgBase*)（0x1c54e）：送出 PAL_Err_t 0 ----
extern "C" uint32_t halCtrlDoSnapshotReady(void* self, void* msg)
    __asm__("_ZN9excalibur7HalCtrl15doSnapshotReadyEPNS_7MsgBaseE");
extern "C" uint32_t halCtrlDoSnapshotReady(void* self, void* msg) {
    (void)msg;
    halCtrlNotifySnapshotReadyEvt(self, 0);
    return 0;
}

// ---- HalCtrl::doError(MsgBase*)（0x1c4a8）：錯誤碼取自訊息 +0xb4 ----
extern "C" uint32_t halCtrlDoError(void* self, void* msg)
    __asm__("_ZN9excalibur7HalCtrl7doErrorEPNS_7MsgBaseE");
extern "C" uint32_t halCtrlDoError(void* self, void* msg) {
    halCtrlNotifyErrorEvt(self, at<uint32_t>(msg, 0xb4));
    return 0;
}

// ---- CammwCameraBase::setSensorGainDbForDebug(DualSensorType, float, float)（0x2d858）----
// type > 1（有號比較）回傳 -103；否則以尾呼叫送至 vtable+0xec，r1..r3 原樣傳遞。
extern "C" uint32_t cammwCameraSetSensorGainDbForDebug(void* self, uint32_t type, uint32_t f1, uint32_t f2)
    __asm__("_ZN9excalibur15CammwCameraBase23setSensorGainDbForDebugENS_14DualSensorTypeEff");
extern "C" uint32_t cammwCameraSetSensorGainDbForDebug(void* self, uint32_t type, uint32_t f1, uint32_t f2) {
    if (static_cast<int32_t>(type) > 1) {
        return static_cast<uint32_t>(~0x66u);
    }
    using Fn = uint32_t (*)(void*, uint32_t, uint32_t, uint32_t);
    return vslot<Fn>(self, 0xec)(self, type, f1, f2);
}

// 原廠 PAL_MemSet 與 cammw 外部函式（本檔只宣告）。
extern "C" void PAL_MemSet(void*, int, uint32_t);
extern "C" int cammw_camera_set_config(void*, void*);
extern "C" int cammwUtilConvertErr(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");

// ---- CammwCameraBase::onSetBlackLevel(unsigned char)（0x2c9f8）----
// 組出 12 位元組設定（word0=8、word1=this+0x2df0、byte8=level），送 cammw_camera_set_config 後轉換錯誤碼；
// 成功（>= 0）時再以 vtable+0xa4 呼叫 (this, this+0x4250, this[0x2df0], 1, &level)。
extern "C" int cammwCameraOnSetBlackLevel(void* self, uint32_t level)
    __asm__("_ZN9excalibur15CammwCameraBase15onSetBlackLevelEh");
extern "C" int cammwCameraOnSetBlackLevel(void* self, uint32_t level) {
    volatile uint8_t byteArg = static_cast<uint8_t>(level);
    uint8_t cfg[12];
    at<uint32_t>(cfg, 0) = 8;
    at<uint32_t>(cfg, 4) = FB(self)->devConfigSeqWords[0];
    cfg[8] = static_cast<uint8_t>(level);
    int r = cammwUtilConvertErr(cammw_camera_set_config(FB(self)->cammwCamera, cfg));
    if (r >= 0) {
        using Fn = int (*)(void*, void*, uint32_t, uint32_t, uint8_t*);
        r = vslot<Fn>(self, 0xa4)(self, &FB(self)->ctrlDataLists[5],
                                  FB(self)->devConfigSeqWords[0], 1,
                                  const_cast<uint8_t*>(&byteArg));
    }
    return r;
}

// ---- CammwCameraBase::onSetSensorDebugMode(unsigned char)（0x2d338）----
// 先以 PAL_MemSet 清 12 位元組，再寫 word0=2、word1=this+0x2df0、byte8=(mode != 0)。
extern "C" int cammwCameraOnSetSensorDebugMode(void* self, uint32_t mode)
    __asm__("_ZN9excalibur15CammwCameraBase20onSetSensorDebugModeEh");
extern "C" int cammwCameraOnSetSensorDebugMode(void* self, uint32_t mode) {
    uint8_t cfg[12];
    PAL_MemSet(cfg, 0, 12);
    at<uint32_t>(cfg, 0) = 2;
    at<uint32_t>(cfg, 4) = FB(self)->devConfigSeqWords[0];
    cfg[8] = mode != 0 ? 1 : 0;
    return cammwUtilConvertErr(cammw_camera_set_config(FB(self)->cammwCamera, cfg));
}

// ---- CammwCameraBase::onSetSensorFusion(HwSensorFusionCtrlData)（0x2d390）----
// 原廠只使用 r3：cfg = {13, this+0x2df0, (r3-1 < 5) ? r3 : 0}；r1、r2 在原廠內先被覆寫，不被讀取。
extern "C" int cammwCameraOnSetSensorFusion(void* self, uint32_t, uint32_t, uint32_t r3)
    __asm__("_ZN9excalibur15CammwCameraBase17onSetSensorFusionENS_22HwSensorFusionCtrlDataE");
extern "C" int cammwCameraOnSetSensorFusion(void* self, uint32_t, uint32_t, uint32_t r3) {
    uint8_t cfg[12];
    at<uint32_t>(cfg, 0) = 13;
    at<uint32_t>(cfg, 4) = FB(self)->devConfigSeqWords[0];
    at<uint32_t>(cfg, 8) = (r3 - 1 < 5) ? r3 : 0;
    return cammwUtilConvertErr(cammw_camera_set_config(FB(self)->cammwCamera, cfg));
}

// ---- CammwCameraBase::onSetSensorSubStream(HwSensorSubStreamCtrlData)（0x2d3dc）----
// cfg = {12, this+0x2df0, byte8 = r3}。
extern "C" int cammwCameraOnSetSensorSubStream(void* self, uint32_t, uint32_t, uint32_t r3)
    __asm__("_ZN9excalibur15CammwCameraBase20onSetSensorSubStreamENS_25HwSensorSubStreamCtrlDataE");
extern "C" int cammwCameraOnSetSensorSubStream(void* self, uint32_t, uint32_t, uint32_t r3) {
    uint8_t cfg[12];
    at<uint32_t>(cfg, 0) = 12;
    at<uint32_t>(cfg, 4) = FB(self)->devConfigSeqWords[0];
    cfg[8] = static_cast<uint8_t>(r3);
    return cammwUtilConvertErr(cammw_camera_set_config(FB(self)->cammwCamera, cfg));
}

// ---- CammwCameraBase::onSetSensorZoom(HwSensorZoomCtrlData)（0x2d474）----
// cfg = {9, this+0x2df0, r3, s1, s2, s3}（24 位元組，s1..s3 為堆疊參數）；原廠 r1、r2 被覆寫，不被讀取。
extern "C" int cammwCameraOnSetSensorZoom(void* self, uint32_t, uint32_t, uint32_t r3,
                                          uint32_t s1, uint32_t s2, uint32_t s3)
    __asm__("_ZN9excalibur15CammwCameraBase15onSetSensorZoomENS_20HwSensorZoomCtrlDataE");
extern "C" int cammwCameraOnSetSensorZoom(void* self, uint32_t, uint32_t, uint32_t r3,
                                          uint32_t s1, uint32_t s2, uint32_t s3) {
    uint8_t cfg[24];
    at<uint32_t>(cfg, 0) = 9;
    at<uint32_t>(cfg, 4) = FB(self)->devConfigSeqWords[0];
    at<uint32_t>(cfg, 8) = r3;
    at<uint32_t>(cfg, 12) = s1;
    at<uint32_t>(cfg, 16) = s2;
    at<uint32_t>(cfg, 20) = s3;
    return cammwUtilConvertErr(cammw_camera_set_config(FB(self)->cammwCamera, cfg));
}

// ---- CammwCameraBase::onSetSensorIqParameters(HwSensorIqParameters)（0x2d420）----
// cfg = {11, this+0x2df0, r3, s1}（16 位元組，s1 為第一個堆疊參數）；原廠 r1、r2 只被暫存、不參與 cfg。
extern "C" int cammwCameraOnSetSensorIqParameters(void* self, uint32_t r1, uint32_t r2, uint32_t r3,
                                                  uint32_t s1)
    __asm__("_ZN9excalibur15CammwCameraBase23onSetSensorIqParametersENS_20HwSensorIqParametersE");
extern "C" int cammwCameraOnSetSensorIqParameters(void* self, uint32_t r1, uint32_t r2, uint32_t r3,
                                                  uint32_t s1) {
    (void)r1;
    (void)r2;
    uint8_t cfg[16];
    at<uint32_t>(cfg, 0) = 11;
    at<uint32_t>(cfg, 4) = FB(self)->devConfigSeqWords[0];
    at<uint32_t>(cfg, 8) = r3;
    at<uint32_t>(cfg, 12) = s1;
    return cammwUtilConvertErr(cammw_camera_set_config(FB(self)->cammwCamera, cfg));
}

// ---- CammwCameraBayerBase::onSetIspHistStatsData(HwHistStatsCtrlData)（0x333e8）----
// 9 個字的輸入（r1..r3 與 6 個堆疊字）。第 5、6 字（b、c）皆非零才送出：
// cfg = {0x14, this+0x2df0, r2, r3, r1, b, c}（28 位元組）送 cammw_camera_set_config；
// 成功（>= 0）時以 vtable+0xa4 呼叫 (this, this+0x4730, this[0x2df0], 0x24, &S)，S 為 9 字輸入的副本。
extern "C" int cammwBayerOnSetIspHistStatsData(void* self, uint32_t r1, uint32_t r2, uint32_t r3,
                                               uint32_t s0, uint32_t b, uint32_t c, uint32_t d,
                                               uint32_t e, uint32_t f)
    __asm__("_ZN9excalibur20CammwCameraBayerBase21onSetIspHistStatsDataENS_19HwHistStatsCtrlDataE");
extern "C" int cammwBayerOnSetIspHistStatsData(void* self, uint32_t r1, uint32_t r2, uint32_t r3,
                                               uint32_t s0, uint32_t b, uint32_t c, uint32_t d,
                                               uint32_t e, uint32_t f) {
    int r = 0;
    if (b != 0 && c != 0) {
        uint32_t cfg[7];
        at<uint32_t>(cfg, 0) = 0x14;
        at<uint32_t>(cfg, 4) = FY(self)->f_2df0;
        at<uint32_t>(cfg, 8) = r2;
        at<uint32_t>(cfg, 12) = r3;
        at<uint32_t>(cfg, 16) = r1;
        at<uint32_t>(cfg, 20) = b;
        at<uint32_t>(cfg, 24) = c;
        r = cammwUtilConvertErr(cammw_camera_set_config(FY(self)->cammwHandle, cfg));
        if (r >= 0) {
            uint32_t sv[9] = {r1, r2, r3, s0, b, c, d, e, f};
            using Fn = int (*)(void*, void*, uint32_t, uint32_t, void*);
            r = vslot<Fn>(self, 0xa4)(self, FY(self)->ispHistStatsData,
                                      FY(self)->f_2df0, 0x24, sv);
        }
    }
    return r;
}

// 以下三個 ISP 統計設定共用同一版型：cfg = {標頭, this+0x2df0, r2, r3, a0, a1, a2, a3, a4}（36 位元組），
// 成功（>= 0）時以 vtable+0xa4 呼叫 (this, this+偏移, this[0x2df0], 0x20, &S)，S = {r1, r2, r3, a0..a4}（32 位元組）。
namespace {
int cammwBayerStatsSend(void* self, uint32_t header, void* statsData, uint32_t r1, uint32_t r2,
                        uint32_t r3, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    uint32_t cfg[9];
    at<uint32_t>(cfg, 0) = header;
    at<uint32_t>(cfg, 4) = FY(self)->f_2df0;
    at<uint32_t>(cfg, 8) = r2;
    at<uint32_t>(cfg, 12) = r3;
    at<uint32_t>(cfg, 16) = a0;
    at<uint32_t>(cfg, 20) = a1;
    at<uint32_t>(cfg, 24) = a2;
    at<uint32_t>(cfg, 28) = a3;
    at<uint32_t>(cfg, 32) = a4;
    int r = cammwUtilConvertErr(cammw_camera_set_config(FY(self)->cammwHandle, cfg));
    if (r >= 0) {
        uint32_t sv[8] = {r1, r2, r3, a0, a1, a2, a3, a4};
        using Fn = int (*)(void*, void*, uint32_t, uint32_t, void*);
        r = vslot<Fn>(self, 0xa4)(self, statsData,
                                  FY(self)->f_2df0, 0x20, sv);
    }
    return r;
}
}  // namespace

// ---- CammwCameraBayerBase::onSetIspMotionStatsData(HwMotionStatsCtrlData)（0x3347c）----
// 標頭 0x15、vtable 偏移 0x47cc；無early exit。
extern "C" int cammwBayerOnSetIspMotionStatsData(void* self, uint32_t r1, uint32_t r2, uint32_t r3,
                                                 uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                                 uint32_t a4)
    __asm__("_ZN9excalibur20CammwCameraBayerBase23onSetIspMotionStatsDataENS_21HwMotionStatsCtrlDataE");
extern "C" int cammwBayerOnSetIspMotionStatsData(void* self, uint32_t r1, uint32_t r2, uint32_t r3,
                                                 uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                                 uint32_t a4) {
    return cammwBayerStatsSend(self, 0x15, FY(self)->ispMotionStatsData, r1, r2, r3, a0, a1, a2, a3, a4);
}

// ---- CammwCameraBayerBase::onSetIspBayerStatsData(HwBayerStatsCtrlData)（0x33348）----
// 先判斷 a4、a3、a1、a2 皆非零（任一為零則回傳 0）；標頭 0x12、vtable 偏移 0x45f8。
extern "C" int cammwBayerOnSetIspBayerStatsData(void* self, uint32_t r1, uint32_t r2, uint32_t r3,
                                                uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                                uint32_t a4)
    __asm__("_ZN9excalibur20CammwCameraBayerBase22onSetIspBayerStatsDataENS_20HwBayerStatsCtrlDataE");
extern "C" int cammwBayerOnSetIspBayerStatsData(void* self, uint32_t r1, uint32_t r2, uint32_t r3,
                                                uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                                uint32_t a4) {
    if (a4 == 0 || a3 == 0 || a1 == 0 || a2 == 0) {
        return 0;
    }
    return cammwBayerStatsSend(self, 0x12, FY(self)->ispBayerStatsData, r1, r2, r3, a0, a1, a2, a3, a4);
}

// ---- CammwCameraBase 預設未支援函式（0x2b7c4）：原廠只有 mvn r0,#0x69 ; bx lr，回傳 -106。
// 同一位址的 7 個別名符號各自匯出，內容相同。
namespace {
inline uint32_t cammwUnsupportedRet() { return static_cast<uint32_t>(~0x69u); }
}  // namespace

extern "C" uint32_t cammwBaseUnsupportedGetIqDebug(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase23getIqParameterDebugDataEPNS0_9DebugDataE");
extern "C" uint32_t cammwBaseUnsupportedGetIqDebug(void*, uint32_t, uint32_t, uint32_t) {
    return cammwUnsupportedRet();
}
extern "C" uint32_t cammwBaseUnsupportedUpdateSnapshot(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase23updateSnapshotDebugDataENS_18DebugDataTraceTypeEhPNS_8ImageBufE");
extern "C" uint32_t cammwBaseUnsupportedUpdateSnapshot(void*, uint32_t, uint32_t, uint32_t) {
    return cammwUnsupportedRet();
}
extern "C" uint32_t cammwBaseUnsupportedIspHist(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase21onSetIspHistStatsDataENS_19HwHistStatsCtrlDataE");
extern "C" uint32_t cammwBaseUnsupportedIspHist(void*, uint32_t, uint32_t, uint32_t) {
    return cammwUnsupportedRet();
}
extern "C" uint32_t cammwBaseUnsupportedIspMotion(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase23onSetIspMotionStatsDataENS_21HwMotionStatsCtrlDataE");
extern "C" uint32_t cammwBaseUnsupportedIspMotion(void*, uint32_t, uint32_t, uint32_t) {
    return cammwUnsupportedRet();
}
extern "C" uint32_t cammwBaseUnsupportedThresholdGain(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase20onGetThresholdGainDbENS_12SensorIqModeEPjS2_S2_S2_");
extern "C" uint32_t cammwBaseUnsupportedThresholdGain(void*, uint32_t, uint32_t, uint32_t) {
    return cammwUnsupportedRet();
}
extern "C" uint32_t cammwBaseUnsupportedIspBayer(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase22onSetIspBayerStatsDataENS_20HwBayerStatsCtrlDataE");
extern "C" uint32_t cammwBaseUnsupportedIspBayer(void*, uint32_t, uint32_t, uint32_t) {
    return cammwUnsupportedRet();
}
extern "C" uint32_t cammwBaseUnsupportedGainDebug(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase25onSetSensorGainDbForDebugENS_14DualSensorTypeEff");
extern "C" uint32_t cammwBaseUnsupportedGainDebug(void*, uint32_t, uint32_t, uint32_t) {
    return cammwUnsupportedRet();
}

// ---- CammwCameraBase::setSensorDebugMode(unsigned char)（0x2b1da）：尾呼叫 vtable+0xd8，r0、r1 原樣傳遞。
extern "C" int cammwCameraSetSensorDebugModeTail(void* self, uint32_t mode)
    __asm__("_ZN9excalibur15CammwCameraBase18setSensorDebugModeEh");
extern "C" int cammwCameraSetSensorDebugModeTail(void* self, uint32_t mode) {
    using Fn = int (*)(void*, uint32_t);
    return vslot<Fn>(self, 0xd8)(self, mode);
}

// ---- CammwCameraBayerBase::getIqParameterDebugData(DebugData*)（0x3352c）：尾呼叫 vtable+0x118。
extern "C" int cammwBayerGetIqParameterDebugDataTail(void* self, void* data)
    __asm__("_ZN9excalibur20CammwCameraBayerBase23getIqParameterDebugDataEPNS_15CammwCameraBase9DebugDataE");
extern "C" int cammwBayerGetIqParameterDebugDataTail(void* self, void* data) {
    using Fn = int (*)(void*, void*);
    return vslot<Fn>(self, 0x118)(self, data);
}

// ---- CammwCameraBase::updateIqModeForHdr()（0x2b4d4）：純記憶體判斷，結果寫入 this+0x9e4；原廠為 void。
extern "C" void cammwCameraUpdateIqModeForHdr(void* self)
    __asm__("_ZN9excalibur15CammwCameraBase18updateIqModeForHdrEv");
extern "C" void cammwCameraUpdateIqModeForHdr(void* self) {
    void* p = FB(self)->pendingSlots[1].data;
    if (FB(self)->mode == 1) {
        uint32_t v = at<uint32_t>(p, 4);
        FB(self)->iqCondition[8] = (v == 1) ? 6 : 3;
        return;
    }
    uint32_t t = FB(self)->usecase - 9;
    if (t <= 1) {
        FB(self)->iqCondition[8] = 7;
        return;
    }
    if (FB(self)->f_2c00 != 0) {
        if (FB(self)->f_2c04 == 1 || at<uint32_t>(p, 4) == 1) {
            FB(self)->iqCondition[8] = 2;
            return;
        }
        FB(self)->iqCondition[8] = 1;
        return;
    }
    FB(self)->iqCondition[8] = (at<uint32_t>(p, 4) == 1) ? 5 : 0;
}

// ---- CammwCameraBayerPlatform::onSetSensorGainDbForDebug(DualSensorType, float, float)（0x43400）----
// type > 1（有號比較）直接回傳 0；否則以 4*type 為索引，寫入兩個 32 位元浮點位元樣式（s0 = r3、s2 = r2），回傳 0。
extern "C" uint32_t platformOnSetSensorGainDbForDebug(void* self, uint32_t type, uint32_t f1, uint32_t f2)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform25onSetSensorGainDbForDebugENS_14DualSensorTypeEff");
extern "C" uint32_t platformOnSetSensorGainDbForDebug(void* self, uint32_t type, uint32_t f1, uint32_t f2) {
    if (static_cast<int32_t>(type) <= 1) {
        uint32_t off = type << 2;
        at<uint32_t>(self, off + offsetof(BayerFields, debug.sensorGainDbB)) = f2;
        at<uint32_t>(self, off + offsetof(BayerFields, debug.sensorGainDbA)) = f1;
    }
    return 0;
}

// ---- CammwCameraBayerPlatform::onGetThresholdGainDb(SensorIqMode, unsigned*, unsigned*, unsigned*, unsigned*)（0x43430）----
// 依序寫入 *p1 = [this+0xde64]<<16、*p2 = [this+0xde68]<<16、*p3 = [this+4*mode+0xde6c]<<16、*p4 = [this+4*mode+0xde78]<<16；回傳 0。
// p3、p4 為堆疊參數（第 5、6 個參數）。
extern "C" uint32_t platformOnGetThresholdGainDb(void* self, uint32_t mode, uint32_t* p1, uint32_t* p2,
                                                 uint32_t* p3, uint32_t* p4)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform20onGetThresholdGainDbENS_12SensorIqModeEPjS2_S2_S2_");
extern "C" uint32_t platformOnGetThresholdGainDb(void* self, uint32_t mode, uint32_t* p1, uint32_t* p2,
                                                 uint32_t* p3, uint32_t* p4) {
    *p1 = FY(self)->ispParamData.f_de64 << 16;
    *p2 = FY(self)->ispParamData.f_de68 << 16;
    void* base = static_cast<uint8_t*>(self) + (mode << 2);
    *p3 = at<uint32_t>(base, 0xde6c) << 16;
    *p4 = at<uint32_t>(base, 0xde78) << 16;
    return 0;
}

// ---- CammwCameraBayerPlatform::onGetSensorSettingMode(DualSensorType, SensorIqMode, CamSensorSettingMode*)（0x43688）----
// this+0x36a8 為 0 回傳 -101；v = [*(this+0x36b0) + sensor*0x1dc + 4]。
// iqmode == 2 → (v==1)?5:4；iqmode == 1 → (v==1)?3:2；其他非零 → 0；iqmode == 0 → (v==1)?1:0。寫入 *out 後回傳 0。
extern "C" int platformOnGetSensorSettingMode(void* self, uint32_t sensor, uint32_t iqmode, uint32_t* out)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform22onGetSensorSettingModeENS_14DualSensorTypeENS_12SensorIqModeEPNS_20CamSensorSettingModeE");
extern "C" int platformOnGetSensorSettingMode(void* self, uint32_t sensor, uint32_t iqmode, uint32_t* out) {
    if (FY(self)->f_36a8 == 0) {
        return static_cast<int>(~0x64u);
    }
    uint8_t* table = FY(self)->f_36b0 + sensor * 0x1dc;
    uint32_t v = at<uint32_t>(table, 4);
    uint32_t r;
    if (iqmode == 2) {
        r = (v == 1) ? 5 : 4;
    } else if (iqmode == 1) {
        r = (v == 1) ? 3 : 2;
    } else if (iqmode != 0) {
        r = 0;
    } else {
        r = (v == 1) ? 1 : 0;
    }
    *out = r;
    return 0;
}

// ---- CammwFlash::setFlashCtrlData / setTorchCtrlData（0x26dc0、0x27014）----
// 寫入 64 位元值 x（低字在 this+0x390/0x3a8、高字在 0x394/0x3ac）與旗標位元組（1），
// 以 PAL_MemCopy 複製設定到 *(this+0x3a0)/*(this+0x3b8)；若 x != -1 且 *(this+0x3c0) != 0 則加入設定池，否則直接呼叫 onSet*。
extern "C" void PAL_MemCopy(void*, const void*, uint32_t);
extern "C" int flashAppendConfigToPool(void*, uint32_t, void*, int64_t)
    __asm__("_ZN9excalibur10CammwFlash18appendConfigToPoolEjPvx");
extern "C" int flashOnSetFlashCtrlData(void*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash18onSetFlashCtrlDataENS_13FlashCtrlDataE");
extern "C" int flashOnSetTorchCtrlData(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash18onSetTorchCtrlDataENS_13TorchCtrlDataE");

extern "C" int cammwFlashSetFlashCtrlData(void* self, uint32_t w0, uint32_t w1, uint32_t w2,
                                          uint32_t lo, uint32_t hi)
    __asm__("_ZN9excalibur10CammwFlash16setFlashCtrlDataENS_13FlashCtrlDataEx");
extern "C" int cammwFlashSetFlashCtrlData(void* self, uint32_t w0, uint32_t w1, uint32_t w2,
                                          uint32_t lo, uint32_t hi) {
    uint32_t data[3] = {w0, w1, w2};
    FF(self)->currentGroup.slots[0].requestWords[1] = hi;
    FF(self)->currentGroup.slots[0].requestWords[0] = lo;
    FF(self)->currentGroup.slots[0].valid = 1;
    PAL_MemCopy(FF(self)->currentGroup.slots[0].data, data, 12);
    if (static_cast<uint32_t>((lo & hi) + 1) != 0 && FF(self)->reqIdActive != 0) {
        int64_t x = static_cast<int64_t>((static_cast<uint64_t>(hi) << 32) | lo);
        return flashAppendConfigToPool(self, 0, data, x);
    }
    return flashOnSetFlashCtrlData(self, w0, w1, w2);
}

// x 為 64 位元參數：r3 只剩一個暫存器，依 AAPCS 改走堆疊（與原廠 [sp+0x28]/[sp+0x2c] 相同）。
extern "C" int cammwFlashSetTorchCtrlData(void* self, uint32_t w0, uint32_t w1, int64_t x)
    __asm__("_ZN9excalibur10CammwFlash16setTorchCtrlDataENS_13TorchCtrlDataEx");
extern "C" int cammwFlashSetTorchCtrlData(void* self, uint32_t w0, uint32_t w1, int64_t x) {
    uint32_t lo = static_cast<uint32_t>(static_cast<uint64_t>(x));
    uint32_t hi = static_cast<uint32_t>(static_cast<uint64_t>(x) >> 32);
    uint32_t data[2] = {w0, w1};
    FF(self)->currentGroup.slots[1].requestWords[1] = hi;
    FF(self)->currentGroup.slots[1].requestWords[0] = lo;
    FF(self)->currentGroup.slots[1].valid = 1;
    PAL_MemCopy(FF(self)->currentGroup.slots[1].data, data, 8);
    if (static_cast<uint32_t>((lo & hi) + 1) != 0 && FF(self)->reqIdActive != 0) {
        int64_t x = static_cast<int64_t>((static_cast<uint64_t>(hi) << 32) | lo);
        return flashAppendConfigToPool(self, 1, data, x);
    }
    return flashOnSetTorchCtrlData(self, w0, w1);
}

// ---- CammwCameraBase::setBlackLevel(unsigned char, long long)（0x2ae00）----
// x 寫入 this+0x36d0（低）/ 0x36d4（高），旗標 this+0x36d8 = 1，以 PAL_MemCopy 複製 1 位元組到 *(this+0x36e0)。
// this+0x4f48 非零：呼叫 vtable+0x98 (this, 3, &v, x)；否則呼叫 vtable+0xb4 (this, v)。
extern "C" int cammwCameraSetBlackLevelX(void* self, uint32_t level, int64_t x)
    __asm__("_ZN9excalibur15CammwCameraBase13setBlackLevelEhx");
extern "C" int cammwCameraSetBlackLevelX(void* self, uint32_t level, int64_t x) {
    uint8_t v = static_cast<uint8_t>(level);
    uint32_t lo = static_cast<uint32_t>(static_cast<uint64_t>(x));
    uint32_t hi = static_cast<uint32_t>(static_cast<uint64_t>(x) >> 32);
    FB(self)->pendingSlots[3].requestWords[1] = hi;
    FB(self)->pendingSlots[3].requestWords[0] = lo;
    FB(self)->pendingSlots[3].valid = 1;
    PAL_MemCopy(FB(self)->pendingSlots[3].data, &v, 1);
    if (FB(self)->reqIdActive != 0) {
        using Fn = int (*)(void*, uint32_t, void*, int64_t);
        return vslot<Fn>(self, 0x98)(self, 3, &v, x);
    }
    using Fn2 = int (*)(void*, uint32_t);
    return vslot<Fn2>(self, 0xb4)(self, v);
}

// ---- CammwCameraBase::setFlashCtrlData(FlashCtrlData, long long)（0x2abbc）----
// x 寫入 this+0x36b8（低）/ 0x36bc（高），旗標 this+0x36c0 = 1，以 PAL_MemCopy 複製 12 位元組到 *(this+0x36c8)。
// this+0x4f48 非零：呼叫 vtable+0x98 (this, 2, &data, x)；否則呼叫 vtable+0xa8 (this, w0, w1, w2)。
extern "C" int cammwCameraSetFlashCtrlDataX(void* self, uint32_t w0, uint32_t w1, uint32_t w2, int64_t x)
    __asm__("_ZN9excalibur15CammwCameraBase16setFlashCtrlDataENS_13FlashCtrlDataEx");
extern "C" int cammwCameraSetFlashCtrlDataX(void* self, uint32_t w0, uint32_t w1, uint32_t w2, int64_t x) {
    uint32_t data[3] = {w0, w1, w2};
    uint32_t lo = static_cast<uint32_t>(static_cast<uint64_t>(x));
    uint32_t hi = static_cast<uint32_t>(static_cast<uint64_t>(x) >> 32);
    FB(self)->pendingSlots[2].requestWords[1] = hi;
    FB(self)->pendingSlots[2].requestWords[0] = lo;
    FB(self)->pendingSlots[2].valid = 1;
    PAL_MemCopy(FB(self)->pendingSlots[2].data, data, 12);
    if (FB(self)->reqIdActive != 0) {
        using Fn = int (*)(void*, uint32_t, void*, int64_t);
        return vslot<Fn>(self, 0x98)(self, 2, data, x);
    }
    using Fn2 = int (*)(void*, uint32_t, uint32_t, uint32_t);
    return vslot<Fn2>(self, 0xa8)(self, w0, w1, w2);
}

