#pragma once

#include <stddef.h>
#include <stdint.h>

// CammwCameraBayerBase／CammwCameraBayerPlatform／CammwCameraBayerSoc 的物件佈局（第 39 批 stage 1）。
// 三個類別是單一繼承鏈（Soc : Platform : Base : CammwCameraBase），同一個物件、同一個偏移空間，
// 因此用單一結構 CammwCameraBayerPlatformFields 涵蓋；Base／Soc 以別名指向它。
// 原廠物件大小未知，不放 sizeof 斷言。欄位名稱 f_<偏移> 表示用途未確認。
// 內嵌子結構的欄位偏移為「結構內相對值」，其結構大小多數由原廠 memcpy／memset 長度確認。
// 未納入結構的偏移與原因見 .tmp/halctrl/b39/cammw_bayer_layout_notes.md。

namespace excalibur_layout {

// 分子／分母對
struct RatioPair {
    int32_t numerator;
    uint32_t denominator;
};
static_assert(offsetof(RatioPair, numerator) == 0x0);
static_assert(offsetof(RatioPair, denominator) == 0x4);
static_assert(sizeof(RatioPair) == 0x8);

// 兩個 32 位元字
struct WordPair {
    uint32_t first;
    uint32_t second;
};
static_assert(offsetof(WordPair, first) == 0x0);
static_assert(offsetof(WordPair, second) == 0x4);
static_assert(sizeof(WordPair) == 0x8);

// 解析度內插結果記錄（輸入值、下索引、上索引、比例）；部分呼叫端以 uint32 位元樣式寫入 ratio
struct ResoInterp {
    uint32_t resolution;
    uint32_t lower;
    uint32_t upper;
    float ratio;
};
static_assert(offsetof(ResoInterp, resolution) == 0x0);
static_assert(offsetof(ResoInterp, lower) == 0x4);
static_assert(offsetof(ResoInterp, upper) == 0x8);
static_assert(offsetof(ResoInterp, ratio) == 0xc);
static_assert(sizeof(ResoInterp) == 0x10);

// 顏色混合門檻區塊：AE 門檻、CT 門檻、抑制等級表（getColorBlendRatio／getSuppressLevel 的參數）
struct ThreshBlock {
    uint32_t aeThresh[4];
    uint32_t ctThresh[4];
    uint32_t suppressLevel[0x10];
};
static_assert(offsetof(ThreshBlock, aeThresh) == 0x0);
static_assert(offsetof(ThreshBlock, ctThresh) == 0x10);
static_assert(offsetof(ThreshBlock, suppressLevel) == 0x20);
static_assert(sizeof(ThreshBlock) == 0x60);

// getWeightOffset 讀取的門檻對
struct WeightPair {
    uint32_t a;
    uint32_t b;
};
static_assert(offsetof(WeightPair, a) == 0x0);
static_assert(offsetof(WeightPair, b) == 0x4);
static_assert(sizeof(WeightPair) == 0x8);

// cammw_camera_vfe_mesh_rolloff_array_t（0xdd4）：計數字 + 4 通道 x 0xdd 個 float
struct LscMeshFields {
    uint32_t count;
    float channel[4][0xdd];  // [4][0xdd]
};
static_assert(offsetof(LscMeshFields, count) == 0x0);
static_assert(offsetof(LscMeshFields, channel) == 0x4);
static_assert(sizeof(LscMeshFields) == 0xdd4);

// cammw_camera_vfe_lens_shading_correction_t（0xdd8）：8 位元組表頭 + 4 通道 x 0xdd 個 float
struct LscCorrectionFields {
    uint8_t header[8];
    float channel[4][0xdd];  // [4][0xdd]
};
static_assert(offsetof(LscCorrectionFields, header) == 0x0);
static_assert(offsetof(LscCorrectionFields, channel) == 0x8);
static_assert(sizeof(LscCorrectionFields) == 0xdd8);

// applyIirFilter 的暫存狀態（每種 type 一份）：啟用旗標 + 網格表
struct IirStateFields {
    uint8_t enabled;
    uint8_t pad_1[0x3];
    LscMeshFields mesh;
};
static_assert(offsetof(IirStateFields, enabled) == 0x0);
static_assert(offsetof(IirStateFields, mesh) == 0x4);
static_assert(sizeof(IirStateFields) == 0xdd8);

// TintlessResult：有效旗標、裁切框 4 字、網格表
struct TintlessResultFields {
    uint8_t valid;
    uint8_t pad_1[0x3];
    uint32_t crop[4];
    LscMeshFields mesh;
};
static_assert(offsetof(TintlessResultFields, valid) == 0x0);
static_assert(offsetof(TintlessResultFields, crop) == 0x4);
static_assert(offsetof(TintlessResultFields, mesh) == 0x14);
static_assert(sizeof(TintlessResultFields) == 0xde8);

// 色彩矩陣預設（updateColorMatrix 讀取）：9 float 矩陣、3 個 int16 偏移、移位位元組
struct ColorMatrixPreset {
    float matrix[9];
    int16_t offset[3];
    uint8_t shift;
    uint8_t pad_2b[0x1];
};
static_assert(offsetof(ColorMatrixPreset, matrix) == 0x0);
static_assert(offsetof(ColorMatrixPreset, offset) == 0x24);
static_assert(offsetof(ColorMatrixPreset, shift) == 0x2a);
static_assert(sizeof(ColorMatrixPreset) == 0x2c);

// 色彩轉換預設（updateColorConversion 讀取）：前 0x30 位元組 float／int16 混用，尾端 uint16
struct ColorConvPreset {
    float coefficient[0xc];  // 與 int16 混用，stage 2 視需要以 reinterpret_cast 取用
    uint16_t tail;
    uint8_t pad_32[0x2];
};
static_assert(offsetof(ColorConvPreset, coefficient) == 0x0);
static_assert(offsetof(ColorConvPreset, tail) == 0x30);
static_assert(sizeof(ColorConvPreset) == 0x34);

// LSC 資訊區（getBaseLscInfo 輸出，整塊 0x3758 複製）：格點寬高 + 各組 float 表（每表 0x374）
struct LscInfoFields {
    uint32_t gridWidth;  // updateLscForConventional 寫為 rows(0x88b0)/columns(0x88b4)，calcLscInterpolation 以 info+0/+4 讀為 gridWidth/gridHeight，名稱待確認
    uint32_t gridHeight;
    uint8_t pad_8[0x114c];
    float tableA[2][0xdd];  // [2][0xdd]；compensateLscGain 讀 0x9a04／0x9d78
    uint8_t pad_183c[0x6ec];
    float tableB[2][0xdd];  // [2][0xdd]；compensateLscGain 讀 0xa7d8／0xab4c
    uint8_t pad_2610[0x6ec];
    float tableC[2][0xdd];  // [2][0xdd]；compensateLscGain 讀 0xb5ac／0xb920
    uint8_t pad_33e4[0x374];
};
static_assert(offsetof(LscInfoFields, gridWidth) == 0x0);
static_assert(offsetof(LscInfoFields, gridHeight) == 0x4);
static_assert(offsetof(LscInfoFields, tableA) == 0x1154);
static_assert(offsetof(LscInfoFields, tableB) == 0x1f28);
static_assert(offsetof(LscInfoFields, tableC) == 0x2cfc);
static_assert(sizeof(LscInfoFields) == 0x3758);

// Debug::updateSnapshotDebugData 以 &self+0x9c4 傳入的 IqCondition；大小未確認，僅涵蓋已用欄位
struct IqConditionFields {
    uint32_t f_9c4;
    uint32_t thresholdIndex;
    uint8_t pad_9cc[0xc];
    uint32_t effect;
    uint8_t pad_9dc[0x8];
    uint32_t useCase;
    uint32_t lightSource;  // lightSrc 參數
    uint32_t ctValue;
    uint8_t f_9f0[4];
    uint8_t pad_9f4[0x8];
    uint32_t aeValue;
    uint32_t suppressInput;  // getSuppressLevel 的 value 參數
};
static_assert(offsetof(IqConditionFields, f_9c4) == 0x0);
static_assert(offsetof(IqConditionFields, thresholdIndex) == 0x4);
static_assert(offsetof(IqConditionFields, effect) == 0x14);
static_assert(offsetof(IqConditionFields, useCase) == 0x20);
static_assert(offsetof(IqConditionFields, lightSource) == 0x24);
static_assert(offsetof(IqConditionFields, ctValue) == 0x28);
static_assert(offsetof(IqConditionFields, f_9f0) == 0x2c);
static_assert(offsetof(IqConditionFields, aeValue) == 0x38);
static_assert(offsetof(IqConditionFields, suppressInput) == 0x3c);

// CammwCameraBayerBase::IspParamData（self+0xc018，原廠 onInit 由參數檔複製填入）
struct IspParamDataFields {
    uint8_t lscOperation0;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c019[0x3];
    uint8_t lscOperation1;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c01d[0x3];
    uint8_t colorMatrixOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c021[0x3];
    uint8_t colorConversionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c025[0x3];
    uint8_t memColorEnhancementOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c029[0x3];
    uint8_t skinColorEnhancementOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c02d[0x3];
    uint8_t chromaSuppressionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c031[0x3];
    uint8_t colorSpaceTransformOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c035[0x3];
    uint8_t skinNoiseReductionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c039[0x3];
    uint8_t defectPixelCorrectionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c03d[0x3];
    uint8_t noiseReductionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c041[0x3];
    uint8_t postNoiseReductionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c045[0x3];
    uint8_t edgeEnhancementOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c049[0x3];
    uint8_t chromatixCac2TypeOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c04d[0x3];
    uint8_t greenImbalanceCorrectionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c051[0x3];
    uint8_t temporalNoiseReductionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c055[0x3];
    uint8_t demosaicOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c059[0x3];
    uint8_t gammaOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c05d[0x3];
    uint8_t blackLevelCorrectionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c061[0x3];
    uint8_t blackLevelSubtractionOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c065[0x3];
    uint8_t channelBalanceGainOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c069[0x3];
    uint8_t whiteBalanceGainOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c06d[0x3];
    uint8_t localToneMappingOperation;  // getIqOperation 的 configIndex 參數（每項佔 4 位元組）
    uint8_t pad_c071[0x3];
    ThreshBlock threshBlock[9];  // [0]=LSC 一般、[1]=LSC 補償、[2]=色彩矩陣、[3]=色彩轉換、[4]=記憶色、[5]=膚色、[6]=色度抑制、[8]=皮膚降噪（依呼叫端）
    uint32_t nreeResoThresh[0x22][0x14];  // [34][20]：每筆 0x50 位元組 HalCtrl_PlatformNreeResoTableThresh；選擇器索引 0..0x10
    WeightPair weightPair[0xa];
    float weightThreshold[0xa];
    uint8_t f_ceec[0xa00];  // onInit 複製 0xa00 位元組
    uint8_t f_d8ec[0x30];
    uint8_t colorConvSelector[8][0x1d];  // [8][29]（mode*29+thresholdIndex）
    uint8_t resoSelector[2][8][0x1d];  // [2][8][29]（selectedTable*0xe8+mode*29+thresholdIndex）
    uint32_t lscGridWidth;
    uint32_t lscGridHeight;
    uint32_t lscImageWidth;
    uint32_t lscImageHeight;
    uint8_t f_dbe4[0x230];
    uint8_t f_de14[0xc];
    WordPair areaThreshold[8];  // [mode]：寬、高門檻
    uint32_t f_de60;
    uint32_t f_de64;  // onGetThresholdGainDb 讀出後左移 16
    uint32_t f_de68;
    uint8_t f_de6c[0x18];
};
static_assert(offsetof(IspParamDataFields, lscOperation0) == 0x0);
static_assert(offsetof(IspParamDataFields, lscOperation1) == 0x4);
static_assert(offsetof(IspParamDataFields, colorMatrixOperation) == 0x8);
static_assert(offsetof(IspParamDataFields, colorConversionOperation) == 0xc);
static_assert(offsetof(IspParamDataFields, memColorEnhancementOperation) == 0x10);
static_assert(offsetof(IspParamDataFields, skinColorEnhancementOperation) == 0x14);
static_assert(offsetof(IspParamDataFields, chromaSuppressionOperation) == 0x18);
static_assert(offsetof(IspParamDataFields, colorSpaceTransformOperation) == 0x1c);
static_assert(offsetof(IspParamDataFields, skinNoiseReductionOperation) == 0x20);
static_assert(offsetof(IspParamDataFields, defectPixelCorrectionOperation) == 0x24);
static_assert(offsetof(IspParamDataFields, noiseReductionOperation) == 0x28);
static_assert(offsetof(IspParamDataFields, postNoiseReductionOperation) == 0x2c);
static_assert(offsetof(IspParamDataFields, edgeEnhancementOperation) == 0x30);
static_assert(offsetof(IspParamDataFields, chromatixCac2TypeOperation) == 0x34);
static_assert(offsetof(IspParamDataFields, greenImbalanceCorrectionOperation) == 0x38);
static_assert(offsetof(IspParamDataFields, temporalNoiseReductionOperation) == 0x3c);
static_assert(offsetof(IspParamDataFields, demosaicOperation) == 0x40);
static_assert(offsetof(IspParamDataFields, gammaOperation) == 0x44);
static_assert(offsetof(IspParamDataFields, blackLevelCorrectionOperation) == 0x48);
static_assert(offsetof(IspParamDataFields, blackLevelSubtractionOperation) == 0x4c);
static_assert(offsetof(IspParamDataFields, channelBalanceGainOperation) == 0x50);
static_assert(offsetof(IspParamDataFields, whiteBalanceGainOperation) == 0x54);
static_assert(offsetof(IspParamDataFields, localToneMappingOperation) == 0x58);
static_assert(offsetof(IspParamDataFields, threshBlock) == 0x5c);
static_assert(offsetof(IspParamDataFields, nreeResoThresh) == 0x3bc);
static_assert(offsetof(IspParamDataFields, weightPair) == 0xe5c);
static_assert(offsetof(IspParamDataFields, weightThreshold) == 0xeac);
static_assert(offsetof(IspParamDataFields, f_ceec) == 0xed4);
static_assert(offsetof(IspParamDataFields, f_d8ec) == 0x18d4);
static_assert(offsetof(IspParamDataFields, colorConvSelector) == 0x1904);
static_assert(offsetof(IspParamDataFields, resoSelector) == 0x19ec);
static_assert(offsetof(IspParamDataFields, lscGridWidth) == 0x1bbc);
static_assert(offsetof(IspParamDataFields, lscGridHeight) == 0x1bc0);
static_assert(offsetof(IspParamDataFields, lscImageWidth) == 0x1bc4);
static_assert(offsetof(IspParamDataFields, lscImageHeight) == 0x1bc8);
static_assert(offsetof(IspParamDataFields, f_dbe4) == 0x1bcc);
static_assert(offsetof(IspParamDataFields, f_de14) == 0x1dfc);
static_assert(offsetof(IspParamDataFields, areaThreshold) == 0x1e08);
static_assert(offsetof(IspParamDataFields, f_de60) == 0x1e48);
static_assert(offsetof(IspParamDataFields, f_de64) == 0x1e4c);
static_assert(offsetof(IspParamDataFields, f_de68) == 0x1e50);
static_assert(offsetof(IspParamDataFields, f_de6c) == 0x1e54);
static_assert(sizeof(IspParamDataFields) == 0x1e6c);

// isp_iq_parameters_t 單組（stride 0x382c，共 2 組 = 0x7058）。欄位偏移為組內相對值
struct IspBankFields {
    uint8_t blackLevelCorrection[0x8a];  // 記錄：+0=operation、+1=更新旗標
    uint8_t defectPixelCorrection[0xf];  // 記錄：+0=operation、+1=更新旗標
    uint8_t lensShadingUpdated;
    uint8_t pad_fca86[0xdd6];
    uint8_t noiseReduction[0x18c];  // 記錄：+0=operation、+1=更新旗標
    uint8_t colorMatrix[0x30];  // 記錄：+0=operation、+1=更新旗標
    uint8_t gamma[0xc04];  // 記錄：+0=operation、+1=更新旗標、+2=表資料
    uint8_t colorConversion[0x38];  // 記錄：+0=operation、+1=更新旗標
    uint8_t channelBalanceGain[0x14];  // 記錄：+0=operation、+1=更新旗標、+4=資料
    uint8_t memColorEnhancement[0x28];  // 記錄：+0=operation、+1=更新旗標
    uint8_t skinColorEnhancement[0x114];  // 記錄：+0=operation、+1=更新旗標
    uint8_t chromaSuppression[8];  // 記錄：+0=operation、+1=更新旗標、+2=資料
    uint8_t demosaic[0x4c];  // 記錄：+0=更新(u16)、+1=旗標、+4=資料
    uint8_t whiteBalanceGain[0x10];  // 記錄：+0=operation、+1=更新旗標
    uint8_t greenImbalanceCorrection[0x1a4];  // 記錄：+0=operation、+1=更新旗標
    uint8_t localToneMapping[0x15a8];  // LTM item（bank0 即 self+0xfe9ac）
    uint8_t ltmComparison[0x218];  // 記錄：+0=operation、+1=更新旗標
    uint8_t skinNoiseReduction[0x5c];  // 記錄：+0=operation、+1=更新旗標
    uint8_t chromatixCac2[0x10];  // 記錄：+0=operation、+1=更新旗標
    uint8_t colorSpaceTransform[0x14];  // 記錄：+0=operation、+1=更新旗標
    uint8_t blackLevelSubtraction[0xc];  // 記錄：+0=operation、+1=更新旗標
    uint32_t snapshotCopyA[4];  // 由 self+0x509c 複製
    uint32_t snapshotCopyB[4];  // 由 self+0x50ac 複製
};
static_assert(offsetof(IspBankFields, blackLevelCorrection) == 0x0);
static_assert(offsetof(IspBankFields, defectPixelCorrection) == 0x8a);
static_assert(offsetof(IspBankFields, lensShadingUpdated) == 0x99);
static_assert(offsetof(IspBankFields, noiseReduction) == 0xe70);
static_assert(offsetof(IspBankFields, colorMatrix) == 0xffc);
static_assert(offsetof(IspBankFields, gamma) == 0x102c);
static_assert(offsetof(IspBankFields, colorConversion) == 0x1c30);
static_assert(offsetof(IspBankFields, channelBalanceGain) == 0x1c68);
static_assert(offsetof(IspBankFields, memColorEnhancement) == 0x1c7c);
static_assert(offsetof(IspBankFields, skinColorEnhancement) == 0x1ca4);
static_assert(offsetof(IspBankFields, chromaSuppression) == 0x1db8);
static_assert(offsetof(IspBankFields, demosaic) == 0x1dc0);
static_assert(offsetof(IspBankFields, whiteBalanceGain) == 0x1e0c);
static_assert(offsetof(IspBankFields, greenImbalanceCorrection) == 0x1e1c);
static_assert(offsetof(IspBankFields, localToneMapping) == 0x1fc0);
static_assert(offsetof(IspBankFields, ltmComparison) == 0x3568);
static_assert(offsetof(IspBankFields, skinNoiseReduction) == 0x3780);
static_assert(offsetof(IspBankFields, chromatixCac2) == 0x37dc);
static_assert(offsetof(IspBankFields, colorSpaceTransform) == 0x37ec);
static_assert(offsetof(IspBankFields, blackLevelSubtraction) == 0x3800);
static_assert(offsetof(IspBankFields, snapshotCopyA) == 0x380c);
static_assert(offsetof(IspBankFields, snapshotCopyB) == 0x381c);
static_assert(sizeof(IspBankFields) == 0x382c);

// cammw_imgcnv_pproc_cfg_t（self+0x10481c，大小 0xe34）；欄位偏移為相對值
struct PprocCfgFields {
    uint8_t pad_10481c[0x4];
    uint8_t edgeEnhancementOperation;
    uint8_t edgeEnhancementUpdated;
    uint8_t pad_104822[0x2];
    uint32_t eeF08;
    uint32_t eeF0c;
    int32_t eeF10;
    uint8_t pad_104830[0x15c];
    float eeTableA[0x40];  // 與 uint32 位元樣式混用
    float eeTableB[0x40];  // 與 uint32 位元樣式混用
    uint32_t eeTableC[0x40];
    float eeTableD[0x40];
    float eeTableE[0x40];
    uint8_t pad_104e8c[0x300];
    float eeF0x10518c;
    uint32_t eeF0x105190;
    uint32_t eeF0x105194;
    float eeF0x105198;
    int32_t eeF0x10519c;
    float eeF0x1051a0;
    int32_t eeF0x1051a4;
    int32_t eeF0x1051a8;
    int32_t eeF0x1051ac;
    float eeF0x1051b0;
    uint32_t eeF0x1051b4;
    float eeF0x1051b8;
    uint32_t eeF0x1051bc;
    uint8_t eeF0x1051c0;
    uint8_t pad_1051c1[0x3];
    float eeF0x1051c4;  // 與 uint32 混用
    float eeF0x1051c8;  // 與 uint32 混用
    float eeTableF[0x40];
    float eeTableG[4];
    float eeTableH[4];
    float eeTableI[3];
    float eeF0x1052f8;
    uint32_t eeF0x1052fc;
    uint32_t eeF0x105300;
    uint32_t eeF0x105304;
    uint8_t postNoiseReductionOperation;
    uint8_t postNoiseReductionUpdated;
    uint8_t pad_10530a[0x2];
    uint8_t pnrBytesA[4];
    uint8_t pnrBytesB[4];
    float pnrTable0[0x1e];
    float pnrTable1[4];
    float pnrTable2[4];
    uint8_t pad_1053ac[0x30];
    uint32_t pnrWordsA[4];
    uint32_t pnrWordsB[4];
    uint8_t pnrBytesC[4];
    uint8_t pnrBytesD[4];
    float pnrTable3[0x21];
    float pnrTable4[0x21];
    float pnrTable5[4];
    float pnrTable6[4];
    float pnrTable7[4];
    float pnrTable8[4];
    uint32_t pnrWordsC[4];
    uint32_t pnrWordsD[4];
    float pnrTable9[3];
    float pnrGain;
    uint8_t temporalNoiseReductionEnabled;
    uint8_t temporalNoiseReductionUpdated;
    uint8_t pad_10557e[0x2];
    float tnrTable[0x34];  // 0xd0 位元組；與位元樣式混用
};
static_assert(offsetof(PprocCfgFields, edgeEnhancementOperation) == 0x4);
static_assert(offsetof(PprocCfgFields, edgeEnhancementUpdated) == 0x5);
static_assert(offsetof(PprocCfgFields, eeF08) == 0x8);
static_assert(offsetof(PprocCfgFields, eeF0c) == 0xc);
static_assert(offsetof(PprocCfgFields, eeF10) == 0x10);
static_assert(offsetof(PprocCfgFields, eeTableA) == 0x170);
static_assert(offsetof(PprocCfgFields, eeTableB) == 0x270);
static_assert(offsetof(PprocCfgFields, eeTableC) == 0x370);
static_assert(offsetof(PprocCfgFields, eeTableD) == 0x470);
static_assert(offsetof(PprocCfgFields, eeTableE) == 0x570);
static_assert(offsetof(PprocCfgFields, eeF0x10518c) == 0x970);
static_assert(offsetof(PprocCfgFields, eeF0x105190) == 0x974);
static_assert(offsetof(PprocCfgFields, eeF0x105194) == 0x978);
static_assert(offsetof(PprocCfgFields, eeF0x105198) == 0x97c);
static_assert(offsetof(PprocCfgFields, eeF0x10519c) == 0x980);
static_assert(offsetof(PprocCfgFields, eeF0x1051a0) == 0x984);
static_assert(offsetof(PprocCfgFields, eeF0x1051a4) == 0x988);
static_assert(offsetof(PprocCfgFields, eeF0x1051a8) == 0x98c);
static_assert(offsetof(PprocCfgFields, eeF0x1051ac) == 0x990);
static_assert(offsetof(PprocCfgFields, eeF0x1051b0) == 0x994);
static_assert(offsetof(PprocCfgFields, eeF0x1051b4) == 0x998);
static_assert(offsetof(PprocCfgFields, eeF0x1051b8) == 0x99c);
static_assert(offsetof(PprocCfgFields, eeF0x1051bc) == 0x9a0);
static_assert(offsetof(PprocCfgFields, eeF0x1051c0) == 0x9a4);
static_assert(offsetof(PprocCfgFields, eeF0x1051c4) == 0x9a8);
static_assert(offsetof(PprocCfgFields, eeF0x1051c8) == 0x9ac);
static_assert(offsetof(PprocCfgFields, eeTableF) == 0x9b0);
static_assert(offsetof(PprocCfgFields, eeTableG) == 0xab0);
static_assert(offsetof(PprocCfgFields, eeTableH) == 0xac0);
static_assert(offsetof(PprocCfgFields, eeTableI) == 0xad0);
static_assert(offsetof(PprocCfgFields, eeF0x1052f8) == 0xadc);
static_assert(offsetof(PprocCfgFields, eeF0x1052fc) == 0xae0);
static_assert(offsetof(PprocCfgFields, eeF0x105300) == 0xae4);
static_assert(offsetof(PprocCfgFields, eeF0x105304) == 0xae8);
static_assert(offsetof(PprocCfgFields, postNoiseReductionOperation) == 0xaec);
static_assert(offsetof(PprocCfgFields, postNoiseReductionUpdated) == 0xaed);
static_assert(offsetof(PprocCfgFields, pnrBytesA) == 0xaf0);
static_assert(offsetof(PprocCfgFields, pnrBytesB) == 0xaf4);
static_assert(offsetof(PprocCfgFields, pnrTable0) == 0xaf8);
static_assert(offsetof(PprocCfgFields, pnrTable1) == 0xb70);
static_assert(offsetof(PprocCfgFields, pnrTable2) == 0xb80);
static_assert(offsetof(PprocCfgFields, pnrWordsA) == 0xbc0);
static_assert(offsetof(PprocCfgFields, pnrWordsB) == 0xbd0);
static_assert(offsetof(PprocCfgFields, pnrBytesC) == 0xbe0);
static_assert(offsetof(PprocCfgFields, pnrBytesD) == 0xbe4);
static_assert(offsetof(PprocCfgFields, pnrTable3) == 0xbe8);
static_assert(offsetof(PprocCfgFields, pnrTable4) == 0xc6c);
static_assert(offsetof(PprocCfgFields, pnrTable5) == 0xcf0);
static_assert(offsetof(PprocCfgFields, pnrTable6) == 0xd00);
static_assert(offsetof(PprocCfgFields, pnrTable7) == 0xd10);
static_assert(offsetof(PprocCfgFields, pnrTable8) == 0xd20);
static_assert(offsetof(PprocCfgFields, pnrWordsC) == 0xd30);
static_assert(offsetof(PprocCfgFields, pnrWordsD) == 0xd40);
static_assert(offsetof(PprocCfgFields, pnrTable9) == 0xd50);
static_assert(offsetof(PprocCfgFields, pnrGain) == 0xd5c);
static_assert(offsetof(PprocCfgFields, temporalNoiseReductionEnabled) == 0xd60);
static_assert(offsetof(PprocCfgFields, temporalNoiseReductionUpdated) == 0xd61);
static_assert(offsetof(PprocCfgFields, tnrTable) == 0xd64);
static_assert(sizeof(PprocCfgFields) == 0xe34);

// CammwCameraBayerPlatform::Debug 子物件（self+0x108e14，供 Debug::set* 與 updateSnapshotDebugData 使用）
struct PlatformDebugFields {
    uint8_t pad_108e14[0x4];
    float suppressLevel1;
    float lscBlendRatio;
    float suppressData2;
    LscCorrectionFields tintlessInput;
    LscMeshFields tintlessBlockOut;
    LscCorrectionFields calibratedLscBlock;
    LscMeshFields suppressData2Mesh;
    uint32_t sensorIqMode[2];
    uint32_t sensorGainDbA[2];
    uint32_t sensorGainDbB[2];
};
static_assert(offsetof(PlatformDebugFields, suppressLevel1) == 0x4);
static_assert(offsetof(PlatformDebugFields, lscBlendRatio) == 0x8);
static_assert(offsetof(PlatformDebugFields, suppressData2) == 0xc);
static_assert(offsetof(PlatformDebugFields, tintlessInput) == 0x10);
static_assert(offsetof(PlatformDebugFields, tintlessBlockOut) == 0xde8);
static_assert(offsetof(PlatformDebugFields, calibratedLscBlock) == 0x1bbc);
static_assert(offsetof(PlatformDebugFields, suppressData2Mesh) == 0x2994);
static_assert(offsetof(PlatformDebugFields, sensorIqMode) == 0x3768);
static_assert(offsetof(PlatformDebugFields, sensorGainDbA) == 0x3770);
static_assert(offsetof(PlatformDebugFields, sensorGainDbB) == 0x3778);
static_assert(sizeof(PlatformDebugFields) == 0x3780);

// CammwCameraBayerPlatform::IspParamDataPlatform（self+0x86b54，到 isp 參數組之前）
struct IspParamDataPlatformFields {
    uint8_t pad_86b54[0xdd4];
    LscMeshFields lscBaseMesh;
    uint8_t pad_886fc[0xdd4];
    uint32_t f_894d0;
    uint8_t pad_894d4[0xdd0];
    ColorMatrixPreset colorMatrixPreset[4];
    ColorConvPreset colorConvPreset[7];
    uint8_t f_8a4c0[0x444];
    uint8_t memColorPreset[4][0x28];  // [4][0x28]；float／uint8／int8 混用
    uint8_t skinColorPreset[4][0x114];  // [4][0x114]；int32／float 混用；updateSkinColorEnhancement 以 lightSource*0x114 索引
    uint8_t chromaSuppressTable[0x1e];  // 每等級 6 位元組
    uint8_t pad_8ae12[0x2];
    uint8_t cac2Table[4][0x10];  // [4][16]
    uint8_t skinNoiseReductionWeights[0x170];  // 內含 float／uint16 混用記錄（0x8aee4／0x8af40／0x8af9c 起、stride 0x5c；0x8af08／0x8af64／0x8afc0）
    uint8_t f_8afc4[4];
    uint8_t colorSpaceTransformTable[0x10];
    uint8_t defectPixelTable[0x64][0xe];  // [100][14]
    uint8_t noiseReductionTable[0x64][0x188];  // [100][0x188]
    uint8_t postNoiseReductionTable[0x64][0x270];  // [100][0x270]（記錄內 +4 起為資料）
    uint8_t edgeEnhancementTable[0x64][0xae4];  // [100][0xae4]
    uint8_t greenImbalanceTable[0x64][0x1a4];  // [100][0x1a4]
    uint8_t temporalNoiseReductionTable[0x64][0xd0];  // [100][0xd0]
    uint8_t skinNoiseReductionTable[0x64][0x5c];  // [100][0x5c]
    uint8_t f_f9c80[0xd0];  // onUpdateMetadata 複製 0xd0 位元組
    uint8_t demosaicBlock[0x5c];  // +4 起為 demosaic 資料（self+0xf9d54）
    uint8_t blackLevelTable[0x64][0x22];  // [100][34]
    uint8_t f_faaf4[0x10];
    float channelBalanceGains[4];
    uint8_t pad_fab14[0x18];
    uint8_t tintlessEnabled;
    uint8_t f_fab2d;
    uint8_t f_fab2e;
    uint8_t pad_fab2f[0x1];
    uint32_t f_fab30;
    uint8_t lscBlendThresh[0x10];  // calcBlendRatioForLscTable 的門檻參數；大小未確認
    uint8_t pad_fab44[0xf0];
    float iirCoefficient[3];  // [type]
    int32_t lscSourceIndex;
    uint8_t lscUseMinTable0;
    uint8_t lscUseMinTable1;
    uint8_t lscTintlessMode;
    uint8_t pad_fac47[0x1];
    LscMeshFields lscTintlessTable;
    uint32_t suppressThreshA[8];
    uint32_t suppressValueA[8];
    uint8_t f_fba5c;
    uint8_t pad_fba5d[0x3];
    uint32_t flashBlendPairs[8];  // (i*2) 對：+0 門檻、+4 值
    uint8_t ltmEnabled;
    uint8_t pad_fba81[0x3];
    uint8_t f_fba84;
    uint8_t pad_fba85[0x3];
    uint8_t f_fba88;
    uint8_t pad_fba89[0x3];
    uint8_t f_fba8c[8];
    uint8_t f_fba94[8];
    uint8_t f_fba9c[8];
    uint8_t f_fbaa4[8];
    uint8_t pad_fbaac[0x24];
    uint8_t ltmSettingTable[2][0x28];  // [2][0x28]；+setting*0x28
    uint8_t pad_fbb20[0x4];
    uint8_t ltmBlock[0xec8];
};
static_assert(offsetof(IspParamDataPlatformFields, lscBaseMesh) == 0xdd4);
static_assert(offsetof(IspParamDataPlatformFields, f_894d0) == 0x297c);
static_assert(offsetof(IspParamDataPlatformFields, colorMatrixPreset) == 0x3750);
static_assert(offsetof(IspParamDataPlatformFields, colorConvPreset) == 0x3800);
static_assert(offsetof(IspParamDataPlatformFields, f_8a4c0) == 0x396c);
static_assert(offsetof(IspParamDataPlatformFields, memColorPreset) == 0x3db0);
static_assert(offsetof(IspParamDataPlatformFields, skinColorPreset) == 0x3e50);
static_assert(offsetof(IspParamDataPlatformFields, chromaSuppressTable) == 0x42a0);
static_assert(offsetof(IspParamDataPlatformFields, cac2Table) == 0x42c0);
static_assert(offsetof(IspParamDataPlatformFields, skinNoiseReductionWeights) == 0x4300);
static_assert(offsetof(IspParamDataPlatformFields, f_8afc4) == 0x4470);
static_assert(offsetof(IspParamDataPlatformFields, colorSpaceTransformTable) == 0x4474);
static_assert(offsetof(IspParamDataPlatformFields, defectPixelTable) == 0x4484);
static_assert(offsetof(IspParamDataPlatformFields, noiseReductionTable) == 0x49fc);
static_assert(offsetof(IspParamDataPlatformFields, postNoiseReductionTable) == 0xe31c);
static_assert(offsetof(IspParamDataPlatformFields, edgeEnhancementTable) == 0x1d6dc);
static_assert(offsetof(IspParamDataPlatformFields, greenImbalanceTable) == 0x617ec);
static_assert(offsetof(IspParamDataPlatformFields, temporalNoiseReductionTable) == 0x6bbfc);
static_assert(offsetof(IspParamDataPlatformFields, skinNoiseReductionTable) == 0x70d3c);
static_assert(offsetof(IspParamDataPlatformFields, f_f9c80) == 0x7312c);
static_assert(offsetof(IspParamDataPlatformFields, demosaicBlock) == 0x731fc);
static_assert(offsetof(IspParamDataPlatformFields, blackLevelTable) == 0x73258);
static_assert(offsetof(IspParamDataPlatformFields, f_faaf4) == 0x73fa0);
static_assert(offsetof(IspParamDataPlatformFields, channelBalanceGains) == 0x73fb0);
static_assert(offsetof(IspParamDataPlatformFields, tintlessEnabled) == 0x73fd8);
static_assert(offsetof(IspParamDataPlatformFields, f_fab2d) == 0x73fd9);
static_assert(offsetof(IspParamDataPlatformFields, f_fab2e) == 0x73fda);
static_assert(offsetof(IspParamDataPlatformFields, f_fab30) == 0x73fdc);
static_assert(offsetof(IspParamDataPlatformFields, lscBlendThresh) == 0x73fe0);
static_assert(offsetof(IspParamDataPlatformFields, iirCoefficient) == 0x740e0);
static_assert(offsetof(IspParamDataPlatformFields, lscSourceIndex) == 0x740ec);
static_assert(offsetof(IspParamDataPlatformFields, lscUseMinTable0) == 0x740f0);
static_assert(offsetof(IspParamDataPlatformFields, lscUseMinTable1) == 0x740f1);
static_assert(offsetof(IspParamDataPlatformFields, lscTintlessMode) == 0x740f2);
static_assert(offsetof(IspParamDataPlatformFields, lscTintlessTable) == 0x740f4);
static_assert(offsetof(IspParamDataPlatformFields, suppressThreshA) == 0x74ec8);
static_assert(offsetof(IspParamDataPlatformFields, suppressValueA) == 0x74ee8);
static_assert(offsetof(IspParamDataPlatformFields, f_fba5c) == 0x74f08);
static_assert(offsetof(IspParamDataPlatformFields, flashBlendPairs) == 0x74f0c);
static_assert(offsetof(IspParamDataPlatformFields, ltmEnabled) == 0x74f2c);
static_assert(offsetof(IspParamDataPlatformFields, f_fba84) == 0x74f30);
static_assert(offsetof(IspParamDataPlatformFields, f_fba88) == 0x74f34);
static_assert(offsetof(IspParamDataPlatformFields, f_fba8c) == 0x74f38);
static_assert(offsetof(IspParamDataPlatformFields, f_fba94) == 0x74f40);
static_assert(offsetof(IspParamDataPlatformFields, f_fba9c) == 0x74f48);
static_assert(offsetof(IspParamDataPlatformFields, f_fbaa4) == 0x74f50);
static_assert(offsetof(IspParamDataPlatformFields, ltmSettingTable) == 0x74f7c);
static_assert(offsetof(IspParamDataPlatformFields, ltmBlock) == 0x74fd0);
static_assert(sizeof(IspParamDataPlatformFields) == 0x75e98);

// 整個物件（涵蓋 Base／Platform／Soc；基底 CammwCameraBase 區段的已用欄位一併放入）。
struct CammwCameraBayerPlatformFields {
    void* vptr;
    void* logger;  // ObjectBase 日誌器（Soc 取 logger 虛函式使用）
    uint8_t pad_8[0x9c];
    void* camera;  // onGetSensorIqMode 的 camera 區域變數
    uint8_t pad_a8[0xb0];
    uint32_t f_158;  // 與 f_15c 成對
    uint32_t f_15c;
    uint8_t pad_160[0x7a0];
    uint32_t f_900;
    uint8_t pad_904[0xa0];
    void* cammwHandle;  // cammw_camera_set/get_config 的 handle
    uint8_t pad_9a8[0x4];
    uint32_t f_9ac;
    uint8_t pad_9b0[0x4];
    uint32_t f_9b4;  // onResetIqParameters 寫入 0 或 3，再傳給 cammwCameraResetIqParameters
    uint32_t imageWidth;
    uint32_t imageHeight;
    uint8_t pad_9c0[0x4];
    IqConditionFields iqCondition;
    uint8_t pad_a04[0x60];
    uint8_t f_a64;
    uint8_t pad_a65[0xc7];
    uint32_t eeMode;  // log "invalid eeMode"
    uint32_t nrMode;  // log "invalid nrMode"
    uint8_t pad_b34[0x4];
    uint32_t f_b38;
    uint8_t pad_b3c[0xc];
    double lscScale;
    double f_b50;  // 與 lscScale 比較
    uint8_t pad_b58[0x4];
    uint32_t f_b5c;  // getResolutionInterpolation 的 resolution 輸入；各模組 debug 記錄首字
    uint8_t pad_b60[0xd0];
    uint8_t exposureSetting[4];  // 以位址傳給 getGain；大小未確認
    uint8_t pad_c34[0x48c];
    uint32_t f_10c0;
    uint8_t pad_10c4[0x4];
    uint32_t f_10c8;
    uint32_t ltmConfig[0x81];  // 複製 0x204 位元組
    uint32_t f_12d0;
    uint32_t f_12d4;
    uint32_t f_12d8;
    uint8_t pad_12dc[0x440];
    RatioPair colorMatrixRatio[9];  // [i]：numerator 在 +0（0x171c）、denominator 在 +4（0x1720）
    uint32_t ccMode;  // log "invalid ccMode"
    uint8_t pad_1768[0xa4];
    uint8_t gammaConfig[4];  // 以位址傳出；大小未確認
    uint8_t pad_1810[0x14a8];
    uint32_t frameWidth;
    uint32_t frameHeight;
    uint8_t pad_2cc0[0x110];
    uint32_t f_2dd0;
    uint32_t f_2dd4;
    uint8_t pad_2dd8[0x10];
    uint32_t chromatix;  // chromatix 指標（多處以 uint32 讀、少數以 uint8_t*/void* 讀）
    uint8_t pad_2dec[0x4];
    uint32_t f_2df0;
    uint8_t pad_2df4[0x8b4];
    uint8_t f_36a8;
    uint8_t pad_36a9[0x7];
    uint8_t* f_36b0;
    uint8_t pad_36b4[0x14];
    void* f_36c8;
    uint8_t pad_36cc[0x7d4];
    uint8_t lockList[4];  // lockListRoot 參數；大小未確認
    uint8_t pad_3ea4[0x754];
    uint8_t ispBayerStatsData[4];  // 大小未確認
    uint8_t pad_45fc[0x98];
    uint8_t ispFocusStatsData[4];  // 大小未確認
    uint8_t pad_4698[0x98];
    uint8_t ispHistStatsData[4];  // 大小未確認
    uint8_t pad_4734[0x98];
    uint8_t ispMotionStatsData[4];  // 大小未確認
    uint8_t pad_47d0[0x134];
    uint8_t metadataList[4];  // listGetFromHead 的 list；大小未確認
    uint8_t pad_4908[0x30c];
    WordPair paramFileHeader[6];  // 6 個參數檔表頭字（來源：0x158、0x2d620、0x36ff4、0x71ed8、0x85be0、0x7b71c）
    uint8_t pad_4c44[0x54];
    uint8_t lscConventionalOperation;
    uint8_t pad_4c99[0x7];
    double lscConventionalBlendRatio[3];
    uint8_t pad_4cb8[0x8];
    uint8_t skinNoiseReductionOperation;
    uint8_t pad_4cc1[0x7];
    double skinNoiseReductionBlendRatio[3];
    uint8_t colorMatrixOperation;
    uint8_t pad_4ce1[0x7];
    double colorMatrixBlendRatio[3];
    uint8_t colorSpaceTransformOperation;
    uint8_t pad_4d01[0x7];
    uint8_t colorConversionOperation;
    uint8_t pad_4d09[0x7];
    double colorConversionBlendRatio[3];
    float colorConversionSuppressLevel;
    uint8_t pad_4d2c[0x4];
    uint8_t memColorEnhancementOperation;
    uint8_t pad_4d31[0x7];
    double memColorEnhancementBlendRatio[3];
    uint8_t skinColorEnhancementOperation;
    uint8_t pad_4d51[0x7];
    double skinColorEnhancementBlendRatio[3];
    uint8_t chromaSuppressionOperation;
    uint8_t chromaSuppressionLevel;
    uint8_t pad_4d72[0x6];
    uint8_t lscTintlessOperation;
    uint8_t pad_4d79[0x7];
    double lscCompensateBlendRatio[3];
    float lscSuppressLevel;
    float lscSuppressLevel2;
    float lscBlendRatio;
    uint8_t lscTintlessValid;
    uint8_t pad_4da5[0x3];
    uint8_t defectPixelCorrectionOperation;
    uint8_t pad_4da9[0x3];
    ResoInterp defectPixelCorrectionReso;
    uint8_t noiseReductionOperation;
    uint8_t pad_4dbd[0x3];
    ResoInterp noiseReductionReso;
    uint8_t postNoiseReductionOperationDebug;
    uint8_t pad_4dd1[0x3];
    ResoInterp postNoiseReductionReso;
    uint8_t edgeEnhancementOperationDebug;
    uint8_t pad_4de5[0x3];
    ResoInterp edgeEnhancementReso;
    uint8_t temporalNoiseReductionOperationDebug;
    uint8_t pad_4df9[0x3];
    ResoInterp temporalNoiseReductionReso;
    uint8_t chromatixCac2TypeOperationDebug;
    uint8_t pad_4e0d[0x3];
    ResoInterp chromatixCac2TypeReso;
    uint8_t greenImbalanceCorrectionOperationDebug;
    uint8_t pad_4e21[0x3];
    ResoInterp greenImbalanceCorrectionReso;
    uint8_t pad_4e34[0x14];
    uint8_t demosaicOperationDebug;
    uint8_t pad_4e49[0x3];
    uint8_t blackLevelCorrectionOperationDebug;
    uint8_t pad_4e4d[0x3];
    ResoInterp blackLevelCorrectionReso;
    uint8_t blackLevelSubtractionOperationDebug;
    uint8_t pad_4e61[0x3];
    uint32_t blackLevelSubtractionLow;
    uint32_t blackLevelSubtractionHigh;
    uint8_t gammaOperationDebug;
    uint8_t pad_4e6d[0x3];
    uint8_t channelBalanceGainOperationDebug;
    uint8_t pad_4e71[0x3];
    float channelBalanceGainDebug[4];
    uint8_t pad_4e84[0x218];
    uint32_t f_509c[4];
    uint32_t f_50ac[4];
    uint8_t pad_50bc[0x9c];
    LscInfoFields lscInfoStaging;  // bayerPlatformGetBaseLscInfo 的輸出緩衝；之後整塊複製到 0x88b0
    LscInfoFields lscInfo;
    uint32_t lscCrop[4];
    IspParamDataFields ispParamData;
    uint8_t ecccFile[0x66e0];  // hal_ctrl_platform_eccc.dat 載入區
    uint8_t nreeFile[0x19010];  // …nree.dat
    uint8_t abfFile[0x99d4];  // …abf.dat
    uint8_t asfLinFile[0x3aee4];  // …asf_lin.dat
    uint8_t asfStpFile[0x9844];  // …asf_stp.dat
    uint8_t gicFile[0xa4c4];  // …gic.dat
    uint8_t ltmFile[0x1020];  // …ltm.dat
    IspParamDataPlatformFields ispParamDataPlatform;
    IspBankFields ispBank[2];
    LscCorrectionFields lscCorrection;
    PprocCfgFields pprocCfg;
    TintlessResultFields tintlessResult;
    IirStateFields iirState[3];
    RatioPair colorMatrixAdjusted[9];
    uint32_t f_108e08[3];
    PlatformDebugFields debug;
};
static_assert(offsetof(CammwCameraBayerPlatformFields, vptr) == 0x0);
static_assert(offsetof(CammwCameraBayerPlatformFields, logger) == 0x4);
static_assert(offsetof(CammwCameraBayerPlatformFields, camera) == 0xa4);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_158) == 0x158);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_15c) == 0x15c);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_900) == 0x900);
static_assert(offsetof(CammwCameraBayerPlatformFields, cammwHandle) == 0x9a4);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_9ac) == 0x9ac);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_9b4) == 0x9b4);
static_assert(offsetof(CammwCameraBayerPlatformFields, imageWidth) == 0x9b8);
static_assert(offsetof(CammwCameraBayerPlatformFields, imageHeight) == 0x9bc);
static_assert(offsetof(CammwCameraBayerPlatformFields, iqCondition) == 0x9c4);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_a64) == 0xa64);
static_assert(offsetof(CammwCameraBayerPlatformFields, eeMode) == 0xb2c);
static_assert(offsetof(CammwCameraBayerPlatformFields, nrMode) == 0xb30);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_b38) == 0xb38);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscScale) == 0xb48);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_b50) == 0xb50);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_b5c) == 0xb5c);
static_assert(offsetof(CammwCameraBayerPlatformFields, exposureSetting) == 0xc30);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_10c0) == 0x10c0);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_10c8) == 0x10c8);
static_assert(offsetof(CammwCameraBayerPlatformFields, ltmConfig) == 0x10cc);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_12d0) == 0x12d0);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_12d4) == 0x12d4);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_12d8) == 0x12d8);
static_assert(offsetof(CammwCameraBayerPlatformFields, colorMatrixRatio) == 0x171c);
static_assert(offsetof(CammwCameraBayerPlatformFields, ccMode) == 0x1764);
static_assert(offsetof(CammwCameraBayerPlatformFields, gammaConfig) == 0x180c);
static_assert(offsetof(CammwCameraBayerPlatformFields, frameWidth) == 0x2cb8);
static_assert(offsetof(CammwCameraBayerPlatformFields, frameHeight) == 0x2cbc);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_2dd0) == 0x2dd0);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_2dd4) == 0x2dd4);
static_assert(offsetof(CammwCameraBayerPlatformFields, chromatix) == 0x2de8);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_2df0) == 0x2df0);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_36a8) == 0x36a8);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_36b0) == 0x36b0);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_36c8) == 0x36c8);
static_assert(offsetof(CammwCameraBayerPlatformFields, lockList) == 0x3ea0);
static_assert(offsetof(CammwCameraBayerPlatformFields, ispBayerStatsData) == 0x45f8);
static_assert(offsetof(CammwCameraBayerPlatformFields, ispFocusStatsData) == 0x4694);
static_assert(offsetof(CammwCameraBayerPlatformFields, ispHistStatsData) == 0x4730);
static_assert(offsetof(CammwCameraBayerPlatformFields, ispMotionStatsData) == 0x47cc);
static_assert(offsetof(CammwCameraBayerPlatformFields, metadataList) == 0x4904);
static_assert(offsetof(CammwCameraBayerPlatformFields, paramFileHeader) == 0x4c14);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscConventionalOperation) == 0x4c98);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscConventionalBlendRatio) == 0x4ca0);
static_assert(offsetof(CammwCameraBayerPlatformFields, skinNoiseReductionOperation) == 0x4cc0);
static_assert(offsetof(CammwCameraBayerPlatformFields, skinNoiseReductionBlendRatio) == 0x4cc8);
static_assert(offsetof(CammwCameraBayerPlatformFields, colorMatrixOperation) == 0x4ce0);
static_assert(offsetof(CammwCameraBayerPlatformFields, colorMatrixBlendRatio) == 0x4ce8);
static_assert(offsetof(CammwCameraBayerPlatformFields, colorSpaceTransformOperation) == 0x4d00);
static_assert(offsetof(CammwCameraBayerPlatformFields, colorConversionOperation) == 0x4d08);
static_assert(offsetof(CammwCameraBayerPlatformFields, colorConversionBlendRatio) == 0x4d10);
static_assert(offsetof(CammwCameraBayerPlatformFields, colorConversionSuppressLevel) == 0x4d28);
static_assert(offsetof(CammwCameraBayerPlatformFields, memColorEnhancementOperation) == 0x4d30);
static_assert(offsetof(CammwCameraBayerPlatformFields, memColorEnhancementBlendRatio) == 0x4d38);
static_assert(offsetof(CammwCameraBayerPlatformFields, skinColorEnhancementOperation) == 0x4d50);
static_assert(offsetof(CammwCameraBayerPlatformFields, skinColorEnhancementBlendRatio) == 0x4d58);
static_assert(offsetof(CammwCameraBayerPlatformFields, chromaSuppressionOperation) == 0x4d70);
static_assert(offsetof(CammwCameraBayerPlatformFields, chromaSuppressionLevel) == 0x4d71);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscTintlessOperation) == 0x4d78);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscCompensateBlendRatio) == 0x4d80);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscSuppressLevel) == 0x4d98);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscSuppressLevel2) == 0x4d9c);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscBlendRatio) == 0x4da0);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscTintlessValid) == 0x4da4);
static_assert(offsetof(CammwCameraBayerPlatformFields, defectPixelCorrectionOperation) == 0x4da8);
static_assert(offsetof(CammwCameraBayerPlatformFields, defectPixelCorrectionReso) == 0x4dac);
static_assert(offsetof(CammwCameraBayerPlatformFields, noiseReductionOperation) == 0x4dbc);
static_assert(offsetof(CammwCameraBayerPlatformFields, noiseReductionReso) == 0x4dc0);
static_assert(offsetof(CammwCameraBayerPlatformFields, postNoiseReductionOperationDebug) == 0x4dd0);
static_assert(offsetof(CammwCameraBayerPlatformFields, postNoiseReductionReso) == 0x4dd4);
static_assert(offsetof(CammwCameraBayerPlatformFields, edgeEnhancementOperationDebug) == 0x4de4);
static_assert(offsetof(CammwCameraBayerPlatformFields, edgeEnhancementReso) == 0x4de8);
static_assert(offsetof(CammwCameraBayerPlatformFields, temporalNoiseReductionOperationDebug) == 0x4df8);
static_assert(offsetof(CammwCameraBayerPlatformFields, temporalNoiseReductionReso) == 0x4dfc);
static_assert(offsetof(CammwCameraBayerPlatformFields, chromatixCac2TypeOperationDebug) == 0x4e0c);
static_assert(offsetof(CammwCameraBayerPlatformFields, chromatixCac2TypeReso) == 0x4e10);
static_assert(offsetof(CammwCameraBayerPlatformFields, greenImbalanceCorrectionOperationDebug) == 0x4e20);
static_assert(offsetof(CammwCameraBayerPlatformFields, greenImbalanceCorrectionReso) == 0x4e24);
static_assert(offsetof(CammwCameraBayerPlatformFields, demosaicOperationDebug) == 0x4e48);
static_assert(offsetof(CammwCameraBayerPlatformFields, blackLevelCorrectionOperationDebug) == 0x4e4c);
static_assert(offsetof(CammwCameraBayerPlatformFields, blackLevelCorrectionReso) == 0x4e50);
static_assert(offsetof(CammwCameraBayerPlatformFields, blackLevelSubtractionOperationDebug) == 0x4e60);
static_assert(offsetof(CammwCameraBayerPlatformFields, blackLevelSubtractionLow) == 0x4e64);
static_assert(offsetof(CammwCameraBayerPlatformFields, blackLevelSubtractionHigh) == 0x4e68);
static_assert(offsetof(CammwCameraBayerPlatformFields, gammaOperationDebug) == 0x4e6c);
static_assert(offsetof(CammwCameraBayerPlatformFields, channelBalanceGainOperationDebug) == 0x4e70);
static_assert(offsetof(CammwCameraBayerPlatformFields, channelBalanceGainDebug) == 0x4e74);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_509c) == 0x509c);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_50ac) == 0x50ac);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscInfoStaging) == 0x5158);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscInfo) == 0x88b0);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscCrop) == 0xc008);
static_assert(offsetof(CammwCameraBayerPlatformFields, ispParamData) == 0xc018);
static_assert(offsetof(CammwCameraBayerPlatformFields, ecccFile) == 0xde84);
static_assert(offsetof(CammwCameraBayerPlatformFields, nreeFile) == 0x14564);
static_assert(offsetof(CammwCameraBayerPlatformFields, abfFile) == 0x2d574);
static_assert(offsetof(CammwCameraBayerPlatformFields, asfLinFile) == 0x36f48);
static_assert(offsetof(CammwCameraBayerPlatformFields, asfStpFile) == 0x71e2c);
static_assert(offsetof(CammwCameraBayerPlatformFields, gicFile) == 0x7b670);
static_assert(offsetof(CammwCameraBayerPlatformFields, ltmFile) == 0x85b34);
static_assert(offsetof(CammwCameraBayerPlatformFields, ispParamDataPlatform) == 0x86b54);
static_assert(offsetof(CammwCameraBayerPlatformFields, ispBank) == 0xfc9ec);
static_assert(offsetof(CammwCameraBayerPlatformFields, lscCorrection) == 0x103a44);
static_assert(offsetof(CammwCameraBayerPlatformFields, pprocCfg) == 0x10481c);
static_assert(offsetof(CammwCameraBayerPlatformFields, tintlessResult) == 0x105650);
static_assert(offsetof(CammwCameraBayerPlatformFields, iirState) == 0x106438);
static_assert(offsetof(CammwCameraBayerPlatformFields, colorMatrixAdjusted) == 0x108dc0);
static_assert(offsetof(CammwCameraBayerPlatformFields, f_108e08) == 0x108e08);
static_assert(offsetof(CammwCameraBayerPlatformFields, debug) == 0x108e14);

using CammwCameraBayerBaseFields = CammwCameraBayerPlatformFields;
using CammwCameraBayerSocFields = CammwCameraBayerPlatformFields;

}  // namespace excalibur_layout
