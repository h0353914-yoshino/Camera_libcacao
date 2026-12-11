// DefaultSettingMaker：由各元件的預設 Setting 反推出請求用的 Settings。
#include "req_ctrl_types.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_settings.h"
using excalibur::rcf;

namespace excalibur {

int32_t DefaultSettingMaker::makeScalerSettings(const Rect* in, ScalerSettings* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x10);
    out->originX = 0;
    out->originY = 0;
    out->width = in->width;
    out->height = in->height;
    return 0;
}

int32_t DefaultSettingMaker::makeJpegEncSettings(const JpegSettingParam* in, JpegEncSettings* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x150);
    out->procMethodValid = 0;
    for (uint32_t o = 8; o < 0x20; o += 4) at(out, o) = 0;
    out->timestamp = 0;
    out->timestampValid = 0;
    out->gpsEnabled = 0;
    out->orientationValid = 0;
    out->orientation = 0;
    out->thumbnailValid = in->thumbnailWidth * in->thumbnailHeight != 0;
    out->thumbnailWidth = in->thumbnailWidth;
    out->thumbnailHeight = in->thumbnailHeight;
    out->thumbnailQuality = in->thumbnailQuality;
    out->unk_14c = 0;
    out->jpegQuality = in->jpegQuality;
    return 0;
}

int32_t DefaultSettingMaker::makeFaceDetectionSettings(const FaceDetectSetting* in, FaceDetectionSettings* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x14);
    out->enabled = in->enabled;
    out->unk_4 = in->unk_8;
    out->unk_8 = in->unk_c;
    return 0;
}

// 原廠把下面三個函式合併成同一段程式碼
#define EXCAL_FLAG_SETTINGS(name, In, Out, field)                 \
    int32_t DefaultSettingMaker::name(const In* in, Out* out) {   \
        if (!in || !out) return kErrInvalid;                      \
        PAL_MemSet(out, 0, 4);                                    \
        out->field = in->enabled != 0;                            \
        return 0;                                                 \
    }
EXCAL_FLAG_SETTINGS(makeRgbcirMeasureSettings, RgbcirMeasureSetting, RgbcirMeasureSettings, enabled)
EXCAL_FLAG_SETTINGS(makeSceneDetectionSettings, SceneDetectSetting, SceneDetectionSettings, mode)
EXCAL_FLAG_SETTINGS(makeTofMeasureSettings, TofMeasureSetting, TofMeasureSettings, mode)
#undef EXCAL_FLAG_SETTINGS

int32_t DefaultSettingMaker::makeObjectTrackingSettings(const ObjectTrackSetting* in, ObjectTrackingSettings* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x14);
    out->enabled = in->enabled;
    out->unk_4 = in->unk_4;
    out->unk_8 = in->unk_8;
    return 0;
}

int32_t DefaultSettingMaker::makeLensSettings(const AfSetting* in, const CameraCaps* caps, const Rect* rect, LensSettings* out) {
    if (!in || !caps || !rect || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1414);
    static constexpr uint32_t kContinuous[9] = {1, 0, 1, 0, 2, 0, 0, 0, 1};
    const uint32_t mode = in->afMode;
    uint32_t value = 0;
    if (mode == 8) {
        value = 4;
    } else if (mode == 4) {
        value = 3;
    } else if (mode == 2 && in->continuousMode < 9) {
        value = kContinuous[in->continuousMode];
    }
    out->afMode = value;
    out->afRegionMode = TypeUtil::convert(static_cast<FocusArea>(in->focusArea));
    out->afRegion.x = 0;
    out->afRegion.y = 0;
    out->unk_8 = caps->unk_c88 != 0;
    out->afRegion.width = rect->width;
    out->afRegion.height = rect->height;
    out->focusDistanceBits = in->focusDistanceBits;
    return 0;
}

int32_t DefaultSettingMaker::makeExposureSettings(const AeSetting* ae, const FlashSetting* flash, const CameraCaps* caps,
                                                  const Rect* rect, TestPatternType pattern, ExposureSettings* out) {
    if (!ae || !flash || !caps || !rect || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1478);
    out->aeMode = TypeUtil::convert(static_cast<AE>(ae->aeMode));
    uint32_t type = 0, sub = 0;
    switch (flash->mode) {
        case 1:
            type = 1;
            out->flashType = type;
            sub = flash->trigger == 1 ? 4 : 3;
            break;
        case 2:
            out->flashType = 1;
            sub = flash->trigger == 1 ? 2 : 1;
            break;
        case 4: out->flashType = 3; break;
        default: out->flashType = 0; break;
    }
    out->flashSubType = sub;
    out->aeRegionMode = TypeUtil::convert(static_cast<Photometry>(ae->aeRegionMode));
    out->aeRegion.x = 0;
    out->aeRegion.y = 0;
    out->unk_14 = caps->unk_c8c != 0;
    out->aeRegion.width = rect->width;
    out->aeRegion.height = rect->height;
    out->antibandingMode = TypeUtil::convert(static_cast<AntiBanding>(ae->antibandingMode));
    out->unk_141c = ae->unk_4;
    out->unk_1424 = ae->unk_10;
    out->unk_1420 = ae->unk_14;
    out->unk_1428 = ae->unk_1c;
    out->unk_142c = ae->unk_18;
    out->unk_1430 = ae->unk_c;
    out->aeCompLow = static_cast<float>(static_cast<double>(ae->aeCompLowX100) / 100.0);
    out->aeCompHigh = static_cast<float>(static_cast<double>(ae->aeCompHighX100) / 100.0);
    out->unk_143c = ae->unk_128;
    out->testPattern = TypeUtil::convert(pattern);
    out->unk_1474 = caps->unk_128c;
    return 0;
}

int32_t DefaultSettingMaker::makeColorSettings(const AwbSetting* awb, const CameraCaps* caps, const Rect* rect, ColorSettings* out) {
    if (!awb || !caps || !rect || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1474);
    out->awbMode = TypeUtil::convert(static_cast<WB>(awb->awbMode));
    out->awbRegion.x = 0;
    out->awbRegion.y = 0;
    out->unk_8 = caps->unk_c90 != 0;
    out->awbRegion.width = rect->width;
    out->awbRegion.height = rect->height;
    out->unk_140c = awb->unk_8;
    out->unk_1410 = awb->unk_74;
    return 0;
}

int32_t DefaultSettingMaker::makeIqSettings(const ImageQualitySetting* iq, const GammaSetting* gamma, unsigned char flag,
                                            MultiframeProcess multiframe, IqSettings* out) {
    if (!iq || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x3048);
    out->sceneMode = TypeUtil::convert(static_cast<Scene>(iq->sceneMode));
    out->effectMode = TypeUtil::convert(static_cast<Effect>(iq->effectMode));
    out->eeMode = TypeUtil::convert(static_cast<EdgeEnhanceMode>(iq->eeMode));
    out->nrMode = TypeUtil::convert(static_cast<NoiseReductionMode>(iq->nrMode));
    unsigned char strange = 0;
    out->ccMode = TypeUtil::convert(static_cast<ColorCorrectionMode>(iq->ccMode), &strange);
    out->multiframeProcess = TypeUtil::convert(multiframe);
    for (uint32_t i = 0; i < 3; ++i) at(out, 0x3038 + i * 4) = at(iq, 0x14 + i * 4);
    if (strange) {
        PAL_LogPrint("vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp", 0x702, 0x200, 2,
                     "Initial value of ccMode is strange.");
        out->ccMode = 0;
    }
    out->lscMode = TypeUtil::convert(static_cast<LensShadingCorrectionMode>(iq->lscMode));
    const uint32_t gammaMode = TypeUtil::convert(static_cast<GammaCorrectionMode>(gamma->toneMapMode));
    out->unk_3028 = flag;
    out->toneMapMode = gammaMode;
    out->dcSetting = TypeUtil::convert(static_cast<DcSetting>(iq->dcSetting));
    return 0;
}

}  // namespace excalibur
