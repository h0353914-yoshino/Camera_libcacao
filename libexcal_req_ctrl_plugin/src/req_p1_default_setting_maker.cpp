// DefaultSettingMaker：由各元件的預設 Setting 反推出請求用的 Settings。
#include "req_ctrl_types.h"

namespace excalibur {

int32_t DefaultSettingMaker::makeScalerSettings(const Rect* in, ScalerSettings* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x10);
    at(out, 0) = 0;
    at(out, 4) = 0;
    at(out, 8) = at(in, 8);
    at(out, 0xc) = at(in, 0xc);
    return 0;
}

int32_t DefaultSettingMaker::makeJpegEncSettings(const JpegSettingParam* in, JpegEncSettings* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x150);
    at<uint8_t>(out, 0x20) = 0;
    for (uint32_t o = 8; o < 0x20; o += 4) at(out, o) = 0;
    at(out, 0x128) = 0;
    at(out, 0x12c) = 0;
    at<uint8_t>(out, 0x121) = 0;
    at<uint8_t>(out, 0) = 0;
    at<uint8_t>(out, 0x130) = 0;
    at(out, 0x134) = 0;
    at<uint8_t>(out, 0x138) = at(in, 0) * at(in, 4) != 0;
    at(out, 0x13c) = at(in, 0);
    at(out, 0x140) = at(in, 4);
    at(out, 0x144) = at(in, 8);
    at<uint8_t>(out, 0x14c) = 0;
    at(out, 0x148) = at(in, 0xc);
    return 0;
}

int32_t DefaultSettingMaker::makeFaceDetectionSettings(const FaceDetectSetting* in, FaceDetectionSettings* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x14);
    at<uint8_t>(out, 0) = at<uint8_t>(in, 0);
    at(out, 4) = at(in, 8);
    at(out, 8) = at(in, 0xc);
    return 0;
}

// 原廠把下面三個函式合併成同一段程式碼
#define EXCAL_FLAG_SETTINGS(name, In, Out)                        \
    int32_t DefaultSettingMaker::name(const In* in, Out* out) {   \
        if (!in || !out) return kErrInvalid;                      \
        PAL_MemSet(out, 0, 4);                                    \
        at(out, 0) = at<uint8_t>(in, 0) != 0;                     \
        return 0;                                                 \
    }
EXCAL_FLAG_SETTINGS(makeRgbcirMeasureSettings, RgbcirMeasureSetting, RgbcirMeasureSettings)
EXCAL_FLAG_SETTINGS(makeSceneDetectionSettings, SceneDetectSetting, SceneDetectionSettings)
EXCAL_FLAG_SETTINGS(makeTofMeasureSettings, TofMeasureSetting, TofMeasureSettings)
#undef EXCAL_FLAG_SETTINGS

int32_t DefaultSettingMaker::makeObjectTrackingSettings(const ObjectTrackSetting* in, ObjectTrackingSettings* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x14);
    at<uint8_t>(out, 0) = at<uint8_t>(in, 0);
    at(out, 4) = at(in, 4);
    at(out, 8) = at(in, 8);
    return 0;
}

int32_t DefaultSettingMaker::makeLensSettings(const AfSetting* in, const CameraCaps* caps, const Rect* rect, LensSettings* out) {
    if (!in || !caps || !rect || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1414);
    static constexpr uint32_t kContinuous[9] = {1, 0, 1, 0, 2, 0, 0, 0, 1};
    const uint32_t mode = at(in, 0);
    uint32_t value = 0;
    if (mode == 8) {
        value = 4;
    } else if (mode == 4) {
        value = 3;
    } else if (mode == 2 && at(in, 8) < 9) {
        value = kContinuous[at(in, 8)];
    }
    at(out, 0) = value;
    at(out, 4) = TypeUtil::convert(static_cast<FocusArea>(at<int>(in, 4)));
    at(out, 0xc) = 0;
    at(out, 0x10) = 0;
    at(out, 8) = at(caps, 0xc88) != 0;
    at(out, 0x14) = at(rect, 8);
    at(out, 0x18) = at(rect, 0xc);
    at(out, 0x1410) = at(in, 0xc);
    return 0;
}

int32_t DefaultSettingMaker::makeExposureSettings(const AeSetting* ae, const FlashSetting* flash, const CameraCaps* caps,
                                                  const Rect* rect, TestPatternType pattern, ExposureSettings* out) {
    if (!ae || !flash || !caps || !rect || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1478);
    at(out, 0) = TypeUtil::convert(static_cast<AE>(at<int>(ae, 0)));
    uint32_t type = 0, sub = 0;
    switch (at(flash, 0)) {
        case 1:
            type = 1;
            at(out, 8) = type;
            sub = at(flash, 4) == 1 ? 4 : 3;
            break;
        case 2:
            at(out, 8) = 1;
            sub = at(flash, 4) == 1 ? 2 : 1;
            break;
        case 4: at(out, 8) = 3; break;
        default: at(out, 8) = 0; break;
    }
    at(out, 0xc) = sub;
    at(out, 0x10) = TypeUtil::convert(static_cast<Photometry>(at<int>(ae, 0x20)));
    at(out, 0x18) = 0;
    at(out, 0x1c) = 0;
    at(out, 0x14) = at(caps, 0xc8c) != 0;
    at(out, 0x20) = at(rect, 8);
    at(out, 0x24) = at(rect, 0xc);
    at(out, 0x1418) = TypeUtil::convert(static_cast<AntiBanding>(at<int>(ae, 0x124)));
    at(out, 0x141c) = at(ae, 4);
    at(out, 0x1424) = at(ae, 0x10);
    at(out, 0x1420) = at(ae, 0x14);
    at(out, 0x1428) = at(ae, 0x1c);
    at(out, 0x142c) = at(ae, 0x18);
    at(out, 0x1430) = at(ae, 0xc);
    at<float>(out, 0x1434) = static_cast<float>(static_cast<double>(at(ae, 0x144)) / 100.0);
    at<float>(out, 0x1438) = static_cast<float>(static_cast<double>(at(ae, 0x148)) / 100.0);
    at<uint8_t>(out, 0x143c) = at<uint8_t>(ae, 0x128);
    at(out, 0x1440) = TypeUtil::convert(pattern);
    at(out, 0x1474) = at(caps, 0x128c);
    return 0;
}

int32_t DefaultSettingMaker::makeColorSettings(const AwbSetting* awb, const CameraCaps* caps, const Rect* rect, ColorSettings* out) {
    if (!awb || !caps || !rect || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1474);
    at(out, 0) = TypeUtil::convert(static_cast<WB>(at<int>(awb, 0)));
    at(out, 0xc) = 0;
    at(out, 0x10) = 0;
    at(out, 8) = at(caps, 0xc90) != 0;
    at(out, 0x14) = at(rect, 8);
    at(out, 0x18) = at(rect, 0xc);
    at<uint8_t>(out, 0x140c) = at<uint8_t>(awb, 8);
    at(out, 0x1410) = at(awb, 0x74);
    return 0;
}

int32_t DefaultSettingMaker::makeIqSettings(const ImageQualitySetting* iq, const GammaSetting* gamma, unsigned char flag,
                                            MultiframeProcess multiframe, IqSettings* out) {
    if (!iq || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x3048);
    at(out, 0) = TypeUtil::convert(static_cast<Scene>(at<int>(iq, 0)));
    at(out, 4) = TypeUtil::convert(static_cast<Effect>(at<int>(iq, 4)));
    at(out, 0x10) = TypeUtil::convert(static_cast<EdgeEnhanceMode>(at<int>(iq, 0x20)));
    at(out, 0x14) = TypeUtil::convert(static_cast<NoiseReductionMode>(at<int>(iq, 0x24)));
    unsigned char strange = 0;
    at(out, 0xc) = TypeUtil::convert(static_cast<ColorCorrectionMode>(at<int>(iq, 0x28)), &strange);
    at(out, 0x3034) = TypeUtil::convert(multiframe);
    for (uint32_t i = 0; i < 3; ++i) at(out, 0x3038 + i * 4) = at(iq, 0x14 + i * 4);
    if (strange) {
        PAL_LogPrint("vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp", 0x702, 0x200, 2,
                     "Initial value of ccMode is strange.");
        at(out, 0xc) = 0;
    }
    at(out, 0x18) = TypeUtil::convert(static_cast<LensShadingCorrectionMode>(at<int>(iq, 0x2c)));
    const uint32_t gammaMode = TypeUtil::convert(static_cast<GammaCorrectionMode>(at<int>(gamma, 0)));
    at<uint8_t>(out, 0x3028) = flag;
    at(out, 0x24) = gammaMode;
    at(out, 0x3044) = TypeUtil::convert(static_cast<DcSetting>(at<int>(iq, 0x30)));
    return 0;
}

}  // namespace excalibur
