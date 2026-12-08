// SettingMaker：設定（Settings）轉為各元件的 Setting 結構。
#include "req_ctrl_types.h"

namespace excalibur {

int32_t SettingMaker::makeZoomSetting(const ScalerSettings* in, ZoomSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x10);
    for (uint32_t o = 0; o < 0x10; o += 4) at(out, o) = at(in, o);
    return 0;
}

namespace {
// 經緯度轉度／分／秒（秒以 1/1000 表示）
inline void writeDms(JpegSetting* out, uint32_t base, double value) {
    const double a = 0.0 > value ? -value : value;
    const int32_t deg = static_cast<int32_t>(a);
    const double min = (a - static_cast<double>(deg)) * 60.0;
    const double sec = (min - static_cast<double>(static_cast<int32_t>(min))) * 60.0 * 1000.0;
    at(out, base + 0x04) = 1;
    at(out, base + 0x0c) = 1;
    at(out, base + 0x14) = 1000;
    at<int32_t>(out, base + 0x00) = deg;
    at<int32_t>(out, base + 0x08) = static_cast<int32_t>(min);
    at<int32_t>(out, base + 0x10) = static_cast<int32_t>(sec);
}
}  // namespace

int32_t SettingMaker::makeJpegSetting(const JpegEncSettings* in, JpegSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x178);
    if (at<uint8_t>(in, 0)) {
        // 緯度
        writeDms(out, 0x128, at<double>(in, 8));
        at<uint8_t>(out, 0x115) = 0;
        at<uint8_t>(out, 0xa) = 1;
        at<uint8_t>(out, 0x114) = at<double>(in, 8) >= 0.0 ? 'N' : 'S';
        // 經度
        writeDms(out, 0x140, at<double>(in, 0x10));
        at<uint8_t>(out, 0x117) = 0;
        at<uint8_t>(out, 0xb) = 1;
        at<uint8_t>(out, 0x116) = at<double>(in, 0x10) >= 0.0 ? 'E' : 'W';
        // 高度
        const double alt = at<double>(in, 0x18);
        at(out, 0x15c) = 1000;
        at<int32_t>(out, 0x158) = static_cast<int32_t>((0.0 > alt ? -alt : alt) * 1000.0);
        at<uint8_t>(out, 0xc) = 1;
        at<uint8_t>(out, 0x118) = !(at<double>(in, 0x18) >= 0.0);

        uint8_t flag = 0;
        if (at<uint8_t>(in, 0x20)) {
            PAL_StrNCopy(&at<char>(out, 0xd), &at<char>(in, 0x21), 0x100);
            at(out, 0x110) = PAL_StrLen(&at<char>(in, 0x21));
            flag = at<uint8_t>(in, 0x20);
        }
        at<uint8_t>(out, 8) = flag;
        uint8_t timeFlag = 0;
        if (at<uint8_t>(in, 0x121)) {
            at<uint64_t>(out, 0x120) = at<uint64_t>(in, 0x128) * 1000000000ULL;
            timeFlag = at<uint8_t>(in, 0x121);
        }
        at<uint8_t>(out, 9) = timeFlag;
    } else {
        at<uint8_t>(out, 0xc) = 0;
        at(out, 8) = 0;
    }
    uint8_t flag = 0;
    if (at<uint8_t>(in, 0x130)) {
        at(out, 4) = at(in, 0x134);
        flag = at<uint8_t>(in, 0x130);
    }
    at<uint8_t>(out, 0) = flag;
    at(out, 0x170) = at(in, 0x148);
    at(out, 0x16c) = at(in, 0x144);
    uint8_t thumb = 0;
    if (at<uint8_t>(in, 0x138)) {
        at(out, 0x164) = at(in, 0x13c);
        at(out, 0x168) = at(in, 0x140);
        thumb = at<uint8_t>(in, 0x138);
    }
    at<uint8_t>(out, 0x160) = thumb;
    at(out, 0x174) = at<uint8_t>(in, 0x14c) != 0;
    return 0;
}

int32_t SettingMaker::makeFaceDetectSetting(const FaceDetectionSettings* in, FaceDetectSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x10);
    at<uint8_t>(out, 0) = at<uint8_t>(in, 0);
    at(out, 4) = at<uint8_t>(in, 0) != 0;
    at(out, 8) = at(in, 4);
    at(out, 0xc) = at(in, 8);
    return 0;
}

int32_t SettingMaker::makeSceneDetectSetting(const SceneDetectionSettings* in, ClimaxRecognition recognition,
                                             SceneDetectSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0xc);
    const uint32_t mode = at(in, 0);
    at(out, 4) = mode == 1 ? 3 : 0;
    at<int>(out, 8) = recognition;
    at<uint8_t>(out, 0) = mode == 1;
    return 0;
}

int32_t SettingMaker::makeTofMeasureSetting(const TofMeasureSettings* in, TofMeasureSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 8);
    const uint32_t mode = at(in, 0);
    at(out, 4) = mode == 1;
    at<uint8_t>(out, 0) = mode == 1;
    return 0;
}

int32_t SettingMaker::makeObjectTrackSetting(const ObjectTrackingSettings* in, ObjectTrackSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0xc);
    at<uint8_t>(out, 0) = at<uint8_t>(in, 0);
    at(out, 4) = at(in, 4);
    at(out, 8) = at(in, 8);
    return 0;
}

int32_t SettingMaker::makeAfSetting(const LensSettings* in, AfSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x2c);
    const uint32_t mode = at(in, 0);
    uint32_t value;
    if (mode - 2 < 3) {
        value = 8;
    } else if (mode == 0) {
        value = 0;
    } else if (mode == 1) {
        value = at<float>(in, 0x1410) == 0.0f ? 2 : 0;
    } else {
        value = 1;
    }
    at(out, 8) = value;
    switch (at(in, 0)) {
        case 0: at(out, 0) = at<uint8_t>(in, 0x140c) != 0; break;
        case 1:
        case 2:
        case 5: at(out, 0) = 2; break;
        case 3: at(out, 0) = 4; break;
        case 4: at(out, 0) = 8; break;
        default: break;
    }
    at(out, 4) = TypeUtil::convert(static_cast<AfRegionMode>(at<int>(in, 4)));
    at(out, 0xc) = at(in, 0x1410);
    at<Region>(out, 0x14) = TypeUtil::convert(at<Region>(in, 0xc));
    return 0;
}

int32_t SettingMaker::makeAeSetting(const ExposureSettings* in, unsigned int a, unsigned int b, AeSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x14c);
    at(out, 0) = TypeUtil::convert(in);
    at(out, 4) = at(in, 0x141c);
    uint32_t base;
    if (at(in, 0) == 0) {
        at(out, 0xc) = at(in, 0x1470);
        base = 0x1460;
    } else {
        at(out, 0xc) = at(in, 0x1430);
        base = 0x1420;
    }
    at(out, 0x10) = at(in, base + 4);
    at(out, 0x14) = at(in, base);
    at(out, 0x18) = at(in, 0x142c);
    at(out, 0x1c) = at(in, 0x1428);
    at(out, 0x20) = TypeUtil::convert(static_cast<AeRegionMode>(at<int>(in, 0x10)));
    at(out, 0x124) = TypeUtil::convert(static_cast<AntibandingMode>(at<int>(in, 0x1418)));
    at<uint8_t>(out, 0x128) = at<uint8_t>(in, 0x143c);
    at<Region>(out, 0x12c) = TypeUtil::convert(at<Region>(in, 0x18));
    at(out, 0x144) = a;
    at(out, 0x148) = b;
    return 0;
}

int32_t SettingMaker::makeAwbSetting(const ColorSettings* in, const IqSettings* iq, AwbSetting* out) {
    if (!in || !iq || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x80);
    at(out, 0) = TypeUtil::convert(in);
    at(out, 4) = TypeUtil::convert(static_cast<EffectMode>(at<int>(iq, 4)));
    at<uint8_t>(out, 8) = at<uint8_t>(in, 0x140c);
    at<Region>(out, 0xc) = TypeUtil::convert(at<Region>(in, 0xc));
    for (int row = 0; row < 3; ++row) {
        for (int col = 0; col < 3; ++col) {
            const uint32_t off = row * 0x18 + col * 8;
            at<uint64_t>(out, 0x20 + off) = *reinterpret_cast<const __attribute__((aligned(4))) uint64_t*>(&at(in, 0x141c + off));
        }
    }
    at(out, 0x68) = static_cast<uint32_t>(at<float>(in, 0x1464) * 65536.0f);
    at(out, 0x6c) = static_cast<uint32_t>(at<float>(in, 0x1468) * 65536.0f);
    at(out, 0x70) = static_cast<uint32_t>(at<float>(in, 0x1470) * 65536.0f);
    at(out, 0x74) = at(in, 0x1410);
    return 0;
}

int32_t SettingMaker::makeImageQualitySetting(const IqSettings* in, unsigned char flag, ImageQualitySetting* out,
                                              const ImageQualitySetting* prev) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x34);
    at(out, 0) = TypeUtil::convert(static_cast<SceneMode>(at<int>(in, 0)));
    at(out, 4) = TypeUtil::convert(static_cast<EffectMode>(at<int>(in, 4)));
    at(out, 0x20) = TypeUtil::convert(static_cast<EeMode>(at<int>(in, 0x10)));
    at(out, 0x24) = TypeUtil::convert(static_cast<NrMode>(at<int>(in, 0x14)));
    at(out, 0x28) = TypeUtil::convert(static_cast<CcMode>(at<int>(in, 0xc)), flag);
    at(out, 0x2c) = TypeUtil::convert(static_cast<LscMode>(at<int>(in, 0x18)));
    at(out, 0x30) = TypeUtil::convert(static_cast<DistortionCorrectionMode>(at<int>(in, 0x3044)));
    for (uint32_t i = 0; i < 3; ++i) at(out, 8 + i * 4) = at(prev, 8 + i * 4);
    for (uint32_t i = 0; i < 3; ++i) at(out, 0x14 + i * 4) = at(in, 0x3038 + i * 4);
    return 0;
}

int32_t SettingMaker::makeGammaSetting(const IqSettings* in, unsigned int max, GammaSetting* out) {
    if (max < 2 || !in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0xc10);
    at(out, 0) = TypeUtil::convert(static_cast<ToneMapMode>(at<int>(in, 0x24)));
    if (at(in, 0x24) != 0) return 0;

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
    if (at(out, 4) < 2 || at(out, 0x408) < 2) return kErrInvalid;
    if (at(out, 0x80c) > max || at(out, 0x408) > max || at(out, 4) > max) return kErrInvalid;
    if (at(out, 0x80c) < 2) return kErrInvalid;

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
        at(out, 0) = mode;
        at(out, 4) = trigger;
    };
    if (at(in, 0) != 0) {
        switch (at(in, 8)) {
            case 0: set(0, 0); break;
            case 1:
                switch (at(in, 0xc)) {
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
        switch (at(in, 0x145c)) {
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
    at(out, 0) = TypeUtil::convert(static_cast<PowerSaveMode>(at<int>(in, 0)));
    return 0;
}

int32_t SettingMaker::makeRgbcirMeasureSetting(const RgbcirMeasureSettings* in, RgbcirMeasureSetting* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 1);
    at<uint8_t>(out, 0) = at(in, 0) != 0;
    return 0;
}

}  // namespace excalibur
