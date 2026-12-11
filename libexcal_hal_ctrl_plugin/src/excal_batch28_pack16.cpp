// 第 28 批：CammwCameraBayerPlatform::onInit（0x41798）。
// 載入各平台調校參數檔，並把參數整理成各影像處理模組使用的表格。
#include <arm_neon.h>
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

extern "C" {
void PAL_MemSet(void* destination, int value, uint32_t size);
void PAL_MemCopy(void* destination, const void* source, uint32_t size);
int PAL_StrNPrintf(char* buffer, uint32_t size, const char* format, ...);
}


namespace {

using BayerFields = excalibur_layout::CammwCameraBayerPlatformFields;
inline BayerFields* F(void* p) { return static_cast<BayerFields*>(p); }

inline void copyWord(uint8_t* destination, const uint8_t* source) {
    *reinterpret_cast<uint32_t*>(destination) = *reinterpret_cast<const uint32_t*>(source);
}

inline void copyQuad(uint8_t* destination, const uint8_t* source) {
    vst1q_u32(reinterpret_cast<uint32_t*>(destination), vld1q_u32(reinterpret_cast<const uint32_t*>(source)));
}

void loadParameter(void* parameter, const char* format, const char* directory, const char* name) {
    char path[0x100];
    PAL_MemSet(path, 0, sizeof(path));
    PAL_StrNPrintf(path, sizeof(path), format, name, directory);
    static_cast<excalibur::CompParamBase*>(parameter)->load(static_cast<char const*>(path));
}

// 100 筆場景參數：每筆由兩段來源（0x96c 與 0x184 bytes）併成 0xae4 bytes。
void buildSceneTable(uint8_t* self) {
    for (uint32_t i = 0; i != 100; ++i) {
        uint8_t* record = F(self)->ispParamDataPlatform.edgeEnhancementTable[i];
        const uint8_t* first = F(self)->asfLinFile + 0xb4 + i * 0x96c;
        const uint8_t* second = F(self)->asfStpFile + 0xb4 + i * 0x184;
        copyWord(record, second);
        copyWord(record + 4, second + 4);
        copyWord(record + 8, first);
        PAL_MemCopy(record + 0x168, first + 4, 0x100);
        PAL_MemCopy(record + 0x268, first + 0x104, 0x100);
        PAL_MemCopy(record + 0x368, first + 0x204, 0x100);
        PAL_MemCopy(record + 0x468, first + 0x304, 0x100);
        PAL_MemCopy(record + 0x568, first + 0x404, 0x400);
        copyWord(record + 0x968, first + 0x804);
        copyWord(record + 0x96c, first + 0x808);
        copyQuad(record + 0x974, first + 0x80c);
        copyQuad(record + 0x984, first + 0x81c);
        copyWord(record + 0x994, first + 0x82c);
        copyWord(record + 0x998, first + 0x830);
        copyWord(record + 0x9a0, first + 0x834);
        copyWord(record + 0x9a4, first + 0x838);
        PAL_MemCopy(record + 0xc, second + 8, 0x20);
        PAL_MemCopy(record + 0x2c, second + 0x28, 0x20);
        PAL_MemCopy(record + 0x4c, second + 0x48, 0x32);
        PAL_MemCopy(record + 0x7e, second + 0x7a, 0x32);
        PAL_MemCopy(record + 0xb0, second + 0xac, 0x32);
        PAL_MemCopy(record + 0xe2, second + 0xde, 0x32);
        PAL_MemCopy(record + 0x114, second + 0x110, 0x1e);
        PAL_MemCopy(record + 0x132, second + 0x12e, 0x1e);
        PAL_MemCopy(record + 0x150, second + 0x14c, 0xc);
        PAL_MemCopy(record + 0x15c, second + 0x158, 0xc);
        copyWord(record + 0x970, second + 0x164);
        record[0x99c] = second[0x168];
        PAL_MemCopy(record + 0x9a8, first + 0x83c, 0x100);
        PAL_MemCopy(record + 0xaa8, first + 0x95c, 0x10);
        PAL_MemCopy(record + 0xab8, first + 0x93c, 0x10);
        PAL_MemCopy(record + 0xac8, first + 0x94c, 0x10);
        copyWord(record + 0xad8, second + 0x178);
        copyWord(record + 0xadc, second + 0x17c);
        copyWord(record + 0xae0, second + 0x180);
    }
}

}  // namespace

int excalibur::CammwCameraBayerPlatform::onInit(uint32_t id, const char* directory, const char* name, CommonCamDevInfoItem* deviceInfoArg, ICBCammwCameraPortListener* portListenerArg, ICBCammwCameraEventListener* eventListenerArg) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    void* deviceInfo = (void*)deviceInfoArg;
    void* portListener = (void*)portListenerArg;
    void* eventListener = (void*)eventListenerArg;
    int result = reinterpret_cast<excalibur::CammwCameraBase*>(self)->init(id, reinterpret_cast<char const*>(directory), reinterpret_cast<char const*>(name), reinterpret_cast<excalibur::CommonCamDevInfoItem*>(deviceInfo), reinterpret_cast<excalibur::ICBCammwCameraPortListener*>(portListener), reinterpret_cast<excalibur::ICBCammwCameraEventListener*>(eventListener));
    if (result < 0) {
        reinterpret_cast<excalibur::CammwCameraBase*>(self)->deinit();
        return result;
    }
    loadParameter(F(self)->ecccFile, "%s/%s/hal_ctrl_platform_eccc.dat", directory, name);
    loadParameter(F(self)->nreeFile, "%s/%s/hal_ctrl_platform_nree.dat", directory, name);
    loadParameter(F(self)->abfFile, "%s/%s/hal_ctrl_platform_abf.dat", directory, name);
    loadParameter(F(self)->asfLinFile, "%s/%s/hal_ctrl_platform_asf_lin.dat", directory, name);
    loadParameter(F(self)->asfStpFile, "%s/%s/hal_ctrl_platform_asf_stp.dat", directory, name);
    loadParameter(F(self)->gicFile, "%s/%s/hal_ctrl_platform_gic.dat", directory, name);
    loadParameter(F(self)->ltmFile, "%s/%s/hal_ctrl_platform_ltm.dat", directory, name);

    for (uint32_t i = 0; i != 8; ++i) {
        PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData) + i * 4, F(self)->ecccFile + 0xb4 + i * 4, 4);  // lscOperation0 起 8 個 operation 欄位（每項 4 位元組）
    }
    PAL_MemCopy(&F(self)->ispParamData.skinNoiseReductionOperation, reinterpret_cast<uint8_t*>(&F(self)->nreeFile[180]), 4);
    PAL_MemCopy(&F(self)->ispParamData.defectPixelCorrectionOperation, reinterpret_cast<uint8_t*>(&F(self)->nreeFile[184]), 0x20);
    PAL_MemCopy(&F(self)->ispParamData.gammaOperation, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[212]), 0xc);
    PAL_MemCopy(&F(self)->ispParamData.channelBalanceGainOperation, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[224]), 8);
    PAL_MemCopy(&F(self)->ispParamData.localToneMappingOperation, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[232]), 4);
    for (uint32_t i = 0; i != 8; ++i) {
        PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[i]), F(self)->ecccFile + 0xec + i * 0x60, 0x60);
    }
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[8]), reinterpret_cast<uint8_t*>(&F(self)->nreeFile[216]), 0x60);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.nreeResoThresh[0]), reinterpret_cast<uint8_t*>(&F(self)->nreeFile[312]), 0xaa0);
    PAL_MemCopy(F(self)->ispParamData.f_ceec, reinterpret_cast<uint8_t*>(&F(self)->nreeFile[3152]), 0xa00);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.weightPair), reinterpret_cast<uint8_t*>(&F(self)->nreeFile[3032]), 0x78);
    PAL_MemCopy(F(self)->ispParamData.f_d8ec, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[1004]), 0x30);
    PAL_MemCopy(F(self)->ispParamData.colorConvSelector[0], reinterpret_cast<uint8_t*>(&F(self)->ecccFile[1052]), 0xe8);
    PAL_MemCopy(F(self)->ispParamData.resoSelector[0][0], reinterpret_cast<uint8_t*>(&F(self)->nreeFile[5712]), 0x1d0);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.lscGridWidth), reinterpret_cast<uint8_t*>(&F(self)->ecccFile[1284]), 8);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.lscImageWidth), reinterpret_cast<uint8_t*>(&F(self)->ecccFile[1292]), 8);
    PAL_MemCopy(F(self)->ispParamData.f_dbe4, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[1300]), 0x230);
    PAL_MemCopy(F(self)->ispParamData.f_de14, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[1860]), 0xc);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.areaThreshold), reinterpret_cast<uint8_t*>(&F(self)->nreeFile[6176]), 0x40);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.f_de60), reinterpret_cast<uint8_t*>(&F(self)->nreeFile[6240]), 0xc);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(F(self)->ispParamData.thresholdGainDbC), reinterpret_cast<uint8_t*>(&F(self)->nreeFile[6252]), 0x18);
    PAL_MemCopy(&F(self)->ispParamDataPlatform, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[1872]), 0x3750);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.colorMatrixPreset), reinterpret_cast<uint8_t*>(&F(self)->ecccFile[16032]), 0xb0);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.colorConvPreset), reinterpret_cast<uint8_t*>(&F(self)->ecccFile[16208]), 0x16c);
    PAL_MemCopy(F(self)->ispParamDataPlatform.f_8a4c0, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[16592]), 0x444);
    PAL_MemCopy(F(self)->ispParamDataPlatform.memColorPreset[0], reinterpret_cast<uint8_t*>(&F(self)->ecccFile[17684]), 0xa0);
    PAL_MemCopy(F(self)->ispParamDataPlatform.skinColorPreset[0], reinterpret_cast<uint8_t*>(&F(self)->ecccFile[17844]), 0x450);
    PAL_MemCopy(F(self)->ispParamDataPlatform.chromaSuppressTable, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[18948]), 0x1e);
    PAL_MemCopy(F(self)->ispParamDataPlatform.f_8afc4, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[16572]), 0x14);
    PAL_MemCopy(F(self)->ispParamDataPlatform.defectPixelTable[0], reinterpret_cast<uint8_t*>(&F(self)->nreeFile[6644]), 0x578);
    PAL_MemCopy(F(self)->ispParamDataPlatform.postNoiseReductionTable[0], reinterpret_cast<uint8_t*>(&F(self)->nreeFile[8044]), 0xf3c0);
    PAL_MemCopy(F(self)->ispParamDataPlatform.demosaicBlock, reinterpret_cast<uint8_t*>(&F(self)->nreeFile[102252]), 0x5c);
    PAL_MemCopy(F(self)->ispParamDataPlatform.blackLevelTable[0], reinterpret_cast<uint8_t*>(&F(self)->ecccFile[22904]), 0xd48);
    PAL_MemCopy(F(self)->ispParamDataPlatform.f_faaf4, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[26304]), 0x10);
    PAL_MemCopy(reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.channelBalanceGains), reinterpret_cast<uint8_t*>(&F(self)->ecccFile[26320]), 0x10);
    PAL_MemCopy(F(self)->ispParamDataPlatform.noiseReductionTable[0], reinterpret_cast<uint8_t*>(&F(self)->abfFile[180]), 0x9920);

    buildSceneTable(self);

    PAL_MemCopy(F(self)->ispParamDataPlatform.greenImbalanceTable[0], reinterpret_cast<uint8_t*>(&F(self)->gicFile[180]), 0xa410);
    PAL_MemCopy(F(self)->ispParamDataPlatform.cac2Table[0], reinterpret_cast<uint8_t*>(&F(self)->nreeFile[70444]), 0x40);
    PAL_MemCopy(F(self)->ispParamDataPlatform.temporalNoiseReductionTable[0], reinterpret_cast<uint8_t*>(&F(self)->nreeFile[72044]), 0x5140);
    PAL_MemCopy(F(self)->ispParamDataPlatform.skinNoiseReductionTable[0], reinterpret_cast<uint8_t*>(&F(self)->nreeFile[92844]), 0x23f0);
    PAL_MemCopy(F(self)->ispParamDataPlatform.skinNoiseReductionWeights, reinterpret_cast<uint8_t*>(&F(self)->nreeFile[6276]), 0x170);
    PAL_MemCopy(F(self)->ispParamDataPlatform.f_f9c80, reinterpret_cast<uint8_t*>(&F(self)->nreeFile[102044]), 0xd0);
    PAL_MemCopy(&F(self)->ispParamDataPlatform.tintlessEnabled, reinterpret_cast<uint8_t*>(&F(self)->ecccFile[18980]), 0xf54);
    PAL_MemCopy(&F(self)->ispParamDataPlatform.ltmEnabled, reinterpret_cast<uint8_t*>(&F(self)->ltmFile[180]), 0xf6c);

    result = reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->getBaseLscInfo(reinterpret_cast<excalibur::CammwCameraBayerBase::LscInfo*>(&F(self)->lscInfoStaging));
    if (result < 0) {
        reinterpret_cast<excalibur::CammwCameraBase*>(self)->deinit();
    }
    return result;
}
