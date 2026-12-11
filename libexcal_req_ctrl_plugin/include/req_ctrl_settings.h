// 第十一輪：Settings／Setting／Info／Status 物件的結構佈局（原廠無標頭；偏移取自反組譯，
// 大小取自 PAL_MemSet 的長度，未知大小者不加 sizeof 斷言）。由 work_req_ctrl/r11/gen_obj.py 產生。
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "req_ctrl_geom.h"

namespace excalibur {

// 縮放設定（來源 Rect 的寬高）
struct ScalerSettings {
    uint32_t originX;  // 原廠固定寫 0（推測為裁切原點）
    uint32_t originY;  // 同上
    uint32_t width;
    uint32_t height;
};
static_assert(offsetof(ScalerSettings, originX) == 0x0, "ScalerSettings::originX");
static_assert(offsetof(ScalerSettings, originY) == 0x4, "ScalerSettings::originY");
static_assert(offsetof(ScalerSettings, width) == 0x8, "ScalerSettings::width");
static_assert(offsetof(ScalerSettings, height) == 0xc, "ScalerSettings::height");
static_assert(sizeof(ScalerSettings) == 0x10, "sizeof ScalerSettings");

// 由 ScalerSettings 整段複製
struct ZoomSetting {
    uint32_t originX;
    uint32_t originY;
    uint32_t width;
    uint32_t height;
};
static_assert(offsetof(ZoomSetting, originX) == 0x0, "ZoomSetting::originX");
static_assert(offsetof(ZoomSetting, originY) == 0x4, "ZoomSetting::originY");
static_assert(offsetof(ZoomSetting, width) == 0x8, "ZoomSetting::width");
static_assert(offsetof(ZoomSetting, height) == 0xc, "ZoomSetting::height");
static_assert(sizeof(ZoomSetting) == 0x10, "sizeof ZoomSetting");

// 縮放資訊
struct ScalerInfo {
    uint8_t valid;
    uint8_t pad_0001[0x3];
    Rect rect;
};
static_assert(offsetof(ScalerInfo, valid) == 0x0, "ScalerInfo::valid");
static_assert(offsetof(ScalerInfo, rect) == 0x4, "ScalerInfo::rect");
static_assert(sizeof(ScalerInfo) == 0x14, "sizeof ScalerInfo");

// EXIF 有理數
struct ExifRational {
    int32_t numerator;
    uint32_t denominator;
};
static_assert(offsetof(ExifRational, numerator) == 0x0, "ExifRational::numerator");
static_assert(offsetof(ExifRational, denominator) == 0x4, "ExifRational::denominator");
static_assert(sizeof(ExifRational) == 0x8, "sizeof ExifRational");

// 度分秒（秒分母 1000）
struct ExifDms {
    ExifRational degrees;
    ExifRational minutes;
    ExifRational seconds;
};
static_assert(offsetof(ExifDms, degrees) == 0x0, "ExifDms::degrees");
static_assert(offsetof(ExifDms, minutes) == 0x8, "ExifDms::minutes");
static_assert(offsetof(ExifDms, seconds) == 0x10, "ExifDms::seconds");
static_assert(sizeof(ExifDms) == 0x18, "sizeof ExifDms");

// DefaultSettingMaker::makeJpegEncSettings 的輸入
struct JpegSettingParam {
    uint32_t thumbnailWidth;
    uint32_t thumbnailHeight;
    uint32_t thumbnailQuality;  // 對應 JpegEncSettings.thumbnailQuality（推定：縮圖品質）
    uint32_t jpegQuality;  // 對應 JpegEncSettings.jpegQuality（推定：JPEG 主品質）
};
static_assert(offsetof(JpegSettingParam, thumbnailWidth) == 0x0, "JpegSettingParam::thumbnailWidth");
static_assert(offsetof(JpegSettingParam, thumbnailHeight) == 0x4, "JpegSettingParam::thumbnailHeight");
static_assert(offsetof(JpegSettingParam, thumbnailQuality) == 0x8, "JpegSettingParam::thumbnailQuality");
static_assert(offsetof(JpegSettingParam, jpegQuality) == 0xc, "JpegSettingParam::jpegQuality");

// JPEG 編碼設定（請求用）
struct JpegEncSettings {
    uint8_t gpsEnabled;  // 非 0 時才處理 GPS 區段
    uint8_t pad_0001[0x7];
    double latitude;
    double longitude;
    double altitude;
    uint8_t procMethodValid;
    char procMethod[0x100];
    uint8_t timestampValid;
    uint8_t pad_0122[0x6];
    uint64_t timestamp;  // GPS 時間（秒）
    uint8_t orientationValid;
    uint8_t pad_0131[0x3];
    uint32_t orientation;
    uint8_t thumbnailValid;
    uint8_t pad_0139[0x3];
    uint32_t thumbnailWidth;
    uint32_t thumbnailHeight;
    uint32_t thumbnailQuality;  // +0x144 縮圖品質（推定；預設來源 JpegSettingParam.thumbnailQuality）
    uint32_t jpegQuality;  // +0x148 JPEG 主品質（推定）
    uint8_t unk_14c;
    uint8_t pad_014d[0x3];
};
static_assert(offsetof(JpegEncSettings, gpsEnabled) == 0x0, "JpegEncSettings::gpsEnabled");
static_assert(offsetof(JpegEncSettings, latitude) == 0x8, "JpegEncSettings::latitude");
static_assert(offsetof(JpegEncSettings, longitude) == 0x10, "JpegEncSettings::longitude");
static_assert(offsetof(JpegEncSettings, altitude) == 0x18, "JpegEncSettings::altitude");
static_assert(offsetof(JpegEncSettings, procMethodValid) == 0x20, "JpegEncSettings::procMethodValid");
static_assert(offsetof(JpegEncSettings, procMethod) == 0x21, "JpegEncSettings::procMethod");
static_assert(offsetof(JpegEncSettings, timestampValid) == 0x121, "JpegEncSettings::timestampValid");
static_assert(offsetof(JpegEncSettings, timestamp) == 0x128, "JpegEncSettings::timestamp");
static_assert(offsetof(JpegEncSettings, orientationValid) == 0x130, "JpegEncSettings::orientationValid");
static_assert(offsetof(JpegEncSettings, orientation) == 0x134, "JpegEncSettings::orientation");
static_assert(offsetof(JpegEncSettings, thumbnailValid) == 0x138, "JpegEncSettings::thumbnailValid");
static_assert(offsetof(JpegEncSettings, thumbnailWidth) == 0x13c, "JpegEncSettings::thumbnailWidth");
static_assert(offsetof(JpegEncSettings, thumbnailHeight) == 0x140, "JpegEncSettings::thumbnailHeight");
static_assert(offsetof(JpegEncSettings, thumbnailQuality) == 0x144, "JpegEncSettings::thumbnailQuality");
static_assert(offsetof(JpegEncSettings, jpegQuality) == 0x148, "JpegEncSettings::jpegQuality");
static_assert(offsetof(JpegEncSettings, unk_14c) == 0x14c, "JpegEncSettings::unk_14c");
static_assert(sizeof(JpegEncSettings) == 0x150, "sizeof JpegEncSettings");

// JPEG 設定（元件用）
struct JpegSetting {
    uint8_t orientationValid;
    uint8_t pad_0001[0x3];
    uint32_t orientation;
    uint8_t procMethodValid;  // 8~0xb 的四個旗標在 else 分支以 u32 一併清 0（保留 at(out, 8)）
    uint8_t timestampValid;
    uint8_t latitudeValid;
    uint8_t longitudeValid;
    uint8_t altitudeValid;
    char procMethod[0x100];
    uint8_t pad_010d[0x3];
    uint32_t procMethodLen;
    uint8_t latitudeRef;  // N／S
    uint8_t unk_115;  // 固定 0（推測為參考字元的結尾）
    uint8_t longitudeRef;  // E／W
    uint8_t unk_117;  // 固定 0
    uint8_t altitudeRef;
    uint8_t pad_0119[0x7];
    uint64_t timestamp;  // 奈秒
    ExifDms latitudeDms;
    ExifDms longitudeDms;
    ExifRational altitude;
    uint8_t thumbnailValid;
    uint8_t pad_0161[0x3];
    uint32_t thumbnailWidth;
    uint32_t thumbnailHeight;
    uint32_t thumbnailQuality;  // 對應 JpegEncSettings.thumbnailQuality（推定）
    uint32_t jpegQuality;  // 對應 JpegEncSettings.jpegQuality（推定）
    uint32_t unk_174;
};
static_assert(offsetof(JpegSetting, orientationValid) == 0x0, "JpegSetting::orientationValid");
static_assert(offsetof(JpegSetting, orientation) == 0x4, "JpegSetting::orientation");
static_assert(offsetof(JpegSetting, procMethodValid) == 0x8, "JpegSetting::procMethodValid");
static_assert(offsetof(JpegSetting, timestampValid) == 0x9, "JpegSetting::timestampValid");
static_assert(offsetof(JpegSetting, latitudeValid) == 0xa, "JpegSetting::latitudeValid");
static_assert(offsetof(JpegSetting, longitudeValid) == 0xb, "JpegSetting::longitudeValid");
static_assert(offsetof(JpegSetting, altitudeValid) == 0xc, "JpegSetting::altitudeValid");
static_assert(offsetof(JpegSetting, procMethod) == 0xd, "JpegSetting::procMethod");
static_assert(offsetof(JpegSetting, procMethodLen) == 0x110, "JpegSetting::procMethodLen");
static_assert(offsetof(JpegSetting, latitudeRef) == 0x114, "JpegSetting::latitudeRef");
static_assert(offsetof(JpegSetting, unk_115) == 0x115, "JpegSetting::unk_115");
static_assert(offsetof(JpegSetting, longitudeRef) == 0x116, "JpegSetting::longitudeRef");
static_assert(offsetof(JpegSetting, unk_117) == 0x117, "JpegSetting::unk_117");
static_assert(offsetof(JpegSetting, altitudeRef) == 0x118, "JpegSetting::altitudeRef");
static_assert(offsetof(JpegSetting, timestamp) == 0x120, "JpegSetting::timestamp");
static_assert(offsetof(JpegSetting, latitudeDms) == 0x128, "JpegSetting::latitudeDms");
static_assert(offsetof(JpegSetting, longitudeDms) == 0x140, "JpegSetting::longitudeDms");
static_assert(offsetof(JpegSetting, altitude) == 0x158, "JpegSetting::altitude");
static_assert(offsetof(JpegSetting, thumbnailValid) == 0x160, "JpegSetting::thumbnailValid");
static_assert(offsetof(JpegSetting, thumbnailWidth) == 0x164, "JpegSetting::thumbnailWidth");
static_assert(offsetof(JpegSetting, thumbnailHeight) == 0x168, "JpegSetting::thumbnailHeight");
static_assert(offsetof(JpegSetting, thumbnailQuality) == 0x16c, "JpegSetting::thumbnailQuality");
static_assert(offsetof(JpegSetting, jpegQuality) == 0x170, "JpegSetting::jpegQuality");
static_assert(offsetof(JpegSetting, unk_174) == 0x174, "JpegSetting::unk_174");
static_assert(sizeof(JpegSetting) == 0x178, "sizeof JpegSetting");

// 臉部偵測設定（請求用）
struct FaceDetectionSettings {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t unk_4;
    uint32_t unk_8;
    uint8_t pad_000c[0x8];
};
static_assert(offsetof(FaceDetectionSettings, enabled) == 0x0, "FaceDetectionSettings::enabled");
static_assert(offsetof(FaceDetectionSettings, unk_4) == 0x4, "FaceDetectionSettings::unk_4");
static_assert(offsetof(FaceDetectionSettings, unk_8) == 0x8, "FaceDetectionSettings::unk_8");
static_assert(sizeof(FaceDetectionSettings) == 0x14, "sizeof FaceDetectionSettings");

// 臉部偵測設定（元件用）
struct FaceDetectSetting {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t enabledFlag;
    uint32_t unk_8;  // 對應 FaceDetectionSettings.unk_4
    uint32_t unk_c;  // 對應 FaceDetectionSettings.unk_8
};
static_assert(offsetof(FaceDetectSetting, enabled) == 0x0, "FaceDetectSetting::enabled");
static_assert(offsetof(FaceDetectSetting, enabledFlag) == 0x4, "FaceDetectSetting::enabledFlag");
static_assert(offsetof(FaceDetectSetting, unk_8) == 0x8, "FaceDetectSetting::unk_8");
static_assert(offsetof(FaceDetectSetting, unk_c) == 0xc, "FaceDetectSetting::unk_c");
static_assert(sizeof(FaceDetectSetting) == 0x10, "sizeof FaceDetectSetting");

// 場景偵測設定（請求用）
struct SceneDetectionSettings {
    uint32_t mode;  // 1 表示啟用
};
static_assert(offsetof(SceneDetectionSettings, mode) == 0x0, "SceneDetectionSettings::mode");
static_assert(sizeof(SceneDetectionSettings) == 0x4, "sizeof SceneDetectionSettings");

// 場景偵測設定（元件用）
struct SceneDetectSetting {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t unk_4;  // 啟用時為 3
    int32_t recognition;  // ClimaxRecognition
};
static_assert(offsetof(SceneDetectSetting, enabled) == 0x0, "SceneDetectSetting::enabled");
static_assert(offsetof(SceneDetectSetting, unk_4) == 0x4, "SceneDetectSetting::unk_4");
static_assert(offsetof(SceneDetectSetting, recognition) == 0x8, "SceneDetectSetting::recognition");
static_assert(sizeof(SceneDetectSetting) == 0xc, "sizeof SceneDetectSetting");

// ToF 量測設定（請求用）
struct TofMeasureSettings {
    uint32_t mode;  // 1 表示啟用
};
static_assert(offsetof(TofMeasureSettings, mode) == 0x0, "TofMeasureSettings::mode");
static_assert(sizeof(TofMeasureSettings) == 0x4, "sizeof TofMeasureSettings");

// ToF 量測設定（元件用）
struct TofMeasureSetting {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t enabledFlag;
};
static_assert(offsetof(TofMeasureSetting, enabled) == 0x0, "TofMeasureSetting::enabled");
static_assert(offsetof(TofMeasureSetting, enabledFlag) == 0x4, "TofMeasureSetting::enabledFlag");
static_assert(sizeof(TofMeasureSetting) == 0x8, "sizeof TofMeasureSetting");

// 物件追蹤設定（請求用）
struct ObjectTrackingSettings {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t unk_4;
    uint32_t unk_8;
    uint8_t pad_000c[0x8];
};
static_assert(offsetof(ObjectTrackingSettings, enabled) == 0x0, "ObjectTrackingSettings::enabled");
static_assert(offsetof(ObjectTrackingSettings, unk_4) == 0x4, "ObjectTrackingSettings::unk_4");
static_assert(offsetof(ObjectTrackingSettings, unk_8) == 0x8, "ObjectTrackingSettings::unk_8");
static_assert(sizeof(ObjectTrackingSettings) == 0x14, "sizeof ObjectTrackingSettings");

// 物件追蹤設定（元件用）
struct ObjectTrackSetting {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t unk_4;
    uint32_t unk_8;
};
static_assert(offsetof(ObjectTrackSetting, enabled) == 0x0, "ObjectTrackSetting::enabled");
static_assert(offsetof(ObjectTrackSetting, unk_4) == 0x4, "ObjectTrackSetting::unk_4");
static_assert(offsetof(ObjectTrackSetting, unk_8) == 0x8, "ObjectTrackSetting::unk_8");
static_assert(sizeof(ObjectTrackSetting) == 0xc, "sizeof ObjectTrackSetting");

// RGBCIR 量測設定（請求用）
struct RgbcirMeasureSettings {
    uint32_t enabled;
};
static_assert(offsetof(RgbcirMeasureSettings, enabled) == 0x0, "RgbcirMeasureSettings::enabled");
static_assert(sizeof(RgbcirMeasureSettings) == 0x4, "sizeof RgbcirMeasureSettings");

// RGBCIR 量測設定（元件用）
struct RgbcirMeasureSetting {
    uint8_t enabled;
};
static_assert(offsetof(RgbcirMeasureSetting, enabled) == 0x0, "RgbcirMeasureSetting::enabled");
static_assert(sizeof(RgbcirMeasureSetting) == 0x1, "sizeof RgbcirMeasureSetting");

// 省電設定（請求用）
struct PowerSaveSettings {
    int32_t mode;
};
static_assert(offsetof(PowerSaveSettings, mode) == 0x0, "PowerSaveSettings::mode");
static_assert(sizeof(PowerSaveSettings) == 0x4, "sizeof PowerSaveSettings");

// 省電設定（元件用）
struct PowerSavingSetting {
    uint32_t mode;
};
static_assert(offsetof(PowerSavingSetting, mode) == 0x0, "PowerSavingSetting::mode");
static_assert(sizeof(PowerSavingSetting) == 0x4, "sizeof PowerSavingSetting");

// 相機能力（只列出已知欄位）
struct CameraCaps {
    uint8_t pad_0000[0xc88];
    uint32_t unk_c88;  // 對應 LensSettings.unk_8
    uint32_t unk_c8c;  // 對應 ExposureSettings.unk_14
    uint32_t unk_c90;  // 對應 ColorSettings.unk_8
    uint8_t pad_0c94[0x5f8];
    uint32_t unk_128c;  // 對應 ExposureSettings.unk_1474
};
static_assert(offsetof(CameraCaps, unk_c88) == 0xc88, "CameraCaps::unk_c88");
static_assert(offsetof(CameraCaps, unk_c8c) == 0xc8c, "CameraCaps::unk_c8c");
static_assert(offsetof(CameraCaps, unk_c90) == 0xc90, "CameraCaps::unk_c90");
static_assert(offsetof(CameraCaps, unk_128c) == 0x128c, "CameraCaps::unk_128c");

// 鏡頭設定（請求用）
struct LensSettings {
    uint32_t afMode;
    int32_t afRegionMode;
    uint32_t unk_8;  // 來自 CameraCaps.unk_c88 != 0
    Region afRegion;
    uint8_t pad_0020[0x13ec];
    uint8_t unk_140c;
    uint8_t pad_140d[0x3];
    union {
        uint32_t focusDistanceBits;
        float focusDistance;
    };
};
static_assert(offsetof(LensSettings, afMode) == 0x0, "LensSettings::afMode");
static_assert(offsetof(LensSettings, afRegionMode) == 0x4, "LensSettings::afRegionMode");
static_assert(offsetof(LensSettings, unk_8) == 0x8, "LensSettings::unk_8");
static_assert(offsetof(LensSettings, afRegion) == 0xc, "LensSettings::afRegion");
static_assert(offsetof(LensSettings, unk_140c) == 0x140c, "LensSettings::unk_140c");
static_assert(offsetof(LensSettings, focusDistanceBits) == 0x1410, "LensSettings::focusDistanceBits");
static_assert(offsetof(LensSettings, focusDistance) == 0x1410, "LensSettings::focusDistance");
static_assert(sizeof(LensSettings) == 0x1414, "sizeof LensSettings");

// 對焦設定（元件用）
struct AfSetting {
    uint32_t afMode;
    int32_t focusArea;
    uint32_t continuousMode;
    union {
        uint32_t focusDistanceBits;
        float focusDistance;
    };
    uint8_t pad_0010[0x4];
    Region afRegion;
    uint8_t pad_0028[0x4];
};
static_assert(offsetof(AfSetting, afMode) == 0x0, "AfSetting::afMode");
static_assert(offsetof(AfSetting, focusArea) == 0x4, "AfSetting::focusArea");
static_assert(offsetof(AfSetting, continuousMode) == 0x8, "AfSetting::continuousMode");
static_assert(offsetof(AfSetting, focusDistanceBits) == 0xc, "AfSetting::focusDistanceBits");
static_assert(offsetof(AfSetting, focusDistance) == 0xc, "AfSetting::focusDistance");
static_assert(offsetof(AfSetting, afRegion) == 0x14, "AfSetting::afRegion");
static_assert(sizeof(AfSetting) == 0x2c, "sizeof AfSetting");

// 曝光設定（請求用；0x1460 起另有一組與 0x1420 同型的欄位以變數偏移存取）
struct ExposureSettings {
    uint32_t aeMode;
    uint8_t pad_0004[0x4];
    uint32_t flashType;
    uint32_t flashSubType;
    int32_t aeRegionMode;
    uint32_t unk_14;  // 來自 CameraCaps.unk_c8c != 0
    Region aeRegion;
    uint8_t pad_002c[0x13ec];
    int32_t antibandingMode;
    uint32_t unk_141c;
    uint32_t unk_1420;  // +0x1420 推定：auto 模式下 AeSetting.unk_14 來源（與 0x1424 成對，疑為 fps range 其一）；manual 模式未用
    uint32_t unk_1424;  // +0x1424 推定：auto 模式下 AeSetting.unk_10 來源（與 0x1420 成對）；manual 模式未用
    uint32_t unk_1428;
    uint32_t unk_142c;
    uint32_t unk_1430;  // +0x1430 推定：auto 模式下 AeSetting.unk_c 來源（疑為曝光補償）
    float aeCompLow;  // +0x1434 AE 補償下限（EV，推定：與 ReqCtrlFields.aeCompLow 同位址；default maker 由 AeSetting.aeCompLowX100／100 寫入）
    float aeCompHigh;  // +0x1438 AE 補償上限（EV，推定：與 ReqCtrlFields.aeCompHigh 同位址）
    uint8_t unk_143c;
    uint8_t pad_143d[0x3];
    uint32_t testPattern;
    uint32_t unk_1444[4];
    uint8_t pad_1454[0x8];
    uint32_t flashMode;
    uint8_t pad_1460[0x10];
    uint32_t unk_1470;  // +0x1470 推定：manual 模式下 AeSetting.unk_c 來源（疑為 ISO）
    uint32_t unk_1474;  // 來自 CameraCaps.unk_128c
};
static_assert(offsetof(ExposureSettings, aeMode) == 0x0, "ExposureSettings::aeMode");
static_assert(offsetof(ExposureSettings, flashType) == 0x8, "ExposureSettings::flashType");
static_assert(offsetof(ExposureSettings, flashSubType) == 0xc, "ExposureSettings::flashSubType");
static_assert(offsetof(ExposureSettings, aeRegionMode) == 0x10, "ExposureSettings::aeRegionMode");
static_assert(offsetof(ExposureSettings, unk_14) == 0x14, "ExposureSettings::unk_14");
static_assert(offsetof(ExposureSettings, aeRegion) == 0x18, "ExposureSettings::aeRegion");
static_assert(offsetof(ExposureSettings, antibandingMode) == 0x1418, "ExposureSettings::antibandingMode");
static_assert(offsetof(ExposureSettings, unk_141c) == 0x141c, "ExposureSettings::unk_141c");
static_assert(offsetof(ExposureSettings, unk_1420) == 0x1420, "ExposureSettings::unk_1420");
static_assert(offsetof(ExposureSettings, unk_1424) == 0x1424, "ExposureSettings::unk_1424");
static_assert(offsetof(ExposureSettings, unk_1428) == 0x1428, "ExposureSettings::unk_1428");
static_assert(offsetof(ExposureSettings, unk_142c) == 0x142c, "ExposureSettings::unk_142c");
static_assert(offsetof(ExposureSettings, unk_1430) == 0x1430, "ExposureSettings::unk_1430");
static_assert(offsetof(ExposureSettings, aeCompLow) == 0x1434, "ExposureSettings::aeCompLow");
static_assert(offsetof(ExposureSettings, aeCompHigh) == 0x1438, "ExposureSettings::aeCompHigh");
static_assert(offsetof(ExposureSettings, unk_143c) == 0x143c, "ExposureSettings::unk_143c");
static_assert(offsetof(ExposureSettings, testPattern) == 0x1440, "ExposureSettings::testPattern");
static_assert(offsetof(ExposureSettings, unk_1444) == 0x1444, "ExposureSettings::unk_1444");
static_assert(offsetof(ExposureSettings, flashMode) == 0x145c, "ExposureSettings::flashMode");
static_assert(offsetof(ExposureSettings, unk_1470) == 0x1470, "ExposureSettings::unk_1470");
static_assert(offsetof(ExposureSettings, unk_1474) == 0x1474, "ExposureSettings::unk_1474");
static_assert(sizeof(ExposureSettings) == 0x1478, "sizeof ExposureSettings");

// 曝光設定（元件用）
struct AeSetting {
    int32_t aeMode;
    uint32_t unk_4;  // 對應 ExposureSettings.unk_141c
    uint8_t pad_0008[0x4];
    uint32_t unk_c;  // AeSetting.unk_c 推定：auto 取 ExposureSettings.unk_1430、manual 取 unk_1470
    uint32_t unk_10;  // AeSetting.unk_10 推定：auto 取 ExposureSettings.unk_1424（成對）；manual 取 0x1464（與 unk_14 合成 64 位元曝光時間，推定）
    uint32_t unk_14;  // AeSetting.unk_14 推定：auto 取 ExposureSettings.unk_1420（成對）；manual 取 0x1460（推定）
    uint32_t unk_18;
    uint32_t unk_1c;
    int32_t aeRegionMode;
    uint8_t pad_0024[0x100];
    int32_t antibandingMode;
    uint8_t unk_128;
    uint8_t pad_0129[0x3];
    Region aeRegion;
    uint8_t pad_0140[0x4];
    uint32_t aeCompLowX100;  // 原廠以 /100.0 轉為 ExposureSettings.aeCompLow。注意：p3_base_config 亦讀此欄作曝光時間（推定，用途未統一）
    uint32_t aeCompHighX100;
};
static_assert(offsetof(AeSetting, aeMode) == 0x0, "AeSetting::aeMode");
static_assert(offsetof(AeSetting, unk_4) == 0x4, "AeSetting::unk_4");
static_assert(offsetof(AeSetting, unk_c) == 0xc, "AeSetting::unk_c");
static_assert(offsetof(AeSetting, unk_10) == 0x10, "AeSetting::unk_10");
static_assert(offsetof(AeSetting, unk_14) == 0x14, "AeSetting::unk_14");
static_assert(offsetof(AeSetting, unk_18) == 0x18, "AeSetting::unk_18");
static_assert(offsetof(AeSetting, unk_1c) == 0x1c, "AeSetting::unk_1c");
static_assert(offsetof(AeSetting, aeRegionMode) == 0x20, "AeSetting::aeRegionMode");
static_assert(offsetof(AeSetting, antibandingMode) == 0x124, "AeSetting::antibandingMode");
static_assert(offsetof(AeSetting, unk_128) == 0x128, "AeSetting::unk_128");
static_assert(offsetof(AeSetting, aeRegion) == 0x12c, "AeSetting::aeRegion");
static_assert(offsetof(AeSetting, aeCompLowX100) == 0x144, "AeSetting::aeCompLowX100");
static_assert(offsetof(AeSetting, aeCompHighX100) == 0x148, "AeSetting::aeCompHighX100");
static_assert(sizeof(AeSetting) == 0x14c, "sizeof AeSetting");

// 閃光燈設定（元件用）
struct FlashSetting {
    uint32_t mode;
    uint32_t trigger;
};
static_assert(offsetof(FlashSetting, mode) == 0x0, "FlashSetting::mode");
static_assert(offsetof(FlashSetting, trigger) == 0x4, "FlashSetting::trigger");
static_assert(sizeof(FlashSetting) == 0x8, "sizeof FlashSetting");

// 閃光燈狀態（只列出已知欄位）
struct FlashLighting {
    int32_t flashStatus;
};
static_assert(offsetof(FlashLighting, flashStatus) == 0x0, "FlashLighting::flashStatus");

// 色彩（白平衡）設定（請求用；0x141c 起為 3x3 矩陣，以變數偏移存取）
struct ColorSettings {
    uint32_t awbMode;
    uint8_t pad_0004[0x4];
    uint32_t unk_8;  // 來自 CameraCaps.unk_c90 != 0
    Region awbRegion;
    uint8_t pad_0020[0x13ec];
    uint8_t unk_140c;
    uint8_t pad_140d[0x3];
    uint32_t unk_1410;
    uint8_t pad_1414[0x5];
    uint8_t unk_1419;
    uint8_t pad_141a[0x4a];
    float colorGainR;  // +0x1464 色彩增益 R（推定，makeAwbSetting 以 ×65536 寫入 AwbSetting.awbGainR）
    float colorGainG;  // +0x1468 色彩增益 G（推定）
    uint8_t pad_146c[0x4];
    float colorGainB;  // +0x1470 色彩增益 B（推定）
};
static_assert(offsetof(ColorSettings, awbMode) == 0x0, "ColorSettings::awbMode");
static_assert(offsetof(ColorSettings, unk_8) == 0x8, "ColorSettings::unk_8");
static_assert(offsetof(ColorSettings, awbRegion) == 0xc, "ColorSettings::awbRegion");
static_assert(offsetof(ColorSettings, unk_140c) == 0x140c, "ColorSettings::unk_140c");
static_assert(offsetof(ColorSettings, unk_1410) == 0x1410, "ColorSettings::unk_1410");
static_assert(offsetof(ColorSettings, unk_1419) == 0x1419, "ColorSettings::unk_1419");
static_assert(offsetof(ColorSettings, colorGainR) == 0x1464, "ColorSettings::colorGainR");
static_assert(offsetof(ColorSettings, colorGainG) == 0x1468, "ColorSettings::colorGainG");
static_assert(offsetof(ColorSettings, colorGainB) == 0x1470, "ColorSettings::colorGainB");
static_assert(sizeof(ColorSettings) == 0x1474, "sizeof ColorSettings");

// 白平衡設定（元件用；0x20 起為 3x3 矩陣）
struct AwbSetting {
    int32_t awbMode;
    uint32_t effectMode;
    uint8_t unk_8;
    uint8_t pad_0009[0x3];
    Region awbRegion;
    uint8_t pad_0020[0x48];
    uint32_t awbGainR;  // +0x68 白平衡增益 R（Q16，推定：來自 ColorSettings.colorGainR）
    uint32_t awbGainG;  // +0x6c 白平衡增益 G（Q16，推定）
    uint32_t awbGainB;  // +0x70 白平衡增益 B（Q16，推定）
    uint32_t unk_74;
    uint8_t pad_0078[0x8];
};
static_assert(offsetof(AwbSetting, awbMode) == 0x0, "AwbSetting::awbMode");
static_assert(offsetof(AwbSetting, effectMode) == 0x4, "AwbSetting::effectMode");
static_assert(offsetof(AwbSetting, unk_8) == 0x8, "AwbSetting::unk_8");
static_assert(offsetof(AwbSetting, awbRegion) == 0xc, "AwbSetting::awbRegion");
static_assert(offsetof(AwbSetting, awbGainR) == 0x68, "AwbSetting::awbGainR");
static_assert(offsetof(AwbSetting, awbGainG) == 0x6c, "AwbSetting::awbGainG");
static_assert(offsetof(AwbSetting, awbGainB) == 0x70, "AwbSetting::awbGainB");
static_assert(offsetof(AwbSetting, unk_74) == 0x74, "AwbSetting::unk_74");
static_assert(sizeof(AwbSetting) == 0x80, "sizeof AwbSetting");

// 色調曲線
struct ToneCurve {
    uint32_t points[0x400];  // 512 點，每點 (x, y) 兩個 float
};
static_assert(offsetof(ToneCurve, points) == 0x0, "ToneCurve::points");
static_assert(sizeof(ToneCurve) == 0x1000, "sizeof ToneCurve");

// Gamma 曲線（8 位元）
struct GammaCurve {
    uint32_t pointCount;
    uint8_t x[0x200];
    uint8_t y[0x200];
};
static_assert(offsetof(GammaCurve, pointCount) == 0x0, "GammaCurve::pointCount");
static_assert(offsetof(GammaCurve, x) == 0x4, "GammaCurve::x");
static_assert(offsetof(GammaCurve, y) == 0x204, "GammaCurve::y");
static_assert(sizeof(GammaCurve) == 0x404, "sizeof GammaCurve");

// 畫質設定（請求用）
struct IqSettings {
    int32_t sceneMode;
    int32_t effectMode;
    uint8_t pad_0008[0x4];
    int32_t ccMode;
    int32_t eeMode;
    int32_t nrMode;
    int32_t lscMode;
    uint8_t pad_001c[0x8];
    int32_t toneMapMode;
    ToneCurve toneCurve[3];
    uint8_t unk_3028;
    uint8_t pad_3029[0xb];
    uint32_t multiframeProcess;
    uint32_t unk_3038[3];
    int32_t dcSetting;
};
static_assert(offsetof(IqSettings, sceneMode) == 0x0, "IqSettings::sceneMode");
static_assert(offsetof(IqSettings, effectMode) == 0x4, "IqSettings::effectMode");
static_assert(offsetof(IqSettings, ccMode) == 0xc, "IqSettings::ccMode");
static_assert(offsetof(IqSettings, eeMode) == 0x10, "IqSettings::eeMode");
static_assert(offsetof(IqSettings, nrMode) == 0x14, "IqSettings::nrMode");
static_assert(offsetof(IqSettings, lscMode) == 0x18, "IqSettings::lscMode");
static_assert(offsetof(IqSettings, toneMapMode) == 0x24, "IqSettings::toneMapMode");
static_assert(offsetof(IqSettings, toneCurve) == 0x28, "IqSettings::toneCurve");
static_assert(offsetof(IqSettings, unk_3028) == 0x3028, "IqSettings::unk_3028");
static_assert(offsetof(IqSettings, multiframeProcess) == 0x3034, "IqSettings::multiframeProcess");
static_assert(offsetof(IqSettings, unk_3038) == 0x3038, "IqSettings::unk_3038");
static_assert(offsetof(IqSettings, dcSetting) == 0x3044, "IqSettings::dcSetting");
static_assert(sizeof(IqSettings) == 0x3048, "sizeof IqSettings");

// 畫質設定（元件用）
struct ImageQualitySetting {
    int32_t sceneMode;
    int32_t effectMode;
    uint32_t unk_8[3];
    uint32_t unk_14[3];  // 對應 IqSettings.unk_3038
    int32_t eeMode;
    int32_t nrMode;
    int32_t ccMode;
    int32_t lscMode;
    int32_t dcSetting;
};
static_assert(offsetof(ImageQualitySetting, sceneMode) == 0x0, "ImageQualitySetting::sceneMode");
static_assert(offsetof(ImageQualitySetting, effectMode) == 0x4, "ImageQualitySetting::effectMode");
static_assert(offsetof(ImageQualitySetting, unk_8) == 0x8, "ImageQualitySetting::unk_8");
static_assert(offsetof(ImageQualitySetting, unk_14) == 0x14, "ImageQualitySetting::unk_14");
static_assert(offsetof(ImageQualitySetting, eeMode) == 0x20, "ImageQualitySetting::eeMode");
static_assert(offsetof(ImageQualitySetting, nrMode) == 0x24, "ImageQualitySetting::nrMode");
static_assert(offsetof(ImageQualitySetting, ccMode) == 0x28, "ImageQualitySetting::ccMode");
static_assert(offsetof(ImageQualitySetting, lscMode) == 0x2c, "ImageQualitySetting::lscMode");
static_assert(offsetof(ImageQualitySetting, dcSetting) == 0x30, "ImageQualitySetting::dcSetting");
static_assert(sizeof(ImageQualitySetting) == 0x34, "sizeof ImageQualitySetting");

// Gamma 設定（元件用）
struct GammaSetting {
    int32_t toneMapMode;
    GammaCurve curve[3];
};
static_assert(offsetof(GammaSetting, toneMapMode) == 0x0, "GammaSetting::toneMapMode");
static_assert(offsetof(GammaSetting, curve) == 0x4, "GammaSetting::curve");
static_assert(sizeof(GammaSetting) == 0xc10, "sizeof GammaSetting");

// 一張臉的回報資料
struct FaceInfoEntry {
    uint32_t v[0x14];
};
static_assert(offsetof(FaceInfoEntry, v) == 0x0, "FaceInfoEntry::v");
static_assert(sizeof(FaceInfoEntry) == 0x50, "sizeof FaceInfoEntry");

// 臉部偵測狀態（只列出已知欄位；臉資料 0x1c 起每筆 0x58）
struct FaceDetectStatus {
    uint8_t pad_0000[0x18];
    uint32_t faceCount;
    uint8_t pad_001c[0x370];
    uint32_t unk_38c;
};
static_assert(offsetof(FaceDetectStatus, faceCount) == 0x18, "FaceDetectStatus::faceCount");
static_assert(offsetof(FaceDetectStatus, unk_38c) == 0x38c, "FaceDetectStatus::unk_38c");

// 臉部偵測資訊
struct FaceDetectionInfo {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t faceCount;
    FaceInfoEntry face[10];
    uint32_t unk_328;  // 來自 FaceDetectStatus.unk_38c
};
static_assert(offsetof(FaceDetectionInfo, enabled) == 0x0, "FaceDetectionInfo::enabled");
static_assert(offsetof(FaceDetectionInfo, faceCount) == 0x4, "FaceDetectionInfo::faceCount");
static_assert(offsetof(FaceDetectionInfo, face) == 0x8, "FaceDetectionInfo::face");
static_assert(offsetof(FaceDetectionInfo, unk_328) == 0x328, "FaceDetectionInfo::unk_328");
static_assert(sizeof(FaceDetectionInfo) == 0x32c, "sizeof FaceDetectionInfo");

// 場景偵測狀態（只列出已知欄位）
struct SceneDetectStatus {
    uint8_t pad_0000[0x8];
    uint8_t unk_8;
    uint8_t pad_0009[0x3];
    int32_t scene;
    int32_t sceneCondition;
};
static_assert(offsetof(SceneDetectStatus, unk_8) == 0x8, "SceneDetectStatus::unk_8");
static_assert(offsetof(SceneDetectStatus, scene) == 0xc, "SceneDetectStatus::scene");
static_assert(offsetof(SceneDetectStatus, sceneCondition) == 0x10, "SceneDetectStatus::sceneCondition");

// 場景偵測資訊
struct SceneDetectionInfo {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t scene;
    uint32_t sceneCondition;
    uint8_t unk_c;
    uint8_t pad_000d[0x3];
};
static_assert(offsetof(SceneDetectionInfo, enabled) == 0x0, "SceneDetectionInfo::enabled");
static_assert(offsetof(SceneDetectionInfo, scene) == 0x4, "SceneDetectionInfo::scene");
static_assert(offsetof(SceneDetectionInfo, sceneCondition) == 0x8, "SceneDetectionInfo::sceneCondition");
static_assert(offsetof(SceneDetectionInfo, unk_c) == 0xc, "SceneDetectionInfo::unk_c");
static_assert(sizeof(SceneDetectionInfo) == 0x10, "sizeof SceneDetectionInfo");

// ToF 資料（只列出已知欄位）
struct TofData {
    uint8_t pad_0000[0x18];
    uint32_t count;
    uint32_t entry0[5];  // 每筆 0x14 位元組
};
static_assert(offsetof(TofData, count) == 0x18, "TofData::count");
static_assert(offsetof(TofData, entry0) == 0x1c, "TofData::entry0");

// ToF 感測資訊
struct TofSensorInfo {
    uint8_t enabled;
    uint8_t pad_0001[0x3];
    uint32_t count;
    uint32_t entries[0x500];  // 每筆 5 個 u32
};
static_assert(offsetof(TofSensorInfo, enabled) == 0x0, "TofSensorInfo::enabled");
static_assert(offsetof(TofSensorInfo, count) == 0x4, "TofSensorInfo::count");
static_assert(offsetof(TofSensorInfo, entries) == 0x8, "TofSensorInfo::entries");
static_assert(sizeof(TofSensorInfo) == 0x1408, "sizeof TofSensorInfo");

// 物件追蹤狀態（只列出已知欄位）
struct ObjectTrackStatus {
    uint8_t pad_0000[0x14];
    uint32_t unk_14;  // 非 0 表示追蹤中；0x14 起 5 個 u32 一併回報
    uint8_t pad_0018[0x10];
    uint8_t unk_28;
};
static_assert(offsetof(ObjectTrackStatus, unk_14) == 0x14, "ObjectTrackStatus::unk_14");
static_assert(offsetof(ObjectTrackStatus, unk_28) == 0x28, "ObjectTrackStatus::unk_28");

// 物件追蹤資訊
struct ObjectTrackingInfo {
    uint8_t tracking;
    uint8_t pad_0001[0x3];
    uint32_t unk_4[5];
    uint8_t unk_18;
    uint8_t pad_0019[0x3];
};
static_assert(offsetof(ObjectTrackingInfo, tracking) == 0x0, "ObjectTrackingInfo::tracking");
static_assert(offsetof(ObjectTrackingInfo, unk_4) == 0x4, "ObjectTrackingInfo::unk_4");
static_assert(offsetof(ObjectTrackingInfo, unk_18) == 0x18, "ObjectTrackingInfo::unk_18");
static_assert(sizeof(ObjectTrackingInfo) == 0x1c, "sizeof ObjectTrackingInfo");

// 自動曝光狀態（只列出已知欄位）
struct AeStatus {
    uint8_t pad_0000[0x14];
    int32_t aeModeStatus;
    uint8_t pad_0018[0x10];
    RegionItem aeRegion;
    int32_t flickerValue;
};
static_assert(offsetof(AeStatus, aeModeStatus) == 0x14, "AeStatus::aeModeStatus");
static_assert(offsetof(AeStatus, aeRegion) == 0x28, "AeStatus::aeRegion");
static_assert(offsetof(AeStatus, flickerValue) == 0x3c, "AeStatus::flickerValue");

// 閃爍偵測資訊
struct FlickerDetectionInfo {
    uint8_t valid;
    uint8_t pad_0001[0x3];
    uint32_t flickerValue;
};
static_assert(offsetof(FlickerDetectionInfo, valid) == 0x0, "FlickerDetectionInfo::valid");
static_assert(offsetof(FlickerDetectionInfo, flickerValue) == 0x4, "FlickerDetectionInfo::flickerValue");
static_assert(sizeof(FlickerDetectionInfo) == 0x8, "sizeof FlickerDetectionInfo");

// 對焦狀態（只列出已知欄位）
struct AfStatus {
    uint8_t pad_0000[0x1d];
    uint8_t unk_1d;
    uint8_t pad_001e[0x2];
    int32_t afModeStatus;
    uint8_t pad_0024[0xc];
    RegionItem afRegion;
};
static_assert(offsetof(AfStatus, unk_1d) == 0x1d, "AfStatus::unk_1d");
static_assert(offsetof(AfStatus, afModeStatus) == 0x20, "AfStatus::afModeStatus");
static_assert(offsetof(AfStatus, afRegion) == 0x30, "AfStatus::afRegion");

// 鏡頭資訊
struct LensInfo {
    uint8_t valid;
    uint8_t pad_0001[0x3];
    uint32_t afMode;
    uint32_t regionCount;  // +0x8 對焦區域數（afRegion 起的陣列長度）
    Region afRegion;
    uint8_t pad_0020[0x13f4];
    float distance;
    uint8_t unk_1418;
    uint8_t pad_1419[0x3];
};
static_assert(offsetof(LensInfo, valid) == 0x0, "LensInfo::valid");
static_assert(offsetof(LensInfo, afMode) == 0x4, "LensInfo::afMode");
static_assert(offsetof(LensInfo, regionCount) == 0x8, "LensInfo::regionCount");
static_assert(offsetof(LensInfo, afRegion) == 0xc, "LensInfo::afRegion");
static_assert(offsetof(LensInfo, distance) == 0x1414, "LensInfo::distance");
static_assert(offsetof(LensInfo, unk_1418) == 0x1418, "LensInfo::unk_1418");
static_assert(sizeof(LensInfo) == 0x141c, "sizeof LensInfo");

// 曝光單格狀態（只列出已知欄位）
struct ExposureFrameStatus {
    uint8_t valid;  // +0x0 有效旗標（frame 端曝光流程的閘門）
    uint8_t pad_0001[0x3];
    uint32_t exposureTimeUs;  // +0x4 曝光時間（µs，推定：makeExposureInfo 以 ×1000 轉 ns）
    uint32_t unk_8;
    uint8_t pad_000c[0x21c];
    uint32_t fpsQ8;  // +0x228 幀率（Q8 定點，推定：frame duration = 1e9 / (x/256)）
};
static_assert(offsetof(ExposureFrameStatus, valid) == 0x0, "ExposureFrameStatus::valid");
static_assert(offsetof(ExposureFrameStatus, exposureTimeUs) == 0x4, "ExposureFrameStatus::exposureTimeUs");
static_assert(offsetof(ExposureFrameStatus, unk_8) == 0x8, "ExposureFrameStatus::unk_8");
static_assert(offsetof(ExposureFrameStatus, fpsQ8) == 0x228, "ExposureFrameStatus::fpsQ8");

// 曝光資訊（packed, aligned(4)：struct 對齊 8 會讓 aeRegion 複製的 vld1 位元組對齊改變，機器碼不同）
struct __attribute__((packed, aligned(4))) ExposureInfo {
    uint8_t valid;
    uint8_t pad_0001[0x3];
    uint32_t aeMode;
    uint32_t flashStatus;
    uint32_t regionCount;  // +0xc 曝光區域數（aeRegion 起的陣列長度）
    Region aeRegion;
    uint8_t pad_0024[0x13ec];
    uint64_t exposureTimeNs;  // +0x1410 曝光時間（ns，推定：makeExposureInfo 參數 exposure ×1000）
    uint64_t frameExposureTimeNs;  // +0x1418 單格曝光時間（ns，推定：frame->exposureTimeUs ×1000；result_info 以此限幅）
    uint64_t frameDurationNs;  // +0x1420 幀長（ns，推定：1e9 / 幀率）
    uint32_t unk_1428;
    uint32_t unk_142c;
};
static_assert(offsetof(ExposureInfo, regionCount) == 0xc, "ExposureInfo::regionCount");
static_assert(offsetof(ExposureInfo, unk_142c) == 0x142c, "ExposureInfo::unk_142c");
static_assert(offsetof(ExposureInfo, valid) == 0x0, "ExposureInfo::valid");
static_assert(offsetof(ExposureInfo, aeMode) == 0x4, "ExposureInfo::aeMode");
static_assert(offsetof(ExposureInfo, flashStatus) == 0x8, "ExposureInfo::flashStatus");
static_assert(offsetof(ExposureInfo, aeRegion) == 0x10, "ExposureInfo::aeRegion");
static_assert(offsetof(ExposureInfo, exposureTimeNs) == 0x1410, "ExposureInfo::exposureTimeNs");
static_assert(offsetof(ExposureInfo, frameExposureTimeNs) == 0x1418, "ExposureInfo::frameExposureTimeNs");
static_assert(offsetof(ExposureInfo, frameDurationNs) == 0x1420, "ExposureInfo::frameDurationNs");
static_assert(offsetof(ExposureInfo, unk_1428) == 0x1428, "ExposureInfo::unk_1428");
static_assert(sizeof(ExposureInfo) == 0x1430, "sizeof ExposureInfo");

// 白平衡狀態（只列出已知欄位）
struct AwbStatus {
    uint8_t pad_0000[0x4];
    int32_t awbModeStatus;
    uint8_t pad_0008[0x10];
    RegionItem awbRegion;
    uint32_t colorCorrectionTransform[18];  // 3x3 矩陣，每格 8 位元組
    uint32_t awbGainR;  // +0x74 白平衡增益 R（Q16，推定：ColorInfo 的 colorCorrectionGainR 來源）
    uint32_t awbGainG;  // +0x78 白平衡增益 G（Q16，推定）
    uint32_t awbGainB;  // +0x7c 白平衡增益 B（Q16，推定）
    uint8_t pad_0080[0x1];
    uint8_t rgbcirValid;
    uint16_t rgbcir0;
    uint16_t rgbcir1;
    uint16_t rgbcir2;
    uint16_t rgbcir3;
    uint16_t rgbcir4;
};
static_assert(offsetof(AwbStatus, awbModeStatus) == 0x4, "AwbStatus::awbModeStatus");
static_assert(offsetof(AwbStatus, awbRegion) == 0x18, "AwbStatus::awbRegion");
static_assert(offsetof(AwbStatus, colorCorrectionTransform) == 0x2c, "AwbStatus::colorCorrectionTransform");
static_assert(offsetof(AwbStatus, awbGainR) == 0x74, "AwbStatus::awbGainR");
static_assert(offsetof(AwbStatus, awbGainG) == 0x78, "AwbStatus::awbGainG");
static_assert(offsetof(AwbStatus, awbGainB) == 0x7c, "AwbStatus::awbGainB");
static_assert(offsetof(AwbStatus, rgbcirValid) == 0x81, "AwbStatus::rgbcirValid");
static_assert(offsetof(AwbStatus, rgbcir0) == 0x82, "AwbStatus::rgbcir0");
static_assert(offsetof(AwbStatus, rgbcir1) == 0x84, "AwbStatus::rgbcir1");
static_assert(offsetof(AwbStatus, rgbcir2) == 0x86, "AwbStatus::rgbcir2");
static_assert(offsetof(AwbStatus, rgbcir3) == 0x88, "AwbStatus::rgbcir3");
static_assert(offsetof(AwbStatus, rgbcir4) == 0x8a, "AwbStatus::rgbcir4");

// 色彩資訊
struct ColorInfo {
    uint8_t valid;
    uint8_t pad_0001[0x3];
    uint32_t awbMode;
    uint32_t regionCount;  // +0x8 白平衡區域數（awbRegion 起的陣列長度）
    Region awbRegion;
    uint8_t pad_0020[0x13ec];
    uint32_t colorCorrectionTransform[18];  // 3x3 矩陣，每格 8 位元組
    float colorCorrectionGainR;  // +0x1454（推定：ColorCorrectionGains 順序 R, G_even, G_odd, B）
    float colorCorrectionGainGEven;  // +0x1458（推定，G 來源同 AwbStatus.awbGainG）
    float colorCorrectionGainGOdd;  // +0x145c（推定，G 來源同 AwbStatus.awbGainG）
    float colorCorrectionGainB;  // +0x1460（推定）
};
static_assert(offsetof(ColorInfo, valid) == 0x0, "ColorInfo::valid");
static_assert(offsetof(ColorInfo, awbMode) == 0x4, "ColorInfo::awbMode");
static_assert(offsetof(ColorInfo, regionCount) == 0x8, "ColorInfo::regionCount");
static_assert(offsetof(ColorInfo, awbRegion) == 0xc, "ColorInfo::awbRegion");
static_assert(offsetof(ColorInfo, colorCorrectionTransform) == 0x140c, "ColorInfo::colorCorrectionTransform");
static_assert(offsetof(ColorInfo, colorCorrectionGainR) == 0x1454, "ColorInfo::colorCorrectionGainR");
static_assert(offsetof(ColorInfo, colorCorrectionGainGEven) == 0x1458, "ColorInfo::colorCorrectionGainGEven");
static_assert(offsetof(ColorInfo, colorCorrectionGainGOdd) == 0x145c, "ColorInfo::colorCorrectionGainGOdd");
static_assert(offsetof(ColorInfo, colorCorrectionGainB) == 0x1460, "ColorInfo::colorCorrectionGainB");
static_assert(sizeof(ColorInfo) == 0x1464, "sizeof ColorInfo");

// 色調對應表（只列出已知欄位）
struct ToneMap {
    uint32_t mode;
    ToneCurve curve[3];
};
static_assert(offsetof(ToneMap, mode) == 0x0, "ToneMap::mode");
static_assert(offsetof(ToneMap, curve) == 0x4, "ToneMap::curve");

// 畫質資訊
struct IqInfo {
    uint8_t valid;
    uint8_t pad_0001[0x3];
    uint32_t mode;
    ToneCurve curve[3];
    uint32_t unk_3008;
    uint8_t unk_300c;
    uint8_t pad_300d[0x3];
};
static_assert(offsetof(IqInfo, valid) == 0x0, "IqInfo::valid");
static_assert(offsetof(IqInfo, mode) == 0x4, "IqInfo::mode");
static_assert(offsetof(IqInfo, curve) == 0x8, "IqInfo::curve");
static_assert(offsetof(IqInfo, unk_3008) == 0x3008, "IqInfo::unk_3008");
static_assert(offsetof(IqInfo, unk_300c) == 0x300c, "IqInfo::unk_300c");
static_assert(sizeof(IqInfo) == 0x3010, "sizeof IqInfo");

// RGBCIR 感測資訊
struct RgbcirSensorInfo {
    uint8_t valid;
    uint8_t pad_0001[0x3];
    uint32_t unk_4;
    uint32_t unk_8;
    uint32_t unk_c;
    uint32_t unk_10;
    uint32_t unk_14;
};
static_assert(offsetof(RgbcirSensorInfo, valid) == 0x0, "RgbcirSensorInfo::valid");
static_assert(offsetof(RgbcirSensorInfo, unk_4) == 0x4, "RgbcirSensorInfo::unk_4");
static_assert(offsetof(RgbcirSensorInfo, unk_8) == 0x8, "RgbcirSensorInfo::unk_8");
static_assert(offsetof(RgbcirSensorInfo, unk_c) == 0xc, "RgbcirSensorInfo::unk_c");
static_assert(offsetof(RgbcirSensorInfo, unk_10) == 0x10, "RgbcirSensorInfo::unk_10");
static_assert(offsetof(RgbcirSensorInfo, unk_14) == 0x14, "RgbcirSensorInfo::unk_14");
static_assert(sizeof(RgbcirSensorInfo) == 0x18, "sizeof RgbcirSensorInfo");

// 單一串流的尺寸與格式
struct StreamConfig {
    uint32_t width;
    uint32_t height;
    uint32_t format;
    uint32_t dataSpace;
    uint32_t rotation;
};
static_assert(offsetof(StreamConfig, width) == 0x0, "StreamConfig::width");
static_assert(offsetof(StreamConfig, height) == 0x4, "StreamConfig::height");
static_assert(offsetof(StreamConfig, format) == 0x8, "StreamConfig::format");
static_assert(offsetof(StreamConfig, dataSpace) == 0xc, "StreamConfig::dataSpace");
static_assert(offsetof(StreamConfig, rotation) == 0x10, "StreamConfig::rotation");
static_assert(sizeof(StreamConfig) == 0x14, "sizeof StreamConfig");

// 串流設定（DB 項目 CommonStreamingSettingItem 的內容）
struct StreamingSetting {
    StreamConfig preview;
    StreamConfig callback;
    StreamConfig video;
    StreamConfig snapshot;
    uint32_t recordingHint;
    uint32_t videoHdrMode;
    uint32_t videoStabMode;
};
static_assert(offsetof(StreamingSetting, preview) == 0x0, "StreamingSetting::preview");
static_assert(offsetof(StreamingSetting, callback) == 0x14, "StreamingSetting::callback");
static_assert(offsetof(StreamingSetting, video) == 0x28, "StreamingSetting::video");
static_assert(offsetof(StreamingSetting, snapshot) == 0x3c, "StreamingSetting::snapshot");
static_assert(offsetof(StreamingSetting, recordingHint) == 0x50, "StreamingSetting::recordingHint");
static_assert(offsetof(StreamingSetting, videoHdrMode) == 0x54, "StreamingSetting::videoHdrMode");
static_assert(offsetof(StreamingSetting, videoStabMode) == 0x58, "StreamingSetting::videoStabMode");
static_assert(sizeof(StreamingSetting) == 0x5c, "sizeof StreamingSetting");

// 基底串流設定（DB 項目 CommonBaseStreamSettingItem 的內容）
struct BaseStreamSetting {
    uint8_t unk_0;
    uint8_t pad_0001[0x3];
    uint32_t unk_4;
    uint32_t unk_8;
    uint8_t pad_000c[0x34];
    uint32_t videoMode;
    uint32_t videoStab;
    uint8_t pad_0048[0xc];
};
static_assert(offsetof(BaseStreamSetting, unk_0) == 0x0, "BaseStreamSetting::unk_0");
static_assert(offsetof(BaseStreamSetting, unk_4) == 0x4, "BaseStreamSetting::unk_4");
static_assert(offsetof(BaseStreamSetting, unk_8) == 0x8, "BaseStreamSetting::unk_8");
static_assert(offsetof(BaseStreamSetting, videoMode) == 0x40, "BaseStreamSetting::videoMode");
static_assert(offsetof(BaseStreamSetting, videoStab) == 0x44, "BaseStreamSetting::videoStab");
static_assert(sizeof(BaseStreamSetting) == 0x54, "sizeof BaseStreamSetting");

// EC 資訊（內容未解析）
struct EcInfo {
    uint8_t pad_0000[0x6d4];
};
static_assert(sizeof(EcInfo) == 0x6d4, "sizeof EcInfo");

// 相機裝置資訊（只列出已知欄位）
struct CamDevInfo {
    uint32_t unk_0;
    uint32_t unk_4;
    uint32_t unk_8;
    uint8_t pad_000c[0xf82c];
    uint8_t unk_f838;
    uint8_t pad_f839[0x5];
    uint8_t unk_f83e;
    uint8_t pad_f83f[0x1];
};
static_assert(offsetof(CamDevInfo, unk_0) == 0x0, "CamDevInfo::unk_0");
static_assert(offsetof(CamDevInfo, unk_4) == 0x4, "CamDevInfo::unk_4");
static_assert(offsetof(CamDevInfo, unk_8) == 0x8, "CamDevInfo::unk_8");
static_assert(offsetof(CamDevInfo, unk_f838) == 0xf838, "CamDevInfo::unk_f838");
static_assert(offsetof(CamDevInfo, unk_f83e) == 0xf83e, "CamDevInfo::unk_f83e");
static_assert(sizeof(CamDevInfo) == 0xf840, "sizeof CamDevInfo");

// 平台資訊字串
struct PlatformInfo {
    char text0[0x5c];  // EXIF 字串（推測為製造商、機型、軟體）
    char text1[0x5c];
    char text2[0x5c];
};
static_assert(offsetof(PlatformInfo, text0) == 0x0, "PlatformInfo::text0");
static_assert(offsetof(PlatformInfo, text1) == 0x5c, "PlatformInfo::text1");
static_assert(offsetof(PlatformInfo, text2) == 0xb8, "PlatformInfo::text2");
static_assert(sizeof(PlatformInfo) == 0x114, "sizeof PlatformInfo");

// 同步命令物件（StartStreamingCmd／StopStreamingCmd／AutoLock 命令等）的共同尾段，只列出已知欄位
struct SyncCmd {
    uint8_t pad_0000[0xb0];
    uint32_t idLo;  // 最近一次拍照 id 低 32 位元
    uint32_t idHi;  // 最近一次拍照 id 高 32 位元
    uint8_t flag;
};
static_assert(offsetof(SyncCmd, idLo) == 0xb0, "SyncCmd::idLo");
static_assert(offsetof(SyncCmd, idHi) == 0xb4, "SyncCmd::idHi");
static_assert(offsetof(SyncCmd, flag) == 0xb8, "SyncCmd::flag");

// ReqCtrl 同步表（this + 0x4ee8 起，每個 sync 0x74 位元組：+0 為執行中的 request、其後 4 個元件各 0x1c）的單一元件項目
struct SyncCompEntry {
    uint32_t err;  // 完成參數（錯誤碼）
    uint32_t state;  // 0 未使用、1 進行中、2、3 完成
    uint8_t flag;
    uint8_t pad_0009[0x3];
    uint32_t data;  // 完成資料
    void* comp;  // 元件
    SyncCmd* startCmd;  // 啟動命令物件
    SyncCmd* stopCmd;  // 停止命令物件
};
static_assert(offsetof(SyncCompEntry, err) == 0x0, "SyncCompEntry::err");
static_assert(offsetof(SyncCompEntry, state) == 0x4, "SyncCompEntry::state");
static_assert(offsetof(SyncCompEntry, flag) == 0x8, "SyncCompEntry::flag");
static_assert(offsetof(SyncCompEntry, data) == 0xc, "SyncCompEntry::data");
static_assert(offsetof(SyncCompEntry, comp) == 0x10, "SyncCompEntry::comp");
static_assert(offsetof(SyncCompEntry, startCmd) == 0x14, "SyncCompEntry::startCmd");
static_assert(offsetof(SyncCompEntry, stopCmd) == 0x18, "SyncCompEntry::stopCmd");
static_assert(sizeof(SyncCompEntry) == 0x1c, "sizeof SyncCompEntry");

// 串流資訊（ParamUtil::getStreamingInfo 的輸出）
struct StreamingInfo {
    uint32_t streamingType;  // 與 ReqCtrl 的 streamingType（this+0x4aa0）同型；整個結構鏡射 this+0x4aa0 起的 0xd0 位元組
    uint8_t pad_0004[0x50];
    uint32_t baseWidth;
    uint32_t baseHeight;
    uint32_t baseFormat;
    uint32_t baseDataSpace;
    uint32_t baseRotation;
    uint32_t halASize[2];
    uint32_t halBSize[2];
    uint8_t pad_0078[0x20];
    uint16_t unk_98;
    uint16_t unk_9a;
    uint32_t streamMode[4];
    uint8_t pad_00ac[0x11];
    uint8_t unk_bd;
    uint8_t pad_00be[0x2];
    uint32_t ldcMode;
    uint8_t pad_00c4[0x8];
    uint8_t isHal1Path;
    uint8_t isSameAspectAllStream;
    uint8_t isRotationNeededForBaseStream;
    uint8_t pad_00cf[0x1];
};
static_assert(offsetof(StreamingInfo, streamingType) == 0x0, "StreamingInfo::streamingType");
static_assert(offsetof(StreamingInfo, baseWidth) == 0x54, "StreamingInfo::baseWidth");
static_assert(offsetof(StreamingInfo, baseHeight) == 0x58, "StreamingInfo::baseHeight");
static_assert(offsetof(StreamingInfo, baseFormat) == 0x5c, "StreamingInfo::baseFormat");
static_assert(offsetof(StreamingInfo, baseDataSpace) == 0x60, "StreamingInfo::baseDataSpace");
static_assert(offsetof(StreamingInfo, baseRotation) == 0x64, "StreamingInfo::baseRotation");
static_assert(offsetof(StreamingInfo, halASize) == 0x68, "StreamingInfo::halASize");
static_assert(offsetof(StreamingInfo, halBSize) == 0x70, "StreamingInfo::halBSize");
static_assert(offsetof(StreamingInfo, unk_98) == 0x98, "StreamingInfo::unk_98");
static_assert(offsetof(StreamingInfo, unk_9a) == 0x9a, "StreamingInfo::unk_9a");
static_assert(offsetof(StreamingInfo, streamMode) == 0x9c, "StreamingInfo::streamMode");
static_assert(offsetof(StreamingInfo, unk_bd) == 0xbd, "StreamingInfo::unk_bd");
static_assert(offsetof(StreamingInfo, ldcMode) == 0xc0, "StreamingInfo::ldcMode");
static_assert(offsetof(StreamingInfo, isHal1Path) == 0xcc, "StreamingInfo::isHal1Path");
static_assert(offsetof(StreamingInfo, isSameAspectAllStream) == 0xcd, "StreamingInfo::isSameAspectAllStream");
static_assert(offsetof(StreamingInfo, isRotationNeededForBaseStream) == 0xce, "StreamingInfo::isRotationNeededForBaseStream");
static_assert(sizeof(StreamingInfo) == 0xd0, "sizeof StreamingInfo");

// ImageBuf 共享資料位址（SharedData::getAddress）的開頭，只列出已知欄位
struct SharedFrameData {
    uint8_t pad_0000[0x8];
    uint8_t hasTimestamp;
    uint8_t pad_0009[0x7];
    int64_t timestamp;
};
static_assert(offsetof(SharedFrameData, hasTimestamp) == 0x8, "SharedFrameData::hasTimestamp");
static_assert(offsetof(SharedFrameData, timestamp) == 0x10, "SharedFrameData::timestamp");

// StreamReq 物件（行內建構，prepareDefaultStream 使用）
struct StreamReqFields {
    void* vptr;
    uint8_t pad_0004[0xa0];
    uint8_t mutex[0x88];  // excal_pal::Mutex（大小依相鄰欄位推定）
    uint32_t unk_12c;
    int32_t unk_130;  // 初始為 -1
    int32_t unk_134;  // 初始為 -1
    uint8_t unk_138[0x6ef0];  // 建構時整段清 0
    uint32_t unk_7028;
    uint32_t setting[0x15];  // 串流設定（0x54 位元組；與 StreamReq::setSetting 的輸入同型）
};
static_assert(offsetof(StreamReqFields, vptr) == 0x0, "StreamReqFields::vptr");
static_assert(offsetof(StreamReqFields, mutex) == 0xa4, "StreamReqFields::mutex");
static_assert(offsetof(StreamReqFields, unk_12c) == 0x12c, "StreamReqFields::unk_12c");
static_assert(offsetof(StreamReqFields, unk_130) == 0x130, "StreamReqFields::unk_130");
static_assert(offsetof(StreamReqFields, unk_134) == 0x134, "StreamReqFields::unk_134");
static_assert(offsetof(StreamReqFields, unk_138) == 0x138, "StreamReqFields::unk_138");
static_assert(offsetof(StreamReqFields, unk_7028) == 0x7028, "StreamReqFields::unk_7028");
static_assert(offsetof(StreamReqFields, setting) == 0x702c, "StreamReqFields::setting");
static_assert(sizeof(StreamReqFields) == 0x7080, "sizeof StreamReqFields");

// ReqBase::BaseSetting（0x6ef0 位元組）的欄位佈局：各區段為上面的 Settings 結構
struct BaseSettingFields {
    uint32_t unk_0;
    ZoomSetting zoom;
    uint8_t pad_0014[0x4];
    JpegEncSettings jpeg;
    FaceDetectionSettings face;
    SceneDetectionSettings scene;
    TofMeasureSettings tof;
    ObjectTrackingSettings objectTrack;
    LensSettings lens;
    uint8_t pad_15ac[0x4];
    ExposureSettings exposure;
    ColorSettings color;
    IqSettings iq;
    PowerSaveSettings powerSave;
    RgbcirMeasureSettings rgbcir;
    uint8_t pad_6eec[0x4];
};
static_assert(offsetof(BaseSettingFields, unk_0) == 0x0, "BaseSettingFields::unk_0");
static_assert(offsetof(BaseSettingFields, zoom) == 0x4, "BaseSettingFields::zoom");
static_assert(offsetof(BaseSettingFields, jpeg) == 0x18, "BaseSettingFields::jpeg");
static_assert(offsetof(BaseSettingFields, face) == 0x168, "BaseSettingFields::face");
static_assert(offsetof(BaseSettingFields, scene) == 0x17c, "BaseSettingFields::scene");
static_assert(offsetof(BaseSettingFields, tof) == 0x180, "BaseSettingFields::tof");
static_assert(offsetof(BaseSettingFields, objectTrack) == 0x184, "BaseSettingFields::objectTrack");
static_assert(offsetof(BaseSettingFields, lens) == 0x198, "BaseSettingFields::lens");
static_assert(offsetof(BaseSettingFields, exposure) == 0x15b0, "BaseSettingFields::exposure");
static_assert(offsetof(BaseSettingFields, color) == 0x2a28, "BaseSettingFields::color");
static_assert(offsetof(BaseSettingFields, iq) == 0x3e9c, "BaseSettingFields::iq");
static_assert(offsetof(BaseSettingFields, powerSave) == 0x6ee4, "BaseSettingFields::powerSave");
static_assert(offsetof(BaseSettingFields, rgbcir) == 0x6ee8, "BaseSettingFields::rgbcir");
static_assert(sizeof(BaseSettingFields) == 0x6ef0, "sizeof BaseSettingFields");

// 偵測設定（DB 項目 CommonDetectionSettingItem 的內容）
struct DetectionSetting {
    FaceDetectSetting face;
    SceneDetectSetting scene;
    ObjectTrackSetting objectTrack;
};
static_assert(offsetof(DetectionSetting, face) == 0x0, "DetectionSetting::face");
static_assert(offsetof(DetectionSetting, scene) == 0x10, "DetectionSetting::scene");
static_assert(offsetof(DetectionSetting, objectTrack) == 0x1c, "DetectionSetting::objectTrack");
static_assert(sizeof(DetectionSetting) == 0x28, "sizeof DetectionSetting");

}  // namespace excalibur
