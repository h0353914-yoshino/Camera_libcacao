// SettingMaker：設定（Settings）轉為各元件的 Setting 結構。
#include "req_ctrl_types.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_settings.h"
using excalibur::rcf;

namespace excalibur {

int32_t SettingMaker::makeZoomSetting(const ScalerSettings* in, ZoomSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x10);
    for (uint32_t o = 0; o < 0x10; o += 4) at(out, o) = at(in, o);
    return 0;
}

namespace {
// 經緯度轉度／分／秒（秒以 1/1000 表示）
inline void writeDms(ExifDms* out, double value) {
    const double a = 0.0 > value ? -value : value;
    const int32_t deg = static_cast<int32_t>(a);
    const double min = (a - static_cast<double>(deg)) * 60.0;
    const double sec = (min - static_cast<double>(static_cast<int32_t>(min))) * 60.0 * 1000.0;
    out->degrees.denominator = 1;
    out->minutes.denominator = 1;
    out->seconds.denominator = 1000;
    out->degrees.numerator = deg;
    out->minutes.numerator = static_cast<int32_t>(min);
    out->seconds.numerator = static_cast<int32_t>(sec);
}
}  // namespace

int32_t SettingMaker::makeJpegSetting(const JpegEncSettings* in, JpegSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x178);
    if (in->gpsEnabled) {
        // 緯度
        writeDms(&out->latitudeDms, in->latitude);
        out->unk_115 = 0;
        out->latitudeValid = 1;
        out->latitudeRef = in->latitude >= 0.0 ? 'N' : 'S';
        // 經度
        writeDms(&out->longitudeDms, in->longitude);
        out->unk_117 = 0;
        out->longitudeValid = 1;
        out->longitudeRef = in->longitude >= 0.0 ? 'E' : 'W';
        // 高度
        const double alt = in->altitude;
        out->altitude.denominator = 1000;
        out->altitude.numerator = static_cast<int32_t>((0.0 > alt ? -alt : alt) * 1000.0);
        out->altitudeValid = 1;
        out->altitudeRef = !(in->altitude >= 0.0);

        uint8_t flag = 0;
        if (in->procMethodValid) {
            PAL_StrNCopy(out->procMethod, in->procMethod, 0x100);
            out->procMethodLen = PAL_StrLen(in->procMethod);
            flag = in->procMethodValid;
        }
        out->procMethodValid = flag;
        uint8_t timeFlag = 0;
        if (in->timestampValid) {
            out->timestamp = in->timestamp * 1000000000ULL;
            timeFlag = in->timestampValid;
        }
        out->timestampValid = timeFlag;
    } else {
        out->altitudeValid = 0;
        at(out, 8) = 0;  // u32 一次清除 8~0xb 四個旗標（改成逐一寫入位元組已實測 DIFF），保留偏移寫法
    }
    uint8_t flag = 0;
    if (in->orientationValid) {
        out->orientation = in->orientation;
        flag = in->orientationValid;
    }
    out->orientationValid = flag;
    out->jpegQuality = in->jpegQuality;
    out->thumbnailQuality = in->thumbnailQuality;
    uint8_t thumb = 0;
    if (in->thumbnailValid) {
        out->thumbnailWidth = in->thumbnailWidth;
        out->thumbnailHeight = in->thumbnailHeight;
        thumb = in->thumbnailValid;
    }
    out->thumbnailValid = thumb;
    out->unk_174 = in->unk_14c != 0;
    return 0;
}

int32_t SettingMaker::makeFaceDetectSetting(const FaceDetectionSettings* in, FaceDetectSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x10);
    out->enabled = in->enabled;
    out->enabledFlag = in->enabled != 0;
    out->unk_8 = in->unk_4;
    out->unk_c = in->unk_8;
    return 0;
}

int32_t SettingMaker::makeSceneDetectSetting(const SceneDetectionSettings* in, ClimaxRecognition recognition,
                                             SceneDetectSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0xc);
    const uint32_t mode = in->mode;
    out->unk_4 = mode == 1 ? 3 : 0;
    out->recognition = recognition;
    out->enabled = mode == 1;
    return 0;
}

int32_t SettingMaker::makeTofMeasureSetting(const TofMeasureSettings* in, TofMeasureSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 8);
    const uint32_t mode = in->mode;
    out->enabledFlag = mode == 1;
    out->enabled = mode == 1;
    return 0;
}

int32_t SettingMaker::makeObjectTrackSetting(const ObjectTrackingSettings* in, ObjectTrackSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0xc);
    out->enabled = in->enabled;
    out->unk_4 = in->unk_4;
    out->unk_8 = in->unk_8;
    return 0;
}

int32_t SettingMaker::makeAfSetting(const LensSettings* in, AfSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x2c);
    const uint32_t mode = in->afMode;
    uint32_t value;
    if (mode - 2 < 3) {
        value = 8;
    } else if (mode == 0) {
        value = 0;
    } else if (mode == 1) {
        value = in->focusDistance == 0.0f ? 2 : 0;
    } else {
        value = 1;
    }
    out->continuousMode = value;
    switch (in->afMode) {
        case 0: out->afMode = in->unk_140c != 0; break;
        case 1:
        case 2:
        case 5: out->afMode = 2; break;
        case 3: out->afMode = 4; break;
        case 4: out->afMode = 8; break;
        default: break;
    }
    out->focusArea = TypeUtil::convert(static_cast<AfRegionMode>(in->afRegionMode));
    out->focusDistanceBits = in->focusDistanceBits;
    out->afRegion = TypeUtil::convert(in->afRegion);
    return 0;
}

int32_t SettingMaker::makeAeSetting(const ExposureSettings* in, unsigned int a, unsigned int b, AeSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x14c);
    out->aeMode = TypeUtil::convert(in);
    out->unk_4 = in->unk_141c;
    uint32_t base;
    if (in->aeMode == 0) {
        out->unk_c = in->unk_1470;
        base = 0x1460;
    } else {
        out->unk_c = in->unk_1430;
        base = 0x1420;
    }
    out->unk_10 = at(in, base + 4);
    out->unk_14 = at(in, base);
    out->unk_18 = in->unk_142c;
    out->unk_1c = in->unk_1428;
    out->aeRegionMode = TypeUtil::convert(static_cast<AeRegionMode>(in->aeRegionMode));
    out->antibandingMode = TypeUtil::convert(static_cast<AntibandingMode>(in->antibandingMode));
    out->unk_128 = in->unk_143c;
    out->aeRegion = TypeUtil::convert(in->aeRegion);
    out->aeCompLowX100 = a;
    out->aeCompHighX100 = b;
    return 0;
}

int32_t SettingMaker::makeAwbSetting(const ColorSettings* in, const IqSettings* iq, AwbSetting* out) {
    if (!in || !iq || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x80);
    out->awbMode = TypeUtil::convert(in);
    out->effectMode = TypeUtil::convert(static_cast<EffectMode>(iq->effectMode));
    out->unk_8 = in->unk_140c;
    out->awbRegion = TypeUtil::convert(in->awbRegion);
    for (int row = 0; row < 3; ++row) {
        for (int col = 0; col < 3; ++col) {
            const uint32_t off = row * 0x18 + col * 8;
            at<uint64_t>(out, 0x20 + off) = *reinterpret_cast<const __attribute__((aligned(4))) uint64_t*>(&at(in, 0x141c + off));
        }
    }
    out->awbGainR = static_cast<uint32_t>(in->colorGainR * 65536.0f);
    out->awbGainG = static_cast<uint32_t>(in->colorGainG * 65536.0f);
    out->awbGainB = static_cast<uint32_t>(in->colorGainB * 65536.0f);
    out->unk_74 = in->unk_1410;
    return 0;
}

int32_t SettingMaker::makeImageQualitySetting(const IqSettings* in, unsigned char flag, ImageQualitySetting* out,
                                              const ImageQualitySetting* prev) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x34);
    out->sceneMode = TypeUtil::convert(static_cast<SceneMode>(in->sceneMode));
    out->effectMode = TypeUtil::convert(static_cast<EffectMode>(in->effectMode));
    out->eeMode = TypeUtil::convert(static_cast<EeMode>(in->eeMode));
    out->nrMode = TypeUtil::convert(static_cast<NrMode>(in->nrMode));
    out->ccMode = TypeUtil::convert(static_cast<CcMode>(in->ccMode), flag);
    out->lscMode = TypeUtil::convert(static_cast<LscMode>(in->lscMode));
    out->dcSetting = TypeUtil::convert(static_cast<DistortionCorrectionMode>(in->dcSetting));
    for (uint32_t i = 0; i < 3; ++i) at(out, 8 + i * 4) = at(prev, 8 + i * 4);
    for (uint32_t i = 0; i < 3; ++i) at(out, 0x14 + i * 4) = at(in, 0x3038 + i * 4);
    return 0;
}

int32_t SettingMaker::makeGammaSetting(const IqSettings* in, unsigned int max, GammaSetting* out) {
    if (max < 2 || !in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0xc10);
    out->toneMapMode = TypeUtil::convert(static_cast<ToneMapMode>(in->toneMapMode));
    if (in->toneMapMode != 0) return 0;

    // 每個通道的曲線點到 x == 1.0 為止（最多 512 點）
    static constexpr uint32_t kSrc[3] = {0x28, 0x1028, 0x2028};
    static constexpr uint32_t kCount[3] = {4, 0x408, 0x80c};
    for (int ch = 0; ch < 3; ++ch) {
        for (uint32_t i = 1; i <= 512; ++i) {
            if (at<float>(in, kSrc[ch] + (i - 1) * 8) == 1.0f) {
                at(out, kCount[ch]) = i;
                break;
            }
        }
    }
    if (out->curve[0].pointCount < 2 || out->curve[1].pointCount < 2) return kErrInvalid;
    if (out->curve[2].pointCount > max || out->curve[1].pointCount > max || out->curve[0].pointCount > max) return kErrInvalid;
    if (out->curve[2].pointCount < 2) return kErrInvalid;

    for (int ch = 0; ch < 3; ++ch) {
        const uint32_t dst = kCount[ch] + 4;
        for (uint32_t i = 0; i < at(out, kCount[ch]); ++i) {
            at<uint8_t>(out, dst + i) =
                static_cast<uint8_t>(static_cast<uint32_t>(0.5 + static_cast<double>(at<float>(in, kSrc[ch] + i * 8)) * 255.0));
            at<uint8_t>(out, dst + 0x200 + i) = static_cast<uint8_t>(
                static_cast<uint32_t>(0.5 + static_cast<double>(at<float>(in, kSrc[ch] + 4 + i * 8)) * 255.0));
        }
    }
    return 0;
}

int32_t SettingMaker::makeFlashSetting(const ExposureSettings* in, FlashSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 8);
    auto set = [out](uint32_t mode, uint32_t trigger) {
        out->mode = mode;
        out->trigger = trigger;
    };
    if (in->aeMode != 0) {
        switch (in->flashType) {
            case 0: set(0, 0); break;
            case 1:
                switch (in->flashSubType) {
                    case 0: set(0, 0); break;
                    case 1:
                    case 5: set(2, 0); break;
                    case 2: set(2, 1); break;
                    case 3:
                    case 6: set(1, 0); break;
                    case 4: set(1, 1); break;
                    default: break;
                }
                break;
            case 2: set(8, 0); break;
            case 3: set(4, 0); break;
            default: break;
        }
    } else {
        switch (in->flashMode) {
            case 0: set(0, 0); break;
            case 1: set(2, 0); break;
            case 2: set(8, 0); break;
            case 3: set(4, 0); break;
            default: break;
        }
    }
    return 0;
}

int32_t SettingMaker::makePowerSaveModeSetting(const PowerSaveSettings* in, PowerSavingSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 4);
    out->mode = TypeUtil::convert(static_cast<PowerSaveMode>(in->mode));
    return 0;
}

int32_t SettingMaker::makeRgbcirMeasureSetting(const RgbcirMeasureSettings* in, RgbcirMeasureSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 1);
    out->enabled = in->enabled != 0;
    return 0;
}

}  // namespace excalibur
