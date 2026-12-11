#pragma once

#include <stddef.h>
#include <stdint.h>

#include "cammw_bayer_layout.h"
#include "cammw_camera_base_layout.h"
#include "excal_item_layout.h"

// libexcal_hal_ctrl_plugin 第十二輪（B 組）：其他物件（事件、設定緩衝）的佈局。
// 偏移取自各函式對該物件的存取（參照 log 字串與呼叫對象推斷用途）；用途未定者以 unk_<偏移> 命名。

namespace excalibur_param {

// 64 位元欄位：原廠以兩個 32 位元字讀寫（SOF 事件），或以 long long 寫入（capture begin／end）。
union Word64 {
    int64_t i64;
    uint64_t u64;
    uint32_t u32[2];
};
static_assert(sizeof(Word64) == 8);

// 事件（CompEvtBase 衍生，建構於 MsgBase 之上）的酬載。
// 0xa4 以後為 MsgBase 資料；0xb4 為狀態碼（PAL_Err_t、SOF 的 id）；0xb8、0xc0 為 payload；0xc8 為屬性／request id。
struct CompEvtFields {
    excalibur_layout::ItemBaseFields base;  // vptr + ObjectBase 資料
    uint32_t instanceId;                    // 0xa4，MsgBase::setInstanceId
    uint32_t rawMsg;                        // 0xa8
    uint8_t pending;                        // 0xac
    uint8_t pad_ad[0x3];
    uint32_t captureCount;                        // 0xb0，建構時清零；推定：MsgBase 的 0xb0；HalCtrl::doSnapshot 讀作擷取張數（存入 captureCount），事件建構時清零
    uint32_t code;                          // 0xb4，狀態碼
    Word64 arg0;                            // 0xb8，capture 值（i64）／SuperSlowType（u32[0]）／SOF 的 sofLow、sofHigh（u32）
    Word64 arg1;                            // 0xc0，capture 結束值（i64）／SOF 的 requestLow、requestHigh（u32）
    uint32_t attributes;                    // 0xc8
};
static_assert(offsetof(CompEvtFields, base) == 0x0);
static_assert(offsetof(CompEvtFields, instanceId) == 0xa4);
static_assert(offsetof(CompEvtFields, rawMsg) == 0xa8);
static_assert(offsetof(CompEvtFields, pending) == 0xac);
static_assert(offsetof(CompEvtFields, captureCount) == 0xb0);
static_assert(offsetof(CompEvtFields, code) == 0xb4);
static_assert(offsetof(CompEvtFields, arg0) == 0xb8);
static_assert(offsetof(CompEvtFields, arg1) == 0xc0);
static_assert(offsetof(CompEvtFields, attributes) == 0xc8);
static_assert(sizeof(CompEvtFields) <= 0xd8);  // 事件配置區（0xc0 或 SOF 的 0xd8）內

// 取得事件酬載的型別化指標（僅轉型，不產生程式碼）。
inline CompEvtFields* asCompEvt(void* p) { return static_cast<CompEvtFields*>(p); }

// 設定物件（CompConfigBase 衍生）的型別化指標；S 為 hal_ctrl_layout.h 的 *ConfigFields。
template <typename S>
inline S* asCfg(void* p) { return static_cast<S*>(p); }


// HalCtrlFields 的尾端狀態（hal_ctrl_layout.h 的 pad_2330、pad_24d8 區段；以物件基底加偏移取得，不產生程式碼）。
// 0x2330：StreamingB 上一張 frame 的 64 位元序號；狀態切換時以 -1 重置。
struct HalCtrlTailIndexFields {
    Word64 lastFrameSeq;  // 0x2330
};
static_assert(offsetof(HalCtrlTailIndexFields, lastFrameSeq) == 0x0);
static_assert(sizeof(HalCtrlTailIndexFields) == 0x8);

inline HalCtrlTailIndexFields* asHalCtrlTailIndex(void* self) {
    return reinterpret_cast<HalCtrlTailIndexFields*>(static_cast<uint8_t*>(self) + 0x2330);
}

// 0x24d8：串流開始時清零的計數，以及各串流第一張 frame 是否已記錄（0x24e8、0x24e9）。
struct HalCtrlTailStreamFields {
    uint32_t fpsReportTimeALow;  // StreamingA 上次 FPS log 的時間（PAL_TimeGetBoottime，64 位元低字；fpsReport 的 lastOff = 0x24d8）；串流開始時清零
    uint32_t fpsReportTimeAHigh;  // 同上，高字
    uint32_t fpsReportTimeBLow;  // fpsReport 以變數偏移存取；StreamingB 上次 FPS log 的時間（64 位元低字；fpsReport 的 lastOff = 0x24e0）
    uint32_t fpsReportTimeBHigh;  // 同上，高字
    uint8_t firstFrameLoggedA;  // 0x24e8，StreamingA
    uint8_t firstFrameLoggedB;  // 0x24e9，StreamingB
};
static_assert(offsetof(HalCtrlTailStreamFields, fpsReportTimeALow) == 0x0);
static_assert(offsetof(HalCtrlTailStreamFields, fpsReportTimeBHigh) == 0xc);
static_assert(offsetof(HalCtrlTailStreamFields, firstFrameLoggedA) == 0x10);
static_assert(offsetof(HalCtrlTailStreamFields, firstFrameLoggedB) == 0x11);

inline HalCtrlTailStreamFields* asHalCtrlTailStream(void* self) {
    return reinterpret_cast<HalCtrlTailStreamFields*>(static_cast<uint8_t*>(self) + 0x24d8);
}


// HalCtrl::Debug 子物件（HalCtrlFields::debug，0xd4 位元組；物件基底即子物件起點）。
// 0xa4 為所屬 HalCtrl（saveIqParameter 由此讀取 HalCtrl 的 0x2320、0x21f0 等）。計數欄位用途未定，依 onStart／saveIqParameter 的寫入命名。
struct HalCtrlDebugFields {
    uint8_t pad_0[0xa4];
    void* hal;             // 0xa4，所屬 HalCtrl
    uint32_t streamingSessionCount;       // onStart（kind 0）每次 +1；串流 session 序號：onStart（kind 0＝串流）每次 +1；saveStreamingA／BFrame 檔名格式 "%s-%08d-strm-a／b-%d" 的第一個數字（SaveSpec.arg1Off = 0xa8）
    uint32_t streamingAFrameCount;       // onStart（kind 0）設為 1；saveStreamingAFrame 的計數器（SaveSpec.cntOff = 0xac）；onStart（kind 0）設為 1
    uint32_t streamingASkipCount;       // onStart（kind 0）設為 0；saveStreamingAFrame 的待略過次數（SaveSpec.pendOff = 0xb0）；onStart（kind 0）設為 0
    uint32_t streamingBFrameCount;       // onStart（kind 0）設為 1；saveStreamingBFrame 的計數器（SaveSpec.cntOff = 0xb4）；onStart（kind 0）設為 1
    uint32_t streamingBSkipCount;       // onStart（kind 0）設為 0；saveStreamingBFrame 的待略過次數（SaveSpec.pendOff = 0xb8）；onStart（kind 0）設為 0
    uint32_t snapshotSessionCount;       // onStart（kind 1）每次 +1；saveFrame 的 pending 偏移；拍照 session 序號：onStart（kind 1＝拍照）每次 +1；snap-a／snap-b／snap-raw 檔名的第一個數字（SaveSpec.arg1Off = 0xbc）
    uint32_t snapshotAFrameCount;       // onStart（kind 1）設為 1；saveSnapshotAFrame 的計數器（SaveSpec.cntOff = 0xc0）；onStart（kind 1）設為 1
    uint32_t snapshotBFrameCount;       // onStart（kind 1）設為 1；saveSnapshotBFrame 的計數器（SaveSpec.cntOff = 0xc4）；onStart（kind 1）設為 1
    uint32_t rawSnapshotFrameCount;       // onStart（kind 1）設為 1；saveRawSnapshotFrame 的計數器（SaveSpec.cntOff = 0xc8）；onStart（kind 1）設為 1
    uint32_t iqParamSessionCount;       // onStart 每次 +1；saveIqParameter 的檔名序號；onStart 每次 +1；saveIqParameter 檔名 "%s/%s-%d-%d.bin"（iqparam）的第一個數字
    uint32_t iqParamFrameCount;       // onStart 設為 1；saveIqParameter 每次 +1 的計數；onStart 設為 1；saveIqParameter 每次 +1，檔名的第二個數字，並與 cfg 0x2324／0x2328 的範圍比較
};
static_assert(offsetof(HalCtrlDebugFields, hal) == 0xa4);
static_assert(offsetof(HalCtrlDebugFields, streamingSessionCount) == 0xa8);
static_assert(offsetof(HalCtrlDebugFields, snapshotSessionCount) == 0xbc);
static_assert(offsetof(HalCtrlDebugFields, iqParamSessionCount) == 0xcc);
static_assert(offsetof(HalCtrlDebugFields, iqParamFrameCount) == 0xd0);
static_assert(sizeof(HalCtrlDebugFields) == 0xd4);

inline HalCtrlDebugFields* asHalCtrlDebug(void* self) { return static_cast<HalCtrlDebugFields*>(self); }


// excal_pal::Array（CammwPtrArrayFields：vptr、count、data）的型別化指標。
inline ::excalibur_layout::CammwPtrArrayFields* asPtrArray(void* p) {
    return static_cast<::excalibur_layout::CammwPtrArrayFields*>(p);
}


// 設定命令緩衝（傳給 cammw_camera_set_config 的 cfg）：每種命令一個結構。
// 第 0 字為命令碼、第 1 字為 devConfigSeqWords[0]，其後為該命令的參數；未寫入的尾端位元組不宣告（以 pad 表示）。
// 結構皆在 excal_batch4.cpp 內以區域變數使用。

// 命令 8，12 位元組：CammwCameraBase::onSetBlackLevel（byte 8 = level）。
struct CfgBlackLevelFields {
    uint32_t cmd;      // 0
    uint32_t seqWord;  // 4
    uint8_t level;     // 8
    uint8_t pad_09[3];
};
static_assert(offsetof(CfgBlackLevelFields, level) == 0x8);
static_assert(sizeof(CfgBlackLevelFields) == 0xc);

// 命令 2，12 位元組：CammwCameraBase::onSetSensorDebugMode（先整塊清零，byte 8 = mode != 0）。
struct CfgSensorDebugModeFields {
    uint32_t cmd;
    uint32_t seqWord;
    uint8_t enable;    // 8
    uint8_t pad_09[3];
};
static_assert(offsetof(CfgSensorDebugModeFields, enable) == 0x8);
static_assert(sizeof(CfgSensorDebugModeFields) == 0xc);

// 命令 13，12 位元組：CammwCameraBase::onSetSensorFusion（word 2 = (r3-1 < 5) ? r3 : 0）。
struct CfgSensorFusionFields {
    uint32_t cmd;
    uint32_t seqWord;
    uint32_t mode;     // 8
};
static_assert(offsetof(CfgSensorFusionFields, mode) == 0x8);
static_assert(sizeof(CfgSensorFusionFields) == 0xc);

// 命令 12，12 位元組：CammwCameraBase::onSetSensorSubStream（byte 8 = r3）。
struct CfgSensorSubStreamFields {
    uint32_t cmd;
    uint32_t seqWord;
    uint8_t subStream;  // 8
    uint8_t pad_09[3];
};
static_assert(offsetof(CfgSensorSubStreamFields, subStream) == 0x8);
static_assert(sizeof(CfgSensorSubStreamFields) == 0xc);

// 命令 9，24 位元組：CammwCameraBase::onSetSensorZoom（r3 與三個堆疊參數）。
struct CfgSensorZoomFields {
    uint32_t cmd;
    uint32_t seqWord;
    uint32_t zoom;     // 8，r3
    uint32_t arg1;     // 12，堆疊參數 1
    uint32_t arg2;     // 16，堆疊參數 2
    uint32_t arg3;     // 20，堆疊參數 3
};
static_assert(offsetof(CfgSensorZoomFields, zoom) == 0x8);
static_assert(offsetof(CfgSensorZoomFields, arg3) == 0x14);
static_assert(sizeof(CfgSensorZoomFields) == 0x18);

// 命令 11，16 位元組：CammwCameraBase::onSetSensorIqParameters（r3 與第一個堆疊參數）。
struct CfgSensorIqParametersFields {
    uint32_t cmd;
    uint32_t seqWord;
    uint32_t iqParam;  // 8，r3
    uint32_t arg1;     // 12，堆疊參數 1
};
static_assert(offsetof(CfgSensorIqParametersFields, iqParam) == 0x8);
static_assert(sizeof(CfgSensorIqParametersFields) == 0x10);

// 命令 0x14，28 位元組：CammwCameraBayerBase::onSetIspHistStatsData（r2、r3、r1、b、c）。
struct CfgIspHistStatsFields {
    uint32_t cmd;
    uint32_t seqWord;
    uint32_t r2;       // 8
    uint32_t r3;       // 12
    uint32_t r1;       // 16
    uint32_t b;        // 20
    uint32_t c;        // 24
};
static_assert(offsetof(CfgIspHistStatsFields, r2) == 0x8);
static_assert(offsetof(CfgIspHistStatsFields, c) == 0x18);
static_assert(sizeof(CfgIspHistStatsFields) == 0x1c);

// 命令為標頭字（0x15、0x12 等），36 位元組：ISP 統計設定共用（cammwBayerStatsSend）。
struct CfgIspStatsFields {
    uint32_t header;   // 0，命令碼
    uint32_t seqWord;  // 4
    uint32_t r2;       // 8
    uint32_t r3;       // 12
    uint32_t a0;       // 16
    uint32_t a1;       // 20
    uint32_t a2;       // 24
    uint32_t a3;       // 28
    uint32_t a4;       // 32
};
static_assert(offsetof(CfgIspStatsFields, r2) == 0x8);
static_assert(offsetof(CfgIspStatsFields, a4) == 0x20);
static_assert(sizeof(CfgIspStatsFields) == 0x24);

// 把原陣列（uint8_t[] 或 uint32_t[]，保留原宣告以維持堆疊配置）轉成該命令的結構參照（僅轉型，不產生程式碼）。
template <typename S, typename T>
inline S& asCfgBuf(T* buf) { return *reinterpret_cast<S*>(buf); }


// onGetSensorIqMode 用的感測器 ISP 門檻條目（CammwCameraBayerPlatformFields::f_36b0 指向的表，每筆 0x1dc 位元組，以 sensor 索引）。
// type 0／1／2 為三種版型；type 2 的元素（0xc4 起、每筆 0x24）數量為 typeTwoCount。
struct SensorIqTypeTwoElemFields {
    uint32_t threshold;  // 0，與 getThresholdGainDb 輸出的 B 比較（onGetSensorIqMode 的 type 2 分支）
    uint8_t pad_04[0x20];
};
static_assert(sizeof(SensorIqTypeTwoElemFields) == 0x24);

struct SensorIqEntryFields {
    uint8_t pad_00[0x4];
    uint32_t type;                  // 4，版型（0／1／2）
    uint8_t pad_08[0x14];
    uint32_t thresholdType0;        // 0x1c，type 0：與 getThresholdGainDb 輸出的 B 比較
    uint8_t pad_20[0x20];
    uint32_t thresholdType1Second;  // 0x40，type 1 的第二門檻（與 B 比較，第一門檻未觸發時）
    uint8_t pad_44[0x20];
    uint32_t thresholdType1First;   // 0x64，type 1 的第一門檻（與 B 比較，先判斷）
    uint8_t pad_68[0x44];
    uint32_t typeTwoCount;          // 0xac，type 2 的元素數
    uint8_t pad_b0[0x14];
    uint8_t typeTwoElems[0x10c];    // 0xc4..0x1cf，元素型別 SensorIqTypeTwoElemFields；以 asSensorIqTypeTwoElem 取得
    uint32_t threshold6;            // 0x1d0，與 type 無關的門檻
    uint8_t pad_1d4[0x8];
};
static_assert(offsetof(SensorIqEntryFields, type) == 0x4);
static_assert(offsetof(SensorIqEntryFields, thresholdType0) == 0x1c);
static_assert(offsetof(SensorIqEntryFields, thresholdType1Second) == 0x40);
static_assert(offsetof(SensorIqEntryFields, thresholdType1First) == 0x64);
static_assert(offsetof(SensorIqEntryFields, typeTwoCount) == 0xac);
static_assert(offsetof(SensorIqEntryFields, typeTwoElems) == 0xc4);
static_assert(offsetof(SensorIqEntryFields, threshold6) == 0x1d0);
static_assert(sizeof(SensorIqEntryFields) == 0x1dc);

inline SensorIqEntryFields* asSensorIqEntry(uint8_t* p) { return reinterpret_cast<SensorIqEntryFields*>(p); }

// type 2 元素陣列：typeTwoElems 的第 i 個元素（位移 = offsetof(typeTwoElems) + i * sizeof(元素)）。
// 元素陣列長度由 typeTwoCount 決定、超出 typeTwoElems 宣告範圍，因此 batch14 以 at<> 搭配此位移讀取
// （改為結構陣列索引會改變機器碼，見筆記）。


// 模式門檻配對 IqModeThresholdFields 已移至共用標頭 cammw_bayer_layout.h
// （CammwCameraBayerPlatformFields::iqModeThreshold[9]，0x2d52c）。
using excalibur_layout::IqModeThresholdFields;

// 9 組門檻表的起點（abfFile 起點往前 0x48 位元組，即 iqModeThreshold）。
inline constexpr uint32_t kIqModeThresholdTableOffset =
    static_cast<uint32_t>(offsetof(excalibur_layout::CammwCameraBayerPlatformFields, iqModeThreshold));
static_assert(kIqModeThresholdTableOffset == 0x2d52c);

// p 為「self + cs*8」（第 cs 組在表內的位移，呼叫端計算）；僅轉型。
inline IqModeThresholdFields* asIqModeThreshold(uint8_t* p) {
    return reinterpret_cast<IqModeThresholdFields*>(p + kIqModeThresholdTableOffset);
}


// onGetSensorIqMode 用的 CommonPowerSaveModeItem 物件（建構於 ItemBaseFields 之上，共 0xa8 位元組）。
struct PowerSaveModeItemFields {
    excalibur_layout::ItemBaseFields base;  // 0x0 .. 0xa4
    uint32_t powerSaveMode;                        // 0xa4，建構時清零；getDBItem 後與 2 比較；CommonPowerSaveModeItem 的內容（req_ctrl PowerSavingSetting.mode）；getDBItem 後與 2 比較
};
static_assert(offsetof(PowerSaveModeItemFields, powerSaveMode) == 0xa4);
static_assert(sizeof(PowerSaveModeItemFields) == 0xa8);

inline PowerSaveModeItemFields* asPowerSaveModeItem(void* p) { return static_cast<PowerSaveModeItemFields*>(p); }


// CammwCameraBayerPlatform::updateTintlessSettings 的設定緩衝（0xe08 位元組，cammw_camera_set_config 的 cfg 為 offset 8 起）。
// 前 8 位元組為 CammwUtil::convert(ImageSize) 的輸出（寫入 0、4）；cfg 本體自 8 起。
// 四個 LSC 平面由 lscCorrection.channel[0]、[1]、[3]、[2] 依序以 PAL_MemCopy 複製（每個 0x374 位元組，首尾相接）。
struct TintlessConfigFields {
    uint32_t convertedWidth;   // 0
    uint32_t convertedHeight;  // 4
    uint32_t cmd;              // 8，設定類型 0x16
    uint32_t seqWord;          // 0xc，devConfigSeqWords[0]（f_2df0）
    uint32_t quotient;         // 0x10
    uint32_t zero14;           // 0x14
    uint32_t zero18;           // 0x18
    uint32_t copyWidth;        // 0x1c，= convertedWidth
    uint32_t copyHeight;       // 0x20，= convertedHeight
    uint32_t kind24;           // 0x24，0x11
    uint32_t kind28;           // 0x28，0xd
    uint8_t lscChannel0[0x374];  // 0x2c，channel[0]
    uint8_t lscChannel1[0x374];  // 0x3a0，channel[1]
    uint8_t lscChannel3[0x374];  // 0x714，channel[3]
    uint8_t lscChannel2[0x374];  // 0xa88，channel[2]
    uint8_t f_dfc;               // 0xdfc，ispParamDataPlatform.f_fab2d
    uint8_t pad_dfd[0x3];
    uint32_t f_e00;              // 0xe00，ispParamDataPlatform.f_fab2e
};
static_assert(offsetof(TintlessConfigFields, cmd) == 0x8);
static_assert(offsetof(TintlessConfigFields, kind28) == 0x28);
static_assert(offsetof(TintlessConfigFields, lscChannel0) == 0x2c);
static_assert(offsetof(TintlessConfigFields, lscChannel1) == 0x3a0);
static_assert(offsetof(TintlessConfigFields, lscChannel3) == 0x714);
static_assert(offsetof(TintlessConfigFields, lscChannel2) == 0xa88);
static_assert(offsetof(TintlessConfigFields, f_dfc) == 0xdfc);
static_assert(offsetof(TintlessConfigFields, f_e00) == 0xe00);
static_assert(sizeof(TintlessConfigFields) == 0xe04);

// 同一物件（CommonCamDevInfoItem，0xf8e4）的讀取視角：devInfo／config／deviceInfo 指標共用。
inline const excalibur_layout::CommonCamDevInfoItemFields* asDevInfo(const void* p) {
    return static_cast<const excalibur_layout::CommonCamDevInfoItemFields*>(p);
}

}  // namespace excalibur_param
