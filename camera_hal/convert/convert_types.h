// camera_hal/convert 的型別宣告。
// 原廠沒有可用標頭，這裡只宣告「符號名稱」與「參數／回傳的 ABI 形狀」所需的型別。
// 列舉的底層型別統一宣告為 uint32_t（原廠未知；列舉以 32 位元暫存器傳遞，不影響 ABI）。
// 函式內的有號／無號比較已依原廠指令（cmp/bhi/bgt 等）逐一對齊，不依賴這裡的底層型別。
// 結構欄位名稱（v[]）只是位置編號，語意以函式內的位元組對應為準。
#pragma once
#include <stdint.h>

// 全域名稱（mangled 名為不含命名空間的 unscoped 型別）
enum PAL_Err_t : int {};
enum android_dataspace_t : uint32_t {};
enum camera3_stream_rotation : uint32_t {};

namespace excalibur {

// 以值傳遞的 4 字結構：convert(Rect) 原樣複製。
struct Rect {
    int32_t v[4];
};

// 以值傳遞的 5 字結構：x, y, w, h, weight。
struct Region {
    int32_t v[5];
};

enum AeMode : uint32_t {};
enum AeFlashMode : uint32_t {};
enum AfMode : uint32_t {};
enum AeState : uint32_t {};
enum AfState : uint32_t {};
enum AwbMode : uint32_t {};
enum AwbState : uint32_t {};
enum AeRegionMode : uint32_t {};
enum AfRegionMode : uint32_t {};
enum AwbRegionMode : uint32_t {};
enum SceneMode : uint32_t {};
enum EffectMode : uint32_t {};
enum FlashState : uint32_t {};
enum LscMapMode : uint32_t {};
enum ImageFormat : uint32_t {};
enum TestPattern : uint32_t {};
enum ToneMapMode : uint32_t {};
enum FlickerState : uint32_t {};
enum AberrationMode : uint32_t {};
enum StreamStabMode : uint32_t {};
enum AntibandingMode : uint32_t {};
enum TimestampSource : uint32_t {};
enum OpticalLensStabMode : uint32_t {};
enum ColorFilterArrangement : uint32_t {};
enum CcMode : uint32_t {};
enum EeMode : uint32_t {};
enum NrMode : uint32_t {};
enum LscMode : uint32_t {};
enum Rotation : uint32_t {};
enum CamFacing : uint32_t {};
enum LedStatus : uint32_t {};
enum DataSpace : uint32_t {};
enum PowerSaveMode : uint32_t {};
enum SceneCondState : uint32_t {};
enum TofMeasureMode : uint32_t {};
enum RgbcirMeasureMode : uint32_t {};
enum DistortionCorrectionMode : uint32_t {};

}  // namespace excalibur

namespace camerahal {

// 以值傳遞的 4 字結構（x, y, w, h）；convert(Rectangle) 會轉成 excalibur::Rect 的左上右下格式。
struct Rectangle {
    int32_t v[4];
};

// 以值傳遞的 5 字結構（left, top, right, bottom, weight）；convert(MeteringRectangle) 會轉成 x, y, w, h。
struct MeteringRectangle {
    int32_t v[5];
};

enum BlackLevelLock : uint32_t {};
enum ShadingMode : uint32_t {};
enum TonemapMode : uint32_t {};
enum ControlAeLock : uint32_t {};
enum ControlAfMode : uint32_t {};
enum AberrationMode : uint32_t {};
enum ControlAwbLock : uint32_t {};
enum ControlAwbMode : uint32_t {};
enum ControlSceneMode : uint32_t {};
enum ControlEffectMode : uint32_t {};
enum NoiseReductionMode : uint32_t {};
enum ColorCorrectionMode : uint32_t {};
enum SensorTestPatternMode : uint32_t {};
enum ControlAeAntibandingMode : uint32_t {};
enum LensOpticalStabilizationMode : uint32_t {};
enum StatisticsInfoFaceDetectMode : uint32_t {};
enum StatisticsLensShadingMapMode : uint32_t {};
enum ControlVideoStabilizationMode : uint32_t {};
enum EdgeMode : uint32_t {};

enum SonyTagSceneMode : uint32_t {};
enum SonyTagControlAeRegionMode : uint32_t {};
enum SonyTagControlAfRegionMode : uint32_t {};
enum SonyTagControlPowerSaveMode : uint32_t {};
enum SonyTagStatisticsTofMeasureMode : uint32_t {};
enum SonyTagStatisticsRgbcirMeasureMode : uint32_t {};
enum SonyTagControlDistortionCorrectionMode : uint32_t {};

class ReqClient3 {
  public:
    class ErrorMsg {
      public:
        enum ErrorType : uint32_t {};
    };
    class StreamBuf {
      public:
        enum BufStatus : uint32_t {};
    };
};

class CameraDevice {
  public:
    enum StreamConfigurationMode : uint32_t {};
};

}  // namespace camerahal
