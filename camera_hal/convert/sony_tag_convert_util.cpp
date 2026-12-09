// camerahal::SonyTagConvertUtil 重建。表值取自原廠 camera.qcom.so 的 .rodata 與 tbb 跳表。
#include "sony_tag_convert_util.h"

namespace camerahal {
namespace {

template <uint32_t N>
inline int lookup(const int32_t (&tbl)[N], uint32_t idx) {
    return idx < N ? tbl[idx] : -1;
}

inline int identityBelow(uint32_t v, uint32_t bound) {
    return v < bound ? static_cast<int>(v) : -1;
}

inline int zeroOneOrNeg(uint32_t v) {
    if (v == 1) return 1;
    if (v == 0) return 0;
    return -1;
}

constexpr int32_t kAeFlashTbl1[6] = {2, 4, 3, 1, 15, 16};     // 0x5f430，AeMode == 1
// 原廠以 cmp #3 / bhs 分派，只讀前 3 項；第 4 項（10）不會被索引。
constexpr int32_t kAeFlashTbl2[3] = {6, 8, 7};               // 0x5f448，AeMode == 2
constexpr int32_t kAeFlashTbl3[3] = {10, 12, 11};             // 0x5f454，AeMode == 3（第 4 項 100 不會被索引）
// 0x5f460：excalibur::SceneMode（0..29）→ SonyTag 值
constexpr int32_t kSceneModeTbl[30] = {100, 2,   3,   4,   5,   6,   7,   8,   9,   10,  11,  12,  13, 14, 15,
                                       16,  17,  18,  101, 107, 104, 103, 102, 108, 109, 105, 106, 110, 111, 112};
// SonyTagSceneMode 101..112 的後段跳表（13 項）
constexpr int32_t kSonySceneHighTbl[13] = {0, 18, 22, 21, 20, 25, 26, 19, 23, 24, 27, 28, 29};

}  // namespace

int SonyTagConvertUtil::convert(excalibur::AeRegionMode v) { return identityBelow(v, 6); }
int SonyTagConvertUtil::convert(excalibur::AfRegionMode v) { return identityBelow(v, 4); }
int SonyTagConvertUtil::convert(excalibur::PowerSaveMode v) { return identityBelow(v, 3); }
int SonyTagConvertUtil::convert(excalibur::SceneCondState v) { return identityBelow(v, 4); }
int SonyTagConvertUtil::convert(excalibur::TofMeasureMode v) { return zeroOneOrNeg(v); }
int SonyTagConvertUtil::convert(excalibur::RgbcirMeasureMode v) { return zeroOneOrNeg(v); }
int SonyTagConvertUtil::convert(excalibur::DistortionCorrectionMode v) { return zeroOneOrNeg(v); }
int SonyTagConvertUtil::convert(SonyTagControlAeRegionMode v) { return identityBelow(v, 6); }
int SonyTagConvertUtil::convert(SonyTagControlAfRegionMode v) { return identityBelow(v, 4); }
int SonyTagConvertUtil::convert(SonyTagControlPowerSaveMode v) { return identityBelow(v, 3); }
int SonyTagConvertUtil::convert(SonyTagStatisticsTofMeasureMode v) { return zeroOneOrNeg(v); }
int SonyTagConvertUtil::convert(SonyTagStatisticsRgbcirMeasureMode v) { return zeroOneOrNeg(v); }
int SonyTagConvertUtil::convert(SonyTagControlDistortionCorrectionMode v) { return zeroOneOrNeg(v); }

// 原廠 tbb 跳表（5 項，依 AeMode 分派）。
int SonyTagConvertUtil::convert(excalibur::AeMode mode, excalibur::AeFlashMode flash) {
    switch (mode) {
        case 0:
            return 0;
        case 1: {
            const uint32_t w = flash - 1;
            return w < 6 ? lookup(kAeFlashTbl1, w) : 1;
        }
        case 2: {
            const uint32_t w = flash - 1;
            return w < 3 ? lookup(kAeFlashTbl2, w) : 5;
        }
        case 3: {
            const uint32_t w = flash - 1;
            return w < 3 ? lookup(kAeFlashTbl3, w) : 9;
        }
        case 4:
            return flash == 3 ? 14 : 13;
        default:
            return -1;
    }
}

int SonyTagConvertUtil::convert(excalibur::SceneMode v) { return lookup(kSceneModeTbl, v); }

// SonyTagSceneMode：0..18 走前段（0、1 → 0；其餘 v-1）；101..112 走後段跳表（w = v-100，w <= 12）。
int SonyTagConvertUtil::convert(SonyTagSceneMode v) {
    if (v <= 18) {
        if (v <= 1) return 0;
        return static_cast<int>(v) - 1;
    }
    const uint32_t w = v - 100;
    return w < 13 ? lookup(kSonySceneHighTbl, w) : -1;
}

}  // namespace camerahal
