// 原廠 0x42c88。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
}  // namespace

extern "C" void PAL_MemSet(void*, int, unsigned);
extern "C" void updateBlackLevelSubtraction(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateBlackLevelSubtractionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");


int excalibur::CammwCameraBayerPlatform::updateIspSettings(ImageSize widthArg, uint8_t update) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    uint32_t width = widthArg.width;
    uint32_t height = widthArg.height;
    const auto mode = F(self)->iqCondition.useCase;
    const bool snapshot = mode == 3 || mode == 6;
    uint32_t shadingOperation[2];
    if (update) {
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(shadingOperation)->getIqOperation(F(self)->ispParamData.lscOperation0, snapshot);
        const auto shading = shadingOperation[0];
        const auto shadingMode = shadingOperation[1];
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(shadingOperation)->getIqOperation(F(self)->ispParamData.lscOperation1, snapshot);
        auto* correction = reinterpret_cast<uint8_t*>(&F(self)->lscCorrection);
        if (F(self)->ispParamDataPlatform.tintlessEnabled) {
            PAL_MemSet(correction, 0, 0xdd8);
        }
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateLensShadingCorrection(excalibur::CammwCameraBayerBase::IqOperation{shading, shadingMode}, excalibur::CammwCameraBayerBase::IqOperation{shadingOperation[0], shadingOperation[1]}, reinterpret_cast<cammw_camera_vfe_lens_shading_correction_t*>(correction));

        uint32_t operation[2];
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.colorMatrixOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateColorMatrix(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.colorConversionOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateColorConversion(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.colorSpaceTransformOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateColorSpaceTransform(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.memColorEnhancementOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateMemColorEnhancement(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.skinColorEnhancementOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateSkinColorEnhancement(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.chromaSuppressionOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateChromaSuppression(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.defectPixelCorrectionOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateDefectPixelCorrection(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.noiseReductionOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateNoiseReduction(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.chromatixCac2TypeOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateChromatixCac2Type(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.greenImbalanceCorrectionOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateGreenImbalanceCorrection(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.demosaicOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateDemosaic(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.blackLevelCorrectionOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateBlackLevelCorrection(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.gammaOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateGamma(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.blackLevelSubtractionOperation, snapshot);
        updateBlackLevelSubtraction(self, operation[0], operation[1]);
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.channelBalanceGainOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateChannelBalanceGain(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.whiteBalanceGainOperation, snapshot);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateWhiteBalanceGain(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
    } else {
        // 各記錄的 updated 位元組（ispBank + 記錄 +1）；停用的 IQ 項目一併清 0
        constexpr unsigned kIspBank = offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispBank);
        constexpr unsigned offsets[] = {
            kIspBank + offsetof(excalibur_layout::IspBankFields, lensShading.header[1]),
            kIspBank + offsetof(excalibur_layout::IspBankFields, colorMatrix.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, colorConversion.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, colorSpaceTransform.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, chromaSuppression.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, skinColorEnhancement.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, memColorEnhancement.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, noiseReduction.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, defectPixelCorrection.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, chromatixCac2.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, demosaic.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, greenImbalanceCorrection.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, blackLevelCorrection.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, gamma.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, blackLevelSubtraction.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, whiteBalanceGain.updated),
            kIspBank + offsetof(excalibur_layout::IspBankFields, channelBalanceGain.updated),
        };
        for (unsigned bank = 0; bank < 2; ++bank) {
            for (unsigned offset : offsets) {
                self[bank * 0x382c + offset] = 0;
            }
        }
    }
    reinterpret_cast<excalibur::CammwCameraBayerBase*>(shadingOperation)->getIqOperation(F(self)->ispParamData.localToneMappingOperation, snapshot);
    reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateLocalToneMapping(excalibur::CammwCameraBayerBase::IqOperation{shadingOperation[0], shadingOperation[1]});
    return 0;
}
