// camerahal::ConvertUtil 重建。
// 查表值與表基址取自原廠 camera.qcom.so（註解中的位址為 .rodata 的表位置）。
#include "convert_util.h"

namespace camerahal {
namespace {

template <uint32_t N>
inline int lookup(const int32_t (&tbl)[N], uint32_t idx) {
    return idx < N ? tbl[idx] : -1;
}

// 輸入 v < bound 時原值輸出，否則 -1。
inline int identityBelow(uint32_t v, uint32_t bound) {
    return v < bound ? static_cast<int>(v) : -1;
}

// 0 -> 0，1 -> 1，其餘 -1。
inline int zeroOneOrNeg(uint32_t v) {
    if (v == 1) return 1;
    if (v == 0) return 0;
    return -1;
}

constexpr int32_t kFlashStateTbl[5] = {1, 2, 3, 3, 0};                       // 0x5f3d0
constexpr int32_t kTestPatternTbl[6] = {0, 1, 2, 3, 4, 256};                 // 0x5f3f0
constexpr int32_t kAntibandingTbl[4] = {0, 3, 1, 2};                         // 0x5f2f0
constexpr int32_t kAeFlashTbl[4] = {1, 2, 4, 3};                             // 0x5f300
constexpr int32_t kAfModeTbl[6] = {0, 1, 2, 4, 3, 5};                        // 0x5f320
constexpr int32_t kAeStateTbl[6] = {0, 1, 2, 4, 5, 3};                       // 0x5f390
constexpr int32_t kAfStateTbl[7] = {0, 1, 3, 6, 2, 4, 5};                    // 0x5f3b0
constexpr int32_t kLedStatusTbl[4] = {1, 2, 1, 0};                           // 0x5f414
constexpr int32_t kControlSceneModeTbl[17] = {0, 0, 1,  2,  3,  4,  5,  6,  7, 8, 9, 10, 11, 12, 13, 14, 15};  // 0x5f340
constexpr int32_t kControlAeAntibandingTbl[4] = {0, 2, 3, 1};                // 0x5f2e0
constexpr int32_t kFaceDetectModeTbl[3] = {0, 1, 1};                         // 0x5f408

}  // namespace

// ---- 旋轉、影像格式、錯誤碼 ----

int ConvertUtil::convertRotation(int degree) {
    if (degree > 0xb3) {  // 有號比較
        if (degree == 0xb4) return 2;
        if (degree == 0x10e) return 3;
        return -1;
    }
    if (degree == 0) return 0;
    if (degree == 0x5a) return 1;
    return -1;
}

int ConvertUtil::convertImageFormat(int format) {
    if (format >= 0x102) {  // 有號比較
        if (format == 0x102) return 0x20000;
        if (format == 0x7fa30c04) return 0x20000;
        if (format == 0x113) return 0x20001;
        return -1;
    }
    if (format == 0x11) return 0x20001;
    if (format == 0x21) return 0x1000001;
    if (format == 0x25) return 0x100000;  // 【新功能，非原版】HAL_PIXEL_FORMAT_RAW10 → RAW10 MIPI packed
    if (format == 0x23) return 0x20001;
    return -1;
}

int ConvertUtil::convertErrorForTorch(PAL_Err_t err) {
    const int e = static_cast<int>(err);
    if (e <= -105) {  // 有號比較
        if (e == -107) return -16;
        if (e == -106) return -38;
        return -87;
    }
    if (e == -104) return -22;
    if (e == 0) return 0;
    return -87;
}

int ConvertUtil::convert(PAL_Err_t err) {
    const int e = static_cast<int>(err);
    if (e == -104) return -2;
    if (e == 0) return 0;
    if (e == -103) return -22;
    return -14;
}

int ConvertUtil::convert(int err) {
    if (err <= -3) {  // 有號比較
        if (err == -22) return -103;
        if (err == -12) return -102;
        return -111;
    }
    if (err == -2) return -104;
    if (err == 0) return 0;
    return -111;
}

// ---- 0 / 1 / -1 型 ----

int ConvertUtil::convertBlackLevelLock(BlackLevelLock lock) { return zeroOneOrNeg(lock); }
int ConvertUtil::convertBlackLevelLock(unsigned char lock) { return zeroOneOrNeg(lock); }
int ConvertUtil::convert(unsigned char v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(excalibur::LscMapMode v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(excalibur::StreamStabMode v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(excalibur::CamFacing v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(excalibur::OpticalLensStabMode v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(ControlAeLock v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(ControlAwbLock v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(LensOpticalStabilizationMode v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(StatisticsLensShadingMapMode v) { return zeroOneOrNeg(v); }
int ConvertUtil::convert(ControlVideoStabilizationMode v) { return zeroOneOrNeg(v); }

int ConvertUtil::convert(excalibur::CcMode v) {
    if (v == 0) return 1;
    if (v == 1) return 2;
    return -1;
}

int ConvertUtil::convert(ColorCorrectionMode v) {
    if (v == 1) return 0;
    if (v == 2) return 1;
    return -1;
}

int ConvertUtil::convert(excalibur::TimestampSource v) { return v == 2 ? 1 : 0; }

int ConvertUtil::convert(excalibur::Rotation v) {
    if (v > 3) return -1;
    return static_cast<int>(v) * 90;
}

int ConvertUtil::convert(excalibur::ImageFormat v) {
    const uint32_t f = v;
    if (f - 0x20000u < 2u) return 0x23;
    if (f == 0x1000001u) return 0x21;
    if (f == 0x10001u) return 0x23;
    if (f == 0x100000u) return 0x25;  // 【新功能，非原版】RAW10
    return -1;
}

// ---- 上限比較，原值輸出 ----

int ConvertUtil::convert(excalibur::EffectMode v) { return identityBelow(v, 9); }
int ConvertUtil::convert(excalibur::AwbMode v) { return identityBelow(v, 9); }
int ConvertUtil::convert(ControlAwbMode v) { return identityBelow(v, 9); }
int ConvertUtil::convert(ControlEffectMode v) { return identityBelow(v, 9); }

int ConvertUtil::convert(excalibur::ToneMapMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(excalibur::FlickerState v) { return identityBelow(v, 3); }
int ConvertUtil::convert(excalibur::AberrationMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(excalibur::LscMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(excalibur::EeMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(excalibur::NrMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(ShadingMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(TonemapMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(AberrationMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(NoiseReductionMode v) { return identityBelow(v, 3); }
int ConvertUtil::convert(EdgeMode v) { return identityBelow(v, 3); }

int ConvertUtil::convert(excalibur::ColorFilterArrangement v) { return identityBelow(v, 5); }

// ---- 查表型 ----

int ConvertUtil::convert(excalibur::FlashState v) { return lookup(kFlashStateTbl, v); }
int ConvertUtil::convert(excalibur::TestPattern v) { return lookup(kTestPatternTbl, v); }
int ConvertUtil::convert(excalibur::AntibandingMode v) { return lookup(kAntibandingTbl, v); }
int ConvertUtil::convert(excalibur::AfMode v) { return lookup(kAfModeTbl, v); }
int ConvertUtil::convert(excalibur::AeState v) { return lookup(kAeStateTbl, v); }
int ConvertUtil::convert(excalibur::AfState v) { return lookup(kAfStateTbl, v); }
int ConvertUtil::convert(excalibur::LedStatus v) { return lookup(kLedStatusTbl, v); }
int ConvertUtil::convert(ControlAfMode v) { return lookup(kAfModeTbl, v); }
int ConvertUtil::convert(ControlSceneMode v) { return lookup(kControlSceneModeTbl, v); }
int ConvertUtil::convert(ControlAeAntibandingMode v) { return lookup(kControlAeAntibandingTbl, v); }
int ConvertUtil::convert(StatisticsInfoFaceDetectMode v) { return lookup(kFaceDetectModeTbl, v); }

int ConvertUtil::convert(excalibur::AeMode mode, excalibur::AeFlashMode flash) {
    if (mode == 0) return 0;
    if (mode != 1) return -1;
    return lookup(kAeFlashTbl, flash);
}

int ConvertUtil::convert(excalibur::AwbState v) { return identityBelow(v, 4); }

// ---- 4 個區域列舉的 SceneMode 映射 ----
// 原廠為 tbb 跳表（表 16 項，位於 0x1e3e0）。scene 1..15 → scene+1；scene 0 依 ae/af/awb 條件。
int ConvertUtil::convert(excalibur::SceneMode scene, excalibur::AeRegionMode ae, excalibur::AfRegionMode af,
                         excalibur::AwbRegionMode awb) {
    if (scene > 15) return -1;
    if (scene == 0) {
        return (ae == 4 && af == 2 && awb == 2) ? 1 : 0;
    }
    return static_cast<int>(scene) + 1;
}

// 原廠 tbb 跳表（表 5 項）：0..4 原值輸出；0x100 → 5；其餘 -1。
int ConvertUtil::convert(SensorTestPatternMode v) {
    if (v <= 4) return static_cast<int>(v);
    if (v == 0x100) return 5;
    return -1;
}

// ---- 座標結構 ----

// (x, y, w, h) -> (left, top, right, bottom)
excalibur::Rect ConvertUtil::convert(Rectangle v) {
    excalibur::Rect out;
    out.v[0] = v.v[0];
    out.v[1] = v.v[1];
    out.v[2] = v.v[0] + v.v[2];
    out.v[3] = v.v[1] + v.v[3];
    return out;
}

// 4 字原樣複製
Rectangle ConvertUtil::convert(excalibur::Rect v) {
    Rectangle out;
    for (int i = 0; i < 4; ++i) out.v[i] = v.v[i];
    return out;
}

// (x, y, w, h, weight) -> (left, top, right, bottom, weight)
MeteringRectangle ConvertUtil::convert(excalibur::Region v) {
    MeteringRectangle out;
    out.v[0] = v.v[0];
    out.v[1] = v.v[1];
    out.v[2] = v.v[0] + v.v[2];
    out.v[3] = v.v[1] + v.v[3];
    out.v[4] = v.v[4];
    return out;
}

// (left, top, right, bottom, weight) -> (x, y, w, h, weight)
excalibur::Region ConvertUtil::convert(MeteringRectangle v) {
    excalibur::Region out;
    out.v[0] = v.v[0];
    out.v[1] = v.v[1];
    out.v[2] = v.v[2] - v.v[0];
    out.v[3] = v.v[3] - v.v[1];
    out.v[4] = v.v[4];
    return out;
}

}  // namespace camerahal
