#pragma once

#include <stddef.h>
#include <stdint.h>

// libexcal_hal_ctrl_plugin 第 32 批（excal_batch32_items.cpp）的 DB item／Metadata／事件類別佈局。
// 偏移取自原廠 writeToSerial／readFromSerial／建構子／複製函式的存取；大小取自 clone 的配置大小。
// 這些類別的虛擬函式在原廠沒有 mangled 符號（本地函式），所以只能以自由函式存取欄位。
// 64 位元欄位宣告為 uint32_t[2]。原廠以兩個 ldr 讀取；若改成 long long 成員或以成員位址 memcpy，編譯器推得 4 位元組對齊會改用 ldrd，
// 且同函式內任何對齊的結構成員存取也會讓 object 被推定為已對齊，所以含 long long 讀取的函式保留 b32Load 偏移寫法。
// 欄位用途不明者以 unk_<偏移> 命名；float 以位元樣式存取，所以宣告為 uint32_t（序列化時用 writeFloat）。

namespace excalibur_layout {

// 所有 item／metadata／事件的共同基底：vptr 加上 ObjectBase 的資料（0xa4 位元組，內容未細分）。
struct ItemBaseFields {
    const void* vptr;
    uint8_t pad_4[0xa0];
};
static_assert(offsetof(ItemBaseFields, vptr) == 0x0);
static_assert(sizeof(ItemBaseFields) == 0xa4);

// Serial（序列化緩衝）：寫入／讀取函式結束後回傳的結果碼在 0x14c。
struct SerialFields {
    uint8_t pad_0[0x14c];
    int32_t result;
};
static_assert(offsetof(SerialFields, result) == 0x14c);

struct CommonCamDevInfoItemBlockc0 {
    uint32_t unk_0;  // 用途未定；讀取：b32f_25ca0
    uint32_t unk_4;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_8;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_c;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_10;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_14;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_18;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_1c;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_20;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_24;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_28;  // 用途未定；items.cpp 內無直接存取
    uint8_t unk_2c;  // 用途未定；items.cpp 內無直接存取
    uint8_t pad_2d[0x3];
    uint32_t unk_30;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_34;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_38;  // 用途未定；items.cpp 內無直接存取
    uint8_t pad_3c[0x4];
    uint16_t unk_40;  // 用途未定；讀取：b32f_25ca0
    uint8_t pad_42[0x2];
    uint32_t unk_44;  // 用途未定；items.cpp 內無直接存取
    uint8_t pad_48[0xc];
};
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_0) == 0x0);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_4) == 0x4);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_8) == 0x8);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_c) == 0xc);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_10) == 0x10);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_14) == 0x14);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_18) == 0x18);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_1c) == 0x1c);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_20) == 0x20);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_24) == 0x24);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_28) == 0x28);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_2c) == 0x2c);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_30) == 0x30);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_34) == 0x34);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_38) == 0x38);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_40) == 0x40);
static_assert(offsetof(CommonCamDevInfoItemBlockc0, unk_44) == 0x44);
static_assert(sizeof(CommonCamDevInfoItemBlockc0) == 0x54);

// 模組 eeprom（OTP）資料，每台相機一份（block_18c[cameraId]，0x1400）。欄位名取自原廠 HalCtrl 除錯傾印（batch30_pack01）的標題字串。
struct CommonCamDevInfoItemBlock18c {
    uint8_t moduleName[9];  // eeprom「moduleName」（9 字元）；items.cpp 內無直接存取
    uint8_t pad_9[0x3];
    uint32_t unk_c;  // 用途未定；寫入：b32f_25412
    uint8_t unk_10[2048];  // 用途未定；items.cpp 內無直接存取
    uint8_t unk_810;  // 用途未定；寫入：b32f_25412
    uint8_t pad_811[0x3];
    uint8_t moduleProductSerialValid;  // eeprom「moduleProductSerial.isValid」；寫入：b32f_25412
    uint8_t moduleProductSerial[8];  // eeprom「moduleProductSerial」（8 位元組）；items.cpp 內無直接存取
    uint8_t pad_81d[0x1];
    uint8_t versionValid;  // eeprom「version.isValid」；寫入：b32f_25412
    uint8_t pad_81f[0x1];
    uint16_t cameraModuleVersion;  // eeprom「version.cameraModule」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t sensorVersion;  // eeprom「version.sensor」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t ispVersion;  // eeprom「version.isp」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t firmwareVersion;  // eeprom「version.firmware」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t eepromDataVersion;  // eeprom「version.eepromData」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t pcbFpcVersion;  // eeprom「version.pcbFpc」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t opticalMechanicalVersion;  // eeprom「version.opticalMechanical」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t calibrationVersion;  // eeprom「version.calibration」；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t nameInformationValid;  // eeprom「nameInformation.isValid」；寫入：b32f_25412
    uint8_t sensorName[9];  // eeprom「nameInformation.sensorName」（9 字元）；items.cpp 內無直接存取
    uint8_t ispName[9];  // eeprom「nameInformation.ispName」（9 字元）；items.cpp 內無直接存取
    uint8_t driverName[9];  // eeprom「nameInformation.driverName」（9 字元）；items.cpp 內無直接存取
    uint8_t lensDrvMethodValid;  // eeprom「lensDrvMethod.isValid」；寫入：b32f_25412
    uint8_t lensDrvMethodFocus;  // eeprom「lensDrvMethod.focus」；寫入：b32f_25412
    uint8_t lensDrvMethodZoom;  // eeprom「lensDrvMethod.zoom」；寫入：b32f_25412
    uint8_t mechanicalShutterValid;  // eeprom「mechanicalShutter.isValid」；寫入：b32f_25412
    uint8_t mechanicalShutter;  // eeprom「mechanicalShutter.mechanicalShutter」；寫入：b32f_25412
    uint8_t wbCalibrationValid;  // eeprom「wbCalibration.isValid」；寫入：b32f_25412
    uint8_t wbCalibrationLightSourcesNum;  // eeprom「wbCalibration.lightSourcesNum」；寫入：b32f_25412
    uint8_t lscCalibrationValid;  // eeprom「lscCalibration.isValid」；寫入：b32f_25412
    uint8_t lscCalibrationLightSourcesNum;  // eeprom「lscCalibration.lightSourcesNum」；寫入：b32f_25412
    uint8_t moduleProductionDateValid;  // eeprom「moduleProductionDate.isValid」；寫入：b32f_25412
    uint8_t moduleProductionDate[8];  // eeprom「moduleProductionDate.date」（8 位元組）；items.cpp 內無直接存取
    uint8_t factoryUseValid;  // eeprom「factoryUse.isValid」；寫入：b32f_25412
    uint8_t factoryUse[24];  // eeprom「factoryUse.factoryUse」（24 位元組）；items.cpp 內無直接存取
    uint8_t pad_877[0x1];
    uint8_t checksumValid;  // eeprom「checksum.isValid」；寫入：b32f_25412
    uint8_t pad_879[0x1];
    uint16_t checksumAll;  // eeprom「checksum.all」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t checksumModuleInfo;  // eeprom「checksum.moduleInfo」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t checksumWb;  // eeprom「checksum.wb」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t checksumMechatronics;  // eeprom「checksum.mechatronics」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t checksumLsc;  // eeprom「checksum.lsc」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t checksumPdaf;  // eeprom「checksum.pdaf」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t checksumDefectPixel;  // eeprom「checksum.defectPixel」；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t lscParamValid;  // eeprom「lscParam.isValid」；寫入：b32f_25412
    uint8_t lscAreaW;  // eeprom「lscParam.areaW」（LSC 表寬，lsc 傾印的每列元素數）；寫入：b32f_25412
    uint8_t lscAreaH;  // eeprom「lscParam.areaH」（LSC 表高）；寫入：b32f_25412
    uint8_t badPixelNumValid;  // eeprom「badPixelNum.isValid」；寫入：b32f_25412
    uint8_t badPixelNum;  // eeprom「badPixelNum.badPixelNum」；寫入：b32f_25412
    uint8_t wbShadingValid;  // eeprom「wbShading.isValid」；寫入：b32f_25412
    uint8_t calibratedGbgr;  // eeprom「wbShading.calibratedGbgr」；寫入：b32f_25412
    uint8_t pad_88f[0x1];
    uint8_t wbCalibrationDataValid;  // eeprom「wbCalibrationData.isValid」；寫入：b32f_25412
    uint8_t pad_891[0x3];
    uint32_t rgHighColorTemp;  // eeprom「wbCalibrationData.rgHighColorTemp」；寫入：b32f_25412
    uint32_t bgHighColorTemp;  // eeprom「wbCalibrationData.bgHighColorTemp」；寫入：b32f_25412
    uint32_t rgLowColorTemp;  // eeprom「wbCalibrationData.rgLowColorTemp」；寫入：b32f_25412
    uint32_t bgLowColorTemp;  // eeprom「wbCalibrationData.bgLowColorTemp」；寫入：b32f_25412
    uint32_t gbgrHighColorTemp;  // eeprom「wbCalibrationData.gbgrHighColorTemp」；寫入：b32f_25412
    uint32_t gbgrLowColorTemp;  // eeprom「wbCalibrationData.gbgrLowColorTemp」；寫入：b32f_25412
    uint32_t rgFluorescent;  // eeprom「wbCalibrationData.rgFluorescent」；寫入：b32f_25412
    uint32_t bgFluorescent;  // eeprom「wbCalibrationData.bgFluorescent」；寫入：b32f_25412
    uint32_t gbgrFluorescent;  // eeprom「wbCalibrationData.gbgrFluorescent」；寫入：b32f_25412
    uint8_t focusDataValid;  // eeprom「focusData.isValid」；寫入：b32f_25412
    uint8_t pad_8b9[0x1];
    int16_t focusInf;  // eeprom「focusData.focusInf」；寫入：b32f_25412
    int16_t focus1m;  // eeprom「focusData.focus1m」；寫入：b32f_25412
    int16_t focusMacro;  // eeprom「focusData.focusMacro」；寫入：b32f_25412
    uint8_t focusCalibrationDataValid;  // eeprom「focusCalibrationData.isValid」；寫入：b32f_25412
    uint8_t pad_8c1[0x1];
    uint16_t strokeSensitivityMacroInfInf;  // eeprom「focusCalibrationData.strokeSensitivity.macroInfInf」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t strokeSensitivityInfMacroInf;  // eeprom「focusCalibrationData.strokeSensitivity.infMacroInf」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t strokeSensitivityMacroInfMacro;  // eeprom「focusCalibrationData.strokeSensitivity.macroInfMacro」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t strokeSensitivityInfMacroMacro;  // eeprom「focusCalibrationData.strokeSensitivity.infMacroMacro」；寫入：b32f_25412；讀取：b32f_25ca0
    int16_t positionDataInf;  // eeprom「focusCalibrationData.positionData.inf」；寫入：b32f_25412
    int16_t positionDataMacro;  // eeprom「focusCalibrationData.positionData.macro」；寫入：b32f_25412
    uint16_t sensitivityCoefUpSide;  // eeprom「focusCalibrationData.sensitivity.coefUpSide」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t sensitivityCoefDownSide;  // eeprom「focusCalibrationData.sensitivity.coefDownSide」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t actuatorNaturalPeriod;  // eeprom「focusCalibrationData.actuatorNaturalPeriod」；寫入：b32f_25412；讀取：b32f_25ca0
    int16_t ratedStrokeBottomCode;  // eeprom「focusCalibrationData.ratedStroke.bottomCode」；寫入：b32f_25412
    int16_t ratedStrokeTopCode;  // eeprom「focusCalibrationData.ratedStroke.topCode」；寫入：b32f_25412
    uint8_t afScanRangeValid;  // eeprom「afScanRange.isValid」；寫入：b32f_25412
    uint8_t pad_8d9[0x1];
    uint16_t afScanRangeInf;  // eeprom「afScanRange.inf」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t afScanRangeMacro;  // eeprom「afScanRange.macro」；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t totalStrokeValid;  // eeprom「totalStroke.isValid」；寫入：b32f_25412
    uint8_t pad_8df[0x1];
    uint16_t totalStroke;  // eeprom「totalStroke.totalStroke」；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t effectiveLensStrokeValid;  // eeprom「effectiveLensStroke.isValid」；寫入：b32f_25412
    uint8_t pad_8e3[0x1];
    uint16_t effectiveLensStrokeInfInf;  // eeprom「effectiveLensStroke.infInf」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t effectiveLensStrokeInfMacro;  // eeprom「effectiveLensStroke.infMacro」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t effectiveLensStrokeMacroMacro;  // eeprom「effectiveLensStroke.macroMacro」；寫入：b32f_25412；讀取：b32f_25ca0
    uint16_t effectiveLensStrokeMechaInfMacro;  // eeprom「effectiveLensStroke.mechaInfMacro」；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t lscValid;  // eeprom「lsc.isValid」；寫入：b32f_25412
    uint8_t lscRHighColorTemp[118];  // eeprom「lsc.rHighColorTemp」（areaW×areaH 位元組，傾印以 devInfo+0xa79 讀取）；items.cpp 內無直接存取
    uint8_t lscGHighColorTemp[118];  // eeprom「lsc.gHighColorTemp」；items.cpp 內無直接存取
    uint8_t lscBHighColorTemp[118];  // eeprom「lsc.bHighColorTemp」；items.cpp 內無直接存取
    uint8_t lscRLowColorTemp[118];  // eeprom「lsc.rLowColorTemp」；items.cpp 內無直接存取
    uint8_t lscGLowColorTemp[118];  // eeprom「lsc.gLowColorTemp」；items.cpp 內無直接存取
    uint8_t lscBLowColorTemp[118];  // eeprom「lsc.bLowColorTemp」；items.cpp 內無直接存取
    uint8_t lscRFluorescent[118];  // eeprom「lsc.rFluorescent」；items.cpp 內無直接存取
    uint8_t lscGFluorescent[118];  // eeprom「lsc.gFluorescent」；items.cpp 內無直接存取
    uint8_t lscBFluorescent[118];  // eeprom「lsc.bFluorescent」；items.cpp 內無直接存取
    uint8_t lscGbgrHighColorTemp[118];  // eeprom「lsc.gbgrHighColorTemp」；items.cpp 內無直接存取
    uint8_t lscGbgrLowColorTemp[118];  // eeprom「lsc.gbgrLowColorTemp」；items.cpp 內無直接存取
    uint8_t lscGbgrFluorescent[118];  // eeprom「lsc.gbgrFluorescent」；items.cpp 內無直接存取
    uint8_t pad_e75[0x1];
    uint8_t dccPdafValid;  // eeprom「dccPdaf.isValid」；寫入：b32f_25412
    uint8_t pad_e77[0x1];
    uint8_t dcc[12];  // eeprom「dccPdaf.dcc」：傾印以 devInfo+0x1004 讀 12×16 個 uint16（0x180 位元組，延伸到其後的 pad_e84；此處宣告只涵蓋前 12 位元組）；items.cpp 內無直接存取
    uint8_t pad_e84[0x174];
    uint8_t defectPixelValid;  // eeprom「defectPixel.isValid」；寫入：b32f_25412
    uint8_t defectPixelNum;  // eeprom「defectPixel.defectPixelNum」；寫入：b32f_25412
    uint8_t pad_ffa[0x2];
    uint32_t defectPixelData[255];  // eeprom「defectPixel.data」（傾印讀 255 個 uint32）；items.cpp 內無直接存取
    uint8_t focusTemperatureDataValid;  // eeprom「focusTemperatureData.isValid」（傾印以 cameraId*0x1400 槽位 +0x1584 讀取）；寫入：b32f_25412
    uint8_t pad_13f9[0x1];
    int16_t focusTemperatureInf;  // eeprom「focusTemperatureData.focusInf」；寫入：b32f_25412
    int16_t focusTemperature1m;  // eeprom「focusTemperatureData.focus1m」；寫入：b32f_25412
    int16_t focusTemperatureMacro;  // eeprom「focusTemperatureData.focusMacro」；寫入：b32f_25412
};
static_assert(offsetof(CommonCamDevInfoItemBlock18c, moduleName) == 0x0);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, unk_c) == 0xc);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, unk_10) == 0x10);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, unk_810) == 0x810);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, moduleProductSerialValid) == 0x814);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, moduleProductSerial) == 0x815);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, versionValid) == 0x81e);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, cameraModuleVersion) == 0x820);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, sensorVersion) == 0x822);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, ispVersion) == 0x824);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, firmwareVersion) == 0x826);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, eepromDataVersion) == 0x828);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, pcbFpcVersion) == 0x82a);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, opticalMechanicalVersion) == 0x82c);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, calibrationVersion) == 0x82e);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, nameInformationValid) == 0x830);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, sensorName) == 0x831);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, ispName) == 0x83a);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, driverName) == 0x843);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lensDrvMethodValid) == 0x84c);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lensDrvMethodFocus) == 0x84d);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lensDrvMethodZoom) == 0x84e);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, mechanicalShutterValid) == 0x84f);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, mechanicalShutter) == 0x850);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, wbCalibrationValid) == 0x851);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, wbCalibrationLightSourcesNum) == 0x852);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscCalibrationValid) == 0x853);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscCalibrationLightSourcesNum) == 0x854);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, moduleProductionDateValid) == 0x855);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, moduleProductionDate) == 0x856);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, factoryUseValid) == 0x85e);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, factoryUse) == 0x85f);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, checksumValid) == 0x878);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, checksumAll) == 0x87a);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, checksumModuleInfo) == 0x87c);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, checksumWb) == 0x87e);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, checksumMechatronics) == 0x880);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, checksumLsc) == 0x882);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, checksumPdaf) == 0x884);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, checksumDefectPixel) == 0x886);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscParamValid) == 0x888);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscAreaW) == 0x889);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscAreaH) == 0x88a);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, badPixelNumValid) == 0x88b);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, badPixelNum) == 0x88c);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, wbShadingValid) == 0x88d);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, calibratedGbgr) == 0x88e);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, wbCalibrationDataValid) == 0x890);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, rgHighColorTemp) == 0x894);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, bgHighColorTemp) == 0x898);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, rgLowColorTemp) == 0x89c);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, bgLowColorTemp) == 0x8a0);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, gbgrHighColorTemp) == 0x8a4);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, gbgrLowColorTemp) == 0x8a8);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, rgFluorescent) == 0x8ac);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, bgFluorescent) == 0x8b0);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, gbgrFluorescent) == 0x8b4);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focusDataValid) == 0x8b8);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focusInf) == 0x8ba);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focus1m) == 0x8bc);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focusMacro) == 0x8be);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focusCalibrationDataValid) == 0x8c0);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, strokeSensitivityMacroInfInf) == 0x8c2);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, strokeSensitivityInfMacroInf) == 0x8c4);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, strokeSensitivityMacroInfMacro) == 0x8c6);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, strokeSensitivityInfMacroMacro) == 0x8c8);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, positionDataInf) == 0x8ca);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, positionDataMacro) == 0x8cc);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, sensitivityCoefUpSide) == 0x8ce);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, sensitivityCoefDownSide) == 0x8d0);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, actuatorNaturalPeriod) == 0x8d2);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, ratedStrokeBottomCode) == 0x8d4);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, ratedStrokeTopCode) == 0x8d6);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, afScanRangeValid) == 0x8d8);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, afScanRangeInf) == 0x8da);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, afScanRangeMacro) == 0x8dc);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, totalStrokeValid) == 0x8de);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, totalStroke) == 0x8e0);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, effectiveLensStrokeValid) == 0x8e2);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, effectiveLensStrokeInfInf) == 0x8e4);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, effectiveLensStrokeInfMacro) == 0x8e6);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, effectiveLensStrokeMacroMacro) == 0x8e8);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, effectiveLensStrokeMechaInfMacro) == 0x8ea);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscValid) == 0x8ec);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscRHighColorTemp) == 0x8ed);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscGHighColorTemp) == 0x963);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscBHighColorTemp) == 0x9d9);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscRLowColorTemp) == 0xa4f);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscGLowColorTemp) == 0xac5);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscBLowColorTemp) == 0xb3b);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscRFluorescent) == 0xbb1);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscGFluorescent) == 0xc27);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscBFluorescent) == 0xc9d);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscGbgrHighColorTemp) == 0xd13);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscGbgrLowColorTemp) == 0xd89);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, lscGbgrFluorescent) == 0xdff);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, dccPdafValid) == 0xe76);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, dcc) == 0xe78);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, defectPixelValid) == 0xff8);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, defectPixelNum) == 0xff9);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, defectPixelData) == 0xffc);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focusTemperatureDataValid) == 0x13f8);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focusTemperatureInf) == 0x13fa);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focusTemperature1m) == 0x13fc);
static_assert(offsetof(CommonCamDevInfoItemBlock18c, focusTemperatureMacro) == 0x13fe);
static_assert(sizeof(CommonCamDevInfoItemBlock18c) == 0x1400);

// 感測器模式表的一筆（0x198），排列為 [感測器 2][usecase 13][aspect 5]（batch30 傾印以 sensorModeConfig 的索引 ×2040／×408 選取）。
// 0x6c 起為 0x30 位元組的模式記錄，即 excal_param_a.h 的 CamDevInfoModeFields（DbCamDevInfoItemFields::table 自 devInfo+0x2a08＝本結構 +0x6c 起算）。
struct CommonCamDevInfoItemBlock299c {
    uint32_t rawWidth;  // 該模式的 RAW 寬度（HalCtrl 除錯傾印 "raw size" 的 w，devInfo+0x299c+索引×0x198）；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t rawHeight;  // 該模式的 RAW 高度（除錯傾印 "raw size" 的 h）；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_8;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_10;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_14;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_18;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_1c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_20;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_24;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_28;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_2c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t pad_30[0x10];
    uint32_t unk_40;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_44;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_48;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t pad_4c[0x14];
    uint32_t unk_60;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_64;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t pad_68[0x4];
    uint32_t unk_6c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_70;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_74;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_78;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_7c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_80;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_84;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_88;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_8c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_90;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_94;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_98;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_9c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_a0;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_a4;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_a8;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_ac;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_b0;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_b4;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_b8;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_bc;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_c0;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_c4;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_c8;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_cc;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_d0;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_d4;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_d8;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_dc;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_e0;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_e4;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_e8;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_ec;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_f0;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_f4;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_f8;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_fc;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_100;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_104;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_108;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_10c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_110;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_114;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_118;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_11c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_120;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_124;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_128;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_12c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_130;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_134;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_138;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_13c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_140;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_144;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_148;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_14c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_150;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_154;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_158;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_15c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_160;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_164;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_168;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_16c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_170;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_174;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_178;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_17c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_180;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_184;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_188;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_18c;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_190;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_194;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
};
static_assert(offsetof(CommonCamDevInfoItemBlock299c, rawWidth) == 0x0);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, rawHeight) == 0x4);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_8) == 0x8);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_c) == 0xc);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_10) == 0x10);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_14) == 0x14);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_18) == 0x18);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_1c) == 0x1c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_20) == 0x20);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_24) == 0x24);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_28) == 0x28);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_2c) == 0x2c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_40) == 0x40);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_44) == 0x44);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_48) == 0x48);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_60) == 0x60);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_64) == 0x64);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_6c) == 0x6c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_70) == 0x70);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_74) == 0x74);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_78) == 0x78);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_7c) == 0x7c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_80) == 0x80);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_84) == 0x84);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_88) == 0x88);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_8c) == 0x8c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_90) == 0x90);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_94) == 0x94);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_98) == 0x98);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_9c) == 0x9c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_a0) == 0xa0);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_a4) == 0xa4);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_a8) == 0xa8);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_ac) == 0xac);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_b0) == 0xb0);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_b4) == 0xb4);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_b8) == 0xb8);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_bc) == 0xbc);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_c0) == 0xc0);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_c4) == 0xc4);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_c8) == 0xc8);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_cc) == 0xcc);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_d0) == 0xd0);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_d4) == 0xd4);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_d8) == 0xd8);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_dc) == 0xdc);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_e0) == 0xe0);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_e4) == 0xe4);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_e8) == 0xe8);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_ec) == 0xec);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_f0) == 0xf0);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_f4) == 0xf4);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_f8) == 0xf8);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_fc) == 0xfc);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_100) == 0x100);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_104) == 0x104);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_108) == 0x108);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_10c) == 0x10c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_110) == 0x110);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_114) == 0x114);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_118) == 0x118);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_11c) == 0x11c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_120) == 0x120);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_124) == 0x124);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_128) == 0x128);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_12c) == 0x12c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_130) == 0x130);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_134) == 0x134);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_138) == 0x138);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_13c) == 0x13c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_140) == 0x140);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_144) == 0x144);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_148) == 0x148);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_14c) == 0x14c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_150) == 0x150);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_154) == 0x154);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_158) == 0x158);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_15c) == 0x15c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_160) == 0x160);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_164) == 0x164);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_168) == 0x168);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_16c) == 0x16c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_170) == 0x170);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_174) == 0x174);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_178) == 0x178);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_17c) == 0x17c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_180) == 0x180);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_184) == 0x184);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_188) == 0x188);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_18c) == 0x18c);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_190) == 0x190);
static_assert(offsetof(CommonCamDevInfoItemBlock299c, unk_194) == 0x194);
static_assert(sizeof(CommonCamDevInfoItemBlock299c) == 0x198);

// 類別：CommonCamDevInfoItem
struct CommonCamDevInfoItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x8];
    uint32_t unk_ac;  // 用途未定；讀取：b32f_25ca0
    uint8_t pad_b0[0x4];
    uint8_t unk_b4[9];  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t pad_bd[0x3];
    CommonCamDevInfoItemBlockc0 block_c0[2];
    uint8_t pad_168[0xc];
    uint32_t unk_174;  // 用途未定；寫入：b32f_25412
    uint32_t unk_178;  // 用途未定；寫入：b32f_25412
    uint8_t unk_17c;  // 用途未定；寫入：b32f_25412
    uint8_t pad_17d[0x3];
    uint32_t unk_180[3];  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    CommonCamDevInfoItemBlock18c block_18c[2];
    uint8_t pad_298c[0xd];
    uint8_t unk_2999;  // 用途未定；HalCtrl::closePorts（port 0x22、mode 0）與 openCammwPorts 的條件旗標
    uint8_t unk_299a;  // 用途未定；onGetSensorIqMode 的省電條件（與 unk_f8df 同時非 0）
    uint8_t pad_299b[0x1];
    CommonCamDevInfoItemBlock299c block_299c[130];
    uint8_t unk_f8cc;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint8_t pad_f8cd[0x3];
    uint32_t unk_f8d0;  // 用途未定；寫入：b32f_25412；讀取：b32f_25ca0
    uint32_t unk_f8d4;  // 用途未定；讀取：b32f_25ca0
    uint8_t pad_f8d8[0x3];
    uint8_t configRequestEnabled;  // 0xf8db：非 0 時 doSofInterruption 送出 config request、setReqId 記錄 request id
    uint8_t pad_f8dc[0x3];
    uint8_t unk_f8df;  // 用途未定；onGetSensorIqMode 的省電條件（與 unk_299a 同時非 0）
    uint8_t pad_f8e0[0x4];
};
static_assert(offsetof(CommonCamDevInfoItemFields, base) == 0);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_ac) == 0xac);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_b4) == 0xb4);
static_assert(offsetof(CommonCamDevInfoItemFields, block_c0) == 0xc0);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_174) == 0x174);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_178) == 0x178);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_17c) == 0x17c);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_180) == 0x180);
static_assert(offsetof(CommonCamDevInfoItemFields, block_18c) == 0x18c);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_2999) == 0x2999);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_299a) == 0x299a);
static_assert(offsetof(CommonCamDevInfoItemFields, block_299c) == 0x299c);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_f8cc) == 0xf8cc);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_f8d0) == 0xf8d0);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_f8d4) == 0xf8d4);
static_assert(offsetof(CommonCamDevInfoItemFields, configRequestEnabled) == 0xf8db);
static_assert(offsetof(CommonCamDevInfoItemFields, unk_f8df) == 0xf8df);
static_assert(sizeof(CommonCamDevInfoItemFields) == 0xf8e4);

// 類別：CompErrorEvt, CompEvtBase, CompReadyEvt, HalCtrlCaptureBeginEvt, HalCtrlCaptureEndEvt, HalCtrlConfigRequestEvt, HalCtrlPrivateErrorEvt, HalCtrlPrivateSnapshotReadyEvt, HalCtrlPrivateSofInterruptionEvt, HalCtrlPrivateStreamingReadyEvt, HalCtrlPrivateSuperSlowDoneEvt, HalCtrlStreamingBeginEvt, HalCtrlSuperSlowDoneEvt, HalCtrlSuperSlowReadyEvt, SnapshotReadyEvt, StreamingReadyEvt
struct MsgEventFields {
    ItemBaseFields base;
    uint32_t instanceId;
    uint32_t rawMsg;
    uint8_t pending;
    uint8_t pad_ad[0x3];
    uint32_t captureCount;  // 推定：MsgBase 的 0xb0；HalCtrl::doSnapshot 讀作擷取張數（存入 captureCount）；其他：b32f_26714, b32f_2671a
    uint8_t pad_b4[0x4];
};
static_assert(offsetof(MsgEventFields, base) == 0);
static_assert(offsetof(MsgEventFields, instanceId) == 0xa4);
static_assert(offsetof(MsgEventFields, rawMsg) == 0xa8);
static_assert(offsetof(MsgEventFields, pending) == 0xac);
static_assert(offsetof(MsgEventFields, captureCount) == 0xb0);
static_assert(sizeof(MsgEventFields) == 0xb8);

// 類別：CommonIqSettingItem
struct CommonIqSettingItemFields {
    ItemBaseFields base;
    uint32_t sceneEffectModes[5];  // [0] sceneMode、[1] effectMode、[2..4] 未定（依 req_ctrl ImageQualitySetting 同偏移：sceneMode、effectMode、unk_8[3]）；寫入：b32f_2f0da；讀取：b32f_2f148；建構：b32c_2878c；複製/初始化：b32c_2878c
    uint32_t unk_b8[3];  // 對應 req_ctrl ImageQualitySetting.unk_14[3]（IqSettings.unk_3038），用途未定；寫入：b32f_2f0da；讀取：b32f_2f148
    uint32_t processingModes[5];  // [0] eeMode、[1] nrMode、[2] ccMode、[3] lscMode、[4] dcSetting（依 req_ctrl ImageQualitySetting 同偏移）；寫入：b32f_2f0da；讀取：b32f_2f148
};
static_assert(offsetof(CommonIqSettingItemFields, base) == 0);
static_assert(offsetof(CommonIqSettingItemFields, sceneEffectModes) == 0xa4);
static_assert(offsetof(CommonIqSettingItemFields, unk_b8) == 0xb8);
static_assert(offsetof(CommonIqSettingItemFields, processingModes) == 0xc4);
static_assert(sizeof(CommonIqSettingItemFields) == 0xd8);

// 類別：CommonEcInfoItem
struct CommonEcInfoItemFields {
    ItemBaseFields base;
    uint32_t unk_a4[23];  // 用途未定；寫入：b32f_2f27e；讀取：b32f_2f418；建構：b32c_287c8；複製/初始化：b32c_287c8, b32f_2f248
    uint32_t unk_100[256];  // 用途未定；寫入：b32f_2f27e；讀取：b32f_2f418
    uint32_t unk_500[21];  // 用途未定；寫入：b32f_2f27e；讀取：b32f_2f418
    uint8_t unk_554;  // 用途未定；寫入：b32f_2f27e；讀取：b32f_2f418
    uint8_t pad_555[0x3];
    uint32_t unk_558[132];  // 用途未定；寫入：b32f_2f27e；讀取：b32f_2f418
    uint32_t unk_768[3];  // 用途未定；寫入：b32f_2f27e；讀取：b32f_2f418
    uint8_t unk_774;  // 用途未定；寫入：b32f_2f27e；讀取：b32f_2f418
    uint8_t pad_775[0x3];
};
static_assert(offsetof(CommonEcInfoItemFields, base) == 0);
static_assert(offsetof(CommonEcInfoItemFields, unk_a4) == 0xa4);
static_assert(offsetof(CommonEcInfoItemFields, unk_100) == 0x100);
static_assert(offsetof(CommonEcInfoItemFields, unk_500) == 0x500);
static_assert(offsetof(CommonEcInfoItemFields, unk_554) == 0x554);
static_assert(offsetof(CommonEcInfoItemFields, unk_558) == 0x558);
static_assert(offsetof(CommonEcInfoItemFields, unk_768) == 0x768);
static_assert(offsetof(CommonEcInfoItemFields, unk_774) == 0x774);
static_assert(sizeof(CommonEcInfoItemFields) == 0x778);

// 類別：CommonCcInfoItem
struct CommonCcInfoItemFields {
    ItemBaseFields base;
    uint32_t unk_a4[12];  // 用途未定；寫入：b32f_2f670；讀取：b32f_2f824；建構：b32c_28808；複製/初始化：b32c_28808, b32f_2f638
    uint32_t unk_d4[99];  // 用途未定；寫入：b32f_2f670；讀取：b32f_2f824
    uint32_t unk_260[99];  // 用途未定；寫入：b32f_2f670；讀取：b32f_2f824
    uint32_t unk_3ec[18];  // 用途未定；寫入：b32f_2f670；讀取：b32f_2f824
    uint8_t unk_434;  // 用途未定；寫入：b32f_2f670；讀取：b32f_2f824
    uint8_t unk_435;  // 用途未定；寫入：b32f_2f670；讀取：b32f_2f824
    uint8_t pad_436[0x2];
    uint8_t unk_438;  // 用途未定；寫入：b32f_2f670；讀取：b32f_2f824
    uint8_t pad_439[0x3];
    uint32_t unk_43c[19];  // 用途未定；寫入：b32f_2f670；讀取：b32f_2f824
};
static_assert(offsetof(CommonCcInfoItemFields, base) == 0);
static_assert(offsetof(CommonCcInfoItemFields, unk_a4) == 0xa4);
static_assert(offsetof(CommonCcInfoItemFields, unk_d4) == 0xd4);
static_assert(offsetof(CommonCcInfoItemFields, unk_260) == 0x260);
static_assert(offsetof(CommonCcInfoItemFields, unk_3ec) == 0x3ec);
static_assert(offsetof(CommonCcInfoItemFields, unk_434) == 0x434);
static_assert(offsetof(CommonCcInfoItemFields, unk_435) == 0x435);
static_assert(offsetof(CommonCcInfoItemFields, unk_438) == 0x438);
static_assert(offsetof(CommonCcInfoItemFields, unk_43c) == 0x43c);
static_assert(sizeof(CommonCcInfoItemFields) == 0x488);

struct CommonGammaInfoItemBlocka8 {
    uint32_t count;  // 推定：曲線點數（req_ctrl GammaCurve.pointCount、MetaGammaChannel::count 同型）；寫入：b32f_2fa90；讀取：b32f_2fb44
    uint8_t indexAndValue[1024];  // 推定：前 0x200 為 index（x）、後 0x200 為 value（y）（req_ctrl GammaCurve、MetaGammaChannel 同型）；寫入：b32f_2fa90；讀取：b32f_2fb44
};
static_assert(offsetof(CommonGammaInfoItemBlocka8, count) == 0x0);
static_assert(offsetof(CommonGammaInfoItemBlocka8, indexAndValue) == 0x4);
static_assert(sizeof(CommonGammaInfoItemBlocka8) == 0x404);

// 類別：CommonGammaInfoItem
struct CommonGammaInfoItemFields {
    ItemBaseFields base;
    uint32_t kind;  // 同 excal_metadata_layout.h DbGammaItemFields::kind（onReceiveMetadata 複製到 MetaGamma::kind）；推定對應 req_ctrl GammaSetting.toneMapMode（同型版面）；寫入：b32f_2fa90；讀取：b32f_2fb44；建構：b32c_28848；複製/初始化：b32c_28848, b32f_2fa58, b32f_2fc6c
    CommonGammaInfoItemBlocka8 block_a8[3];
};
static_assert(offsetof(CommonGammaInfoItemFields, base) == 0);
static_assert(offsetof(CommonGammaInfoItemFields, kind) == 0xa4);
static_assert(offsetof(CommonGammaInfoItemFields, block_a8) == 0xa8);
static_assert(sizeof(CommonGammaInfoItemFields) == 0xcb4);

// 類別：CommonDetectionSettingItem
struct CommonDetectionSettingItemFields {
    ItemBaseFields base;
    uint8_t faceDetectEnabled;  // req_ctrl FaceDetectSetting.enabled；寫入：b32f_2fca4；讀取：b32f_2fd10；建構：b32c_28888；複製/初始化：b32c_28888, b32f_2fdf4
    uint8_t pad_a5[0x3];
    uint32_t faceDetectParams[3];  // [0] enabledFlag、[1..2] 未定（req_ctrl FaceDetectSetting）；寫入：b32f_2fca4；讀取：b32f_2fd10
    uint8_t sceneDetectEnabled;  // req_ctrl SceneDetectSetting.enabled；寫入：b32f_2fca4；讀取：b32f_2fd10
    uint8_t pad_b5[0x3];
    uint32_t unk_b8;  // req_ctrl SceneDetectSetting.unk_4（啟用時為 3），用途未定；0xbc（pad）為 recognition；寫入：b32f_2fca4；讀取：b32f_2fd10
    uint8_t pad_bc[0x4];
    uint8_t objectTrackEnabled;  // req_ctrl ObjectTrackSetting.enabled；寫入：b32f_2fca4；讀取：b32f_2fd10
    uint8_t pad_c1[0x3];
    uint32_t unk_c4;  // req_ctrl ObjectTrackSetting.unk_4，用途未定；寫入：b32f_2fca4；讀取：b32f_2fd10
    uint32_t unk_c8;  // req_ctrl ObjectTrackSetting.unk_8，用途未定；寫入：b32f_2fca4；讀取：b32f_2fd10
};
static_assert(offsetof(CommonDetectionSettingItemFields, base) == 0);
static_assert(offsetof(CommonDetectionSettingItemFields, faceDetectEnabled) == 0xa4);
static_assert(offsetof(CommonDetectionSettingItemFields, faceDetectParams) == 0xa8);
static_assert(offsetof(CommonDetectionSettingItemFields, sceneDetectEnabled) == 0xb4);
static_assert(offsetof(CommonDetectionSettingItemFields, unk_b8) == 0xb8);
static_assert(offsetof(CommonDetectionSettingItemFields, objectTrackEnabled) == 0xc0);
static_assert(offsetof(CommonDetectionSettingItemFields, unk_c4) == 0xc4);
static_assert(offsetof(CommonDetectionSettingItemFields, unk_c8) == 0xc8);
static_assert(sizeof(CommonDetectionSettingItemFields) == 0xcc);

struct CommonSrInfoItemBlockb4 {
    uint32_t unk_0;  // 用途未定；讀取：b32f_2ff5c
    uint32_t unk_4;  // 用途未定；讀取：b32f_2ff5c
    uint8_t pad_8[0x10];
};
static_assert(offsetof(CommonSrInfoItemBlockb4, unk_0) == 0x0);
static_assert(offsetof(CommonSrInfoItemBlockb4, unk_4) == 0x4);
static_assert(sizeof(CommonSrInfoItemBlockb4) == 0x18);

// 類別：CommonSrInfoItem
struct CommonSrInfoItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4];
    uint32_t unk_a8[2];  // 64 位元
    uint8_t unk_b0;  // 用途未定；寫入：b32f_2fe2a；讀取：b32f_2ff5c
    uint8_t pad_b1[0x3];
    CommonSrInfoItemBlockb4 block_b4[2];
    uint8_t pad_e4[0x8];
    uint8_t unk_ec;  // 用途未定；讀取：b32f_2ff5c
    uint8_t pad_ed[0x3];
    uint32_t unk_f0;  // 用途未定；讀取：b32f_2ff5c
    uint32_t unk_f4;  // 用途未定；讀取：b32f_2ff5c
    uint32_t unk_f8;  // 用途未定；讀取：b32f_2ff5c
    uint16_t unk_fc[256];  // 用途未定；寫入：b32f_2fe2a；讀取：b32f_2ff5c
    uint8_t unk_2fc[4];  // 用途未定；寫入：b32f_2fe2a；讀取：b32f_2ff5c
    uint16_t unk_300[3];  // 用途未定；寫入：b32f_2fe2a；讀取：b32f_2ff5c
    uint8_t pad_306[0x2];
    uint32_t unk_308;  // 用途未定；寫入：b32f_2fe2a；讀取：b32f_2ff5c；建構：b32c_288c4；複製/初始化：b32c_288c4；建構初值 0xa838（與 req_p3_result_info.cpp 的 SrInfoItem 相同）
    uint32_t unk_30c;  // 用途未定；寫入：b32f_2fe2a；讀取：b32f_2ff5c
};
static_assert(offsetof(CommonSrInfoItemFields, base) == 0);
static_assert(offsetof(CommonSrInfoItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonSrInfoItemFields, unk_b0) == 0xb0);
static_assert(offsetof(CommonSrInfoItemFields, block_b4) == 0xb4);
static_assert(offsetof(CommonSrInfoItemFields, unk_ec) == 0xec);
static_assert(offsetof(CommonSrInfoItemFields, unk_f0) == 0xf0);
static_assert(offsetof(CommonSrInfoItemFields, unk_f4) == 0xf4);
static_assert(offsetof(CommonSrInfoItemFields, unk_f8) == 0xf8);
static_assert(offsetof(CommonSrInfoItemFields, unk_fc) == 0xfc);
static_assert(offsetof(CommonSrInfoItemFields, unk_2fc) == 0x2fc);
static_assert(offsetof(CommonSrInfoItemFields, unk_300) == 0x300);
static_assert(offsetof(CommonSrInfoItemFields, unk_308) == 0x308);
static_assert(offsetof(CommonSrInfoItemFields, unk_30c) == 0x30c);
static_assert(sizeof(CommonSrInfoItemFields) == 0x310);

// 類別：CommonAutoExposureSettingItem
struct CommonAutoExposureSettingItemFields {
    ItemBaseFields base;
    uint32_t aeMode;  // req_ctrl AeSetting.aeMode；寫入：b32f_30174；讀取：b32f_30250；建構：b32c_28908；複製/初始化：b32c_28908, b32f_303a8
    uint32_t unk_a8;  // req_ctrl AeSetting.unk_4（ExposureSettings.unk_141c），用途未定；寫入：b32f_30174；讀取：b32f_30250
    uint16_t unk_ac;  // 用途未定；寫入：b32f_30174；讀取：b32f_30250
    uint8_t pad_ae[0x2];
    uint32_t unk_b0[6];  // [0..4] req_ctrl AeSetting.unk_c..unk_1c（用途未定）、[5] aeRegionMode；寫入：b32f_30174；讀取：b32f_30250
    uint8_t unk_c8[256];  // 用途未定；寫入：b32f_30174；讀取：b32f_30250
    uint32_t antibandingMode;  // req_ctrl AeSetting.antibandingMode；寫入：b32f_30174；讀取：b32f_30250
    uint8_t unk_1cc;  // req_ctrl AeSetting.unk_128，用途未定；寫入：b32f_30174；讀取：b32f_30250
    uint8_t pad_1cd[0x3];
    uint32_t aeRegion[5];  // req_ctrl AeSetting.aeRegion（Region：x、y、width、height、weight）；寫入：b32f_30174；讀取：b32f_30250
    uint8_t unk_1e4;  // 用途未定；寫入：b32f_30174；讀取：b32f_30250
    uint8_t pad_1e5[0x3];
    uint32_t unk_1e8;  // req_ctrl AeSetting.unk_144（以 /100.0 轉為 ExposureSettings.unk_1434）；param_a 的 estimateDepth 以其 /100 作除數，用途未定；寫入：b32f_30174；讀取：b32f_30250
    uint32_t unk_1ec;  // 用途未定；寫入：b32f_30174；讀取：b32f_30250
};
static_assert(offsetof(CommonAutoExposureSettingItemFields, base) == 0);
static_assert(offsetof(CommonAutoExposureSettingItemFields, aeMode) == 0xa4);
static_assert(offsetof(CommonAutoExposureSettingItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonAutoExposureSettingItemFields, unk_ac) == 0xac);
static_assert(offsetof(CommonAutoExposureSettingItemFields, unk_b0) == 0xb0);
static_assert(offsetof(CommonAutoExposureSettingItemFields, unk_c8) == 0xc8);
static_assert(offsetof(CommonAutoExposureSettingItemFields, antibandingMode) == 0x1c8);
static_assert(offsetof(CommonAutoExposureSettingItemFields, unk_1cc) == 0x1cc);
static_assert(offsetof(CommonAutoExposureSettingItemFields, aeRegion) == 0x1d0);
static_assert(offsetof(CommonAutoExposureSettingItemFields, unk_1e4) == 0x1e4);
static_assert(offsetof(CommonAutoExposureSettingItemFields, unk_1e8) == 0x1e8);
static_assert(offsetof(CommonAutoExposureSettingItemFields, unk_1ec) == 0x1ec);
static_assert(sizeof(CommonAutoExposureSettingItemFields) == 0x1f0);

// 類別：CommonAutoColorSettingItem
struct CommonAutoColorSettingItemFields {
    ItemBaseFields base;
    uint32_t awbMode;  // req_ctrl AwbSetting.awbMode；寫入：b32f_303e0；讀取：b32f_304a0；建構：b32c_28948；複製/初始化：b32c_28948
    uint32_t effectMode;  // req_ctrl AwbSetting.effectMode；寫入：b32f_303e0；讀取：b32f_304a0
    uint8_t unk_ac;  // req_ctrl AwbSetting.unk_8，用途未定；寫入：b32f_303e0；讀取：b32f_304a0
    uint8_t pad_ad[0x3];
    uint32_t awbRegionAndColorMatrix[23];  // [0..4] awbRegion（Region）、[5..22] 3x3 矩陣（每格 8 位元組）（req_ctrl AwbSetting）；寫入：b32f_303e0；讀取：b32f_304a0
    uint32_t unk_10c[3];  // req_ctrl AwbSetting.unk_68／unk_6c／unk_70，用途未定；寫入：b32f_303e0；讀取：b32f_304a0
    uint32_t unk_118;  // req_ctrl AwbSetting.unk_74，用途未定；寫入：b32f_303e0；讀取：b32f_304a0
    uint32_t unk_11c;  // 用途未定；寫入：b32f_303e0；讀取：b32f_304a0
    uint8_t unk_120;  // 用途未定；寫入：b32f_303e0；讀取：b32f_304a0
    uint8_t pad_121[0x3];
};
static_assert(offsetof(CommonAutoColorSettingItemFields, base) == 0);
static_assert(offsetof(CommonAutoColorSettingItemFields, awbMode) == 0xa4);
static_assert(offsetof(CommonAutoColorSettingItemFields, effectMode) == 0xa8);
static_assert(offsetof(CommonAutoColorSettingItemFields, unk_ac) == 0xac);
static_assert(offsetof(CommonAutoColorSettingItemFields, awbRegionAndColorMatrix) == 0xb0);
static_assert(offsetof(CommonAutoColorSettingItemFields, unk_10c) == 0x10c);
static_assert(offsetof(CommonAutoColorSettingItemFields, unk_118) == 0x118);
static_assert(offsetof(CommonAutoColorSettingItemFields, unk_11c) == 0x11c);
static_assert(offsetof(CommonAutoColorSettingItemFields, unk_120) == 0x120);
static_assert(sizeof(CommonAutoColorSettingItemFields) == 0x124);

// 類別：CommonStreamingSettingItem
struct CommonStreamingSettingItemFields {
    ItemBaseFields base;
    uint32_t streamingSetting[23];  // req_ctrl StreamingSetting：preview／callback／video／snapshot 各 5 字（width、height、format、dataSpace、rotation），其後 recordingHint、videoHdrMode、videoStabMode；寫入：b32f_3060e；建構：b32c_28984；複製/初始化：b32c_28984, b32f_305d8, b32f_3087c
};
static_assert(offsetof(CommonStreamingSettingItemFields, base) == 0);
static_assert(offsetof(CommonStreamingSettingItemFields, streamingSetting) == 0xa4);
static_assert(sizeof(CommonStreamingSettingItemFields) == 0x100);

// 類別：CommonZoomSettingItem
struct CommonZoomSettingItemFields {
    ItemBaseFields base;
    uint32_t zoomRect[4];  // originX、originY、width、height（req_ctrl ZoomSetting）；寫入：b32f_308b2；讀取：b32f_30704, b32f_308ea；建構：b32c_289c0；複製/初始化：b32c_289c0, b32f_3096c
};
static_assert(offsetof(CommonZoomSettingItemFields, base) == 0);
static_assert(offsetof(CommonZoomSettingItemFields, zoomRect) == 0xa4);
static_assert(sizeof(CommonZoomSettingItemFields) == 0xb4);

// 類別：CommonBaseStreamSettingItem
struct CommonBaseStreamSettingItemFields {
    ItemBaseFields base;
    uint8_t unk_a4;  // req_ctrl BaseStreamSetting.unk_0，用途未定；寫入：b32f_309a2；建構：b32c_289fc；複製/初始化：b32c_289fc, b32f_30c08
    uint8_t pad_a5[0x3];
    uint32_t unk_a8[19];  // req_ctrl BaseStreamSetting：[0] unk_4、[1] unk_8、[15] videoMode、[16] videoStab，其餘未定；寫入：b32f_309a2
    uint32_t unk_f4;  // 用途未定；items.cpp 內無直接存取
};
static_assert(offsetof(CommonBaseStreamSettingItemFields, base) == 0);
static_assert(offsetof(CommonBaseStreamSettingItemFields, unk_a4) == 0xa4);
static_assert(offsetof(CommonBaseStreamSettingItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonBaseStreamSettingItemFields, unk_f4) == 0xf4);
static_assert(sizeof(CommonBaseStreamSettingItemFields) == 0xf8);

// 類別：CommonIqConditionItem
struct CommonIqConditionItemFields {
    ItemBaseFields base;
    uint32_t iqCondition[20];  // IqCondition（0x50）；同 excal_param_a.h DbIqConditionItemFields::iqCondition（queryIqCondition 自 CammwCameraBase::iqCondition 複製後 setDBItem）；寫入：b32f_30c3e；讀取：b32f_30a84, b32f_30d18；建構：b32c_2b53c；複製/初始化：b32c_2b53c, b32f_30e94
};
static_assert(offsetof(CommonIqConditionItemFields, base) == 0);
static_assert(offsetof(CommonIqConditionItemFields, iqCondition) == 0xa4);
static_assert(sizeof(CommonIqConditionItemFields) == 0xf4);

// ProcResultMetadataFields：定義在 excal_param_a.h（含具名欄位）。

// 類別：CommonLcInfoItem
struct CommonLcInfoItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4];
    uint32_t unk_a8;  // 用途未定；建構：b32c_2d0c0；複製/初始化：b32c_2d0c0
    uint8_t unk_ac;  // 用途未定；items.cpp 內無直接存取
    uint8_t unk_ad;  // 用途未定；寫入：b32f_30fec
    uint8_t pad_ae[0x2];
    uint32_t unk_b0;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_b4[9];  // 用途未定；寫入：b32f_30fec
    uint8_t pad_d8[0x10];
    uint8_t unk_e8;  // 用途未定；寫入：b32f_30fec
    uint8_t pad_e9[0x7];
    uint32_t unk_f0[2];  // 64 位元
    uint32_t unk_f8[2];  // 64 位元
    uint32_t tofCountAndEntries[1281];  // [0] count、其後每筆 5 字（req_ctrl TofData 在 item+0xe8，count 在 +0x18；TofSensorInfo.entries[0x500]）；寫入：b32f_30fec
    uint8_t pad_1504[0x4];
    uint32_t unk_1508[4];  // 用途未定；寫入：b32f_30fec
};
static_assert(offsetof(CommonLcInfoItemFields, base) == 0);
static_assert(offsetof(CommonLcInfoItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonLcInfoItemFields, unk_ac) == 0xac);
static_assert(offsetof(CommonLcInfoItemFields, unk_ad) == 0xad);
static_assert(offsetof(CommonLcInfoItemFields, unk_b0) == 0xb0);
static_assert(offsetof(CommonLcInfoItemFields, unk_b4) == 0xb4);
static_assert(offsetof(CommonLcInfoItemFields, unk_e8) == 0xe8);
static_assert(offsetof(CommonLcInfoItemFields, unk_f0) == 0xf0);
static_assert(offsetof(CommonLcInfoItemFields, unk_f8) == 0xf8);
static_assert(offsetof(CommonLcInfoItemFields, tofCountAndEntries) == 0x100);
static_assert(offsetof(CommonLcInfoItemFields, unk_1508) == 0x1508);
static_assert(sizeof(CommonLcInfoItemFields) == 0x1518);

// 類別：CommonJpegSettingItem
struct CommonJpegSettingItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4];
    uint8_t orientationValid;  // req_ctrl JpegSetting.orientationValid；讀取：b32f_310c8；建構：b32c_2ecec；複製/初始化：b32c_2ecec, b32f_311ec, b32f_314f0
    uint8_t pad_a9[0x3];
    uint32_t orientation;  // req_ctrl JpegSetting.orientation；讀取：b32f_310c8
    uint8_t pad_b0[0x1];
    uint8_t timestampGpsValid[4];  // timestampValid、latitudeValid、longitudeValid、altitudeValid（req_ctrl JpegSetting；0xb0 的 procMethodValid 在 pad）；寫入：b32f_31224
    uint8_t procMethod[256];  // req_ctrl JpegSetting.procMethod（GPS 處理方法字串）；寫入：b32f_31224
    uint8_t pad_1b5[0x3];
    uint32_t procMethodLen;  // req_ctrl JpegSetting.procMethodLen；items.cpp 內無直接存取
    uint8_t latitudeRef[2];  // req_ctrl JpegSetting.latitudeRef（N／S 與結尾 0）；寫入：b32f_31224
    uint8_t longitudeRef[2];  // req_ctrl JpegSetting.longitudeRef（E／W 與結尾 0）；寫入：b32f_31224
    uint8_t altitudeRef;  // req_ctrl JpegSetting.altitudeRef；寫入：b32f_31224
    uint8_t pad_1c1[0x7];
    uint32_t timestamp[2];  // 64 位元；req_ctrl JpegSetting.timestamp（奈秒）
    uint32_t gpsDms[14];  // [0..5] latitudeDms、[6..11] longitudeDms（度分秒各一組 ExifRational）、[12..13] altitude（req_ctrl JpegSetting）；寫入：b32f_31224
    uint8_t thumbnailValid;  // req_ctrl JpegSetting.thumbnailValid；寫入：b32f_31224
    uint8_t pad_209[0x3];
    uint32_t thumbnailParams[5];  // [0] thumbnailWidth、[1] thumbnailHeight、[2..4] 未定（req_ctrl JpegSetting.unk_16c／unk_170／unk_174，推測 JPEG 品質）；寫入：b32f_31224
};
static_assert(offsetof(CommonJpegSettingItemFields, base) == 0);
static_assert(offsetof(CommonJpegSettingItemFields, orientationValid) == 0xa8);
static_assert(offsetof(CommonJpegSettingItemFields, orientation) == 0xac);
static_assert(offsetof(CommonJpegSettingItemFields, timestampGpsValid) == 0xb1);
static_assert(offsetof(CommonJpegSettingItemFields, procMethod) == 0xb5);
static_assert(offsetof(CommonJpegSettingItemFields, procMethodLen) == 0x1b8);
static_assert(offsetof(CommonJpegSettingItemFields, latitudeRef) == 0x1bc);
static_assert(offsetof(CommonJpegSettingItemFields, longitudeRef) == 0x1be);
static_assert(offsetof(CommonJpegSettingItemFields, altitudeRef) == 0x1c0);
static_assert(offsetof(CommonJpegSettingItemFields, timestamp) == 0x1c8);
static_assert(offsetof(CommonJpegSettingItemFields, gpsDms) == 0x1d0);
static_assert(offsetof(CommonJpegSettingItemFields, thumbnailValid) == 0x208);
static_assert(offsetof(CommonJpegSettingItemFields, thumbnailParams) == 0x20c);
static_assert(sizeof(CommonJpegSettingItemFields) == 0x220);

struct CommonFaceStatusItemBlockd8 {
    uint32_t unk_0;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_4;  // 用途未定；寫入：b32f_31528
    uint32_t unk_8;  // 用途未定；寫入：b32f_31528
    uint32_t unk_c;  // 用途未定；寫入：b32f_31528
    uint32_t unk_10;  // 用途未定；寫入：b32f_31528
    uint32_t unk_14;  // 用途未定；寫入：b32f_31528
    uint32_t unk_18;  // 用途未定；寫入：b32f_31528
    uint32_t unk_1c;  // 用途未定；寫入：b32f_31528
    uint32_t unk_20;  // 用途未定；寫入：b32f_31528
    uint32_t unk_24;  // 用途未定；寫入：b32f_31528
    uint32_t unk_28;  // 用途未定；寫入：b32f_31528
    uint32_t unk_2c;  // 用途未定；寫入：b32f_31528
    uint32_t unk_30;  // 用途未定；寫入：b32f_31528
    uint32_t unk_34;  // 用途未定；寫入：b32f_31528
    uint32_t unk_38[2];  // 用途未定；寫入：b32f_31528
    uint32_t unk_40;  // 用途未定；寫入：b32f_31528
    uint32_t unk_44;  // 用途未定；寫入：b32f_31528
    uint32_t unk_48;  // 用途未定；寫入：b32f_31528
    uint32_t unk_4c;  // 用途未定；寫入：b32f_31528
    uint32_t unk_50;  // 用途未定；寫入：b32f_31528
    uint32_t unk_54;  // 用途未定；寫入：b32f_31528
};
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_0) == 0x0);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_4) == 0x4);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_8) == 0x8);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_c) == 0xc);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_10) == 0x10);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_14) == 0x14);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_18) == 0x18);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_1c) == 0x1c);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_20) == 0x20);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_24) == 0x24);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_28) == 0x28);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_2c) == 0x2c);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_30) == 0x30);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_34) == 0x34);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_38) == 0x38);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_40) == 0x40);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_44) == 0x44);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_48) == 0x48);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_4c) == 0x4c);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_50) == 0x50);
static_assert(offsetof(CommonFaceStatusItemBlockd8, unk_54) == 0x54);
static_assert(sizeof(CommonFaceStatusItemBlockd8) == 0x58);

struct CommonFaceStatusItemBlock444 {
    uint32_t unk_0;  // 用途未定；寫入：b32f_31528
    uint32_t unk_4;  // 用途未定；寫入：b32f_31528
    uint32_t unk_8;  // 用途未定；寫入：b32f_31528
    uint32_t unk_c;  // 用途未定；寫入：b32f_31528
    uint8_t unk_10;  // 用途未定；寫入：b32f_31528
    uint8_t pad_11[0x3];
    uint32_t unk_14;  // 用途未定；寫入：b32f_31528
    uint32_t unk_18;  // 用途未定；寫入：b32f_31528
};
static_assert(offsetof(CommonFaceStatusItemBlock444, unk_0) == 0x0);
static_assert(offsetof(CommonFaceStatusItemBlock444, unk_4) == 0x4);
static_assert(offsetof(CommonFaceStatusItemBlock444, unk_8) == 0x8);
static_assert(offsetof(CommonFaceStatusItemBlock444, unk_c) == 0xc);
static_assert(offsetof(CommonFaceStatusItemBlock444, unk_10) == 0x10);
static_assert(offsetof(CommonFaceStatusItemBlock444, unk_14) == 0x14);
static_assert(offsetof(CommonFaceStatusItemBlock444, unk_18) == 0x18);
static_assert(sizeof(CommonFaceStatusItemBlock444) == 0x1c);

// 類別：CommonFaceStatusItem
struct CommonFaceStatusItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0xc];
    uint32_t unk_b0[2];  // 64 位元
    uint8_t pad_b8[0x20];
    CommonFaceStatusItemBlockd8 block_d8[9];
    uint32_t unk_3f0;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_3f4[3];  // 用途未定；寫入：b32f_31528
    uint32_t unk_400[10];  // 用途未定；寫入：b32f_31528
    uint32_t unk_428[2];  // 用途未定；寫入：b32f_31528
    uint32_t unk_430[5];  // 用途未定；寫入：b32f_31528
    CommonFaceStatusItemBlock444 block_444[12];
    uint8_t unk_594;  // 用途未定；寫入：b32f_31528
    uint8_t pad_595[0x3];
};
static_assert(offsetof(CommonFaceStatusItemFields, base) == 0);
static_assert(offsetof(CommonFaceStatusItemFields, unk_b0) == 0xb0);
static_assert(offsetof(CommonFaceStatusItemFields, block_d8) == 0xd8);
static_assert(offsetof(CommonFaceStatusItemFields, unk_3f0) == 0x3f0);
static_assert(offsetof(CommonFaceStatusItemFields, unk_3f4) == 0x3f4);
static_assert(offsetof(CommonFaceStatusItemFields, unk_400) == 0x400);
static_assert(offsetof(CommonFaceStatusItemFields, unk_428) == 0x428);
static_assert(offsetof(CommonFaceStatusItemFields, unk_430) == 0x430);
static_assert(offsetof(CommonFaceStatusItemFields, block_444) == 0x444);
static_assert(offsetof(CommonFaceStatusItemFields, unk_594) == 0x594);
static_assert(sizeof(CommonFaceStatusItemFields) == 0x598);

struct CommonObjectTrackStatusItemBlockfc {
    uint32_t unk_0;  // 用途未定；寫入：b32f_318c8
    uint32_t unk_4;  // 用途未定；寫入：b32f_318c8
    uint32_t unk_8;  // 用途未定；寫入：b32f_318c8
    uint32_t unk_c;  // 用途未定；寫入：b32f_318c8
    uint8_t unk_10;  // 用途未定；寫入：b32f_318c8
    uint8_t pad_11[0x3];
    uint32_t unk_14;  // 用途未定；寫入：b32f_318c8
    uint32_t unk_18;  // 用途未定；寫入：b32f_318c8
};
static_assert(offsetof(CommonObjectTrackStatusItemBlockfc, unk_0) == 0x0);
static_assert(offsetof(CommonObjectTrackStatusItemBlockfc, unk_4) == 0x4);
static_assert(offsetof(CommonObjectTrackStatusItemBlockfc, unk_8) == 0x8);
static_assert(offsetof(CommonObjectTrackStatusItemBlockfc, unk_c) == 0xc);
static_assert(offsetof(CommonObjectTrackStatusItemBlockfc, unk_10) == 0x10);
static_assert(offsetof(CommonObjectTrackStatusItemBlockfc, unk_14) == 0x14);
static_assert(offsetof(CommonObjectTrackStatusItemBlockfc, unk_18) == 0x18);
static_assert(sizeof(CommonObjectTrackStatusItemBlockfc) == 0x1c);

// 類別：CommonObjectTrackStatusItem
struct CommonObjectTrackStatusItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4];
    uint32_t unk_a8[10];  // 用途未定；建構：b32c_2ed6c；複製/初始化：b32c_2ed6c, b32f_31b7c
    uint8_t unk_d0;  // 用途未定；建構：b32c_2ed6c；複製/初始化：b32c_2ed6c；建構初值 1（與 req_p3_result_info.cpp 的 ObjectTrackStatusItem 相同）
    uint8_t pad_d1[0x3];
    uint32_t unk_d4[4];  // 用途未定；items.cpp 內無直接存取
    uint8_t unk_e4;  // 用途未定；建構：b32c_2ed6c；複製/初始化：b32c_2ed6c；建構初值 1（與 req_p3_result_info.cpp 的 ObjectTrackStatusItem 相同）
    uint8_t pad_e5[0x3];
    uint32_t unk_e8[2];  // 64 位元
    uint32_t unk_f0[3];  // 用途未定；寫入：b32f_318c8
    CommonObjectTrackStatusItemBlockfc block_fc[12];
    uint8_t unk_24c;  // 用途未定；寫入：b32f_318c8
    uint8_t pad_24d[0x3];
};
static_assert(offsetof(CommonObjectTrackStatusItemFields, base) == 0);
static_assert(offsetof(CommonObjectTrackStatusItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonObjectTrackStatusItemFields, unk_d0) == 0xd0);
static_assert(offsetof(CommonObjectTrackStatusItemFields, unk_d4) == 0xd4);
static_assert(offsetof(CommonObjectTrackStatusItemFields, unk_e4) == 0xe4);
static_assert(offsetof(CommonObjectTrackStatusItemFields, unk_e8) == 0xe8);
static_assert(offsetof(CommonObjectTrackStatusItemFields, unk_f0) == 0xf0);
static_assert(offsetof(CommonObjectTrackStatusItemFields, block_fc) == 0xfc);
static_assert(offsetof(CommonObjectTrackStatusItemFields, unk_24c) == 0x24c);
static_assert(sizeof(CommonObjectTrackStatusItemFields) == 0x250);

// 類別：CommonAeStatusItem
struct CommonAeStatusItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4];
    uint32_t unk_a8[4];  // 用途未定；讀取：b32f_31a00；建構：b32c_2edb4；複製/初始化：b32c_2edb4, b32f_31db0
    uint8_t unk_b8[4];  // 用途未定；寫入：b32f_31bb4
    uint32_t aeModeStatus;  // req_ctrl AeStatus.aeModeStatus（內容自 0xa8 起）；items.cpp 內無直接存取
    uint32_t unk_c0;  // 用途未定；items.cpp 內無直接存取
    uint8_t pad_c4[0x4];
    uint32_t unk_c8[2];  // 64 位元
    uint32_t aeRegionAndFlickerValue[6];  // [0..4] aeRegion（RegionItem）、[5] flickerValue（req_ctrl AeStatus）；寫入：b32f_31bb4；讀取：b32f_31a00
};
static_assert(offsetof(CommonAeStatusItemFields, base) == 0);
static_assert(offsetof(CommonAeStatusItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonAeStatusItemFields, unk_b8) == 0xb8);
static_assert(offsetof(CommonAeStatusItemFields, aeModeStatus) == 0xbc);
static_assert(offsetof(CommonAeStatusItemFields, unk_c0) == 0xc0);
static_assert(offsetof(CommonAeStatusItemFields, unk_c8) == 0xc8);
static_assert(offsetof(CommonAeStatusItemFields, aeRegionAndFlickerValue) == 0xd0);
static_assert(sizeof(CommonAeStatusItemFields) == 0xe8);

// 類別：CommonAwbStatusItem
struct CommonAwbStatusItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4];
    uint32_t unk_a8[3];  // req_ctrl AwbStatus（內容自 0xa8 起）：[1] awbModeStatus，其餘未定；讀取：b32f_31c70；建構：b32c_2edf0；複製/初始化：b32c_2edf0, b32f_3205c
    uint8_t pad_b4[0x4];
    uint32_t unk_b8[2];  // 64 位元
    uint32_t awbRegionAndColorMatrix[23];  // [0..4] awbRegion（RegionItem）、[5..22] 3x3 矩陣（每格 8 位元組）（req_ctrl AwbStatus，內容自 0xa8 起）；寫入：b32f_31de6；讀取：b32f_31c70
    uint32_t unk_11c[3];  // req_ctrl AwbStatus.unk_74／unk_78／unk_7c，用途未定；寫入：b32f_31de6
    uint8_t unk_128;  // 用途未定；寫入：b32f_31de6
    uint8_t rgbcirValid;  // req_ctrl AwbStatus.rgbcirValid；寫入：b32f_31de6
    uint16_t rgbcir[5];  // req_ctrl AwbStatus.rgbcir0..4；寫入：b32f_31de6
    uint8_t pad_134[0x4];
};
static_assert(offsetof(CommonAwbStatusItemFields, base) == 0);
static_assert(offsetof(CommonAwbStatusItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonAwbStatusItemFields, unk_b8) == 0xb8);
static_assert(offsetof(CommonAwbStatusItemFields, awbRegionAndColorMatrix) == 0xc0);
static_assert(offsetof(CommonAwbStatusItemFields, unk_11c) == 0x11c);
static_assert(offsetof(CommonAwbStatusItemFields, unk_128) == 0x128);
static_assert(offsetof(CommonAwbStatusItemFields, rgbcirValid) == 0x129);
static_assert(offsetof(CommonAwbStatusItemFields, rgbcir) == 0x12a);
static_assert(sizeof(CommonAwbStatusItemFields) == 0x138);

// 類別：CommonAfStatusItem
struct CommonAfStatusItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4];
    uint32_t unk_a8[7];  // 用途未定；讀取：b32f_31ed8；建構：b32c_2ee2c；複製/初始化：b32c_2ee2c, b32f_3229c
    uint8_t unk_c4[3];  // [1] 為 req_ctrl AfStatus.unk_1d，用途未定；寫入：b32f_32092；建構：b32c_2ee2c；複製/初始化：b32c_2ee2c
    uint8_t pad_c7[0x1];
    uint32_t afModeStatus;  // req_ctrl AfStatus.afModeStatus（內容自 0xa8 起）；items.cpp 內無直接存取
    uint32_t unk_cc;  // 用途未定；items.cpp 內無直接存取
    uint32_t unk_d0[2];  // 64 位元
    uint32_t afRegion[5];  // req_ctrl AfStatus.afRegion（RegionItem）；寫入：b32f_32092
    uint8_t pad_ec[0x10c];
};
static_assert(offsetof(CommonAfStatusItemFields, base) == 0);
static_assert(offsetof(CommonAfStatusItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonAfStatusItemFields, unk_c4) == 0xc4);
static_assert(offsetof(CommonAfStatusItemFields, afModeStatus) == 0xc8);
static_assert(offsetof(CommonAfStatusItemFields, unk_cc) == 0xcc);
static_assert(offsetof(CommonAfStatusItemFields, unk_d0) == 0xd0);
static_assert(offsetof(CommonAfStatusItemFields, afRegion) == 0xd8);
static_assert(sizeof(CommonAfStatusItemFields) == 0x1f8);

struct CommonMotionDetectStatusItemBlocka8 {
    uint32_t unk_0;  // 用途未定；寫入：b32f_322d4
    uint32_t unk_4;  // 用途未定；寫入：b32f_322d4
    uint32_t unk_8;  // 用途未定；寫入：b32f_322d4
    uint32_t unk_c;  // 用途未定；寫入：b32f_322d4
    uint32_t unk_10;  // 用途未定；寫入：b32f_322d4
};
static_assert(offsetof(CommonMotionDetectStatusItemBlocka8, unk_0) == 0x0);
static_assert(offsetof(CommonMotionDetectStatusItemBlocka8, unk_4) == 0x4);
static_assert(offsetof(CommonMotionDetectStatusItemBlocka8, unk_8) == 0x8);
static_assert(offsetof(CommonMotionDetectStatusItemBlocka8, unk_c) == 0xc);
static_assert(offsetof(CommonMotionDetectStatusItemBlocka8, unk_10) == 0x10);
static_assert(sizeof(CommonMotionDetectStatusItemBlocka8) == 0x14);

struct CommonMotionDetectStatusItemBlock4cdc {
    uint32_t unk_0;  // 用途未定；寫入：b32f_322d4
    uint32_t unk_4;  // 用途未定；寫入：b32f_322d4
    uint32_t unk_8;  // 用途未定；寫入：b32f_322d4
    uint32_t unk_c;  // 用途未定；寫入：b32f_322d4
    uint8_t unk_10;  // 用途未定；寫入：b32f_322d4
    uint8_t pad_11[0x3];
    uint32_t unk_14;  // 用途未定；寫入：b32f_322d4
    uint32_t unk_18;  // 用途未定；items.cpp 內無直接存取
};
static_assert(offsetof(CommonMotionDetectStatusItemBlock4cdc, unk_0) == 0x0);
static_assert(offsetof(CommonMotionDetectStatusItemBlock4cdc, unk_4) == 0x4);
static_assert(offsetof(CommonMotionDetectStatusItemBlock4cdc, unk_8) == 0x8);
static_assert(offsetof(CommonMotionDetectStatusItemBlock4cdc, unk_c) == 0xc);
static_assert(offsetof(CommonMotionDetectStatusItemBlock4cdc, unk_10) == 0x10);
static_assert(offsetof(CommonMotionDetectStatusItemBlock4cdc, unk_14) == 0x14);
static_assert(offsetof(CommonMotionDetectStatusItemBlock4cdc, unk_18) == 0x18);
static_assert(sizeof(CommonMotionDetectStatusItemBlock4cdc) == 0x1c);

// 類別：CommonMotionDetectStatusItem
struct CommonMotionDetectStatusItemFields {
    ItemBaseFields base;
    uint32_t unk_a4;  // 用途未定；寫入：b32f_322d4；建構：b32c_2ee70；複製/初始化：b32c_2ee70, b32f_32560
    CommonMotionDetectStatusItemBlocka8 block_a8[2];
    uint32_t unk_d0[62];  // 用途未定；寫入：b32f_322d4；讀取：b32f_32158
    uint8_t pad_1c8[0x4b08];
    uint32_t unk_4cd0[3];  // 用途未定；寫入：b32f_322d4
    CommonMotionDetectStatusItemBlock4cdc block_4cdc[12];
    uint8_t unk_4e2c;  // 用途未定；寫入：b32f_322d4
    uint8_t pad_4e2d[0x3];
};
static_assert(offsetof(CommonMotionDetectStatusItemFields, base) == 0);
static_assert(offsetof(CommonMotionDetectStatusItemFields, unk_a4) == 0xa4);
static_assert(offsetof(CommonMotionDetectStatusItemFields, block_a8) == 0xa8);
static_assert(offsetof(CommonMotionDetectStatusItemFields, unk_d0) == 0xd0);
static_assert(offsetof(CommonMotionDetectStatusItemFields, unk_4cd0) == 0x4cd0);
static_assert(offsetof(CommonMotionDetectStatusItemFields, block_4cdc) == 0x4cdc);
static_assert(offsetof(CommonMotionDetectStatusItemFields, unk_4e2c) == 0x4e2c);
static_assert(sizeof(CommonMotionDetectStatusItemFields) == 0x4e30);

// 類別：CommonFlashLightingItem
struct CommonFlashLightingItemFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4];
    uint32_t flashStatus;  // 推定：req_ctrl FlashLighting.flashStatus（狀態類 item 的內容自 0xa8 起）；讀取：b32f_325c6；建構：b32c_2eeb0；複製/初始化：b32c_2eeb0, b32f_32638
    uint8_t pad_ac[0x4];
    uint32_t unk_b0[2];  // 64 位元
    uint32_t unk_b8[2];  // 64 位元
};
static_assert(offsetof(CommonFlashLightingItemFields, base) == 0);
static_assert(offsetof(CommonFlashLightingItemFields, flashStatus) == 0xa8);
static_assert(offsetof(CommonFlashLightingItemFields, unk_b0) == 0xb0);
static_assert(offsetof(CommonFlashLightingItemFields, unk_b8) == 0xb8);
static_assert(sizeof(CommonFlashLightingItemFields) == 0xc0);

// 類別：CommonCcDebugMakerNoteItem, CommonCcMakerNoteItem, CommonEcMakerNoteItem, CommonLcMakerNoteItem, CommonSrMakerNoteItem
struct CommonMakerNoteItemFields {
    ItemBaseFields base;
    uint32_t dataSize;  // 製造商附註資料長度（複製函式 b32f_3271c 以 min(此值, 0x3800) 複製 data）；寫入：b32f_3266e；讀取：b32f_326a0；建構：b32c_2eeec, b32c_2ef2c, b32c_2ef6c 等5個；複製/初始化：b32c_2eeec, b32c_2ef2c, b32c_2ef6c 等6個
    uint32_t unk_a8;  // 用途未定；寫入：b32f_3266e；讀取：b32f_326a0；複製/初始化：b32f_3271c
    uint8_t data[14336];  // 製造商附註資料（0x3800 位元組；req_ctrl 的 makerNote[0x3808] 涵蓋 dataSize 起的整段）；寫入：b32f_3266e；讀取：b32f_326a0；複製/初始化：b32f_3271c
};
static_assert(offsetof(CommonMakerNoteItemFields, base) == 0);
static_assert(offsetof(CommonMakerNoteItemFields, dataSize) == 0xa4);
static_assert(offsetof(CommonMakerNoteItemFields, unk_a8) == 0xa8);
static_assert(offsetof(CommonMakerNoteItemFields, data) == 0xac);
static_assert(sizeof(CommonMakerNoteItemFields) == 0x38ac);

// 類別：CommonPowerSaveModeItem
struct CommonPowerSaveModeItemFields {
    ItemBaseFields base;
    uint32_t powerSaveMode;  // req_ctrl PowerSavingSetting.mode；寫入：b32f_4ba10；讀取：b32f_4ba2a；建構：b32c_4364c；複製/初始化：b32c_4364c, b32f_4ba8c
};
static_assert(offsetof(CommonPowerSaveModeItemFields, base) == 0);
static_assert(offsetof(CommonPowerSaveModeItemFields, powerSaveMode) == 0xa4);
static_assert(sizeof(CommonPowerSaveModeItemFields) == 0xa8);

// TransCoordinationMetadataFields：定義在 excal_param_a.h（含具名欄位）。

// YcMakerNoteMetadataFields：定義在 excal_param_a.h（含具名欄位）。

// 類別：PostIqParameterMetadata
struct PostIqParameterMetadataFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x4654];
};
static_assert(offsetof(PostIqParameterMetadataFields, base) == 0);
static_assert(sizeof(PostIqParameterMetadataFields) == 0x46f8);

// 類別：PostProcConditionMetadata
struct PostProcConditionMetadataFields {
    ItemBaseFields base;
    uint8_t pad_a4[0x3808];
};
static_assert(offsetof(PostProcConditionMetadataFields, base) == 0);
static_assert(sizeof(PostProcConditionMetadataFields) == 0x38ac);

}  // namespace excalibur_layout
