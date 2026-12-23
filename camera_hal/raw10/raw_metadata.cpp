// 【新功能，非原版】RAW 的 Camera2 靜態與每幀 metadata。
#include "raw10.h"

#include <algorithm>
#include <iterator>
#include <cmath>
#include <cstddef>
#include <memory>
#include <vector>

namespace raw10 {
namespace {

using Metadata = std::unique_ptr<camera_metadata_t, decltype(&free_camera_metadata)>;

Metadata copyMetadata(const camera_metadata_t* original, size_t entries, size_t bytes) {
  Metadata copy(allocate_camera_metadata(get_camera_metadata_entry_count(original) + entries,
                                         get_camera_metadata_data_count(original) + bytes),
                free_camera_metadata);
  if (copy && append_camera_metadata(copy.get(), original) != 0) copy.reset();
  return copy;
}

bool put(camera_metadata_t* metadata, uint32_t tag, const void* values, size_t count) {
  camera_metadata_entry_t entry;
  if (find_camera_metadata_entry(metadata, tag, &entry) == 0) {
    return update_camera_metadata_entry(metadata, entry.index, values, count, nullptr) == 0;
  }
  return add_camera_metadata_entry(metadata, tag, values, count) == 0;
}

// 框架把最短幀間隔大於 1/20 秒的尺寸歸到 getHighResolutionOutputSizes（BURST_CAPTURE 時）。
// 只查 getOutputSizes 的 app（Lilac、Photon）會因此看不到 RAW10，所以 RAW10 的最短幀間隔上限取 50 ms。
// RAW 只會和全尺寸 JPEG 同一筆 STILL_CAPTURE 請求輸出，實際間隔仍由 JPEG 的最短幀間隔決定。
constexpr int64_t kRawMaxMinFrameDuration = 50000000;

// 依同尺寸拍照模式的全尺寸 JPEG，加上 RAW10（兩種模式）與 RAW16（4:3）。
template <typename T>
bool addRawOutput(camera_metadata_t* metadata, uint32_t tag, const T* entries, T maxValue = 0) {
  camera_metadata_ro_entry_t old;
  if (find_camera_metadata_ro_entry(metadata, tag, &old) != 0) return false;
  std::vector<T> values(entries, entries + old.count);
  for (const auto& mode : kRawModes) {
    for (size_t i = 0; i + 3 < old.count; i += 4) {
      if (entries[i] == HAL_PIXEL_FORMAT_BLOB && entries[i + 1] == static_cast<T>(mode.width) &&
          entries[i + 2] == static_cast<T>(mode.jpegHeight)) {
        // RAW 與同一次拍照的全尺寸 JPEG 共用感光元件模式。
        // 串流設定表的第 4 欄是方向（OUTPUT），時間表的第 4 欄是奈秒。
        T value = entries[i + 3];
        if (maxValue > 0 && value > maxValue) value = maxValue;
        values.insert(values.end(), {static_cast<T>(HAL_PIXEL_FORMAT_RAW10),
                                     static_cast<T>(mode.width), static_cast<T>(mode.height), value});
        if (mode.width == kRaw16Mode.width && mode.height == kRaw16Mode.height) {
          values.insert(values.end(), {static_cast<T>(HAL_PIXEL_FORMAT_RAW16),
                                       static_cast<T>(mode.width), static_cast<T>(mode.height),
                                       value});
        }
        break;
      }
    }
  }
  return values.size() > old.count && put(metadata, tag, values.data(), values.size());
}

// 在位元組清單中加入一個值（能力、模式清單用）。
bool addByte(camera_metadata_t* metadata, uint32_t tag, uint8_t added) {
  camera_metadata_ro_entry_t entry;
  std::vector<uint8_t> values;
  if (find_camera_metadata_ro_entry(metadata, tag, &entry) == 0) {
    values.assign(entry.data.u8, entry.data.u8 + entry.count);
  }
  if (std::find(values.begin(), values.end(), added) == values.end()) values.push_back(added);
  return put(metadata, tag, values.data(), values.size());
}

bool addKeys(camera_metadata_t* metadata, uint32_t tag, const int32_t* added, size_t count) {
  camera_metadata_ro_entry_t entry;
  if (find_camera_metadata_ro_entry(metadata, tag, &entry) != 0) return false;
  std::vector<int32_t> keys(entry.data.i32, entry.data.i32 + entry.count);
  for (size_t i = 0; i < count; ++i) {
    if (std::find(keys.begin(), keys.end(), added[i]) == keys.end()) keys.push_back(added[i]);
  }
  return put(metadata, tag, keys.data(), keys.size());
}

Metadata makeCharacteristics(const camera_metadata_t* original) {
  auto metadata = copyMetadata(original, 24, 1536);
  if (!metadata) return metadata;
  auto* out = metadata.get();

  camera_metadata_ro_entry_t configs, minimum, stalls, limits;
  if (find_camera_metadata_ro_entry(original, ANDROID_SCALER_AVAILABLE_STREAM_CONFIGURATIONS, &configs) != 0 ||
      find_camera_metadata_ro_entry(original, ANDROID_SCALER_AVAILABLE_MIN_FRAME_DURATIONS, &minimum) != 0 ||
      find_camera_metadata_ro_entry(original, ANDROID_SCALER_AVAILABLE_STALL_DURATIONS, &stalls) != 0 ||
      find_camera_metadata_ro_entry(original, ANDROID_REQUEST_MAX_NUM_OUTPUT_STREAMS, &limits) != 0 ||
      limits.count != 3) {
    metadata.reset();
    return metadata;
  }

  const int32_t outputLimits[] = {1, limits.data.i32[1], limits.data.i32[2]};
  constexpr int32_t blackLevel[] = {64, 64, 64, 64};
  constexpr int32_t whiteLevel = 1023;
  constexpr uint8_t cfa = ANDROID_SENSOR_INFO_COLOR_FILTER_ARRANGEMENT_RGGB;
  // 色彩矩陣取自原廠 ISP：以 AWB 預設（INCANDESCENT／DAYLIGHT）讀取原廠 HAL 回報的
  // colorCorrection.transform 與 gains，換算為 DNG 定義（工具：.tmp/raw_shim_work/ccm_probe/ccm_to_dng.py）。
  //   ForwardMatrix = M(線性 sRGB→XYZ D50)·CCM；ColorMatrix = inv(FM·diag(gains))·Bradford(光源→D50)。
  constexpr uint8_t illuminant1 = ANDROID_SENSOR_REFERENCE_ILLUMINANT1_STANDARD_A;
  constexpr uint8_t illuminant2 = ANDROID_SENSOR_REFERENCE_ILLUMINANT1_D55;
  constexpr camera_metadata_rational_t color1[] = {
      {17557, 10000}, {-10797, 10000}, {-1303, 10000},
      {-6476, 10000}, {16859, 10000}, {718, 10000},
      {-107, 10000}, {354, 10000}, {9342, 10000},
  };
  constexpr camera_metadata_rational_t forward1[] = {
      {5038, 10000}, {3407, 10000}, {1197, 10000},
      {1842, 10000}, {7937, 10000}, {221, 10000},
      {64, 10000}, {-988, 10000}, {9176, 10000},
  };
  constexpr camera_metadata_rational_t color2[] = {
      {12343, 10000}, {-5075, 10000}, {-1545, 10000},
      {-6906, 10000}, {16175, 10000}, {470, 10000},
      {132, 10000}, {-31, 10000}, {6342, 10000},
  };
  constexpr camera_metadata_rational_t forward2[] = {
      {5325, 10000}, {3207, 10000}, {1110, 10000},
      {2278, 10000}, {7499, 10000}, {223, 10000},
      {-94, 10000}, {12, 10000}, {8334, 10000},
  };
  constexpr camera_metadata_rational_t identity[] = {
      {1, 1}, {0, 1}, {0, 1},
      {0, 1}, {1, 1}, {0, 1},
      {0, 1}, {0, 1}, {1, 1},
  };
  // RAW16 只提供 5056x3792：讓 pre-correction 有效區域等於 RAW16 尺寸（DngCreator 的要求），
  // 取有效區域的正中央（偏移維持偶數，CFA 相位不變）。有效區域本身維持原廠值。
  camera_metadata_ro_entry_t active;
  if (find_camera_metadata_ro_entry(original, ANDROID_SENSOR_INFO_ACTIVE_ARRAY_SIZE, &active) != 0 ||
      active.count != 4 || active.data.i32[2] < static_cast<int32_t>(kRaw16Mode.width) ||
      active.data.i32[3] < static_cast<int32_t>(kRaw16Mode.height)) {
    metadata.reset();
    return metadata;
  }
  const int32_t preCorrection[] = {
      active.data.i32[0] + ((active.data.i32[2] - static_cast<int32_t>(kRaw16Mode.width)) / 2 & ~1),
      active.data.i32[1] + ((active.data.i32[3] - static_cast<int32_t>(kRaw16Mode.height)) / 2 & ~1),
      static_cast<int32_t>(kRaw16Mode.width), static_cast<int32_t>(kRaw16Mode.height)};
  constexpr int32_t shadingMapSize[] = {kShadingColumns, kShadingRows};
  constexpr uint8_t shadingApplied = ANDROID_SENSOR_INFO_LENS_SHADING_APPLIED_FALSE;
  constexpr int32_t boostRange[] = {100, 100};

  constexpr int32_t characteristicKeys[] = {
      ANDROID_SENSOR_INFO_PRE_CORRECTION_ACTIVE_ARRAY_SIZE, ANDROID_SENSOR_INFO_LENS_SHADING_APPLIED,
      ANDROID_LENS_INFO_SHADING_MAP_SIZE, ANDROID_CONTROL_POST_RAW_SENSITIVITY_BOOST_RANGE,
      ANDROID_SENSOR_INFO_COLOR_FILTER_ARRANGEMENT, ANDROID_SENSOR_INFO_WHITE_LEVEL,
      ANDROID_SENSOR_BLACK_LEVEL_PATTERN, ANDROID_SENSOR_REFERENCE_ILLUMINANT1,
      ANDROID_SENSOR_COLOR_TRANSFORM1, ANDROID_SENSOR_FORWARD_MATRIX1, ANDROID_SENSOR_CALIBRATION_TRANSFORM1,
      ANDROID_SENSOR_REFERENCE_ILLUMINANT2, ANDROID_SENSOR_COLOR_TRANSFORM2, ANDROID_SENSOR_FORWARD_MATRIX2,
      ANDROID_SENSOR_CALIBRATION_TRANSFORM2,
  };
  constexpr int32_t resultKeys[] = {
      ANDROID_SENSOR_NEUTRAL_COLOR_POINT, ANDROID_SENSOR_NOISE_PROFILE,
      ANDROID_SENSOR_GREEN_SPLIT, ANDROID_SENSOR_DYNAMIC_BLACK_LEVEL,
      ANDROID_SENSOR_DYNAMIC_WHITE_LEVEL, ANDROID_CONTROL_POST_RAW_SENSITIVITY_BOOST,
      ANDROID_STATISTICS_LENS_SHADING_MAP,
  };

  if (!addRawOutput(out, ANDROID_SCALER_AVAILABLE_STREAM_CONFIGURATIONS, configs.data.i32) ||
      !addRawOutput(out, ANDROID_SCALER_AVAILABLE_MIN_FRAME_DURATIONS, minimum.data.i64, kRawMaxMinFrameDuration) ||
      !addRawOutput(out, ANDROID_SCALER_AVAILABLE_STALL_DURATIONS, stalls.data.i64) ||
      !put(out, ANDROID_REQUEST_MAX_NUM_OUTPUT_STREAMS, outputLimits, std::size(outputLimits)) ||
      !addByte(out, ANDROID_REQUEST_AVAILABLE_CAPABILITIES, ANDROID_REQUEST_AVAILABLE_CAPABILITIES_RAW) ||
      !addByte(out, ANDROID_STATISTICS_INFO_AVAILABLE_LENS_SHADING_MAP_MODES,
               ANDROID_STATISTICS_LENS_SHADING_MAP_MODE_ON) ||
      !put(out, ANDROID_SENSOR_INFO_PRE_CORRECTION_ACTIVE_ARRAY_SIZE, preCorrection,
           std::size(preCorrection)) ||
      !put(out, ANDROID_LENS_INFO_SHADING_MAP_SIZE, shadingMapSize, std::size(shadingMapSize)) ||
      !put(out, ANDROID_SENSOR_INFO_LENS_SHADING_APPLIED, &shadingApplied, 1) ||
      !put(out, ANDROID_CONTROL_POST_RAW_SENSITIVITY_BOOST_RANGE, boostRange, std::size(boostRange)) ||
      !put(out, ANDROID_SENSOR_BLACK_LEVEL_PATTERN, blackLevel, std::size(blackLevel)) ||
      !put(out, ANDROID_SENSOR_INFO_WHITE_LEVEL, &whiteLevel, 1) ||
      !put(out, ANDROID_SENSOR_INFO_COLOR_FILTER_ARRANGEMENT, &cfa, 1) ||
      !put(out, ANDROID_SENSOR_REFERENCE_ILLUMINANT1, &illuminant1, 1) ||
      !put(out, ANDROID_SENSOR_COLOR_TRANSFORM1, color1, std::size(color1)) ||
      !put(out, ANDROID_SENSOR_FORWARD_MATRIX1, forward1, std::size(forward1)) ||
      !put(out, ANDROID_SENSOR_CALIBRATION_TRANSFORM1, identity, std::size(identity)) ||
      !put(out, ANDROID_SENSOR_REFERENCE_ILLUMINANT2, &illuminant2, 1) ||
      !put(out, ANDROID_SENSOR_COLOR_TRANSFORM2, color2, std::size(color2)) ||
      !put(out, ANDROID_SENSOR_FORWARD_MATRIX2, forward2, std::size(forward2)) ||
      !put(out, ANDROID_SENSOR_CALIBRATION_TRANSFORM2, identity, std::size(identity)) ||
      !addKeys(out, ANDROID_REQUEST_AVAILABLE_CHARACTERISTICS_KEYS, characteristicKeys, std::size(characteristicKeys)) ||
      !addKeys(out, ANDROID_REQUEST_AVAILABLE_RESULT_KEYS, resultKeys, std::size(resultKeys))) {
    metadata.reset();
  }
  return metadata;
}

// poplar（IMX400）RAW10 實測雜訊：手動曝光成對差分、各 ISO 兩種曝光，四個 CFA 通道平均
// （工具與原始數據：.tmp/raw_shim_work/noise_cal/）。S 與 ISO 成正比（約 3.6e-6×ISO）；
// O 在低 ISO 接近量化雜訊，取下限 1e-7。表中 ISO 之間線性內插，範圍外取端點。
struct NoisePoint {
  int32_t iso;
  double s;
  double o;
};
constexpr NoisePoint kNoiseTable[] = {
    {50, 1.854e-4, 1.0e-7},   {100, 3.656e-4, 1.0e-7},  {200, 7.109e-4, 1.687e-6},
    {320, 1.138e-3, 3.993e-6}, {640, 2.231e-3, 1.644e-5}, {1280, 4.585e-3, 4.064e-5},
    {2399, 8.908e-3, 7.244e-5}, {3196, 1.213e-2, 1.170e-4},
};

void noiseForIso(int32_t iso, double* s, double* o) {
  const auto& first = kNoiseTable[0];
  const auto& last = kNoiseTable[std::size(kNoiseTable) - 1];
  if (iso <= first.iso) { *s = first.s; *o = first.o; return; }
  if (iso >= last.iso) { *s = last.s; *o = last.o; return; }
  for (size_t i = 1; i < std::size(kNoiseTable); ++i) {
    const auto& hi = kNoiseTable[i];
    if (iso <= hi.iso) {
      const auto& lo = kNoiseTable[i - 1];
      const double t = double(iso - lo.iso) / double(hi.iso - lo.iso);
      *s = lo.s + (hi.s - lo.s) * t;
      *o = lo.o + (hi.o - lo.o) * t;
      return;
    }
  }
}

}  // namespace

camera_metadata_t* makeRawResult(const camera_metadata_t* original, bool addRawFields,
                                 const float* shadingMap) {
  auto metadata = copyMetadata(original, 8, 256 + kShadingValues * sizeof(float));
  if (!metadata) return nullptr;
  if (shadingMap != nullptr &&
      !put(metadata.get(), ANDROID_STATISTICS_LENS_SHADING_MAP, shadingMap, kShadingValues)) {
    return nullptr;
  }
  if (!addRawFields) return metadata.release();
  camera_metadata_rational_t neutral[] = {{5614, 10000}, {1, 1}, {4885, 10000}};
  camera_metadata_ro_entry_t gains;
  if (find_camera_metadata_ro_entry(original, ANDROID_COLOR_CORRECTION_GAINS, &gains) == 0 &&
      gains.count == 4 && gains.data.f[0] > 0 && gains.data.f[3] > 0) {
    const double green = (gains.data.f[1] + gains.data.f[2]) / 2.0;
    const double red = green / gains.data.f[0];
    const double blue = green / gains.data.f[3];
    if (red > 0 && red < 100 && blue > 0 && blue < 100) {
      neutral[0].numerator = std::lround(red * 10000);
      neutral[2].numerator = std::lround(blue * 10000);
    }
  }
  // 依本幀實際 ISO 查實測雜訊表（var = S*x + O，x 為 (raw-black)/(white-black)）。
  double s = 0, o = 0;
  camera_metadata_ro_entry_t iso;
  noiseForIso(find_camera_metadata_ro_entry(original, ANDROID_SENSOR_SENSITIVITY, &iso) == 0 && iso.count == 1
                  ? iso.data.i32[0]
                  : 100,
              &s, &o);
  const double noise[] = {s, o, s, o, s, o, s, o};
  // 黑白階與 RAW 靜態值相同；green split 未量測，回報 0。
  const float greenSplit = 0.0f;
  const float blackLevel[] = {64.0f, 64.0f, 64.0f, 64.0f};
  const int32_t whiteLevel = 1023;
  const int32_t boost = 100;
  if (!put(metadata.get(), ANDROID_SENSOR_NEUTRAL_COLOR_POINT, neutral, std::size(neutral)) ||
      !put(metadata.get(), ANDROID_SENSOR_NOISE_PROFILE, noise, std::size(noise)) ||
      !put(metadata.get(), ANDROID_SENSOR_GREEN_SPLIT, &greenSplit, 1) ||
      !put(metadata.get(), ANDROID_SENSOR_DYNAMIC_BLACK_LEVEL, blackLevel, std::size(blackLevel)) ||
      !put(metadata.get(), ANDROID_SENSOR_DYNAMIC_WHITE_LEVEL, &whiteLevel, 1) ||
      !put(metadata.get(), ANDROID_CONTROL_POST_RAW_SENSITIVITY_BOOST, &boost, 1)) {
    return nullptr;
  }
  return metadata.release();
}

const camera_metadata_t* rawCharacteristics(const camera_metadata_t* original) {
  static const auto metadata = makeCharacteristics(original);
  return metadata ? metadata.get() : original;
}

}  // namespace raw10
