#pragma once

#include <stddef.h>
#include <stdint.h>

#include "excal_param_a.h"

// CammwCameraBase::onReceiveMetadata（excal_batch27_pack07.cpp）用的佈局：
//   - FrameMetaSrc：port 收到的原始中繼資料（cammw_image_buf_t 第 0 字指向的緩衝）。
//   - FrameMetadata：寫入 FrameStatusMgr 項目 SharedData 的中繼資料（各區段以「有效旗標＋內容」組成）。
//   - 區段暫存結構（MetaExposureInfo 等）：原廠先在堆疊上組好，再整塊複製到 FrameMetadata 對應區段。
//   - 資料庫項目（Db*ItemFields）：以 database 虛擬函式 0xb0 查詢後讀取的內容。
// 每個成員都有 offsetof／sizeof 斷言；偏移取自原廠函式實際存取。

namespace excalibur_layout {

// ---- 原始中繼資料 ----

// 曝光視窗來源（0x18）：6 個字；[2..5] 轉入中繼資料時左移 7（Q7）。
struct FrameMetaWindowSrc {
    uint32_t word[6];
};
static_assert(sizeof(FrameMetaWindowSrc) == 0x18);

// 控制資料每感測器的來源區塊（0x20）。
struct FrameMetaCtrlSensorSrc {
    uint32_t unk_0;  // 0：僅感測器 0 的 0x20 被使用
    uint32_t unk_4;  // 4
    uint32_t unk_8;
    uint32_t unk_c;
    uint32_t unk_10;
    uint32_t unk_14;
    uint8_t pad_18[8];
};
static_assert(sizeof(FrameMetaCtrlSensorSrc) == 0x20);

// 閃光燈每組來源（0x14）：3 個旗標、3 個字、2 個旗標。
struct FrameMetaFlashSrc {
    uint8_t enabled[3];  // 0
    uint8_t pad_3;
    uint32_t value[3];   // 4
    uint8_t unk_10;
    uint8_t unk_11;
    uint8_t pad_12[2];
};
static_assert(sizeof(FrameMetaFlashSrc) == 0x14);

struct FrameMetaSrc {
    uint32_t ctrlId;                         // 0：曝光控制資料的查詢鍵
    uint8_t pad_4[4];
    uint32_t unk_8;                          // 0x8：曝光資訊資料（控制資料池 [2]）的查詢鍵
    uint8_t pad_c[0x14];
    FrameMetaCtrlSensorSrc ctrl[2];          // 0x20
    uint32_t unk_60;
    uint32_t limitA[2];                      // 0x64：atMost(…, 3)
    uint32_t limitB[2];                      // 0x6c：atMost(…, 3)
    uint32_t unk_74;                         // 0x74：移動偵測區段的值
    uint8_t pad_78[4];
    uint8_t unk_7c;                          // 0x7c
    uint8_t pad_7d[0xb];
    uint8_t unk_88[16];                      // 0x88：複製到 AWB 區段
    uint8_t unk_98[16];                      // 0x98：複製到 AWB 區段
    uint32_t unk_a8;                         // 0xa8：曝光資訊的 min(x, 3)
    uint32_t unk_ac;                         // 0xac：閃光燈資料的查詢鍵
    FrameMetaFlashSrc flash[2];              // 0xb0
    uint8_t unk_d8;                          // 0xd8
    uint8_t pad_d9[7];
    uint32_t exposureCtrlKey;                // 0xe0：多數資料的查詢鍵
    uint32_t unk_e4;                         // 0xe4：查詢鍵
    uint32_t unk_e8;                         // 0xe8：查詢鍵
    uint32_t unk_ec;                         // 0xec：查詢鍵
    uint32_t unk_f0;                         // 0xf0：查詢鍵
    uint8_t pad_f4[4];
    FrameMetaWindowSrc window[2][5];         // 0xf8：[感測器][5]，每感測器 0x78；[0][0] 的 [1]=曝光、[4]=增益
    uint8_t pad_1e8[0x48];
    uint32_t unk_230;                        // 0x230：atMost(x, 5)
    uint8_t pad_234[4];
    uint32_t bankA[4];                       // 0x238：複製到 CammwCameraBase::f_50ac
    uint32_t bankB[4];                       // 0x248：複製到 CammwCameraBase::f_509c
};
static_assert(offsetof(FrameMetaSrc, unk_8) == 0x8);
static_assert(offsetof(FrameMetaSrc, ctrl) == 0x20);
static_assert(offsetof(FrameMetaSrc, limitA) == 0x64);
static_assert(offsetof(FrameMetaSrc, limitB) == 0x6c);
static_assert(offsetof(FrameMetaSrc, unk_74) == 0x74);
static_assert(offsetof(FrameMetaSrc, unk_7c) == 0x7c);
static_assert(offsetof(FrameMetaSrc, unk_88) == 0x88);
static_assert(offsetof(FrameMetaSrc, unk_98) == 0x98);
static_assert(offsetof(FrameMetaSrc, unk_a8) == 0xa8);
static_assert(offsetof(FrameMetaSrc, unk_ac) == 0xac);
static_assert(offsetof(FrameMetaSrc, flash) == 0xb0);
static_assert(offsetof(FrameMetaSrc, unk_d8) == 0xd8);
static_assert(offsetof(FrameMetaSrc, exposureCtrlKey) == 0xe0);
static_assert(offsetof(FrameMetaSrc, unk_f0) == 0xf0);
static_assert(offsetof(FrameMetaSrc, window) == 0xf8);
static_assert(offsetof(FrameMetaSrc, unk_230) == 0x230);
static_assert(offsetof(FrameMetaSrc, bankA) == 0x238);
static_assert(offsetof(FrameMetaSrc, bankB) == 0x248);

// ---- 中繼資料區段（目的端） ----

// 曝光視窗（0x1c）：前兩字照抄，後四字為 Q7；flag 於複製時寫 0。
struct MetaWindow {
    uint32_t word[6];
    uint8_t flag;  // 0x18
    uint8_t pad_19[3];
};
static_assert(offsetof(MetaWindow, flag) == 0x18);
static_assert(sizeof(MetaWindow) == 0x1c);

// 曝光資訊（0x55c，中繼資料 +0x180）。
struct MetaExposureWindowSlot {
    MetaWindow window;
    uint8_t pad_1c[0x134];
};
static_assert(sizeof(MetaExposureWindowSlot) == 0x150);

struct MetaExposureInfo {
    uint8_t valid;       // 0
    uint8_t pad_1[3];
    char unk_4[9];       // 4：裝置資訊 0xb4 的字串
    uint8_t pad_d[3];
    uint32_t unk_10;     // 0x10：裝置資訊 0xfc
    uint32_t unk_14;     // 0x14：裝置資訊 0xac
    uint32_t unk_18;     // 0x18：裝置資訊 0xa4
    uint32_t mountAngle;     // 0x1c：裝置資訊 0xa8；推定：複製自 DbCamDevInfoItemFields::mountAngle
    uint8_t unk_20[8];   // 0x20：裝置資訊 0xc0
    uint8_t activeArrayRect[16];  // 0x28：裝置資訊 0xc8；推定：複製自 DbCamDevInfoItemFields::activeArrayRect
    uint8_t unk_38[12];  // 0x38：裝置資訊 0xe0
    uint8_t unk_44[8];   // 0x44：裝置資訊 type[1] 0x15c
    uint32_t unk_4c;     // 0x4c：調校表 mode[0].unk_0
    uint8_t unk_50;      // 0x50：裝置資訊 type[1].unk_10
    uint8_t pad_51[3];
    uint8_t unk_54[8];   // 0x54：裝置資訊 type[1] 0x168
    uint32_t unk_5c;     // 0x5c：裝置資訊 type[1] 0x170
    uint8_t unk_60;      // 0x60：裝置資訊 0xf8cc
    uint8_t pad_61[3];
    uint32_t unk_64;     // 0x64：靈敏度 × 曝光 × 兩個增益（以 double 計算）
    uint32_t unk_68;     // 0x68：靈敏度 × 調校表 mode[6].unk_4
    uint32_t unk_6c;     // 0x6c：調校表 mode.unk_20（float 位元樣式）
    uint32_t streamInfo[4];  // 0x70：usecase、aspect、streamWidth、streamHeight
    uint8_t unk_80;      // 0x80：來源 0x7c
    uint8_t pad_81[3];
    uint32_t unk_84;     // 0x84：min(來源 0xa8, 3)
    MetaExposureWindowSlot window[2];  // 0x88
    uint8_t ctrlData[0x234];           // 0x328：控制資料（findData 0x407c）
};
static_assert(offsetof(MetaExposureInfo, unk_4) == 0x4);
static_assert(offsetof(MetaExposureInfo, unk_10) == 0x10);
static_assert(offsetof(MetaExposureInfo, unk_20) == 0x20);
static_assert(offsetof(MetaExposureInfo, activeArrayRect) == 0x28);
static_assert(offsetof(MetaExposureInfo, unk_38) == 0x38);
static_assert(offsetof(MetaExposureInfo, unk_44) == 0x44);
static_assert(offsetof(MetaExposureInfo, unk_4c) == 0x4c);
static_assert(offsetof(MetaExposureInfo, unk_50) == 0x50);
static_assert(offsetof(MetaExposureInfo, unk_54) == 0x54);
static_assert(offsetof(MetaExposureInfo, unk_5c) == 0x5c);
static_assert(offsetof(MetaExposureInfo, unk_60) == 0x60);
static_assert(offsetof(MetaExposureInfo, unk_64) == 0x64);
static_assert(offsetof(MetaExposureInfo, unk_68) == 0x68);
static_assert(offsetof(MetaExposureInfo, unk_6c) == 0x6c);
static_assert(offsetof(MetaExposureInfo, streamInfo) == 0x70);
static_assert(offsetof(MetaExposureInfo, unk_80) == 0x80);
static_assert(offsetof(MetaExposureInfo, unk_84) == 0x84);
static_assert(offsetof(MetaExposureInfo, window) == 0x88);
static_assert(offsetof(MetaExposureInfo, ctrlData) == 0x328);
static_assert(sizeof(MetaExposureInfo) == 0x55c);

// 閃光燈資料（0x8c，+0xae8）。
struct MetaFlashGroup {
    uint32_t chosen;     // 0：第一個啟用項的值
    uint8_t enabled[3];  // 4
    uint8_t pad_7;
    uint32_t value[3];   // 8
    uint8_t unk_14;
    uint8_t unk_15;
    uint8_t pad_16[2];
    uint8_t unk_18;      // 0x18：來源 0xd8
    uint8_t pad_19[3];
};
static_assert(offsetof(MetaFlashGroup, value) == 0x8);
static_assert(offsetof(MetaFlashGroup, unk_18) == 0x18);
static_assert(sizeof(MetaFlashGroup) == 0x1c);

struct MetaFlashCtrl {
    uint8_t valid;  // 0
    uint8_t pad_1[3];
    MetaFlashGroup group[2];  // 4
    uint32_t data[2][10];     // 0x3c：lens 控制資料池項目（findData 0x4424）
};
static_assert(offsetof(MetaFlashCtrl, group) == 0x4);
static_assert(offsetof(MetaFlashCtrl, data) == 0x3c);
static_assert(sizeof(MetaFlashCtrl) == 0x8c);

// 曝光控制資料（0x40c，+0x6dc）。
struct MetaExposureCtrlSensor {
    uint32_t word[10];  // 感測器的 10 個字（[1] 為 lastUpdateTime 或附加資料）
};
static_assert(sizeof(MetaExposureCtrlSensor) == 0x28);

struct MetaExposureCtrl {
    uint8_t valid;  // 0
    uint8_t pad_1[3];
    MetaExposureCtrlSensor sensor[2];  // 4
    uint8_t data[2][0x1dc];            // 0x54：ExposureCtrlData 的兩個感測器區塊
};
static_assert(offsetof(MetaExposureCtrl, sensor) == 0x4);
static_assert(offsetof(MetaExposureCtrl, data) == 0x54);
static_assert(sizeof(MetaExposureCtrl) == 0x40c);

// 裁切資訊（0x544，+0x85e0）。
struct MetaCropSensor {
    MetaWindow window[4];
    uint8_t pad_70[0xe0];
};
static_assert(sizeof(MetaCropSensor) == 0x150);

struct MetaCrop {
    uint8_t valid;     // 0
    uint8_t pad_1[3];
    uint32_t id;       // 4
    uint32_t unk_8;    // 8：寫 4
    MetaCropSensor sensor[2];  // 0xc
    uint8_t data2ac[0x234];    // 0x2ac：findData 0x4694
    uint8_t unk_4e0[32];       // 0x4e0：findData 0x45f8
    uint8_t unk_500[16];       // 0x500：findData 0x4730 前 16
    uint8_t unk_510[20];       // 0x510：findData 0x4730 之後 20
    uint8_t unk_524[32];       // 0x524：findData 0x47cc
};
static_assert(offsetof(MetaCrop, id) == 0x4);
static_assert(offsetof(MetaCrop, sensor) == 0xc);
static_assert(offsetof(MetaCrop, data2ac) == 0x2ac);
static_assert(offsetof(MetaCrop, unk_4e0) == 0x4e0);
static_assert(offsetof(MetaCrop, unk_500) == 0x500);
static_assert(offsetof(MetaCrop, unk_510) == 0x510);
static_assert(offsetof(MetaCrop, unk_524) == 0x524);
static_assert(sizeof(MetaCrop) == 0x544);

// 伽瑪曲線（0xc14，+0xb98）。
struct MetaGammaChannel {
    uint32_t count;        // 0
    uint8_t index[0x200];  // 4
    uint8_t value[0x200];  // 0x204
};
static_assert(sizeof(MetaGammaChannel) == 0x404);

struct MetaGamma {
    uint8_t valid;  // 0
    uint8_t pad_1[3];
    uint32_t kind;  // 4
    MetaGammaChannel channel[3];  // 8：紅、綠、藍
};
static_assert(offsetof(MetaGamma, channel) == 0x8);
static_assert(sizeof(MetaGamma) == 0xc14);

// 伽瑪資料來源（findData 0x4a3c）：2 位元組前綴後為紅、綠、藍各 0x200 個 u16。
struct GammaTableSrc {
    uint16_t unk_0;
    uint16_t red[0x200];
    uint16_t green[0x200];
    uint16_t blue[0x200];
};
static_assert(offsetof(GammaTableSrc, red) == 0x2);
static_assert(offsetof(GammaTableSrc, green) == 0x402);
static_assert(offsetof(GammaTableSrc, blue) == 0x802);

// 色彩矩陣（0x4c，+0x8b24）：3x3 個 8 位元組，每列 0x18。
struct MetaColorMatrix {
    uint8_t valid;  // 0
    uint8_t pad_1[3];
    uint8_t matrix[3][0x18];  // 4
};
static_assert(sizeof(MetaColorMatrix) == 0x4c);

// 色彩增益（+0x8b70，16 位元組）。
struct MetaColorGain {
    uint8_t valid;  // 0
    uint8_t pad_1[3];
    uint32_t gain[3];  // 4
};
static_assert(sizeof(MetaColorGain) == 0x10);

// 自動白平衡與色彩資訊（0xb8，+0x19c0）：色彩矩陣與 CcInfo 覆寫在 AWB 內容的後段。
struct MetaAwb {
    uint8_t valid;  // 0
    uint8_t pad_1[7];
    union {
        uint8_t awb[0x90];  // 8：AwbStatusItem 內容
        struct {
            uint8_t pad_8[0x2c];
            uint8_t matrix[3][0x18];  // 0x34
            uint8_t ccInfo[12];       // 0x7c
        };
    };
    uint8_t unk_98[16];  // 0x98：來源 0x88
    uint8_t unk_a8[16];  // 0xa8：來源 0x98
};
static_assert(offsetof(MetaAwb, awb) == 0x8);
static_assert(offsetof(MetaAwb, matrix) == 0x34);
static_assert(offsetof(MetaAwb, ccInfo) == 0x7c);
static_assert(offsetof(MetaAwb, unk_98) == 0x98);
static_assert(offsetof(MetaAwb, unk_a8) == 0xa8);
static_assert(sizeof(MetaAwb) == 0xb8);

// 自動對焦（0x158，+0x1868）。
struct MetaAf {
    uint8_t valid;       // 0
    uint8_t data0[0x24]; // 1：暫存（MetaAfHead）
    uint8_t state;       // 0x25
    uint8_t data1[0x132];  // 0x26
};
static_assert(offsetof(MetaAf, state) == 0x25);
static_assert(offsetof(MetaAf, data1) == 0x26);
static_assert(sizeof(MetaAf) == 0x158);

// 自動對焦前段暫存（0x24 位元組，自 data0 複製）：兩段 16 位元組互相重疊 3 位元組。
struct MetaAfHead {
    uint8_t pad_0[7];
    union {
        uint8_t first[16];  // 7
        struct {
            uint8_t pad_7[13];
            uint8_t second[16];  // 0x14
        };
    };
};
static_assert(offsetof(MetaAfHead, first) == 0x7);
static_assert(offsetof(MetaAfHead, second) == 0x14);
static_assert(sizeof(MetaAfHead) == 0x24);

// 感測器資料（+0x6ee0／+0x7170）。
struct MetaSensorA {
    uint8_t valid;  // 0
    uint8_t pad_1[7];
    uint32_t count;  // 8：getData 的輸出數量
    uint8_t pad_c[4];
    uint8_t data[0x280];  // 0x10
};
static_assert(offsetof(MetaSensorA, count) == 0x8);
static_assert(offsetof(MetaSensorA, data) == 0x10);
static_assert(sizeof(MetaSensorA) == 0x290);

struct MetaSensorB {
    uint8_t valid;  // 0
    uint8_t pad_1[7];
    uint8_t data[0x20];  // 8
};
static_assert(sizeof(MetaSensorB) == 0x28);

// 鏡頭校正（0x1428，+0x71b8）。
struct MetaLcEntry {
    uint8_t color[16];
    uint32_t value;  // 0x10
};
static_assert(sizeof(MetaLcEntry) == 0x14);

struct MetaLc {
    uint8_t valid;  // 0（寫 1）
    uint8_t pad_1[7];
    uint8_t unk_8;  // 8：LcInfo 0xe8
    uint8_t pad_9[7];
    uint8_t unk_10[16];  // 0x10：LcInfo 0xf0
    uint32_t count;      // 0x20
    MetaLcEntry entry[256];  // 0x24
    uint8_t pad_1424[4];
};
static_assert(offsetof(MetaLc, unk_10) == 0x10);
static_assert(offsetof(MetaLc, count) == 0x20);
static_assert(offsetof(MetaLc, entry) == 0x24);
static_assert(sizeof(MetaLc) == 0x1428);

// JPEG 設定（0x178，+0x8）。
struct MetaJpeg {
    uint8_t valid;  // 0
    uint8_t pad_1[7];
    long long requestId;  // 8（中繼資料 +0x10）
    uint8_t hasData;      // 0x10
    uint8_t pad_11[7];
    uint32_t first;       // 0x18
    uint32_t second;      // 0x1c
    uint8_t data[0x158];  // 0x20
};
static_assert(offsetof(MetaJpeg, requestId) == 0x8);
static_assert(offsetof(MetaJpeg, hasData) == 0x10);
static_assert(offsetof(MetaJpeg, first) == 0x18);
static_assert(offsetof(MetaJpeg, data) == 0x20);
static_assert(sizeof(MetaJpeg) == 0x178);

// IQ 條件（0x74，+0x17ac）。
struct MetaIq {
    uint8_t valid;  // 0
    uint8_t pad_1[3];
    uint32_t unk_4;
    uint32_t scene;     // 8
    uint32_t unk_c;     // 未寫入
    uint32_t effect;    // 0x10
    uint32_t unk_14;
    uint32_t unk_18;
    uint32_t unk_1c;
    uint32_t unk_20;    // 寫 3
    uint32_t iqCondition[20];  // 0x24
};
static_assert(offsetof(MetaIq, scene) == 0x8);
static_assert(offsetof(MetaIq, effect) == 0x10);
static_assert(offsetof(MetaIq, unk_20) == 0x20);
static_assert(offsetof(MetaIq, iqCondition) == 0x24);
static_assert(sizeof(MetaIq) == 0x74);

// 「有效旗標＋內容」區段：人臉、物件追蹤、超解析、自動曝光、移動偵測、製造商附註。
template <uint32_t N>
struct MetaPayload {
    uint8_t valid;
    uint8_t data[N];
};

// 閃光燈發光狀態（0x20，+0xb78）。
struct MetaFlashLighting {
    uint8_t valid;  // 0
    uint8_t pad_1[7];
    union {
        uint32_t mode;       // 8：mode 1 時寫 4
        uint8_t state[16];   // 8：複製 CammwCameraBase::flashLightingState 前 16 位元組
    };
    uint8_t times[8];  // 0x18：複製 flashLightingState 的 offTime
};
static_assert(offsetof(MetaFlashLighting, state) == 0x8);
static_assert(offsetof(MetaFlashLighting, times) == 0x18);
static_assert(sizeof(MetaFlashLighting) == 0x20);

// 中繼資料（FrameStatusMgr 項目的 SharedData）。
struct FrameMetadata {
    uint8_t timestamp[8];  // 0：來自 cammw_image_buf_t +0x58
    MetaJpeg jpeg;          // 8
    MetaExposureInfo exposureInfo;  // 0x180
    MetaExposureCtrl exposureCtrl;  // 0x6dc
    MetaFlashCtrl flashCtrl;        // 0xae8
    uint8_t pad_b74[4];
    MetaFlashLighting flashLighting;  // 0xb78
    MetaGamma gamma;                // 0xb98
    MetaIq iq;                      // 0x17ac
    MetaPayload<0x47> ae;           // 0x1820
    MetaAf af;                      // 0x1868
    MetaAwb awb;                    // 0x19c0
    MetaPayload<0x4f7> face;        // 0x1a78
    uint8_t faceEnd;                // 0x1f70：寫 0
    uint8_t pad_1f71[7];
    MetaPayload<0x1af> track;       // 0x1f78
    MetaPayload<0x27> sr;           // 0x2128
    MetaPayload<0x4d8f> motion;     // 0x2150
    MetaSensorA sensorA;            // 0x6ee0
    MetaSensorB sensorB;            // 0x7170
    uint8_t pad_7198[0x20];
    MetaLc lc;                      // 0x71b8
    MetaCrop crop;                  // 0x85e0
    MetaColorMatrix colorMatrix;    // 0x8b24
    MetaColorGain colorGain;        // 0x8b70
    uint8_t pad_8b80[0x5940];
    MetaPayload<0x380b> makerNote[5];  // 0xe4c0：Ec、Cc、CcDebug、Lc、Sr
    uint8_t motionValid;            // 0x1fcfc
    uint8_t pad_1fcfd[3];
    uint32_t motionValue;           // 0x1fd00
};
static_assert(offsetof(FrameMetadata, jpeg) == 0x8);
static_assert(offsetof(FrameMetadata, exposureInfo) == 0x180);
static_assert(offsetof(FrameMetadata, exposureCtrl) == 0x6dc);
static_assert(offsetof(FrameMetadata, flashCtrl) == 0xae8);
static_assert(offsetof(FrameMetadata, flashLighting) == 0xb78);
static_assert(offsetof(FrameMetadata, gamma) == 0xb98);
static_assert(offsetof(FrameMetadata, iq) == 0x17ac);
static_assert(offsetof(FrameMetadata, ae) == 0x1820);
static_assert(offsetof(FrameMetadata, af) == 0x1868);
static_assert(offsetof(FrameMetadata, awb) == 0x19c0);
static_assert(offsetof(FrameMetadata, face) == 0x1a78);
static_assert(offsetof(FrameMetadata, faceEnd) == 0x1f70);
static_assert(offsetof(FrameMetadata, track) == 0x1f78);
static_assert(offsetof(FrameMetadata, sr) == 0x2128);
static_assert(offsetof(FrameMetadata, motion) == 0x2150);
static_assert(offsetof(FrameMetadata, sensorA) == 0x6ee0);
static_assert(offsetof(FrameMetadata, sensorB) == 0x7170);
static_assert(offsetof(FrameMetadata, lc) == 0x71b8);
static_assert(offsetof(FrameMetadata, crop) == 0x85e0);
static_assert(offsetof(FrameMetadata, colorMatrix) == 0x8b24);
static_assert(offsetof(FrameMetadata, colorGain) == 0x8b70);
static_assert(offsetof(FrameMetadata, makerNote) == 0xe4c0);
static_assert(offsetof(FrameMetadata, motionValid) == 0x1fcfc);
static_assert(offsetof(FrameMetadata, motionValue) == 0x1fd00);

// ---- 資料庫項目（database 虛擬函式 0xb0 查詢後讀取） ----

// 內容自 0xa8 起的項目（CommonFaceStatusItem、ObjectTrackStatusItem、SrInfo、AeStatus 等）。
struct DbItem8Fields {
    const void* vptr;
    uint8_t objectBase[0xa0];
    uint32_t unk_a4;
    uint8_t payload[];  // 0xa8
};
static_assert(offsetof(DbItem8Fields, payload) == 0xa8);

struct DbJpegItemFields {
    const void* vptr;
    uint8_t objectBase[0xa0];
    uint32_t unk_a4;
    uint32_t first;       // 0xa8
    uint32_t second;      // 0xac
    uint8_t data[0x158];  // 0xb0
};
static_assert(offsetof(DbJpegItemFields, first) == 0xa8);
static_assert(offsetof(DbJpegItemFields, data) == 0xb0);

struct DbGammaItemFields {
    const void* vptr;
    uint8_t objectBase[0xa0];
    uint32_t kind;  // 0xa4
};
static_assert(offsetof(DbGammaItemFields, kind) == 0xa4);

struct DbCcInfoItemFields {
    const void* vptr;
    uint8_t objectBase[0xa0];
    uint8_t unk_a4[12];  // 0xa4
};
static_assert(offsetof(DbCcInfoItemFields, unk_a4) == 0xa4);

struct DbAfItemFields {
    const void* vptr;
    uint8_t objectBase[0xa0];
    uint32_t unk_a4;
    union {
        uint8_t first[16];  // 0xa8
        struct {
            uint8_t pad_a8[13];
            uint8_t second[16];  // 0xb5
        };
    };
    uint8_t state;        // 0xc5
    uint8_t data[0x132];  // 0xc6
};
static_assert(offsetof(DbAfItemFields, first) == 0xa8);
static_assert(offsetof(DbAfItemFields, second) == 0xb5);
static_assert(offsetof(DbAfItemFields, state) == 0xc5);
static_assert(offsetof(DbAfItemFields, data) == 0xc6);

struct DbTrackItemFields {
    const void* vptr;
    uint8_t objectBase[0xa0];
    uint32_t unk_a4;
    uint8_t pad_a8[0x28];
    uint8_t unk_d0;  // 0xd0：建構初值 1
    uint8_t pad_d1[0x13];
    uint8_t unk_e4;  // 0xe4：建構初值 1
};
static_assert(offsetof(DbTrackItemFields, unk_d0) == 0xd0);
static_assert(offsetof(DbTrackItemFields, unk_e4) == 0xe4);

struct DbFlashLightingItemFields {
    const void* vptr;
    uint8_t objectBase[0xa0];
    uint32_t unk_a4;
    uint32_t state;  // 0xa8
};
static_assert(offsetof(DbFlashLightingItemFields, state) == 0xa8);

// PostIqParameterMetadata（0x46f8）：MetadataBase（0xa4）之後為資料長度與資料。
// 來源：CammwCameraBayerPlatform::onUpdateMetadata（自 metadataList 項目複製，上限 0x4650）。
struct PostIqParameterMetadata {
    uint8_t metadataBase[0xa4];
    uint32_t dataSize;     // 0xa4
    uint8_t data[0x4650];  // 0xa8
};
static_assert(offsetof(PostIqParameterMetadata, dataSize) == 0xa4);
static_assert(offsetof(PostIqParameterMetadata, data) == 0xa8);
static_assert(sizeof(PostIqParameterMetadata) == 0x46f8);

// PostProcConditionMetadata（0x38ac）：MetadataBase 之後 2 個區塊（每塊 0x1c04）。
// onUpdateMetadata 對每塊寫 dataSize = 0xe34，並自 metadataList 項目複製 0xe34 位元組到 data（跨入 tail）；
// 區塊 0 的 tail 另以 ispParamDataPlatform.f_f9c80（0xd0）覆寫。
struct PostProcConditionBlock {
    uint32_t dataSize;    // 0
    uint8_t data[0xd64];  // 4
    uint8_t tail[0xd0];   // 0xd68
    uint8_t pad_e38[0x1c04 - 0xe38];
};
static_assert(offsetof(PostProcConditionBlock, data) == 0x4);
static_assert(offsetof(PostProcConditionBlock, tail) == 0xd68);
static_assert(sizeof(PostProcConditionBlock) == 0x1c04);

struct PostProcConditionMetadata {
    uint8_t metadataBase[0xa4];
    PostProcConditionBlock block[2];  // 0xa4
};
static_assert(offsetof(PostProcConditionMetadata, block) == 0xa4);
static_assert(sizeof(PostProcConditionMetadata) == 0x38ac);

__attribute__((always_inline)) inline PostIqParameterMetadata* asPostIqParameterMetadata(void* p) {
    return static_cast<PostIqParameterMetadata*>(p);
}
__attribute__((always_inline)) inline PostProcConditionMetadata* asPostProcConditionMetadata(void* p) {
    return static_cast<PostProcConditionMetadata*>(p);
}

__attribute__((always_inline)) inline FrameMetaSrc* asFrameMetaSrc(void* p) { return static_cast<FrameMetaSrc*>(p); }
__attribute__((always_inline)) inline FrameMetadata* asFrameMetadata(void* p) { return static_cast<FrameMetadata*>(p); }

}  // namespace excalibur_layout
