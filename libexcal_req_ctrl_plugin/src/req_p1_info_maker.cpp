// InfoMaker：各元件的狀態轉為回報給上層的 Info 結構。
#include "req_ctrl_types.h"
#include "req_ctrl_layout.h"
#include "req_ctrl_settings.h"
using excalibur::rcf;

namespace excalibur {

int32_t InfoMaker::makeScalerInfo(const Rect* in, ScalerInfo* out) {
    if (!in || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x14);
    out->valid = 1;
    for (uint32_t i = 0; i < 4; ++i) at(out, 4 + i * 4) = at(in, i * 4);
    return 0;
}

int32_t InfoMaker::makeFaceDetectionInfo(const FaceDetectStatus* status, const FaceDetectionSettings* settings,
                                         FaceDetectionInfo* out) {
    if (!status || !settings || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x32c);
    const uint8_t enabled = settings->enabled;
    out->enabled = enabled;
    if (!enabled) return 0;
    out->faceCount = status->faceCount;
    // 每張臉：來源 0x58 位元組、目的 0x50 位元組，欄位順序不同
    static constexpr uint8_t kSrc[20] = {0x20, 0x24, 0x28, 0x2c, 0x1c, 0x70, 0x44, 0x48, 0x4c, 0x50,
                                         0x54, 0x58, 0x5c, 0x60, 0x68, 0x6c, 0x34, 0x38, 0x3c, 0x30};
    for (uint32_t i = 0; i < status->faceCount; ++i) {
        for (uint32_t k = 0; k < 20; ++k) at(out, 8 + i * 0x50 + k * 4) = at(status, i * 0x58 + kSrc[k]);
    }
    out->unk_328 = status->unk_38c;
    return 0;
}

int32_t InfoMaker::makeSceneDetectionInfo(const SceneDetectStatus* status, const SceneDetectionSettings* settings,
                                          SceneDetectionInfo* out) {
    if (!status || !settings || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x10);
    const bool enabled = settings->mode == 1;
    out->enabled = enabled;
    if (enabled) {
        out->scene = TypeUtil::convert(static_cast<Scene>(status->scene));
        out->sceneCondition = TypeUtil::convert(static_cast<SceneCondition>(status->sceneCondition));
        out->unk_c = status->unk_8;
    }
    return 0;
}

int32_t InfoMaker::makeTofMeasureInfo(const TofData* data, const TofMeasureSettings* settings, TofSensorInfo* out) {
    if (!data || !settings || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1408);
    const bool enabled = settings->mode == 1;
    out->enabled = enabled;
    if (!enabled) {
        for (uint32_t i = 0; i < data->count; ++i) {
            for (uint32_t k = 0; k < 4; ++k) at(out, 8 + i * 0x14 + k * 4) = 0;
            at(out, 0x18 + i * 0x14) = 0xffffffff;
        }
    } else {
        out->count = data->count;
        for (uint32_t i = 0; i < data->count; ++i) {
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
        const bool tracking = status->unk_14 != 0;
        out->tracking = tracking;
        if (tracking) {
            for (uint32_t i = 0; i < 5; ++i) at(out, 4 + i * 4) = at(status, 0x14 + i * 4);
            out->unk_18 = status->unk_28;
        }
    }
    return 0;
}

int32_t InfoMaker::makeFlickerDetectionInfo(const AeStatus* status, FlickerDetectionInfo* out) {
    if (!status || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 8);
    out->valid = 1;
    out->flickerValue = TypeUtil::convert(static_cast<FlickerValue>(status->flickerValue));
    return 0;
}

int32_t InfoMaker::makeLensInfo(const AfStatus* status, float distance, LensInfo* out) {
    if (!status || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x141c);
    out->valid = 1;
    out->afMode = TypeUtil::convert(static_cast<AfModeStatus>(status->afModeStatus));
    out->unk_1418 = status->unk_1d == 0;
    out->afRegion = TypeUtil::convert(status->afRegion);
    out->distance = distance;
    return 0;
}

int32_t InfoMaker::makeExposureInfo(const AeStatus* ae, const FlashLighting* flash, const ExposureFrameStatus* frame,
                                    unsigned int exposure, ExposureInfo* out) {
    if (!ae || !flash || !frame || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1430);
    out->valid = 1;
    out->aeMode = TypeUtil::convert(static_cast<AeModeStatus>(ae->aeModeStatus));
    out->flashStatus = TypeUtil::convert(static_cast<FlashStatus>(flash->flashStatus));
    out->aeRegion = TypeUtil::convert(ae->aeRegion);
    out->exposureTimeNs = static_cast<uint64_t>(exposure) * 1000;
    out->frameExposureTimeNs = static_cast<uint64_t>(frame->exposureTimeUs) * 1000;
    const float gain = static_cast<float>(frame->fpsQ8) * 100.0f * 0.00390625f / 100.0f;
    const float duration = 1.0f / gain * 1000.0f * 1000.0f * 1000.0f;
    out->frameDurationNs = static_cast<uint64_t>(static_cast<double>(duration) + 0.5);
    out->unk_1428 = frame->unk_8;
    return 0;
}

int32_t InfoMaker::makeColorInfo(const AwbStatus* status, ColorInfo* out) {
    if (!status || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x1464);
    out->valid = 1;
    out->awbMode = TypeUtil::convert(static_cast<AwbModeStatus>(status->awbModeStatus));
    out->awbRegion = TypeUtil::convert(status->awbRegion);
    for (int i = 0; i < 9; ++i) {
        at(out, 0x140c + i * 8) = at(status, 0x2c + i * 8);
        at(out, 0x1410 + i * 8) = at(status, 0x30 + i * 8);
    }
    constexpr float kScale = 1.0f / 65536.0f;
    out->colorCorrectionGainR = static_cast<float>(status->awbGainR) * kScale;
    const float green = static_cast<float>(status->awbGainG) * kScale;
    out->colorCorrectionGainGOdd = green;
    out->colorCorrectionGainGEven = green;
    out->colorCorrectionGainB = static_cast<float>(status->awbGainB) * kScale;
    return 0;
}

int32_t InfoMaker::makeIqInfo(const ToneMap* map, unsigned char flag, IqInfo* out) {
    if (!map || !out) return kErrInvalid;
    PAL_MemSet(out, 0, 0x3010);
    out->valid = 1;
    out->mode = map->mode;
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
    out->unk_300c = flag;
    out->unk_3008 = 4;
    return 0;
}

int32_t InfoMaker::makeRgbcirSensorInfo(const AwbStatus* status, RgbcirSensorInfo* out) {
    if (!status || !out) return kErrInvalid;
    PAL_MemSet(out, 0xff, 0x18);
    out->valid = 1;
    if (status->rgbcirValid) {
        out->unk_4 = status->rgbcir0;
        out->unk_c = status->rgbcir1;
        out->unk_8 = status->rgbcir2;
        out->unk_10 = status->rgbcir3;
        out->unk_14 = status->rgbcir4;
    }
    return 0;
}

int32_t InfoMaker::roundRegionInfo(const Rect* rect, const Region* in, Region* out) {
    if (!rect || !in || !out) return kErrInvalid;
    *out = *in;
    const int32_t x = in->x;
    const int32_t y = in->y;
    const uint32_t w = in->width;
    if (x == -1 || y == -1 || w == 0) return kErrInvalid;
    const uint32_t h = in->height;
    if (h == 0 || in->weight == 0) return kErrInvalid;
    const int32_t rx = rect->left;
    const int32_t ry = rect->top;
    uint32_t bottom = h + y;
    if (rect->height + ry < bottom) bottom = rect->height + ry;
    const int32_t top = ry > y ? ry : y;
    uint32_t right = w + x;
    const int32_t left = rx > x ? rx : x;
    if (rx + rect->width < right) right = rx + rect->width;
    const int32_t width = static_cast<int32_t>(right - left);
    const int32_t height = static_cast<int32_t>(bottom - top);
    if (width >= 1 && height > 0) {
        out->x = left;
        out->y = top;
        out->width = width;
        out->height = height;
        return 0;
    }
    PAL_MemSet(out, 0, 0x14);
    return 0;
}

}  // namespace excalibur
