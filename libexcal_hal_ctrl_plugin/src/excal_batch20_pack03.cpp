// HalCtrl 第 20 批第 3 包部分還原：updateChromatixCac2Type、updateDefectPixelCorrection。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

extern "C" {
struct ResolutionInterpolation { uint32_t lower; uint32_t upper; float ratio; };
int32_t PAL_MemCmp(const void*, const void*, uint32_t);
}

namespace {
using excalibur_layout::CammwCameraBayerPlatformFields;
using excalibur_layout::IspChromatixCac2Record;
using excalibur_layout::IspDefectPixelCorrectionRecord;
using excalibur_layout::IspChromatixCac2Record;
using excalibur_layout::IspDefectPixelCorrectionRecord;
inline CammwCameraBayerPlatformFields* F(void* p) { return static_cast<CammwCameraBayerPlatformFields*>(p); }
template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

uint16_t floatToU16(float value) {
    float result;
    __asm__("vcvt.u32.f32 %0, %1" : "=t"(result) : "t"(value));
    return static_cast<uint16_t>(__builtin_bit_cast(uint32_t, result));
}
}

extern "C" void bayerPlatformUpdateChromatixCac2Type(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform23updateChromatixCac2TypeENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateChromatixCac2Type(void* self, uint32_t operation, uint32_t resolution,
                                                   uint32_t width, uint32_t height) {
    F(self)->ispBank[1].chromatixCac2.updated = 0;
    F(self)->ispBank[0].chromatixCac2.updated = 0;
    auto* record = &F(self)->ispBank[0].chromatixCac2;

    if ((operation & 0xff) != 0) {
        IspChromatixCac2Record local;
        at<uint32_t>(&local, 0) = at<uint32_t>(record, 0);

        const uint32_t area = width * height;
        const uint32_t mode = F(self)->iqCondition.useCase;
        const uint32_t thresholdIndex = F(self)->iqCondition.thresholdIndex;
        const uint32_t widthThreshold = F(self)->ispParamData.areaThreshold[mode].first;
        const uint32_t heightThreshold = F(self)->ispParamData.areaThreshold[mode].second;
        const uint32_t selectedTable = area < widthThreshold * heightThreshold ? 1 : 0;
        const uint32_t selectorOffset = mode * 0x1d + thresholdIndex + selectedTable * 0xe8
                                      + offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamData.resoSelector);
        uint32_t tableSelector = at<uint8_t>(self, selectorOffset);
        if (tableSelector > 0x10) tableSelector = 0;
        const auto* thresholdTable = F(self)->ispParamData.nreeResoThresh[tableSelector];
        ResolutionInterpolation ratio;
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(&ratio)->getResoInterpRatio(excalibur::CammwCameraBayerBase::IqOperation{operation, resolution}, F(self)->f_b5c, reinterpret_cast<excalibur::HalCtrl_PlatformNreeResoTableThresh const*>(thresholdTable), 100);

        F(self)->chromatixCac2TypeReso.resolution = F(self)->f_b5c;
        F(self)->chromatixCac2TypeReso.lower = ratio.lower;
        F(self)->chromatixCac2TypeReso.upper = ratio.upper;
        *reinterpret_cast<uint32_t*>(&F(self)->chromatixCac2TypeReso.ratio) = __builtin_bit_cast(uint32_t, ratio.ratio);

        // 列位址以 [0] 加位元組步幅計算（改成 cac2Table[ratio.lower] 下標會改變機器碼）。
        uint8_t* lowerEntry = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.cac2Table[0]) + ratio.lower * 16;
        uint8_t* upperEntry = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.cac2Table[0]) + ratio.upper * 16;

        const auto* lo = reinterpret_cast<const excalibur_layout::Cac2TableEntry*>(lowerEntry);
        const auto* hi = reinterpret_cast<const excalibur_layout::Cac2TableEntry*>(upperEntry);
        local.scalingThresholdBits = __builtin_bit_cast(uint32_t, excalibur::CammwCameraBayerBase::interpolateResoValue(__builtin_bit_cast(float, lo->scalingThresholdBits), __builtin_bit_cast(float, hi->scalingThresholdBits), ratio.ratio));
        local.ySaturationThreshold = floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->ySaturationThreshold), static_cast<float>(hi->ySaturationThreshold), ratio.ratio));
        local.ySpotThreshold = floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->ySpotThreshold), static_cast<float>(hi->ySpotThreshold), ratio.ratio));
        local.cSaturationThreshold = floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->cSaturationThreshold), static_cast<float>(hi->cSaturationThreshold), ratio.ratio));
        local.cSpotThreshold = floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->cSpotThreshold), static_cast<float>(hi->cSpotThreshold), ratio.ratio));

        if (PAL_MemCmp(&local, record, sizeof(local)) != 0) {
            local.updated = 1;
            for (uint32_t i = 0; i < 4; ++i) {
                at<uint32_t>(record, i * 4) = at<uint32_t>(&local, i * 4);
            }
        }
    }

    record->operation = static_cast<uint8_t>(operation);
    F(self)->chromatixCac2TypeOperationDebug = static_cast<uint8_t>(operation);
    F(self)->ispBank[1].chromatixCac2.operation = 0;
}

extern "C" void bayerPlatformUpdateDefectPixelCorrection(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateDefectPixelCorrectionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void bayerPlatformUpdateDefectPixelCorrection(void* self, uint32_t operation, uint32_t resolution,
                                                       uint32_t width, uint32_t height) {
    F(self)->ispBank[1].defectPixelCorrection.updated = 0;
    F(self)->ispBank[0].defectPixelCorrection.updated = 0;
    auto* state = &F(self)->ispBank[0].defectPixelCorrection;

    if ((operation & 0xff) != 0) {
        alignas(4) IspDefectPixelCorrectionRecord local;
        for (uint32_t i = 0; i < sizeof(local); ++i) {
            reinterpret_cast<uint8_t*>(&local)[i] = reinterpret_cast<const uint8_t*>(state)[i];
        }

        const uint32_t area = width * height;
        const uint32_t mode = F(self)->iqCondition.useCase;
        const uint32_t thresholdIndex = F(self)->iqCondition.thresholdIndex;
        const uint32_t widthThreshold = F(self)->ispParamData.areaThreshold[mode].first;
        const uint32_t heightThreshold = F(self)->ispParamData.areaThreshold[mode].second;
        const uint32_t selectedTable = area < widthThreshold * heightThreshold ? 1 : 0;
        const uint32_t selectorOffset = mode * 0x1d + thresholdIndex + selectedTable * 0xe8
                                      + offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispParamData.resoSelector);
        uint32_t tableSelector = at<uint8_t>(self, selectorOffset);
        if (tableSelector > 0x10) tableSelector = 0;
        const auto* thresholdTable = F(self)->ispParamData.nreeResoThresh[tableSelector];
        ResolutionInterpolation ratio;
        reinterpret_cast<excalibur::CammwCameraBayerBase*>(&ratio)->getResoInterpRatio(excalibur::CammwCameraBayerBase::IqOperation{operation, resolution}, F(self)->f_b5c, reinterpret_cast<excalibur::HalCtrl_PlatformNreeResoTableThresh const*>(thresholdTable), 100);

        F(self)->defectPixelCorrectionReso.resolution = F(self)->f_b5c;
        F(self)->defectPixelCorrectionReso.lower = ratio.lower;
        F(self)->defectPixelCorrectionReso.upper = ratio.upper;
        *reinterpret_cast<uint32_t*>(&F(self)->defectPixelCorrectionReso.ratio) = __builtin_bit_cast(uint32_t, ratio.ratio);

        // 列位址以 [0] 加位元組步幅計算（下標寫法會改變機器碼）。
        uint8_t* lowerEntry = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.defectPixelTable[0]) + ratio.lower * 14;
        uint8_t* upperEntry = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.defectPixelTable[0]) + ratio.upper * 14;

        const auto* lo = reinterpret_cast<const excalibur_layout::DefectPixelTableEntry*>(lowerEntry);
        const auto* hi = reinterpret_cast<const excalibur_layout::DefectPixelTableEntry*>(upperEntry);
        local.sameChannelRecovery = lo->sameChannelRecovery;
        local.fmin = static_cast<uint8_t>(floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->fmin), static_cast<float>(hi->fmin), ratio.ratio)));
        local.fmax = static_cast<uint8_t>(floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->fmax), static_cast<float>(hi->fmax), ratio.ratio)));
        local.bpcOffset = floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->bpcOffset), static_cast<float>(hi->bpcOffset), ratio.ratio));
        local.bccOffset = floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->bccOffset), static_cast<float>(hi->bccOffset), ratio.ratio));
        local.correctionThreshold = floatToU16(excalibur::CammwCameraBayerBase::interpolateResoValue(static_cast<float>(lo->correctionThreshold), static_cast<float>(hi->correctionThreshold), ratio.ratio));
        local.hotPixelCorrectionDisable = lo->hotPixelCorrectionDisable;
        local.coldPixelCorrectionDisable = lo->coldPixelCorrectionDisable;

        if (PAL_MemCmp(&local, state, sizeof(local)) != 0) {
            local.updated = 1;
            for (uint32_t i = 0; i < sizeof(local); ++i) {
                reinterpret_cast<uint8_t*>(state)[i] = reinterpret_cast<const uint8_t*>(&local)[i];
            }
        }
    }

    state->operation = static_cast<uint8_t>(operation);
    F(self)->defectPixelCorrectionOperation = static_cast<uint8_t>(operation);
    F(self)->ispBank[1].defectPixelCorrection.operation = 0;
}
