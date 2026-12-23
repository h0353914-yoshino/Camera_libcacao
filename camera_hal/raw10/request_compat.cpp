// 【新功能，非原版】app 請求的相容處理。
//   - 影格率範圍對齊原廠支援的值；手動曝光時間、ISO、幀長、對焦距離夾回有效範圍。
//   - 超出範圍的裁切區域與測光／對焦區域夾回有效陣列。
//   - 原廠會拒絕的 CONTROL_MODE 組合改成 AUTO。
//   - 錄影連續對焦中移動對焦區域：改做一次性對焦後恢復。
//   - 連續拍照對焦下，拍照用的 AF AUTO 觸發（沒有指定區域）改成連續對焦鎖定。
#include "request_compat.h"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <cstring>

namespace raw10 {
namespace {

// 點選對焦沒有回報鎖定時，最多維持的請求數。
constexpr uint32_t kTapTimeoutFrames = 90;

bool find(camera_metadata_t* metadata, uint32_t tag, camera_metadata_entry_t* entry) {
    return find_camera_metadata_entry(metadata, tag, entry) == 0 && entry->count > 0;
}

bool contains(const std::vector<uint8_t>& values, uint8_t value) {
    return std::find(values.begin(), values.end(), value) != values.end();
}

void fixControlMode(camera_metadata_t* settings, const CompatLimits& limits) {
    camera_metadata_entry_t mode;
    if (limits.controlModes.empty() || !find(settings, ANDROID_CONTROL_MODE, &mode)) return;
    bool valid = contains(limits.controlModes, mode.data.u8[0]);
    if (valid && mode.data.u8[0] == ANDROID_CONTROL_MODE_USE_SCENE_MODE) {
        // 原廠依場景模式查覆寫表，查不到（含 DISABLED）整個請求會失敗。
        camera_metadata_entry_t scene;
        valid = find(settings, ANDROID_CONTROL_SCENE_MODE, &scene) &&
                (scene.data.u8[0] == ANDROID_CONTROL_SCENE_MODE_FACE_PRIORITY ||
                 contains(limits.sceneModes, scene.data.u8[0]));
    }
    if (!valid) mode.data.u8[0] = ANDROID_CONTROL_MODE_AUTO;
}

void fixFpsRange(camera_metadata_t* settings, const CompatLimits& limits) {
    camera_metadata_entry_t range;
    if (limits.fpsRanges.empty() ||
        !find(settings, ANDROID_CONTROL_AE_TARGET_FPS_RANGE, &range) || range.count != 2) {
        return;
    }
    const int32_t lower = range.data.i32[0];
    const int32_t upper = range.data.i32[1];
    for (const auto& supported : limits.fpsRanges) {
        if (supported.lower == lower && supported.upper == upper) return;
    }
    // 上限取最接近的支援值（同距離取較高者）。
    int32_t best = limits.fpsRanges.front().upper;
    for (const auto& supported : limits.fpsRanges) {
        const int64_t distance = std::llabs(int64_t{supported.upper} - upper);
        const int64_t current = std::llabs(int64_t{best} - upper);
        if (distance < current || (distance == current && supported.upper > best)) {
            best = supported.upper;
        }
    }
    // 要求固定幀率就給固定的；否則取下限最低的可變範圍。
    int32_t bestLower = best;
    if (lower < upper) {
        for (const auto& supported : limits.fpsRanges) {
            if (supported.upper == best) bestLower = std::min(bestLower, supported.lower);
        }
    }
    range.data.i32[0] = bestLower;
    range.data.i32[1] = best;
}

void fixSensorValues(camera_metadata_t* settings, const CompatLimits& limits) {
    camera_metadata_entry_t entry;
    int64_t exposure = 0;
    if (limits.exposureMax > 0 && find(settings, ANDROID_SENSOR_EXPOSURE_TIME, &entry)) {
        exposure = std::clamp(entry.data.i64[0], limits.exposureMin, limits.exposureMax);
        entry.data.i64[0] = exposure;
    }
    if (limits.maxFrameDuration > 0 && find(settings, ANDROID_SENSOR_FRAME_DURATION, &entry)) {
        // 幀長不可短於曝光時間。
        entry.data.i64[0] = std::min(std::max(entry.data.i64[0], exposure), limits.maxFrameDuration);
    }
    if (limits.sensitivityMax > 0 && find(settings, ANDROID_SENSOR_SENSITIVITY, &entry)) {
        entry.data.i32[0] =
            std::clamp(entry.data.i32[0], limits.sensitivityMin, limits.sensitivityMax);
    }
    if (limits.minFocusDistance > 0 && find(settings, ANDROID_LENS_FOCUS_DISTANCE, &entry)) {
        const float distance = entry.data.f[0];
        entry.data.f[0] =
            std::isnan(distance) ? 0.0f : std::clamp(distance, 0.0f, limits.minFocusDistance);
    }
}

void fixRegions(camera_metadata_t* settings, const CompatLimits& limits) {
    const int32_t width = limits.activeWidth;
    const int32_t height = limits.activeHeight;
    if (width <= 0 || height <= 0) return;
    camera_metadata_entry_t entry;
    if (find(settings, ANDROID_SCALER_CROP_REGION, &entry) && entry.count == 4) {
        int32_t* crop = entry.data.i32;  // x、y、寬、高
        crop[2] = std::clamp(crop[2], 1, width);
        crop[3] = std::clamp(crop[3], 1, height);
        crop[0] = std::clamp(crop[0], 0, width - crop[2]);
        crop[1] = std::clamp(crop[1], 0, height - crop[3]);
    }
    for (uint32_t tag : {ANDROID_CONTROL_AE_REGIONS, ANDROID_CONTROL_AF_REGIONS,
                         ANDROID_CONTROL_AWB_REGIONS}) {
        if (!find(settings, tag, &entry) || entry.count % 5 != 0) continue;
        for (size_t i = 0; i < entry.count; i += 5) {
            int32_t* region = entry.data.i32 + i;  // xmin、ymin、xmax、ymax、權重
            region[0] = std::clamp(region[0], 0, width - 1);
            region[1] = std::clamp(region[1], 0, height - 1);
            region[2] = std::clamp(region[2], region[0], width - 1);
            region[3] = std::clamp(region[3], region[1], height - 1);
        }
    }
}

AfRestore fixAutoFocus(camera_metadata_t* settings, AfCompatState& af, uint32_t frameNumber) {
    AfRestore restore;
    camera_metadata_entry_t entry;
    if (!find(settings, ANDROID_CONTROL_AF_MODE, &entry)) return restore;
    const uint8_t mode = entry.data.u8[0];
    const uint8_t trigger = find(settings, ANDROID_CONTROL_AF_TRIGGER, &entry)
                                ? entry.data.u8[0]
                                : static_cast<uint8_t>(ANDROID_CONTROL_AF_TRIGGER_IDLE);
    int32_t region[5] = {};
    if (find(settings, ANDROID_CONTROL_AF_REGIONS, &entry) && entry.count >= 5) {
        std::memcpy(region, entry.data.i32, sizeof(region));
    }
    const bool weighted = region[4] > 0;
    const bool moved = std::memcmp(region, af.region, sizeof(region)) != 0;
    std::memcpy(af.region, region, sizeof(region));

    uint8_t sentMode = mode;
    uint8_t sentTrigger = trigger;

    // 錄影中點選對焦。
    if (mode != ANDROID_CONTROL_AF_MODE_CONTINUOUS_VIDEO ||
        trigger != ANDROID_CONTROL_AF_TRIGGER_IDLE) {
        af.tapping = false;
    } else if (moved && weighted && af.baseMode == ANDROID_CONTROL_AF_MODE_CONTINUOUS_VIDEO) {
        af.tapping = true;
        af.tapFrame = frameNumber;
        sentMode = ANDROID_CONTROL_AF_MODE_AUTO;
        sentTrigger = ANDROID_CONTROL_AF_TRIGGER_START;
    } else if (af.tapping) {
        if (frameNumber - af.tapFrame >= kTapTimeoutFrames) {
            af.tapping = false;
        } else {
            sentMode = ANDROID_CONTROL_AF_MODE_AUTO;
        }
    }

    // 拍照的 AF AUTO 觸發改為維持連續對焦。
    if (mode == ANDROID_CONTROL_AF_MODE_AUTO &&
        af.baseMode == ANDROID_CONTROL_AF_MODE_CONTINUOUS_PICTURE && !weighted) {
        if (trigger == ANDROID_CONTROL_AF_TRIGGER_START) af.holding = true;
        if (af.holding) sentMode = ANDROID_CONTROL_AF_MODE_CONTINUOUS_PICTURE;
        if (trigger == ANDROID_CONTROL_AF_TRIGGER_CANCEL) af.holding = false;
    } else {
        af.holding = false;
    }

    if (mode != ANDROID_CONTROL_AF_MODE_AUTO) af.baseMode = mode;

    if (sentMode != mode || sentTrigger != trigger) {
        putByte(settings, ANDROID_CONTROL_AF_MODE, sentMode);
        putByte(settings, ANDROID_CONTROL_AF_TRIGGER, sentTrigger);
        restore = {true, mode, trigger};
    }
    return restore;
}

}  // namespace

CompatLimits readCompatLimits(const camera_metadata_t* characteristics) {
    CompatLimits limits;
    camera_metadata_ro_entry_t entry;
    auto get = [&](uint32_t tag) {
        return find_camera_metadata_ro_entry(characteristics, tag, &entry) == 0 && entry.count > 0;
    };
    if (get(ANDROID_CONTROL_AE_AVAILABLE_TARGET_FPS_RANGES)) {
        for (size_t i = 0; i + 1 < entry.count; i += 2) {
            limits.fpsRanges.push_back({entry.data.i32[i], entry.data.i32[i + 1]});
        }
    }
    if (get(ANDROID_CONTROL_AVAILABLE_MODES)) {
        limits.controlModes.assign(entry.data.u8, entry.data.u8 + entry.count);
    }
    if (get(ANDROID_CONTROL_AVAILABLE_SCENE_MODES)) {
        limits.sceneModes.assign(entry.data.u8, entry.data.u8 + entry.count);
    }
    if (get(ANDROID_SENSOR_INFO_ACTIVE_ARRAY_SIZE) && entry.count == 4) {
        limits.activeWidth = entry.data.i32[2];
        limits.activeHeight = entry.data.i32[3];
    }
    if (get(ANDROID_SENSOR_INFO_EXPOSURE_TIME_RANGE) && entry.count == 2) {
        limits.exposureMin = entry.data.i64[0];
        limits.exposureMax = entry.data.i64[1];
    }
    if (get(ANDROID_SENSOR_INFO_MAX_FRAME_DURATION)) limits.maxFrameDuration = entry.data.i64[0];
    if (get(ANDROID_SENSOR_INFO_SENSITIVITY_RANGE) && entry.count == 2) {
        limits.sensitivityMin = entry.data.i32[0];
        limits.sensitivityMax = entry.data.i32[1];
    }
    if (get(ANDROID_LENS_INFO_MINIMUM_FOCUS_DISTANCE)) limits.minFocusDistance = entry.data.f[0];
    return limits;
}

AfRestore applyRequestCompat(camera_metadata_t* settings, const CompatLimits& limits,
                             AfCompatState& af, uint32_t frameNumber) {
    fixControlMode(settings, limits);
    fixFpsRange(settings, limits);
    fixSensorValues(settings, limits);
    fixRegions(settings, limits);
    return fixAutoFocus(settings, af, frameNumber);
}

void updateAfCompat(AfCompatState& af, uint32_t frameNumber, uint8_t afState) {
    // 觸發那一幀可能仍是舊狀態，從下一幀起算。
    if (af.tapping && frameNumber > af.tapFrame &&
        (afState == ANDROID_CONTROL_AF_STATE_FOCUSED_LOCKED ||
         afState == ANDROID_CONTROL_AF_STATE_NOT_FOCUSED_LOCKED)) {
        af.tapping = false;
    }
}

bool putByte(camera_metadata_t* metadata, uint32_t tag, uint8_t value) {
    camera_metadata_entry_t entry;
    if (find_camera_metadata_entry(metadata, tag, &entry) == 0) {
        return update_camera_metadata_entry(metadata, entry.index, &value, 1, nullptr) == 0;
    }
    return add_camera_metadata_entry(metadata, tag, &value, 1) == 0;
}

bool sameMetadata(const camera_metadata_t* left, const camera_metadata_t* right) {
    if (left == nullptr || right == nullptr) return false;
    const size_t count = get_camera_metadata_entry_count(left);
    if (count != get_camera_metadata_entry_count(right)) return false;
    for (size_t i = 0; i < count; ++i) {
        camera_metadata_ro_entry_t a, b;
        if (get_camera_metadata_ro_entry(left, i, &a) != 0 ||
            find_camera_metadata_ro_entry(right, a.tag, &b) != 0 || a.type != b.type ||
            a.count != b.count ||
            std::memcmp(a.data.u8, b.data.u8, a.count * camera_metadata_type_size[a.type]) != 0) {
            return false;
        }
    }
    return true;
}

}  // namespace raw10
