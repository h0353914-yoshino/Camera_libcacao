// InfoMaker：各元件的狀態轉為回報給上層的 Info 結構。
#include "req_ctrl_types.h"

namespace excalibur {

int32_t InfoMaker::makeScalerInfo(const Rect* in, ScalerInfo* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x14);
    at<uint8_t>(out, 0) = 1;
    for (uint32_t i = 0; i < 4; ++i) at(out, 4 + i * 4) = at(in, i * 4);
    return 0;
}

int32_t InfoMaker::makeFaceDetectionInfo(const FaceDetectStatus* status, const FaceDetectionSettings* settings,
                                         FaceDetectionInfo* out) {
    if (!status || !settings || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x32c);
    const uint8_t enabled = at<uint8_t>(settings, 0);
    at<uint8_t>(out, 0) = enabled;
    if (!enabled) return 0;
    at(out, 4) = at(status, 0x18);
    // 每張臉：來源 0x58 位元組、目的 0x50 位元組，欄位順序不同
    static constexpr uint8_t kSrc[20] = {0x20, 0x24, 0x28, 0x2c, 0x1c, 0x70, 0x44, 0x48, 0x4c, 0x50,
                                         0x54, 0x58, 0x5c, 0x60, 0x68, 0x6c, 0x34, 0x38, 0x3c, 0x30};
    for (uint32_t i = 0; i < at(status, 0x18); ++i) {
        for (uint32_t k = 0; k < 20; ++k) at(out, 8 + i * 0x50 + k * 4) = at(status, i * 0x58 + kSrc[k]);
    }
    at(out, 0x328) = at(status, 0x38c);
    return 0;
}

int32_t InfoMaker::makeSceneDetectionInfo(const SceneDetectStatus* status, const SceneDetectionSettings* settings,
                                          SceneDetectionInfo* out) {
    if (!status || !settings || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x10);
    const bool enabled = at(settings, 0) == 1;
    at<uint8_t>(out, 0) = enabled;
    if (enabled) {
        at(out, 4) = TypeUtil::convert(static_cast<Scene>(at<int>(status, 0xc)));
        at(out, 8) = TypeUtil::convert(static_cast<SceneCondition>(at<int>(status, 0x10)));
        at<uint8_t>(out, 0xc) = at<uint8_t>(status, 8);
    }
    return 0;
}

int32_t InfoMaker::makeTofMeasureInfo(const TofData* data, const TofMeasureSettings* settings, TofSensorInfo* out) {
    if (!data || !settings || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1408);
    const bool enabled = at(settings, 0) == 1;
    at<uint8_t>(out, 0) = enabled;
    if (!enabled) {
        for (uint32_t i = 0; i < at(data, 0x18); ++i) {
            for (uint32_t k = 0; k < 4; ++k) at(out, 8 + i * 0x14 + k * 4) = 0;
            at(out, 0x18 + i * 0x14) = 0xffffffff;
        }
    } else {
        at(out, 4) = at(data, 0x18);
        for (uint32_t i = 0; i < at(data, 0x18); ++i) {
            for (uint32_t k = 0; k < 5; ++k) at(out, 8 + i * 0x14 + k * 4) = at(data, 0x1c + i * 0x14 + k * 4);
        }
    }
    return 0;
}

int32_t InfoMaker::makeObjectTrackingInfo(const ObjectTrackStatus* status, const ObjectTrackingSettings* settings,
                                          unsigned char enabled, ObjectTrackingInfo* out) {
    if (!status || !settings || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1c);
    if (enabled) {
        const bool tracking = at(status, 0x14) != 0;
        at<uint8_t>(out, 0) = tracking;
        if (tracking) {
            for (uint32_t i = 0; i < 5; ++i) at(out, 4 + i * 4) = at(status, 0x14 + i * 4);
            at<uint8_t>(out, 0x18) = at<uint8_t>(status, 0x28);
        }
    }
    return 0;
}

int32_t InfoMaker::makeFlickerDetectionInfo(const AeStatus* status, FlickerDetectionInfo* out) {
    if (!status || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 8);
    at<uint8_t>(out, 0) = 1;
    at(out, 4) = TypeUtil::convert(static_cast<FlickerValue>(at<int>(status, 0x3c)));
    return 0;
}

int32_t InfoMaker::makeLensInfo(const AfStatus* status, float distance, LensInfo* out) {
    if (!status || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x141c);
    at<uint8_t>(out, 0) = 1;
    at(out, 4) = TypeUtil::convert(static_cast<AfModeStatus>(at<int>(status, 0x20)));
    at<uint8_t>(out, 0x1418) = at<uint8_t>(status, 0x1d) == 0;
    at<Region>(out, 0xc) = TypeUtil::convert(at<RegionItem>(status, 0x30));
    at<float>(out, 0x1414) = distance;
    return 0;
}

int32_t InfoMaker::makeExposureInfo(const AeStatus* ae, const FlashLighting* flash, const ExposureFrameStatus* frame,
                                    unsigned int exposure, ExposureInfo* out) {
    if (!ae || !flash || !frame || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1430);
    at<uint8_t>(out, 0) = 1;
    at(out, 4) = TypeUtil::convert(static_cast<AeModeStatus>(at<int>(ae, 0x14)));
    at(out, 8) = TypeUtil::convert(static_cast<FlashStatus>(at<int>(flash, 0)));
    at<Region>(out, 0x10) = TypeUtil::convert(at<RegionItem>(ae, 0x28));
    at<uint64_t>(out, 0x1410) = static_cast<uint64_t>(exposure) * 1000;
    at<uint64_t>(out, 0x1418) = static_cast<uint64_t>(at(frame, 4)) * 1000;
    const float gain = static_cast<float>(at(frame, 0x228)) * 100.0f * 0.00390625f / 100.0f;
    const float duration = 1.0f / gain * 1000.0f * 1000.0f * 1000.0f;
    at<uint64_t>(out, 0x1420) = static_cast<uint64_t>(static_cast<double>(duration) + 0.5);
    at(out, 0x1428) = at(frame, 8);
    return 0;
}

int32_t InfoMaker::makeColorInfo(const AwbStatus* status, ColorInfo* out) {
    if (!status || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1464);
    at<uint8_t>(out, 0) = 1;
    at(out, 4) = TypeUtil::convert(static_cast<AwbModeStatus>(at<int>(status, 4)));
    at<Region>(out, 0xc) = TypeUtil::convert(at<RegionItem>(status, 0x18));
    for (int i = 0; i < 9; ++i) {
        at(out, 0x140c + i * 8) = at(status, 0x2c + i * 8);
        at(out, 0x1410 + i * 8) = at(status, 0x30 + i * 8);
    }
    constexpr float kScale = 1.0f / 65536.0f;
    at<float>(out, 0x1454) = static_cast<float>(at(status, 0x74)) * kScale;
    const float green = static_cast<float>(at(status, 0x78)) * kScale;
    at<float>(out, 0x145c) = green;
    at<float>(out, 0x1458) = green;
    at<float>(out, 0x1460) = static_cast<float>(at(status, 0x7c)) * kScale;
    return 0;
}

int32_t InfoMaker::makeIqInfo(const ToneMap* map, unsigned char flag, IqInfo* out) {
    if (!map || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x3010);
    at<uint8_t>(out, 0) = 1;
    at(out, 4) = at(map, 0);
    uint32_t count[3] = {0, 0, 0};
    for (int ch = 0; ch < 3; ++ch) {
        for (uint32_t i = 1; i <= 512; ++i) {
            if (at<float>(map, 4 + ch * 0x1000 + (i - 1) * 8) == 1.0f) {
                count[ch] = i;
                break;
            }
        }
    }
    if (count[0] >= 2 && count[1] >= 2 && count[2] >= 2) {
        for (int ch = 0; ch < 3; ++ch) {
            for (uint32_t i = 0; i < count[ch]; ++i) {
                at(out, 8 + ch * 0x1000 + i * 8) = at(map, 4 + ch * 0x1000 + i * 8);
                at(out, 0xc + ch * 0x1000 + i * 8) = at(map, 8 + ch * 0x1000 + i * 8);
            }
        }
    }
    at<uint8_t>(out, 0x300c) = flag;
    at(out, 0x3008) = 4;
    return 0;
}

int32_t InfoMaker::makeRgbcirSensorInfo(const AwbStatus* status, RgbcirSensorInfo* out) {
    if (!status || !out) return kErrInvalid;
    PAL_MemSet(out, 0xff, 0x18);
    at<uint8_t>(out, 0) = 1;
    if (at<uint8_t>(status, 0x81)) {
        at(out, 4) = at<uint16_t>(status, 0x82);
        at(out, 0xc) = at<uint16_t>(status, 0x84);
        at(out, 8) = at<uint16_t>(status, 0x86);
        at(out, 0x10) = at<uint16_t>(status, 0x88);
        at(out, 0x14) = at<uint16_t>(status, 0x8a);
    }
    return 0;
}

int32_t InfoMaker::roundRegionInfo(const Rect* rect, const Region* in, Region* out) {
    if (!rect || !in || !out) return kErrInvalid;
    *out = *in;
    const int32_t x = at<int32_t>(in, 0);
    const int32_t y = at<int32_t>(in, 4);
    const uint32_t w = at(in, 8);
    if (x == -1 || y == -1 || w == 0) return kErrInvalid;
    const uint32_t h = at(in, 0xc);
    if (h == 0 || at(in, 0x10) == 0) return kErrInvalid;
    const int32_t rx = at<int32_t>(rect, 0);
    const int32_t ry = at<int32_t>(rect, 4);
    uint32_t bottom = h + y;
    if (at(rect, 0xc) + ry < bottom) bottom = at(rect, 0xc) + ry;
    const int32_t top = ry > y ? ry : y;
    uint32_t right = w + x;
    const int32_t left = rx > x ? rx : x;
    if (rx + at(rect, 8) < right) right = rx + at(rect, 8);
    const int32_t width = static_cast<int32_t>(right - left);
    const int32_t height = static_cast<int32_t>(bottom - top);
    if (width >= 1 && height > 0) {
        at<int32_t>(out, 0) = left;
        at<int32_t>(out, 4) = top;
        at<int32_t>(out, 8) = width;
        at<int32_t>(out, 0xc) = height;
        return 0;
    }
    PAL_MemSet(out, 0, 0x14);
    return 0;
}

}  // namespace excalibur
