#pragma once

// HalCtrl、HalCtrlFactory 與 HalCtrl*Config／HalCtrlParam 的位元組佈局（第 39a 批）。
// 偏移取自原廠 poplar 版 libexcal_hal_ctrl_plugin.so 與還原原始碼的存取；由 .tmp/halctrl/b39/t39a_gen.py 產生。
// 未納入結構（保持位元組偏移寫法）的偏移見檔尾註解與 .tmp/halctrl/b39/hal_ctrl_layout_notes.md。

#include <stddef.h>
#include <stdint.h>

namespace excalibur_layout {

// HalCtrlFlashCtrlConfig；大小 0xb8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlFlashCtrlConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4;
    uint32_t f_a8;
    uint32_t f_ac;
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlFlashCtrlConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlFlashCtrlConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlFlashCtrlConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlFlashCtrlConfigFields, f_a8) == 0xa8);
static_assert(offsetof(HalCtrlFlashCtrlConfigFields, f_ac) == 0xac);
static_assert(offsetof(HalCtrlFlashCtrlConfigFields, reqIdLow) == 0xb0);
static_assert(offsetof(HalCtrlFlashCtrlConfigFields, reqIdHigh) == 0xb4);
static_assert(sizeof(HalCtrlFlashCtrlConfigFields) == 0xb8);

// HalCtrlTorchCtrlConfig；大小 0xb8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlTorchCtrlConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4;
    uint32_t f_a8;
    uint8_t pad_ac[0x4];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlTorchCtrlConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlTorchCtrlConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlTorchCtrlConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlTorchCtrlConfigFields, f_a8) == 0xa8);
static_assert(offsetof(HalCtrlTorchCtrlConfigFields, reqIdLow) == 0xb0);
static_assert(offsetof(HalCtrlTorchCtrlConfigFields, reqIdHigh) == 0xb4);
static_assert(sizeof(HalCtrlTorchCtrlConfigFields) == 0xb8);

// HalCtrlTestPatternConfig；大小 0xc0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlTestPatternConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4;
    uint32_t f_a8[4];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlTestPatternConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlTestPatternConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlTestPatternConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlTestPatternConfigFields, f_a8) == 0xa8);
static_assert(offsetof(HalCtrlTestPatternConfigFields, reqIdLow) == 0xb8);
static_assert(offsetof(HalCtrlTestPatternConfigFields, reqIdHigh) == 0xbc);
static_assert(sizeof(HalCtrlTestPatternConfigFields) == 0xc0);

// HalCtrlBlackLevelConfig；大小 0xb0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlBlackLevelConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint8_t f_a4;
    uint8_t pad_a5[0x3];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlBlackLevelConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlBlackLevelConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlBlackLevelConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlBlackLevelConfigFields, reqIdLow) == 0xa8);
static_assert(offsetof(HalCtrlBlackLevelConfigFields, reqIdHigh) == 0xac);
static_assert(sizeof(HalCtrlBlackLevelConfigFields) == 0xb0);

// HalCtrlFocusStatsConfig；大小 0x2e0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlFocusStatsConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4;
    uint32_t f_a8;
    uint32_t f_ac;
    uint32_t f_b0[0x8a];  // 逐字傳給 camera 虛擬函式的區塊；[6]（0xc8）、[3]（0xbc）另被 validate 讀取
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlFocusStatsConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlFocusStatsConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlFocusStatsConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlFocusStatsConfigFields, f_a8) == 0xa8);
static_assert(offsetof(HalCtrlFocusStatsConfigFields, f_ac) == 0xac);
static_assert(offsetof(HalCtrlFocusStatsConfigFields, f_b0) == 0xb0);
static_assert(offsetof(HalCtrlFocusStatsConfigFields, reqIdLow) == 0x2d8);
static_assert(offsetof(HalCtrlFocusStatsConfigFields, reqIdHigh) == 0x2dc);
static_assert(sizeof(HalCtrlFocusStatsConfigFields) == 0x2e0);

// HalCtrlSensorPdStatsConfig；大小 0x2e0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlSensorPdStatsConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4;
    uint32_t f_a8;
    uint32_t f_ac;
    uint32_t f_b0[0x8a];  // 逐字傳給 camera 虛擬函式的區塊；[6]（0xc8）、[3]（0xbc）另被 validate 讀取
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlSensorPdStatsConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlSensorPdStatsConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlSensorPdStatsConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlSensorPdStatsConfigFields, f_a8) == 0xa8);
static_assert(offsetof(HalCtrlSensorPdStatsConfigFields, f_ac) == 0xac);
static_assert(offsetof(HalCtrlSensorPdStatsConfigFields, f_b0) == 0xb0);
static_assert(offsetof(HalCtrlSensorPdStatsConfigFields, reqIdLow) == 0x2d8);
static_assert(offsetof(HalCtrlSensorPdStatsConfigFields, reqIdHigh) == 0x2dc);
static_assert(sizeof(HalCtrlSensorPdStatsConfigFields) == 0x2e0);

// HalCtrlBayerStatsConfig；大小 0xd0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlBayerStatsConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[4];
    uint32_t f_b4[4];
    uint8_t pad_c4[0x4];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlBayerStatsConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlBayerStatsConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlBayerStatsConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlBayerStatsConfigFields, f_b4) == 0xb4);
static_assert(offsetof(HalCtrlBayerStatsConfigFields, reqIdLow) == 0xc8);
static_assert(offsetof(HalCtrlBayerStatsConfigFields, reqIdHigh) == 0xcc);
static_assert(sizeof(HalCtrlBayerStatsConfigFields) == 0xd0);

// HalCtrlSensorBayerStatsConfig；大小 0xd0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlSensorBayerStatsConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[4];
    uint32_t f_b4[4];
    uint8_t pad_c4[0x4];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlSensorBayerStatsConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlSensorBayerStatsConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlSensorBayerStatsConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlSensorBayerStatsConfigFields, f_b4) == 0xb4);
static_assert(offsetof(HalCtrlSensorBayerStatsConfigFields, reqIdLow) == 0xc8);
static_assert(offsetof(HalCtrlSensorBayerStatsConfigFields, reqIdHigh) == 0xcc);
static_assert(sizeof(HalCtrlSensorBayerStatsConfigFields) == 0xd0);

// HalCtrlHistStatsConfig；大小 0xd0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlHistStatsConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[4];
    uint32_t f_b4[5];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlHistStatsConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlHistStatsConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlHistStatsConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlHistStatsConfigFields, f_b4) == 0xb4);
static_assert(offsetof(HalCtrlHistStatsConfigFields, reqIdLow) == 0xc8);
static_assert(offsetof(HalCtrlHistStatsConfigFields, reqIdHigh) == 0xcc);
static_assert(sizeof(HalCtrlHistStatsConfigFields) == 0xd0);

// HalCtrlMotionStatsConfig；大小 0xd0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlMotionStatsConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[8];
    uint8_t pad_c4[0x4];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlMotionStatsConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlMotionStatsConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlMotionStatsConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlMotionStatsConfigFields, reqIdLow) == 0xc8);
static_assert(offsetof(HalCtrlMotionStatsConfigFields, reqIdHigh) == 0xcc);
static_assert(sizeof(HalCtrlMotionStatsConfigFields) == 0xd0);

// HalCtrlFlashInfoConfig；大小 0xb0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlFlashInfoConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t flashIndex;  // getFlashInfoConfig 以此為 CammwFlash::getFlashInfo 的索引
    uint32_t flashInfoData[2];  // getFlashInfo 寫入的 8 位元組
};
static_assert(offsetof(HalCtrlFlashInfoConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlFlashInfoConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlFlashInfoConfigFields, flashIndex) == 0xa4);
static_assert(offsetof(HalCtrlFlashInfoConfigFields, flashInfoData) == 0xa8);
static_assert(sizeof(HalCtrlFlashInfoConfigFields) == 0xb0);

// HalCtrlCfgSofDelayConfig；大小 0xc8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlCfgSofDelayConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[9];
};
static_assert(offsetof(HalCtrlCfgSofDelayConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlCfgSofDelayConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlCfgSofDelayConfigFields, f_a4) == 0xa4);
static_assert(sizeof(HalCtrlCfgSofDelayConfigFields) == 0xc8);

// HalCtrlReqIdConfig；大小 0xb8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlReqIdConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0xa0];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
    uint32_t reqIdAttr;  // ReqIdAttr；建構預設 3，validate 要求 < 3，等於 2 時觸發 notifyConfigRequestEvt
    uint8_t pad_b4[0x4];
};
static_assert(offsetof(HalCtrlReqIdConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlReqIdConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlReqIdConfigFields, reqIdLow) == 0xa8);
static_assert(offsetof(HalCtrlReqIdConfigFields, reqIdHigh) == 0xac);
static_assert(offsetof(HalCtrlReqIdConfigFields, reqIdAttr) == 0xb0);
static_assert(sizeof(HalCtrlReqIdConfigFields) == 0xb8);

// HalCtrlNotifySkipConfig；大小 0xa8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlNotifySkipConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t interval;  // doSofInterruption 的倒數重設值
};
static_assert(offsetof(HalCtrlNotifySkipConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlNotifySkipConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlNotifySkipConfigFields, interval) == 0xa4);
static_assert(sizeof(HalCtrlNotifySkipConfigFields) == 0xa8);

// HalCtrlSensorModeConfig；大小 0xcc 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlSensorModeConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[4];  // 四字模式；[0] < 13、[1] < 5 由 validate 檢查
    uint8_t useSnapshotIqParam;  // log 字串 "Use snapshot IQ param = %d"
    uint8_t pad_b5[0x3];
    uint32_t f_b8;  // 建構預設 0x780
    uint32_t f_bc;  // 建構預設 0x438
    uint8_t f_c0;
    uint8_t pad_c1[0x3];
    uint32_t f_c4;
    uint32_t f_c8;
};
static_assert(offsetof(HalCtrlSensorModeConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlSensorModeConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlSensorModeConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlSensorModeConfigFields, useSnapshotIqParam) == 0xb4);
static_assert(offsetof(HalCtrlSensorModeConfigFields, f_b8) == 0xb8);
static_assert(offsetof(HalCtrlSensorModeConfigFields, f_bc) == 0xbc);
static_assert(offsetof(HalCtrlSensorModeConfigFields, f_c0) == 0xc0);
static_assert(offsetof(HalCtrlSensorModeConfigFields, f_c4) == 0xc4);
static_assert(offsetof(HalCtrlSensorModeConfigFields, f_c8) == 0xc8);
static_assert(sizeof(HalCtrlSensorModeConfigFields) == 0xcc);

// HalCtrlSensorFusionConfig；大小 0xb8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlSensorFusionConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4;
    uint32_t f_a8;
    uint32_t f_ac;
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlSensorFusionConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlSensorFusionConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlSensorFusionConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlSensorFusionConfigFields, f_a8) == 0xa8);
static_assert(offsetof(HalCtrlSensorFusionConfigFields, f_ac) == 0xac);
static_assert(offsetof(HalCtrlSensorFusionConfigFields, reqIdLow) == 0xb0);
static_assert(offsetof(HalCtrlSensorFusionConfigFields, reqIdHigh) == 0xb4);
static_assert(sizeof(HalCtrlSensorFusionConfigFields) == 0xb8);

// HalCtrlSensorSubStreamConfig；大小 0xb8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlSensorSubStreamConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4;
    uint32_t f_a8;
    uint32_t f_ac;
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlSensorSubStreamConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlSensorSubStreamConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlSensorSubStreamConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlSensorSubStreamConfigFields, f_a8) == 0xa8);
static_assert(offsetof(HalCtrlSensorSubStreamConfigFields, f_ac) == 0xac);
static_assert(offsetof(HalCtrlSensorSubStreamConfigFields, reqIdLow) == 0xb0);
static_assert(offsetof(HalCtrlSensorSubStreamConfigFields, reqIdHigh) == 0xb4);
static_assert(sizeof(HalCtrlSensorSubStreamConfigFields) == 0xb8);

// HalCtrlSensorIqParametersConfig；大小 0xc0 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlSensorIqParametersConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[4];
    uint8_t pad_b4[0x4];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlSensorIqParametersConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlSensorIqParametersConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlSensorIqParametersConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlSensorIqParametersConfigFields, reqIdLow) == 0xb8);
static_assert(offsetof(HalCtrlSensorIqParametersConfigFields, reqIdHigh) == 0xbc);
static_assert(sizeof(HalCtrlSensorIqParametersConfigFields) == 0xc0);

// HalCtrlSensorZoomConfig；大小 0xc8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlSensorZoomConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[6];
    uint8_t pad_bc[0x4];
    uint32_t reqIdLow;  // 推測為 request id 低 32 位（建構時兩字皆 UINT32_MAX）
    uint32_t reqIdHigh;  // 同上，高 32 位
};
static_assert(offsetof(HalCtrlSensorZoomConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlSensorZoomConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlSensorZoomConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlSensorZoomConfigFields, reqIdLow) == 0xc0);
static_assert(offsetof(HalCtrlSensorZoomConfigFields, reqIdHigh) == 0xc4);
static_assert(sizeof(HalCtrlSensorZoomConfigFields) == 0xc8);

// HalCtrlSuperSlowConfig；大小 0xa8 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlSuperSlowConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t superSlowType;  // 傳給 camera 虛擬函式與 notifySuperSlowReadyEvt 的 SuperSlowType；建構預設 2
};
static_assert(offsetof(HalCtrlSuperSlowConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlSuperSlowConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlSuperSlowConfigFields, superSlowType) == 0xa4);
static_assert(sizeof(HalCtrlSuperSlowConfigFields) == 0xa8);

// HalCtrlScanAfFrameRateInfoConfig；大小 0xac 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlScanAfFrameRateInfoConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t frameRateInfo[2];  // camera 虛擬函式 0x84 寫入的 8 位元組
};
static_assert(offsetof(HalCtrlScanAfFrameRateInfoConfigFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlScanAfFrameRateInfoConfigFields, logger) == 0x4);
static_assert(offsetof(HalCtrlScanAfFrameRateInfoConfigFields, frameRateInfo) == 0xa4);
static_assert(sizeof(HalCtrlScanAfFrameRateInfoConfigFields) == 0xac);

// HalCtrl 內的 ExposureCtrlConfig（大小 0x468，建構於 HalCtrlFields::exposureCtrlConfig）。
// 推測：兩個 0x1dc 位元組的區塊位於 0xa4 與 0x280（與 HalCtrl 內 0xb04／0xce0 的 memcpy 位置一致）；
// 區塊內欄位位置取自 validateExposureCtrlConfig 的存取（相對區塊起點）：+0x4、+0x8、+0x28 為有號上限檢查，+0x1d0／+0x1d4 為成對比較。
// 欄位名稱暫定，未確認用途。
struct HalCtrlExposureCtrlBlockFields {
    uint8_t pad_0[0x4];
    uint32_t f_4;  // 有號比較 <= 2（validate）
    uint32_t f_8;  // 有號比較 <= 4（validate）
    uint8_t pad_c[0x1c];
    uint32_t f_28;  // 有號比較 <= 1（validate）
    uint8_t pad_2c[0x1a4];
    uint32_t f_1d0;  // 與 f_1d4 成對比較（validate：f_1d4 < f_1d0 則失敗）
    uint32_t f_1d4;
    uint8_t pad_1d8[0x4];
};
static_assert(offsetof(HalCtrlExposureCtrlBlockFields, f_4) == 0x4);
static_assert(offsetof(HalCtrlExposureCtrlBlockFields, f_8) == 0x8);
static_assert(offsetof(HalCtrlExposureCtrlBlockFields, f_28) == 0x28);
static_assert(offsetof(HalCtrlExposureCtrlBlockFields, f_1d0) == 0x1d0);
static_assert(offsetof(HalCtrlExposureCtrlBlockFields, f_1d4) == 0x1d4);
static_assert(sizeof(HalCtrlExposureCtrlBlockFields) == 0x1dc);

struct HalCtrlExposureCtrlConfigFields {
    void* vptr;
    void* logger;  // ObjectBase::logger
    uint8_t pad_8[0x9c];
    HalCtrlExposureCtrlBlockFields block[2];  // 0xa4、0x280
    uint8_t pad_45c[0x4];
    uint32_t f_460;  // HalCtrl 內為 0xec0；config 形式以 at<uint32_t>(cfg, 0x460) 讀取
    uint32_t f_464;  // HalCtrl 內為 0xec4
};
static_assert(offsetof(HalCtrlExposureCtrlConfigFields, block) == 0xa4);
static_assert(offsetof(HalCtrlExposureCtrlConfigFields, f_460) == 0x460);
static_assert(offsetof(HalCtrlExposureCtrlConfigFields, f_464) == 0x464);
static_assert(sizeof(HalCtrlExposureCtrlConfigFields) == 0x468);

// HalCtrlParam（資料區 0xa4 起共 0x78 位元組）；大小 0x11c 取自原廠 clone 的 PAL_MemAllocEx
struct HalCtrlParamFields {
    void* vptr;
    void* logger;  // ObjectBase::logger（原廠 getLogger 讀此處）
    uint8_t pad_8[0x9c];
    uint32_t f_a4[2];
    uint32_t f_ac;  // HalCtrl 直接以 0x22bc 讀取（debug 快照資料）
    uint32_t f_b0;  // HalCtrl 直接以 0x22c0 讀取
    uint8_t pad_b4[0x68];
};
static_assert(offsetof(HalCtrlParamFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlParamFields, logger) == 0x4);
static_assert(offsetof(HalCtrlParamFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlParamFields, f_ac) == 0xac);
static_assert(offsetof(HalCtrlParamFields, f_b0) == 0xb0);
static_assert(sizeof(HalCtrlParamFields) == 0x11c);

// HalCtrlFactory：僅有 ObjectBase 範圍，RegisterComponents 以 sizeof 配置 0xa4
struct HalCtrlFactoryFields {
    void* vptr;
    void* logger;  // halCtrlFactoryGetLogger 讀此處
    uint8_t pad_8[0x9c];
};
static_assert(offsetof(HalCtrlFactoryFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlFactoryFields, logger) == 0x4);
static_assert(sizeof(HalCtrlFactoryFields) == 0xa4);

// HalCtrl 物件：RegisterComponents／createInstance 以 0x2690 配置
struct HalCtrlFields {
    void* vptr;
    void* logger;  // halCtrlGetLogger 讀此處
    uint8_t pad_8[0x9c];
    void* vptrMessageIf;  // 次級介面 vptr，thunk 調整量 164
    void* vptrEventIf;  // thunk 調整量 168
    void* vptrPortIf;  // thunk 調整量 172
    uint8_t pad_b0[0x374];
    uint32_t cameraId;  // CtrlBase 欄位；傳給 CammwFlash::init、ParamUtil::getStreamingInfo、SystemMgr debug
    uint32_t instanceId;  // CtrlBase 欄位；MsgBase::setInstanceId 的來源
    uint8_t pad_42c[0x101];
    char f_52d[0x100];  // CtrlBase 欄位；onInit 的第二個 %s
    char f_62d[0x100];  // CtrlBase 欄位；onInit 的第一個 %s
    uint8_t pad_72d[0x3b];
    void* db;  // CtrlBase 欄位；onInit 對它呼叫 vtable[0xb0]
    uint8_t pad_76c[0x23c];
    uint32_t f_9a8;  // CtrlBase 欄位；getCammwPortId 比對是否為 2
    uint8_t pad_9ac[0xa8];
    void* vptrFrameListenerIf;  // 次級介面 vptr，thunk 調整量 2644；取址傳給 camera init
    void* vptrEventListenerIf;  // thunk 調整量 2648；取址傳給 camera init
    uint8_t pad_a5c[0x4];
    HalCtrlExposureCtrlConfigFields exposureCtrlConfig;  // 區塊與 0x460／0x464 由 HalCtrl 直接存取
    HalCtrlFlashCtrlConfigFields flashCtrlConfig;
    HalCtrlTorchCtrlConfigFields torchCtrlConfig;
    HalCtrlTestPatternConfigFields testPatternConfig;
    HalCtrlBlackLevelConfigFields blackLevelConfig;
    HalCtrlFocusStatsConfigFields focusStatsConfig;
    HalCtrlBayerStatsConfigFields bayerStatsConfig;
    HalCtrlHistStatsConfigFields histStatsConfig;
    HalCtrlSensorBayerStatsConfigFields sensorBayerStatsConfig;
    HalCtrlSensorPdStatsConfigFields sensorPdStatsConfig;
    HalCtrlMotionStatsConfigFields motionStatsConfig;
    HalCtrlFlashInfoConfigFields flashInfoConfig;
    HalCtrlCfgSofDelayConfigFields cfgSofDelayConfig;
    HalCtrlReqIdConfigFields reqIdConfig;
    HalCtrlNotifySkipConfigFields notifySkipConfig;
    HalCtrlSensorModeConfigFields sensorModeConfig;
    uint8_t pad_1e4c[0x4];
    HalCtrlSensorFusionConfigFields sensorFusionConfig;
    HalCtrlSensorSubStreamConfigFields sensorSubStreamConfig;
    HalCtrlSensorIqParametersConfigFields sensorIqParametersConfig;
    HalCtrlSensorZoomConfigFields sensorZoomConfig;
    HalCtrlSuperSlowConfigFields superSlowConfig;
    void* camera;  // CammwCameraBase*；onInit 建立
    void* flash;  // CammwFlash*；onInit 建立
    uint32_t captureCount;  // 建構預設 1；doSnapshot 由訊息 0xb0 寫入，changeReadyToSnapshot 傳給 startCapturing
    int32_t f_21fc;  // StreamingA 計數；被遞減
    int32_t f_2200;  // StreamingB 計數；被遞減
    int32_t f_2204;  // processRawBuf／processStatsBuf 計數；被遞減
    uint32_t capCount;  // log "CapCount: %d/%d" 的目前值
    uint32_t capTotal;  // log "CapCount: %d/%d" 的上限
    HalCtrlParamFields param;  // onInit 對它呼叫 CompParamBase::load
    void* devInfo;  // CommonCamDevInfoItem*（大小 0xf8e4）；onInit 建立
    uint8_t pad_2330[0x8];
    uint8_t profilerA[0xd0];  // Profiler 子物件；內含 0x23f8 的 double（fpsReport 以變數偏移存取）
    uint8_t profilerB[0xd0];  // Profiler 子物件；內含 0x24c8 的 double
    uint8_t pad_24d8[0x14];
    uint8_t debug[0xd4];  // HalCtrl::Debug 子物件（DebugBase 建構於此）
    uint8_t sensorDebugEnabled;  // changeInitToReady 由 debugMgr 設定
    uint8_t pad_25c1[0x3];
    uint32_t countdown;  // doSofInterruption 的 NotifySkip 倒數
    uint8_t initialized;  // onInit 成功設 1、onDeinit 設 0；validateMotionStatsConfig 檢查
    uint8_t pad_25c9[0x3];
    uint32_t f_25cc[4];  // getStreamingMode 由 ParamUtil::getStreamingInfo 結果 +0x68 填入；建構與 changeStreamingToReady 以 8 位元組兩段清零
    uint8_t f_25dc;  // setReqIdConfig 在 attr==2 時設 1；doSofInterruption 為 1 時直接返回
    uint8_t pad_25dd[0x3];
    HalCtrlScanAfFrameRateInfoConfigFields scanAfFrameRateInfoConfig;
    uint8_t pad_268c[0x4];
};
static_assert(offsetof(HalCtrlFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlFields, logger) == 0x4);
static_assert(offsetof(HalCtrlFields, vptrMessageIf) == 0xa4);
static_assert(offsetof(HalCtrlFields, vptrEventIf) == 0xa8);
static_assert(offsetof(HalCtrlFields, vptrPortIf) == 0xac);
static_assert(offsetof(HalCtrlFields, cameraId) == 0x424);
static_assert(offsetof(HalCtrlFields, instanceId) == 0x428);
static_assert(offsetof(HalCtrlFields, f_52d) == 0x52d);
static_assert(offsetof(HalCtrlFields, f_62d) == 0x62d);
static_assert(offsetof(HalCtrlFields, db) == 0x768);
static_assert(offsetof(HalCtrlFields, f_9a8) == 0x9a8);
static_assert(offsetof(HalCtrlFields, vptrFrameListenerIf) == 0xa54);
static_assert(offsetof(HalCtrlFields, vptrEventListenerIf) == 0xa58);
static_assert(offsetof(HalCtrlFields, exposureCtrlConfig) == 0xa60);
static_assert(offsetof(HalCtrlFields, flashCtrlConfig) == 0xec8);
static_assert(offsetof(HalCtrlFields, torchCtrlConfig) == 0xf80);
static_assert(offsetof(HalCtrlFields, testPatternConfig) == 0x1038);
static_assert(offsetof(HalCtrlFields, blackLevelConfig) == 0x10f8);
static_assert(offsetof(HalCtrlFields, focusStatsConfig) == 0x11a8);
static_assert(offsetof(HalCtrlFields, bayerStatsConfig) == 0x1488);
static_assert(offsetof(HalCtrlFields, histStatsConfig) == 0x1558);
static_assert(offsetof(HalCtrlFields, sensorBayerStatsConfig) == 0x1628);
static_assert(offsetof(HalCtrlFields, sensorPdStatsConfig) == 0x16f8);
static_assert(offsetof(HalCtrlFields, motionStatsConfig) == 0x19d8);
static_assert(offsetof(HalCtrlFields, flashInfoConfig) == 0x1aa8);
static_assert(offsetof(HalCtrlFields, cfgSofDelayConfig) == 0x1b58);
static_assert(offsetof(HalCtrlFields, reqIdConfig) == 0x1c20);
static_assert(offsetof(HalCtrlFields, notifySkipConfig) == 0x1cd8);
static_assert(offsetof(HalCtrlFields, sensorModeConfig) == 0x1d80);
static_assert(offsetof(HalCtrlFields, sensorFusionConfig) == 0x1e50);
static_assert(offsetof(HalCtrlFields, sensorSubStreamConfig) == 0x1f08);
static_assert(offsetof(HalCtrlFields, sensorIqParametersConfig) == 0x1fc0);
static_assert(offsetof(HalCtrlFields, sensorZoomConfig) == 0x2080);
static_assert(offsetof(HalCtrlFields, superSlowConfig) == 0x2148);
static_assert(offsetof(HalCtrlFields, camera) == 0x21f0);
static_assert(offsetof(HalCtrlFields, flash) == 0x21f4);
static_assert(offsetof(HalCtrlFields, captureCount) == 0x21f8);
static_assert(offsetof(HalCtrlFields, f_21fc) == 0x21fc);
static_assert(offsetof(HalCtrlFields, f_2200) == 0x2200);
static_assert(offsetof(HalCtrlFields, f_2204) == 0x2204);
static_assert(offsetof(HalCtrlFields, capCount) == 0x2208);
static_assert(offsetof(HalCtrlFields, capTotal) == 0x220c);
static_assert(offsetof(HalCtrlFields, param) == 0x2210);
static_assert(offsetof(HalCtrlFields, devInfo) == 0x232c);
static_assert(offsetof(HalCtrlFields, profilerA) == 0x2338);
static_assert(offsetof(HalCtrlFields, profilerB) == 0x2408);
static_assert(offsetof(HalCtrlFields, debug) == 0x24ec);
static_assert(offsetof(HalCtrlFields, sensorDebugEnabled) == 0x25c0);
static_assert(offsetof(HalCtrlFields, countdown) == 0x25c4);
static_assert(offsetof(HalCtrlFields, initialized) == 0x25c8);
static_assert(offsetof(HalCtrlFields, f_25cc) == 0x25cc);
static_assert(offsetof(HalCtrlFields, f_25dc) == 0x25dc);
static_assert(offsetof(HalCtrlFields, scanAfFrameRateInfoConfig) == 0x25e0);
static_assert(sizeof(HalCtrlFields) == 0x2690);

}  // namespace excalibur_layout

// 未納入 HalCtrlFields、需保持位元組偏移寫法的偏移（原因：同一偏移被不同型別存取，或位於子物件內部）：
//   0x2330..0x2337  建構以兩個 uint32_t（UINT32_MAX）寫入，changeStreamingToInit 以 int32_t -1 寫入，
//                   processStreamingB 以 uint64_t 讀寫（時間戳比對）。
//   0x23f8、0x24c8  double，位於 profilerA／profilerB 內，由 fpsReport 以參數傳入的偏移存取。
//   0x24d8..0x24e7  建構 memset 18 位元組；changeReadyToStreaming 以 uint32_t 清零；fpsReport 以 uint64_t
//                   於 0x24d8、0x24e0 讀寫。
//   0x24e8、0x24e9  changeReadyToStreaming 以 uint16_t 清零，processStreaming 以 uint8_t 設 1。
//   0x25b1..0x25c0  建構的 memset 範圍落在 debug 子物件內（含 0x25b1 的奇數偏移起點），不拆欄位。
//   exposureCtrlConfig 內部：0xb04／0xce0（各 0x1dc 位元組區塊，以 __aeabi_memcpy4 複製）、0xec0／0xec4（uint32_t）。
