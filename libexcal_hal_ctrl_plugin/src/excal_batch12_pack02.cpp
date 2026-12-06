// 原廠 0x42c88。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
}  // namespace

extern "C" void PAL_MemSet(void*, int, unsigned);
extern "C" void getIqOperation(uint32_t*, uint8_t, uint8_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase14getIqOperationEhh");
extern "C" void updateLensShadingCorrection(void*, uint32_t, uint32_t, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateLensShadingCorrectionENS_20CammwCameraBayerBase11IqOperationES2_P42cammw_camera_vfe_lens_shading_correction_t");
extern "C" void updateColorMatrix(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17updateColorMatrixENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateColorConversion(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21updateColorConversionENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateColorSpaceTransform(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform25updateColorSpaceTransformENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateMemColorEnhancement(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform25updateMemColorEnhancementENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateSkinColorEnhancement(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform26updateSkinColorEnhancementENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateChromaSuppression(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform23updateChromaSuppressionENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateDefectPixelCorrection(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateDefectPixelCorrectionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateNoiseReduction(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform20updateNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateChromatixCac2Type(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform23updateChromatixCac2TypeENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateGreenImbalanceCorrection(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform30updateGreenImbalanceCorrectionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateDemosaic(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform14updateDemosaicENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateBlackLevelCorrection(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform26updateBlackLevelCorrectionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateGamma(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform11updateGammaENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateBlackLevelSubtraction(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateBlackLevelSubtractionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateChannelBalanceGain(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform24updateChannelBalanceGainENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateWhiteBalanceGain(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform22updateWhiteBalanceGainENS_20CammwCameraBayerBase11IqOperationE");
extern "C" void updateLocalToneMapping(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform22updateLocalToneMappingENS_20CammwCameraBayerBase11IqOperationE");

extern "C" int updateIspSettings(uint8_t*, uint32_t, uint32_t, uint8_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17updateIspSettingsENS_9ImageSizeEh");

extern "C" int updateIspSettings(uint8_t* self, uint32_t width, uint32_t height, uint8_t update) {
    const auto mode = F(self)->iqCondition.useCase;
    const bool snapshot = mode == 3 || mode == 6;
    uint32_t shadingOperation[2];
    if (update) {
        getIqOperation(shadingOperation, F(self)->ispParamData.lscOperation0, snapshot);
        const auto shading = shadingOperation[0];
        const auto shadingMode = shadingOperation[1];
        getIqOperation(shadingOperation, F(self)->ispParamData.lscOperation1, snapshot);
        auto* correction = reinterpret_cast<uint8_t*>(&F(self)->lscCorrection);
        if (F(self)->ispParamDataPlatform.tintlessEnabled) {
            PAL_MemSet(correction, 0, 0xdd8);
        }
        updateLensShadingCorrection(self, shading, shadingMode, shadingOperation[0], shadingOperation[1], correction);

        uint32_t operation[2];
        getIqOperation(operation, F(self)->ispParamData.colorMatrixOperation, snapshot);
        updateColorMatrix(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.colorConversionOperation, snapshot);
        updateColorConversion(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.colorSpaceTransformOperation, snapshot);
        updateColorSpaceTransform(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.memColorEnhancementOperation, snapshot);
        updateMemColorEnhancement(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.skinColorEnhancementOperation, snapshot);
        updateSkinColorEnhancement(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.chromaSuppressionOperation, snapshot);
        updateChromaSuppression(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.defectPixelCorrectionOperation, snapshot);
        updateDefectPixelCorrection(self, operation[0], operation[1], width, height);
        getIqOperation(operation, F(self)->ispParamData.noiseReductionOperation, snapshot);
        updateNoiseReduction(self, operation[0], operation[1], width, height);
        getIqOperation(operation, F(self)->ispParamData.chromatixCac2TypeOperation, snapshot);
        updateChromatixCac2Type(self, operation[0], operation[1], width, height);
        getIqOperation(operation, F(self)->ispParamData.greenImbalanceCorrectionOperation, snapshot);
        updateGreenImbalanceCorrection(self, operation[0], operation[1], width, height);
        getIqOperation(operation, F(self)->ispParamData.demosaicOperation, snapshot);
        updateDemosaic(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.blackLevelCorrectionOperation, snapshot);
        updateBlackLevelCorrection(self, operation[0], operation[1], width, height);
        getIqOperation(operation, F(self)->ispParamData.gammaOperation, snapshot);
        updateGamma(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.blackLevelSubtractionOperation, snapshot);
        updateBlackLevelSubtraction(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.channelBalanceGainOperation, snapshot);
        updateChannelBalanceGain(self, operation[0], operation[1]);
        getIqOperation(operation, F(self)->ispParamData.whiteBalanceGainOperation, snapshot);
        updateWhiteBalanceGain(self, operation[0], operation[1]);
    } else {
        constexpr unsigned offsets[] = {
            0xfca85, 0xfd9e9, 0xfe61d, 0x1001d9, 0xfe7a5, 0xfe691,
            0xfe669, 0xfd85d, 0xfca77, 0x1001c9, 0xfe7ad, 0xfe809,
            0xfc9ed, 0xfda19, 0x1001ed, 0xfe7f9, 0xfe655,
        };
        for (unsigned bank = 0; bank < 2; ++bank) {
            for (unsigned offset : offsets) {
                self[bank * 0x382c + offset] = 0;
            }
        }
    }
    getIqOperation(shadingOperation, F(self)->ispParamData.localToneMappingOperation, snapshot);
    updateLocalToneMapping(self, shadingOperation[0], shadingOperation[1]);
    return 0;
}
