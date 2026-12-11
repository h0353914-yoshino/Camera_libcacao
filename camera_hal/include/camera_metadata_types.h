// 由 gen_cm.py 產生：CameraMetadata 介面用到的型別。列舉的值與結構欄位名稱未還原。
#pragma once
#include <stddef.h>
#include <stdint.h>

namespace camerahal {

// 列舉輸出（4 位元組）：value 為值，pad1／pad2 為補零（原廠以 strb／strh 寫入）。
struct EnumOut4 { uint8_t value; uint8_t pad1; uint16_t pad2; };
static_assert(sizeof(EnumOut4) == 4, "EnumOut4");

enum AberrationMode : uint32_t {};
struct AvailableDepthStreamConfigurations {
    uint32_t count;
    uint32_t entries[64][4];
};
static_assert(offsetof(AvailableDepthStreamConfigurations, entries) == 4, "AvailableDepthStreamConfigurations");
static_assert(sizeof(AvailableDepthStreamConfigurations) == 1028, "AvailableDepthStreamConfigurations");

struct AvailableLensShadingMapModes {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(AvailableLensShadingMapModes, entries) == 4, "AvailableLensShadingMapModes");
static_assert(sizeof(AvailableLensShadingMapModes) == 12, "AvailableLensShadingMapModes");

struct AvailablePhysicalCameraRequestKeys {
    uint32_t count;
    uint32_t entries[99];
};
static_assert(offsetof(AvailablePhysicalCameraRequestKeys, entries) == 4, "AvailablePhysicalCameraRequestKeys");
static_assert(sizeof(AvailablePhysicalCameraRequestKeys) == 400, "AvailablePhysicalCameraRequestKeys");

struct AvailableRequestKeys {
    uint32_t count;
    uint32_t entries[99];
};
static_assert(offsetof(AvailableRequestKeys, entries) == 4, "AvailableRequestKeys");
static_assert(sizeof(AvailableRequestKeys) == 400, "AvailableRequestKeys");

struct AvailableResultKeys {
    uint32_t count;
    uint32_t entries[99];
};
static_assert(offsetof(AvailableResultKeys, entries) == 4, "AvailableResultKeys");
static_assert(sizeof(AvailableResultKeys) == 400, "AvailableResultKeys");

struct AvailableSessionKeys {
    uint32_t count;
    uint32_t entries[99];
};
static_assert(offsetof(AvailableSessionKeys, entries) == 4, "AvailableSessionKeys");
static_assert(sizeof(AvailableSessionKeys) == 400, "AvailableSessionKeys");

struct AvailableStaticKeys {
    uint32_t count;
    uint32_t entries[99];
};
static_assert(offsetof(AvailableStaticKeys, entries) == 4, "AvailableStaticKeys");
static_assert(sizeof(AvailableStaticKeys) == 400, "AvailableStaticKeys");

enum BlackLevelLock : uint32_t {};
struct BlackLevelPattern {
    uint32_t count;
    uint32_t entries[4];
};
static_assert(offsetof(BlackLevelPattern, entries) == 4, "BlackLevelPattern");
static_assert(sizeof(BlackLevelPattern) == 20, "BlackLevelPattern");

struct ColorCorrectionAvailableAberrationModes {
    uint32_t count;
    uint8_t entries[3][4];
};
static_assert(offsetof(ColorCorrectionAvailableAberrationModes, entries) == 4, "ColorCorrectionAvailableAberrationModes");
static_assert(sizeof(ColorCorrectionAvailableAberrationModes) == 16, "ColorCorrectionAvailableAberrationModes");

struct ColorCorrectionGains { uint32_t w[4]; };
static_assert(sizeof(ColorCorrectionGains) == 16, "ColorCorrectionGains");

enum ColorCorrectionMode : uint32_t {};
struct ColorCorrectionTransform {
    uint32_t count;
    uint32_t entries[9][2];
};
static_assert(offsetof(ColorCorrectionTransform, entries) == 4, "ColorCorrectionTransform");
static_assert(sizeof(ColorCorrectionTransform) == 76, "ColorCorrectionTransform");

enum ColorFilterArrangement : uint32_t {};
enum ControlAeAntibandingMode : uint32_t {};
struct ControlAeAvailableAntibandingModes {
    uint32_t count;
    uint8_t entries[4][4];
};
static_assert(offsetof(ControlAeAvailableAntibandingModes, entries) == 4, "ControlAeAvailableAntibandingModes");
static_assert(sizeof(ControlAeAvailableAntibandingModes) == 20, "ControlAeAvailableAntibandingModes");

struct ControlAeAvailableModes {
    uint32_t count;
    uint8_t entries[6][4];
};
static_assert(offsetof(ControlAeAvailableModes, entries) == 4, "ControlAeAvailableModes");
static_assert(sizeof(ControlAeAvailableModes) == 28, "ControlAeAvailableModes");

struct ControlAeAvailableTargetFpsRanges {
    uint32_t count;
    uint32_t entries[64][2];
};
static_assert(offsetof(ControlAeAvailableTargetFpsRanges, entries) == 4, "ControlAeAvailableTargetFpsRanges");
static_assert(sizeof(ControlAeAvailableTargetFpsRanges) == 516, "ControlAeAvailableTargetFpsRanges");

enum ControlAeLock : uint32_t {};
enum ControlAeLockAvailable : uint32_t {};
enum ControlAeMode : uint32_t {};
enum ControlAePrecaptureTrigger : uint32_t {};
struct ControlAeRegions {
    uint32_t count;
    uint32_t entries[64][5];
};
static_assert(offsetof(ControlAeRegions, entries) == 4, "ControlAeRegions");
static_assert(sizeof(ControlAeRegions) == 1284, "ControlAeRegions");

enum ControlAeState : uint32_t {};
struct ControlAfAvailableModes {
    uint32_t count;
    uint8_t entries[6][4];
};
static_assert(offsetof(ControlAfAvailableModes, entries) == 4, "ControlAfAvailableModes");
static_assert(sizeof(ControlAfAvailableModes) == 28, "ControlAfAvailableModes");

enum ControlAfMode : uint32_t {};
struct ControlAfRegions {
    uint32_t count;
    uint32_t entries[64][5];
};
static_assert(offsetof(ControlAfRegions, entries) == 4, "ControlAfRegions");
static_assert(sizeof(ControlAfRegions) == 1284, "ControlAfRegions");

enum ControlAfSceneChange : uint32_t {};
enum ControlAfState : uint32_t {};
enum ControlAfTrigger : uint32_t {};
struct ControlAvailableEffects {
    uint32_t count;
    uint8_t entries[9][4];
};
static_assert(offsetof(ControlAvailableEffects, entries) == 4, "ControlAvailableEffects");
static_assert(sizeof(ControlAvailableEffects) == 40, "ControlAvailableEffects");

struct ControlAvailableHighSpeedVideoConfigurations {
    uint32_t count;
    uint8_t entries[32][20];
};
static_assert(offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) == 4, "ControlAvailableHighSpeedVideoConfigurations");
static_assert(sizeof(ControlAvailableHighSpeedVideoConfigurations) == 644, "ControlAvailableHighSpeedVideoConfigurations");

struct ControlAvailableModes {
    uint32_t count;
    uint8_t entries[4][4];
};
static_assert(offsetof(ControlAvailableModes, entries) == 4, "ControlAvailableModes");
static_assert(sizeof(ControlAvailableModes) == 20, "ControlAvailableModes");

struct ControlAvailableSceneModes {
    uint32_t count;
    uint8_t entries[20][4];
};
static_assert(offsetof(ControlAvailableSceneModes, entries) == 4, "ControlAvailableSceneModes");
static_assert(sizeof(ControlAvailableSceneModes) == 84, "ControlAvailableSceneModes");

struct ControlAvailableVideoStabilizationModes {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(ControlAvailableVideoStabilizationModes, entries) == 4, "ControlAvailableVideoStabilizationModes");
static_assert(sizeof(ControlAvailableVideoStabilizationModes) == 12, "ControlAvailableVideoStabilizationModes");

struct ControlAwbAvailableModes {
    uint32_t count;
    uint8_t entries[9][4];
};
static_assert(offsetof(ControlAwbAvailableModes, entries) == 4, "ControlAwbAvailableModes");
static_assert(sizeof(ControlAwbAvailableModes) == 40, "ControlAwbAvailableModes");

enum ControlAwbLock : uint32_t {};
enum ControlAwbLockAvailable : uint32_t {};
enum ControlAwbMode : uint32_t {};
struct ControlAwbRegions {
    uint32_t count;
    uint32_t entries[64][5];
};
static_assert(offsetof(ControlAwbRegions, entries) == 4, "ControlAwbRegions");
static_assert(sizeof(ControlAwbRegions) == 1284, "ControlAwbRegions");

enum ControlAwbState : uint32_t {};
enum ControlCaptureIntent : uint32_t {};
enum ControlEffectMode : uint32_t {};
enum ControlEnableZsl : uint32_t {};
struct ControlMaxRegions { uint32_t w[3]; };
static_assert(sizeof(ControlMaxRegions) == 12, "ControlMaxRegions");

enum ControlMode : uint32_t {};
enum ControlSceneMode : uint32_t {};
struct ControlSceneModeOverrides {
    uint32_t count;
    uint8_t entries[20][12];
};
static_assert(offsetof(ControlSceneModeOverrides, entries) == 4, "ControlSceneModeOverrides");
static_assert(sizeof(ControlSceneModeOverrides) == 244, "ControlSceneModeOverrides");

enum ControlVideoStabilizationMode : uint32_t {};
enum DemosaicMode : uint32_t {};
struct DepthAvailableDepthMinFrameDurations {
    uint32_t count;
    uint8_t pad_4[4];  // count 後的對齊填充（entries 位於 +8）
    uint8_t entries[64][32];
};
static_assert(offsetof(DepthAvailableDepthMinFrameDurations, entries) == 8, "DepthAvailableDepthMinFrameDurations");
static_assert(sizeof(DepthAvailableDepthMinFrameDurations) == 2056, "DepthAvailableDepthMinFrameDurations");

struct DepthAvailableDepthStallDurations {
    uint32_t count;
    uint8_t pad_4[4];  // count 後的對齊填充（entries 位於 +8）
    uint8_t entries[64][32];
};
static_assert(offsetof(DepthAvailableDepthStallDurations, entries) == 8, "DepthAvailableDepthStallDurations");
static_assert(sizeof(DepthAvailableDepthStallDurations) == 2056, "DepthAvailableDepthStallDurations");

enum DepthDepthIsExclusive : uint32_t {};
struct DistortionCorrectionAvailableModes {
    uint32_t count;
    uint8_t entries[3][4];
};
static_assert(offsetof(DistortionCorrectionAvailableModes, entries) == 4, "DistortionCorrectionAvailableModes");
static_assert(sizeof(DistortionCorrectionAvailableModes) == 16, "DistortionCorrectionAvailableModes");

enum DistortionCorrectionMode : uint32_t {};
struct EdgeAvailableEdgeModes {
    uint32_t count;
    uint8_t entries[4][4];
};
static_assert(offsetof(EdgeAvailableEdgeModes, entries) == 4, "EdgeAvailableEdgeModes");
static_assert(sizeof(EdgeAvailableEdgeModes) == 20, "EdgeAvailableEdgeModes");

enum EdgeMode : uint32_t {};
enum FlashInfoAvailable : uint32_t {};
enum FlashMode : uint32_t {};
enum FlashState : uint32_t {};
struct HotPixelAvailableHotPixelModes {
    uint32_t count;
    uint8_t entries[3][4];
};
static_assert(offsetof(HotPixelAvailableHotPixelModes, entries) == 4, "HotPixelAvailableHotPixelModes");
static_assert(sizeof(HotPixelAvailableHotPixelModes) == 16, "HotPixelAvailableHotPixelModes");

enum HotPixelMode : uint32_t {};
struct ImageSize { uint32_t w[2]; };
static_assert(sizeof(ImageSize) == 8, "ImageSize");

struct InfoAvailableOisDataModes {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(InfoAvailableOisDataModes, entries) == 4, "InfoAvailableOisDataModes");
static_assert(sizeof(InfoAvailableOisDataModes) == 12, "InfoAvailableOisDataModes");

enum InfoSupportedHardwareLevel : uint32_t {};
struct JpegAvailableThumbnailSizes {
    uint32_t count;
    uint32_t entries[64][2];
};
static_assert(offsetof(JpegAvailableThumbnailSizes, entries) == 4, "JpegAvailableThumbnailSizes");
static_assert(sizeof(JpegAvailableThumbnailSizes) == 516, "JpegAvailableThumbnailSizes");

struct JpegGpsCoordinates { uint64_t d[3]; };
struct LedAvailableLeds {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(LedAvailableLeds, entries) == 4, "LedAvailableLeds");
static_assert(sizeof(LedAvailableLeds) == 12, "LedAvailableLeds");

enum LedTransmit : uint32_t {};
struct LensDistortion { uint32_t w[5]; };
static_assert(sizeof(LensDistortion) == 20, "LensDistortion");

enum LensFacing : uint32_t {};
struct LensFocusRange { uint32_t w[2]; };
static_assert(sizeof(LensFocusRange) == 8, "LensFocusRange");

struct LensInfoAvailableApertures {
    uint32_t count;
    uint32_t entries[64];
};
static_assert(offsetof(LensInfoAvailableApertures, entries) == 4, "LensInfoAvailableApertures");
static_assert(sizeof(LensInfoAvailableApertures) == 260, "LensInfoAvailableApertures");

struct LensInfoAvailableFilterDensities {
    uint32_t count;
    uint32_t entries[64];
};
static_assert(offsetof(LensInfoAvailableFilterDensities, entries) == 4, "LensInfoAvailableFilterDensities");
static_assert(sizeof(LensInfoAvailableFilterDensities) == 260, "LensInfoAvailableFilterDensities");

struct LensInfoAvailableFocalLengths {
    uint32_t count;
    uint32_t entries[64];
};
static_assert(offsetof(LensInfoAvailableFocalLengths, entries) == 4, "LensInfoAvailableFocalLengths");
static_assert(sizeof(LensInfoAvailableFocalLengths) == 260, "LensInfoAvailableFocalLengths");

struct LensInfoAvailableOpticalStabilization {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(LensInfoAvailableOpticalStabilization, entries) == 4, "LensInfoAvailableOpticalStabilization");
static_assert(sizeof(LensInfoAvailableOpticalStabilization) == 12, "LensInfoAvailableOpticalStabilization");

enum LensInfoFocusDistanceCalibration : uint32_t {};
struct LensIntrinsicCalibration { uint32_t w[5]; };
static_assert(sizeof(LensIntrinsicCalibration) == 20, "LensIntrinsicCalibration");

enum LensOpticalStabilizationMode : uint32_t {};
enum LensPoseReference : uint32_t {};
struct LensPoseRotation { uint32_t w[4]; };
static_assert(sizeof(LensPoseRotation) == 16, "LensPoseRotation");

struct LensPoseTranslation { uint32_t w[3]; };
static_assert(sizeof(LensPoseTranslation) == 12, "LensPoseTranslation");

enum LensState : uint32_t {};
enum LogicalMultiCameraSensorSyncType : uint32_t {};
struct MeteringRectangle { uint32_t w[5]; };
static_assert(sizeof(MeteringRectangle) == 20, "MeteringRectangle");

struct NoiseReductionAvailableNoiseReductionMode {
    uint32_t count;
    uint8_t entries[5][4];
};
static_assert(offsetof(NoiseReductionAvailableNoiseReductionMode, entries) == 4, "NoiseReductionAvailableNoiseReductionMode");
static_assert(sizeof(NoiseReductionAvailableNoiseReductionMode) == 24, "NoiseReductionAvailableNoiseReductionMode");

enum NoiseReductionMode : uint32_t {};
struct OisTimestamps {
    uint32_t count;
    uint8_t pad_4[4];  // count 後的對齊填充（entries 位於 +8）
    uint32_t entries[64][2];
};
static_assert(offsetof(OisTimestamps, entries) == 8, "OisTimestamps");
static_assert(sizeof(OisTimestamps) == 520, "OisTimestamps");

struct PhysicalSize { uint32_t w[2]; };
static_assert(sizeof(PhysicalSize) == 8, "PhysicalSize");

struct Range { uint32_t w[2]; };
static_assert(sizeof(Range) == 8, "Range");

struct RangeLong { uint64_t d[2]; };
struct Rational { uint32_t w[2]; };
static_assert(sizeof(Rational) == 8, "Rational");

struct Rectangle { uint32_t w[4]; };
static_assert(sizeof(Rectangle) == 16, "Rectangle");

struct Region { uint32_t w[4]; };
static_assert(sizeof(Region) == 16, "Region");

struct RequestAvailableCapabilities {
    uint32_t count;
    uint8_t entries[13][4];
};
static_assert(offsetof(RequestAvailableCapabilities, entries) == 4, "RequestAvailableCapabilities");
static_assert(sizeof(RequestAvailableCapabilities) == 56, "RequestAvailableCapabilities");

struct RequestMaxNumOutputStreams { uint32_t w[3]; };
static_assert(sizeof(RequestMaxNumOutputStreams) == 12, "RequestMaxNumOutputStreams");

enum RequestMetadataMode : uint32_t {};
struct ScalerAvailableMinFrameDurations {
    uint32_t count;
    uint8_t pad_4[4];  // count 後的對齊填充（entries 位於 +8）
    uint8_t entries[64][32];
};
static_assert(offsetof(ScalerAvailableMinFrameDurations, entries) == 8, "ScalerAvailableMinFrameDurations");
static_assert(sizeof(ScalerAvailableMinFrameDurations) == 2056, "ScalerAvailableMinFrameDurations");

struct ScalerAvailableStallDurations {
    uint32_t count;
    uint8_t pad_4[4];  // count 後的對齊填充（entries 位於 +8）
    uint8_t entries[64][32];
};
static_assert(offsetof(ScalerAvailableStallDurations, entries) == 8, "ScalerAvailableStallDurations");
static_assert(sizeof(ScalerAvailableStallDurations) == 2056, "ScalerAvailableStallDurations");

struct ScalerAvailableStreamConfiguration {
    uint32_t count;
    uint32_t entries[64][4];
};
static_assert(offsetof(ScalerAvailableStreamConfiguration, entries) == 4, "ScalerAvailableStreamConfiguration");
static_assert(sizeof(ScalerAvailableStreamConfiguration) == 1028, "ScalerAvailableStreamConfiguration");

enum ScalerCroppingType : uint32_t {};
struct SensorAvailableTestPatternModes {
    uint32_t count;
    uint32_t entries[6];
};
static_assert(offsetof(SensorAvailableTestPatternModes, entries) == 4, "SensorAvailableTestPatternModes");
static_assert(sizeof(SensorAvailableTestPatternModes) == 28, "SensorAvailableTestPatternModes");

struct SensorCalibrationTransform1 {
    uint32_t count;
    uint32_t entries[9][2];
};
static_assert(offsetof(SensorCalibrationTransform1, entries) == 4, "SensorCalibrationTransform1");
static_assert(sizeof(SensorCalibrationTransform1) == 76, "SensorCalibrationTransform1");

struct SensorCalibrationTransform2 {
    uint32_t count;
    uint32_t entries[9][2];
};
static_assert(offsetof(SensorCalibrationTransform2, entries) == 4, "SensorCalibrationTransform2");
static_assert(sizeof(SensorCalibrationTransform2) == 76, "SensorCalibrationTransform2");

struct SensorColorTransform1 {
    uint32_t count;
    uint32_t entries[9][2];
};
static_assert(offsetof(SensorColorTransform1, entries) == 4, "SensorColorTransform1");
static_assert(sizeof(SensorColorTransform1) == 76, "SensorColorTransform1");

struct SensorColorTransform2 {
    uint32_t count;
    uint32_t entries[9][2];
};
static_assert(offsetof(SensorColorTransform2, entries) == 4, "SensorColorTransform2");
static_assert(sizeof(SensorColorTransform2) == 76, "SensorColorTransform2");

struct SensorDynamicBlackLevel {
    uint32_t count;
    uint32_t entries[4];
};
static_assert(offsetof(SensorDynamicBlackLevel, entries) == 4, "SensorDynamicBlackLevel");
static_assert(sizeof(SensorDynamicBlackLevel) == 20, "SensorDynamicBlackLevel");

struct SensorForwardMatrix1 {
    uint32_t count;
    uint32_t entries[9][2];
};
static_assert(offsetof(SensorForwardMatrix1, entries) == 4, "SensorForwardMatrix1");
static_assert(sizeof(SensorForwardMatrix1) == 76, "SensorForwardMatrix1");

struct SensorForwardMatrix2 {
    uint32_t count;
    uint32_t entries[9][2];
};
static_assert(offsetof(SensorForwardMatrix2, entries) == 4, "SensorForwardMatrix2");
static_assert(sizeof(SensorForwardMatrix2) == 76, "SensorForwardMatrix2");

enum SensorInfoLensShadingApplied : uint32_t {};
struct SensorNeutralColorPoint;
struct SensorNoiseProfile {
    uint32_t count;
    uint8_t pad_4[4];  // count 後的對齊填充（entries 位於 +8）
    uint32_t entries[64][4];
};
static_assert(offsetof(SensorNoiseProfile, entries) == 8, "SensorNoiseProfile");
static_assert(sizeof(SensorNoiseProfile) == 1032, "SensorNoiseProfile");

struct SensorOpaqueRawSize {
    uint32_t count;
    uint32_t entries[64][3];
};
static_assert(offsetof(SensorOpaqueRawSize, entries) == 4, "SensorOpaqueRawSize");
static_assert(sizeof(SensorOpaqueRawSize) == 772, "SensorOpaqueRawSize");

struct SensorOpticalBlackRegions {
    uint32_t count;
    uint32_t entries[64][4];
};
static_assert(offsetof(SensorOpticalBlackRegions, entries) == 4, "SensorOpticalBlackRegions");
static_assert(sizeof(SensorOpticalBlackRegions) == 1028, "SensorOpticalBlackRegions");

struct SensorProfileHueSatMap {
    uint32_t count;
    uint32_t entries[64][3];
};
static_assert(offsetof(SensorProfileHueSatMap, entries) == 4, "SensorProfileHueSatMap");
static_assert(sizeof(SensorProfileHueSatMap) == 772, "SensorProfileHueSatMap");

struct SensorProfileHueSatMapDimensions { uint32_t w[3]; };
static_assert(sizeof(SensorProfileHueSatMapDimensions) == 12, "SensorProfileHueSatMapDimensions");

struct SensorProfileToneCurve {
    uint32_t count;
    uint32_t entries[128][2];
};
static_assert(offsetof(SensorProfileToneCurve, entries) == 4, "SensorProfileToneCurve");
static_assert(sizeof(SensorProfileToneCurve) == 1028, "SensorProfileToneCurve");

enum SensorReferenceIlluminant1 : uint32_t {};
enum SensorTestPatternMode : uint32_t {};
struct ShadingAvailableModes {
    uint32_t count;
    uint8_t entries[3][4];
};
static_assert(offsetof(ShadingAvailableModes, entries) == 4, "ShadingAvailableModes");
static_assert(sizeof(ShadingAvailableModes) == 16, "ShadingAvailableModes");

enum ShadingMode : uint32_t {};
struct SonyTagControlAeAvailableModes {
    uint32_t count;
    uint8_t entries[17][4];
};
static_assert(offsetof(SonyTagControlAeAvailableModes, entries) == 4, "SonyTagControlAeAvailableModes");
static_assert(sizeof(SonyTagControlAeAvailableModes) == 72, "SonyTagControlAeAvailableModes");

struct SonyTagControlAeAvailableRegionModes {
    uint32_t count;
    uint8_t entries[6][4];
};
static_assert(offsetof(SonyTagControlAeAvailableRegionModes, entries) == 4, "SonyTagControlAeAvailableRegionModes");
static_assert(sizeof(SonyTagControlAeAvailableRegionModes) == 28, "SonyTagControlAeAvailableRegionModes");

enum SonyTagControlAeMode : uint32_t {};
enum SonyTagControlAeRegionMode : uint32_t {};
struct SonyTagControlAfAvailableRegionModes {
    uint32_t count;
    uint8_t entries[4][4];
};
static_assert(offsetof(SonyTagControlAfAvailableRegionModes, entries) == 4, "SonyTagControlAfAvailableRegionModes");
static_assert(sizeof(SonyTagControlAfAvailableRegionModes) == 20, "SonyTagControlAfAvailableRegionModes");

enum SonyTagControlAfRegionMode : uint32_t {};
struct SonyTagControlAvailableDistortionCorrectionModes {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(SonyTagControlAvailableDistortionCorrectionModes, entries) == 4, "SonyTagControlAvailableDistortionCorrectionModes");
static_assert(sizeof(SonyTagControlAvailableDistortionCorrectionModes) == 12, "SonyTagControlAvailableDistortionCorrectionModes");

struct SonyTagControlAvailablePowerSaveModes {
    uint32_t count;
    uint8_t entries[3][4];
};
static_assert(offsetof(SonyTagControlAvailablePowerSaveModes, entries) == 4, "SonyTagControlAvailablePowerSaveModes");
static_assert(sizeof(SonyTagControlAvailablePowerSaveModes) == 16, "SonyTagControlAvailablePowerSaveModes");

struct SonyTagControlAvailableSceneModes {
    uint32_t count;
    uint8_t entries[32][4];
};
static_assert(offsetof(SonyTagControlAvailableSceneModes, entries) == 4, "SonyTagControlAvailableSceneModes");
static_assert(sizeof(SonyTagControlAvailableSceneModes) == 132, "SonyTagControlAvailableSceneModes");

struct SonyTagControlAvailableStillHdrModes {
    uint32_t count;
    uint8_t entries[3][4];
};
static_assert(offsetof(SonyTagControlAvailableStillHdrModes, entries) == 4, "SonyTagControlAvailableStillHdrModes");
static_assert(sizeof(SonyTagControlAvailableStillHdrModes) == 16, "SonyTagControlAvailableStillHdrModes");

enum SonyTagControlDistortionCorrectionMode : uint32_t {};
enum SonyTagControlPowerSaveMode : uint32_t {};
enum SonyTagControlStillHdrMode : uint32_t {};
struct SonyTagInfoSensorName;
struct SonyTagScalerAvailableConfigurationMap {
    uint32_t count;
    uint8_t pad_4[4];  // count 後的對齊填充（entries 位於 +8）
    uint8_t entries[64][32];
};
static_assert(offsetof(SonyTagScalerAvailableConfigurationMap, entries) == 8, "SonyTagScalerAvailableConfigurationMap");
static_assert(sizeof(SonyTagScalerAvailableConfigurationMap) == 2056, "SonyTagScalerAvailableConfigurationMap");

enum SonyTagSceneMode : uint32_t {};
enum SonyTagStatisticsCondition : uint32_t {};
enum SonyTagStatisticsConditionDetectMode : uint32_t {};
enum SonyTagStatisticsFaceSelectTrigger : uint32_t {};
struct SonyTagStatisticsFaceSmileScores {
    uint32_t count;
    uint32_t entries[64];
};
static_assert(offsetof(SonyTagStatisticsFaceSmileScores, entries) == 4, "SonyTagStatisticsFaceSmileScores");
static_assert(sizeof(SonyTagStatisticsFaceSmileScores) == 260, "SonyTagStatisticsFaceSmileScores");

enum SonyTagStatisticsFaceSmileScoresMode : uint32_t {};
struct SonyTagStatisticsInfoAvailableConditionDetectMode {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, entries) == 4, "SonyTagStatisticsInfoAvailableConditionDetectMode");
static_assert(sizeof(SonyTagStatisticsInfoAvailableConditionDetectMode) == 12, "SonyTagStatisticsInfoAvailableConditionDetectMode");

struct SonyTagStatisticsInfoAvailableFaceSmileScoresMode {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, entries) == 4, "SonyTagStatisticsInfoAvailableFaceSmileScoresMode");
static_assert(sizeof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode) == 12, "SonyTagStatisticsInfoAvailableFaceSmileScoresMode");

struct SonyTagStatisticsInfoAvailableRgbcirMeasureMode {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, entries) == 4, "SonyTagStatisticsInfoAvailableRgbcirMeasureMode");
static_assert(sizeof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode) == 12, "SonyTagStatisticsInfoAvailableRgbcirMeasureMode");

struct SonyTagStatisticsInfoAvailableSceneDetectMode {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, entries) == 4, "SonyTagStatisticsInfoAvailableSceneDetectMode");
static_assert(sizeof(SonyTagStatisticsInfoAvailableSceneDetectMode) == 12, "SonyTagStatisticsInfoAvailableSceneDetectMode");

struct SonyTagStatisticsInfoAvailableTofMeasureModes {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, entries) == 4, "SonyTagStatisticsInfoAvailableTofMeasureModes");
static_assert(sizeof(SonyTagStatisticsInfoAvailableTofMeasureModes) == 12, "SonyTagStatisticsInfoAvailableTofMeasureModes");

enum SonyTagStatisticsInfoAvailableTrackingFocusDuringLock : uint32_t {};
enum SonyTagStatisticsInfoObjectTracking : uint32_t {};
enum SonyTagStatisticsObjectSelectTrigger : uint32_t {};
struct SonyTagStatisticsRgbcirMeasureInfo { uint32_t w[5]; };
static_assert(sizeof(SonyTagStatisticsRgbcirMeasureInfo) == 20, "SonyTagStatisticsRgbcirMeasureInfo");

enum SonyTagStatisticsRgbcirMeasureMode : uint32_t {};
enum SonyTagStatisticsSceneDetectMode : uint32_t {};
// TofMeasureArea：count 與 entries（位移 4 起，每筆 5 個 uint32；無上界，容量同儲存區 256）
struct SonyTagStatisticsTofMeasureArea { uint32_t count; uint32_t entries[256][5]; };
static_assert(offsetof(SonyTagStatisticsTofMeasureArea, entries) == 4, "SonyTagStatisticsTofMeasureArea");
enum SonyTagStatisticsTofMeasureMode : uint32_t {};
struct StatisticsFaceIds {
    uint32_t count;
    uint32_t entries[64];
};
static_assert(offsetof(StatisticsFaceIds, entries) == 4, "StatisticsFaceIds");
static_assert(sizeof(StatisticsFaceIds) == 260, "StatisticsFaceIds");

struct StatisticsFaceLandmarks {
    uint32_t count;
    uint32_t entries[64][6];
};
static_assert(offsetof(StatisticsFaceLandmarks, entries) == 4, "StatisticsFaceLandmarks");
static_assert(sizeof(StatisticsFaceLandmarks) == 1540, "StatisticsFaceLandmarks");

struct StatisticsFaceRectangles {
    uint32_t count;
    uint32_t entries[64][4];
};
static_assert(offsetof(StatisticsFaceRectangles, entries) == 4, "StatisticsFaceRectangles");
static_assert(sizeof(StatisticsFaceRectangles) == 1028, "StatisticsFaceRectangles");

struct StatisticsFaceScores {
    uint32_t count;
    uint8_t entries[64];
};
static_assert(offsetof(StatisticsFaceScores, entries) == 4, "StatisticsFaceScores");
static_assert(sizeof(StatisticsFaceScores) == 68, "StatisticsFaceScores");

struct StatisticsHistogram {
    uint32_t count;
    uint32_t entries[64][3];
};
static_assert(offsetof(StatisticsHistogram, entries) == 4, "StatisticsHistogram");
static_assert(sizeof(StatisticsHistogram) == 772, "StatisticsHistogram");

enum StatisticsHistogramMode : uint32_t {};
struct StatisticsHotPixelMap {
    uint32_t count;
    uint32_t entries[64][2];
};
static_assert(offsetof(StatisticsHotPixelMap, entries) == 4, "StatisticsHotPixelMap");
static_assert(sizeof(StatisticsHotPixelMap) == 516, "StatisticsHotPixelMap");

enum StatisticsHotPixelMapMode : uint32_t {};
struct StatisticsInfoAvailableFaceDetectModes {
    uint32_t count;
    uint8_t entries[3][4];
};
static_assert(offsetof(StatisticsInfoAvailableFaceDetectModes, entries) == 4, "StatisticsInfoAvailableFaceDetectModes");
static_assert(sizeof(StatisticsInfoAvailableFaceDetectModes) == 16, "StatisticsInfoAvailableFaceDetectModes");

struct StatisticsInfoAvailableHotPixelMapModes {
    uint32_t count;
    uint8_t entries[2][4];
};
static_assert(offsetof(StatisticsInfoAvailableHotPixelMapModes, entries) == 4, "StatisticsInfoAvailableHotPixelMapModes");
static_assert(sizeof(StatisticsInfoAvailableHotPixelMapModes) == 12, "StatisticsInfoAvailableHotPixelMapModes");

enum StatisticsInfoFaceDetectMode : uint32_t {};
struct StatisticsLensShadingMap {
    uint32_t count;
    uint32_t entries[64][4];
};
static_assert(offsetof(StatisticsLensShadingMap, entries) == 4, "StatisticsLensShadingMap");
static_assert(sizeof(StatisticsLensShadingMap) == 1028, "StatisticsLensShadingMap");

enum StatisticsLensShadingMapMode : uint32_t {};
enum StatisticsOisDataMode : uint32_t {};
struct StatisticsOisXShifts {
    uint32_t count;
    uint32_t entries[64];
};
static_assert(offsetof(StatisticsOisXShifts, entries) == 4, "StatisticsOisXShifts");
static_assert(sizeof(StatisticsOisXShifts) == 260, "StatisticsOisXShifts");

struct StatisticsOisYShifts {
    uint32_t count;
    uint32_t entries[64];
};
static_assert(offsetof(StatisticsOisYShifts, entries) == 4, "StatisticsOisYShifts");
static_assert(sizeof(StatisticsOisYShifts) == 260, "StatisticsOisYShifts");

enum StatisticsSceneFlicker : uint32_t {};
struct StatisticsSharpnessMap {
    uint32_t count;
    uint32_t entries[64][3];
};
static_assert(offsetof(StatisticsSharpnessMap, entries) == 4, "StatisticsSharpnessMap");
static_assert(sizeof(StatisticsSharpnessMap) == 772, "StatisticsSharpnessMap");

enum StatisticsSharpnessMapMode : uint32_t {};
struct TestPatternData { uint32_t w[4]; };
static_assert(sizeof(TestPatternData) == 16, "TestPatternData");

enum TimestampSource : uint32_t {};
struct TonemapAvailableToneMapModes {
    uint32_t count;
    uint8_t entries[5][4];
};
static_assert(offsetof(TonemapAvailableToneMapModes, entries) == 4, "TonemapAvailableToneMapModes");
static_assert(sizeof(TonemapAvailableToneMapModes) == 24, "TonemapAvailableToneMapModes");

struct TonemapCurveBlue {
    uint32_t count;
    uint32_t entries[128][2];
};
static_assert(offsetof(TonemapCurveBlue, entries) == 4, "TonemapCurveBlue");
static_assert(sizeof(TonemapCurveBlue) == 1028, "TonemapCurveBlue");

struct TonemapCurveGreen {
    uint32_t count;
    uint32_t entries[128][2];
};
static_assert(offsetof(TonemapCurveGreen, entries) == 4, "TonemapCurveGreen");
static_assert(sizeof(TonemapCurveGreen) == 1028, "TonemapCurveGreen");

struct TonemapCurveRed {
    uint32_t count;
    uint32_t entries[128][2];
};
static_assert(offsetof(TonemapCurveRed, entries) == 4, "TonemapCurveRed");
static_assert(sizeof(TonemapCurveRed) == 1028, "TonemapCurveRed");

enum TonemapMode : uint32_t {};
enum TonemapPresetCurve : uint32_t {};

// CameraMetadata 儲存區（自 0x1500 起，對應 CameraMetadata::mStorage）。每個成員的偏移以 static_assert 固定。
// 儲存區的 64 位元成員只保證 4 位元組對齊（原廠版面）
typedef int64_t int64_a4 __attribute__((aligned(4)));
typedef uint64_t uint64_a4 __attribute__((aligned(4)));

// 以 32 位元為單位逐字複製成員到輸出（原廠寫法；直接整個指定會變成 ldrd／ldm）
template <typename T>
inline __attribute__((always_inline)) void copyWords(T* out, const T& v) {
    const uint32_t* s = reinterpret_cast<const uint32_t*>(&v);
    uint32_t* w = reinterpret_cast<uint32_t*>(out);
    for (uint32_t i = 0; i < sizeof(T) / 4; i++) w[i] = s[i];
}

struct CameraMetadataStorage {
    uint8_t mColorCorrectionMode;  // 0x1500
    uint32_t mColorCorrectionTransform[9][2];  // 0x1504
    uint32_t mColorCorrectionGains[4];  // 0x154c
    uint8_t mColorCorrectionAberrationMode;  // 0x155c
    uint8_t mColorCorrectionAvailableAberrationModes[3];  // 0x155d
    uint8_t mControlAeAntibandingMode;  // 0x1560
    uint32_t mControlAeExposureCompensation;  // 0x1564
    uint8_t mControlAeLock;  // 0x1568
    uint8_t mControlAeMode;  // 0x1569
    uint32_t mControlAeRegions[64][5];  // 0x156c
    Range mControlAeTargetFpsRange;  // 0x1a6c
    uint8_t mControlAePrecaptureTrigger;  // 0x1a74
    uint8_t mControlAfMode;  // 0x1a75
    uint32_t mControlAfRegions[64][5];  // 0x1a78
    uint8_t mControlAfTrigger;  // 0x1f78
    uint8_t mControlAwbLock;  // 0x1f79
    uint8_t mControlAwbMode;  // 0x1f7a
    uint32_t mControlAwbRegions[64][5];  // 0x1f7c
    uint8_t mControlCaptureIntent;  // 0x247c
    uint8_t mControlEffectMode;  // 0x247d
    uint8_t mControlMode;  // 0x247e
    uint8_t mControlSceneMode;  // 0x247f
    uint8_t mControlVideoStabilizationMode;  // 0x2480
    uint8_t mControlAeAvailableAntibandingModes[4];  // 0x2481
    uint8_t mControlAeAvailableModes[7];  // 0x2485
    uint32_t mControlAeAvailableTargetFpsRanges[64][2];  // 0x248c
    Range mControlAeCompensationRange;  // 0x268c
    Rational mControlAeCompensationStep;  // 0x2694
    uint8_t mControlAfAvailableModes[6];  // 0x269c
    uint8_t mControlAvailableEffects[9];  // 0x26a2
    uint8_t mControlAvailableSceneModes[20];  // 0x26ab
    uint8_t mControlAvailableVideoStabilizationModes[2];  // 0x26bf
    uint8_t mControlAwbAvailableModes[11];  // 0x26c1
    ControlMaxRegions mControlMaxRegions;  // 0x26cc
    uint8_t mControlSceneModeOverrides[20][3];  // 0x26d8
    uint8_t mControlAeState;  // 0x2714
    uint8_t mControlAfState;  // 0x2715
    uint8_t mControlAwbState;  // 0x2716
    uint32_t mControlAvailableHighSpeedVideoConfigurations[32][5];  // 0x2718
    uint8_t mControlAeLockAvailable;  // 0x2998
    uint8_t mControlAwbLockAvailable;  // 0x2999
    uint8_t mControlAvailableModes[6];  // 0x299a
    Range mControlPostRawSensitivityBoostRange;  // 0x29a0
    uint32_t mControlPostRawSensitivityBoost;  // 0x29a8
    uint8_t mControlEnableZsl;  // 0x29ac
    uint8_t mControlAfSceneChange;  // 0x29ad
    uint8_t mDemosaicMode;  // 0x29ae
    uint8_t mEdgeMode;  // 0x29af
    uint8_t mEdgeStrength;  // 0x29b0
    uint8_t mEdgeAvailableEdgeModes[7];  // 0x29b1
    int64_a4 mFlashFiringTime;  // 0x29b8
    uint8_t mFlashFiringPower;  // 0x29c0
    uint8_t mFlashMode;  // 0x29c1
    uint8_t mFlashColorTemperature;  // 0x29c2
    uint8_t mFlashMaxEnergy;  // 0x29c3
    uint8_t mFlashState;  // 0x29c4
    uint8_t mFlashInfoAvailable;  // 0x29c5
    int64_a4 mFlashInfoChargeDuration;  // 0x29c8
    uint8_t mHotPixelMode;  // 0x29d0
    uint8_t mHotPixelAvailableHotPixelModes[7];  // 0x29d1
    uint32_t mJpegGpsCoordinates[6];  // 0x29d8
    uint8_t mJpegGpsProcessingMethod[33];  // 0x29f0（末位 0 在 0x2a10）
    uint8_t pad_2a11[7];
    int64_a4 mJpegGpsTimestamp;  // 0x2a18
    uint32_t mJpegOrientation;  // 0x2a20
    uint8_t mJpegQuality;  // 0x2a24
    uint8_t mJpegThumbnailQuality;  // 0x2a25
    ImageSize mJpegThumbnailSize;  // 0x2a28
    uint32_t mJpegAvailableThumbnailSizes[64][2];  // 0x2a30
    uint32_t mJpegMaxSize;  // 0x2c30
    uint32_t mJpegSize;  // 0x2c34
    float mLensAperture;  // 0x2c38
    float mLensFilterDensity;  // 0x2c3c
    float mLensFocalLength;  // 0x2c40
    float mLensFocusDistance;  // 0x2c44
    uint8_t mLensOpticalStabilizationMode;  // 0x2c48
    uint8_t mLensFacing;  // 0x2c49
    uint32_t mLensPoseRotation[4];  // 0x2c4c
    uint32_t mLensPoseTranslation[3];  // 0x2c5c
    LensFocusRange mLensFocusRange;  // 0x2c68
    uint8_t mLensState;  // 0x2c70
    uint32_t mLensIntrinsicCalibration[5];  // 0x2c74
    uint8_t mLensPoseReference;  // 0x2c88
    uint32_t mLensDistortion[5];  // 0x2c8c
    uint32_t mLensInfoAvailableApertures[64];  // 0x2ca0
    uint32_t mLensInfoAvailableFilterDensities[64];  // 0x2da0
    uint32_t mLensInfoAvailableFocalLengths[64];  // 0x2ea0
    uint8_t mLensInfoAvailableOpticalStabilization[4];  // 0x2fa0
    float mLensInfoHyperfocalDistance;  // 0x2fa4
    float mLensInfoMinimumFocusDistance;  // 0x2fa8
    ImageSize mLensInfoShadingMapSize;  // 0x2fac
    uint8_t mLensInfoFocusDistanceCalibration;  // 0x2fb4
    uint8_t mNoiseReductionMode;  // 0x2fb5
    uint8_t mNoiseReductionStrength;  // 0x2fb6
    uint8_t mNoiseReductionAvailableNoiseReductionMode[5];  // 0x2fb7
    uint32_t mRequestId;  // 0x2fbc
    uint8_t mRequestMetadataMode;  // 0x2fc0
    RequestMaxNumOutputStreams mRequestMaxNumOutputStreams;  // 0x2fc4
    uint32_t mRequestMaxNumInputStreams;  // 0x2fd0
    uint8_t mRequestPipelineDepth;  // 0x2fd4
    uint8_t mRequestPipelineMaxDepth;  // 0x2fd5
    uint32_t mRequestPartialResultCount;  // 0x2fd8
    uint8_t mRequestAvailableCapabilities[16];  // 0x2fdc
    uint32_t mRequestAvailableRequestKeys[99];  // 0x2fec
    uint32_t mRequestAvailableResultKeys[99];  // 0x3178
    uint32_t mRequestAvailableCharacteristicsKeys[99];  // 0x3304
    uint32_t mRequestAvailableSessionKeys[99];  // 0x3490
    uint32_t mRequestAvailablePhysicalCameraRequestKeys[99];  // 0x361c
    Rectangle mScalerCropRegion;  // 0x37a8
    float mScalerAvailableMaxDigitalZoom;  // 0x37b8
    uint32_t mScalerAvailableInputOutputFormatsMap;  // 0x37bc
    uint32_t mScalerAvailableStreamConfigurations[64][4];  // 0x37c0
    uint32_t mScalerAvailableMinFrameDurations[64][8];  // 0x3bc0
    uint32_t mScalerAvailableStallDurations[64][8];  // 0x43c0
    uint8_t mScalerCroppingType;  // 0x4bc0
    uint8_t pad_4bc1[7];
    int64_a4 mSensorExposureTime;  // 0x4bc8
    int64_a4 mSensorFrameDuration;  // 0x4bd0
    uint32_t mSensorSensitivity;  // 0x4bd8
    uint8_t mSensorReferenceIlluminant1;  // 0x4bdc
    uint8_t mSensorReferenceIlluminant2;  // 0x4bdd
    uint32_t mSensorCalibrationTransform1[9][2];  // 0x4be0
    uint32_t mSensorCalibrationTransform2[9][2];  // 0x4c28
    uint32_t mSensorColorTransform1[9][2];  // 0x4c70
    uint32_t mSensorColorTransform2[9][2];  // 0x4cb8
    uint32_t mSensorForwardMatrix1[9][2];  // 0x4d00
    uint32_t mSensorForwardMatrix2[9][2];  // 0x4d48
    Rational mSensorBaseGainFactor;  // 0x4d90
    uint32_t mSensorBlackLevelPattern[4];  // 0x4d98
    uint32_t mSensorMaxAnalogSensitivity;  // 0x4da8
    uint32_t mSensorOrientation;  // 0x4dac
    uint32_t mSensorProfileHueSatMapDimensions[3];  // 0x4db0
    uint8_t pad_4dbc[4];
    int64_a4 mSensorTimestamp;  // 0x4dc0
    float mSensorTemperature;  // 0x4dc8
    union {
        uint32_t mSensorNeutralColorPoint[9][2];  // 0x4dcc（72 位元組；前 44 位元組與 mSensorNoiseProfile 重疊，原廠即如此）
        struct {
            uint8_t pad_4dcc[28];
            uint32_t mSensorNoiseProfile[64][4];  // 0x4de8
        };
    };
    uint32_t mSensorProfileHueSatMap[64][3];  // 0x51e8
    uint32_t mSensorProfileToneCurve[128][2];  // 0x54e8
    float mSensorGreenSplit;  // 0x58e8
    uint32_t mSensorTestPatternData[4];  // 0x58ec
    uint32_t mSensorTestPatternMode;  // 0x58fc
    uint32_t mSensorAvailableTestPatternModes[6];  // 0x5900
    int64_a4 mSensorRollingShutterSkew;  // 0x5918
    uint32_t mSensorOpticalBlackRegions[64][4];  // 0x5920
    uint32_t mSensorDynamicBlackLevel[4];  // 0x5d20
    uint32_t mSensorDynamicWhiteLevel;  // 0x5d30
    uint32_t mSensorOpaqueRawSize[64][3];  // 0x5d34
    Rectangle mSensorInfoActiveArraySize;  // 0x6034
    Range mSensorInfoSensitivityRange;  // 0x6044
    uint8_t mSensorInfoColorFilterArrangement;  // 0x604c
    uint32_t mSensorInfoExposureTimeRange[4];  // 0x6050
    int64_a4 mSensorInfoMaxFrameDuration;  // 0x6060
    PhysicalSize mSensorInfoPhysicalSize;  // 0x6068
    ImageSize mSensorInfoPixelArraySize;  // 0x6070
    uint32_t mSensorInfoWhiteLevel;  // 0x6078
    uint8_t mSensorInfoTimestampSource;  // 0x607c
    uint8_t mSensorInfoLensShadingApplied;  // 0x607d
    Rectangle mSensorInfoPreCorrectionActiveArraySize;  // 0x6080
    uint8_t mShadingMode;  // 0x6090
    uint8_t mShadingStrength;  // 0x6091
    uint8_t mShadingAvailableModes[3];  // 0x6092
    uint8_t mStatisticsFaceDetectMode;  // 0x6095
    uint8_t mStatisticsHistogramMode;  // 0x6096
    uint8_t mStatisticsSharpnessMapMode;  // 0x6097
    uint8_t mStatisticsHotPixelMapMode;  // 0x6098
    uint32_t mStatisticsFaceIds[64];  // 0x609c
    uint32_t mStatisticsFaceLandmarks[64][6];  // 0x619c
    uint32_t mStatisticsFaceRectangles[64][4];  // 0x679c
    uint8_t mStatisticsFaceScores[64];  // 0x6b9c
    uint32_t mStatisticsHistogram[64][3];  // 0x6bdc
    uint32_t mStatisticsSharpnessMap[64][3];  // 0x6edc
    uint8_t mStatisticsLensShadingCorrectionMap;  // 0x71dc
    uint32_t mStatisticsLensShadingMap[64][4];  // 0x71e0
    uint8_t mStatisticsSceneFlicker;  // 0x75e0
    uint32_t mStatisticsHotPixelMap[64][2];  // 0x75e4
    uint8_t mStatisticsLensShadingMapMode;  // 0x77e4
    uint8_t mStatisticsOisDataMode;  // 0x77e5
    uint32_t mStatisticsOisTimestamps[64][2];  // 0x77e8
    uint32_t mStatisticsOisXShifts[64];  // 0x79e8
    uint32_t mStatisticsOisYShifts[64];  // 0x7ae8
    uint8_t mStatisticsInfoAvailableFaceDetectModes[4];  // 0x7be8
    uint32_t mStatisticsInfoHistogramBucketCount;  // 0x7bec
    uint32_t mStatisticsInfoMaxFaceCount;  // 0x7bf0
    uint32_t mStatisticsInfoMaxHistogramCount;  // 0x7bf4
    uint32_t mStatisticsInfoMaxSharpnessMapValue;  // 0x7bf8
    uint32_t mStatisticsInfoSharpnessMapSize[2];  // 0x7bfc
    uint8_t mStatisticsInfoAvailableHotPixelMapModes[2];  // 0x7c04
    uint8_t mStatisticsInfoAvailableLensShadingMapModes[2];  // 0x7c06
    uint8_t mStatisticsInfoAvailableOisDataModes[4];  // 0x7c08
    uint32_t mTonemapCurveBlue[128][2];  // 0x7c0c
    uint32_t mTonemapCurveGreen[128][2];  // 0x800c
    uint32_t mTonemapCurveRed[128][2];  // 0x840c
    uint8_t mTonemapMode;  // 0x880c
    uint32_t mTonemapMaxCurvePoints;  // 0x8810
    uint8_t mTonemapAvailableToneMapModes[8];  // 0x8814
    float mTonemapGamma;  // 0x881c
    uint8_t mTonemapPresetCurve;  // 0x8820
    uint8_t mLedTransmit;  // 0x8821
    uint8_t mLedAvailableLeds[2];  // 0x8822
    uint8_t mInfoSupportedHardwareLevel;  // 0x8824
    uint8_t mInfoVersion[64];  // 0x8825
    uint8_t mBlackLevelLock;  // 0x8865
    int64_a4 mSyncFrameNumber;  // 0x8868
    uint32_t mSyncMaxLatency;  // 0x8870
    float mReprocessEffectiveExposureFactor;  // 0x8874
    uint32_t mReprocessMaxCaptureStall;  // 0x8878
    uint32_t mDepthMaxDepthSamples;  // 0x887c
    uint32_t mDepthAvailableDepthStreamConfigurations[64][4];  // 0x8880
    uint32_t mDepthAvailableDepthMinFrameDurations[64][8];  // 0x8c80
    uint32_t mDepthAvailableDepthStallDurations[64][8];  // 0x9480
    uint8_t mDepthDepthIsExclusive;  // 0x9c80
    uint8_t mLogicalMultiCameraPhysicalIds[33];  // 0x9c81
    uint8_t mLogicalMultiCameraSensorSyncType;  // 0x9ca2
    uint8_t mDistortionCorrectionMode;  // 0x9ca3
    uint8_t mDistortionCorrectionAvailableModes[3];  // 0x9ca4
    uint8_t mSonyTagStatisticsInfoAvailableObjectTracking;  // 0x9ca7
    uint8_t mSonyTagStatisticsInfoAvailableFaceSmileScoresMode[2];  // 0x9ca8
    uint8_t mSonyTagStatisticsInfoAvailableSceneDetectMode[2];  // 0x9caa
    uint8_t mSonyTagStatisticsInfoAvailableConditionDetectMode[2];  // 0x9cac
    uint8_t mSonyTagStatisticsInfoAvailableTrackingFocusDuringLock;  // 0x9cae
    uint8_t mSonyTagStatisticsInfoMaxTofAreaCount;  // 0x9caf
    uint8_t mSonyTagStatisticsInfoAvailableTofMeasureMode[2];  // 0x9cb0
    uint8_t mSonyTagStatisticsInfoAvailableRgbcirMeasureMode[2];  // 0x9cb2
    uint8_t mSonyTagControlAeAvailableModes[17];  // 0x9cb4
    uint8_t mSonyTagControlAeAvailableRegionModes[6];  // 0x9cc5
    uint8_t mSonyTagControlAfAvailableRegionModes[5];  // 0x9ccb
    Range mSonyTagControlAwbColorCompensationAbRange;  // 0x9cd0
    Range mSonyTagControlAwbColorCompensationGmRange;  // 0x9cd8
    uint8_t mSonyTagControlAvailableSceneModes[32];  // 0x9ce0
    Range mSonyTagControlAvailableStillSkinSmoothLevelRange;  // 0x9d00
    uint8_t mSonyTagControlAvailableStillHdrModes[3];  // 0x9d08
    uint8_t mSonyTagControlAvailablePowerSaveModes[5];  // 0x9d0b
    uint64_a4 mSonyTagControlMinExposureTimeLimit;  // 0x9d10
    uint8_t mSonyTagControlAvailableDistortionCorrectionModes[8];  // 0x9d18
    uint32_t mSonyTagScalerAvailableStillHdrConfigurationMap[64][8];  // 0x9d20
    uint32_t mSonyTagScalerAvailableManualIsoConfigurationMap[64][8];  // 0xa520
    uint32_t mSonyTagScalerAvailableSceneConfigurationMap[64][8];  // 0xad20
    ImageSize mSonyTagScalerPreferredStillPreviewSize;  // 0xb520
    ImageSize mSonyTagScalerPreferredVideoPreviewSize;  // 0xb528
    float mSonyTagScalerWideZoomTargetRatio;  // 0xb530
    uint8_t mSonyTagStatisticsObjectSelectTrigger;  // 0xb534
    Region mSonyTagStatisticsObjectSelectTriggerArea;  // 0xb538
    uint8_t mSonyTagStatisticsFaceSelectTrigger;  // 0xb548
    Region mSonyTagStatisticsFaceSelectTriggerArea;  // 0xb54c
    uint8_t mSonyTagStatisticsFaceSmileScoresMode;  // 0xb55c
    uint8_t mSonyTagStatisticsSceneDetectMode;  // 0xb55d
    uint8_t mSonyTagStatisticsConditionDetectMode;  // 0xb55e
    uint8_t mSonyTagStatisticsTofMeasureMode;  // 0xb55f
    uint8_t mSonyTagStatisticsRgbcirMeasureMode;  // 0xb560
    uint8_t mSonyTagControlAeMode;  // 0xb561
    uint8_t mSonyTagControlAeRegionMode;  // 0xb562
    uint8_t mSonyTagControlAfRegionMode;  // 0xb563
    uint32_t mSonyTagControlAwbColorCompensationAb;  // 0xb564
    uint32_t mSonyTagControlAwbColorCompensationGm;  // 0xb568
    uint8_t mSonyTagControlSceneMode;  // 0xb56c
    uint32_t mSonyTagControlStillSkinSmoothLevel;  // 0xb570
    uint8_t mSonyTagControlStillHdrMode;  // 0xb574
    uint8_t mSonyTagControlPowerSaveMode;  // 0xb575
    uint64_a4 mSonyTagControlExposureTimeLimit;  // 0xb578
    uint8_t mSonyTagControlDistortionCorrectionMode;  // 0xb580
    MeteringRectangle mSonyTagStatisticsObjectSelectArea;  // 0xb584
    MeteringRectangle mSonyTagStatisticsFaceSelectArea;  // 0xb598
    uint32_t mSonyTagStatisticsFaceSmileScores[64];  // 0xb5ac
    uint8_t mSonyTagStatisticsScene;  // 0xb6ac
    uint8_t mSonyTagStatisticsCondition;  // 0xb6ad
    uint32_t mSonyTagStatisticsTofMeasureArea[256][5];  // 0xb6b0
    SonyTagStatisticsRgbcirMeasureInfo mSonyTagStatisticsRgbcirMeasureColor;  // 0xcab0
    uint32_t mSonyTagSensorSensitivityHint;  // 0xcac4
    int64_a4 mSonyTagSensorExposureTimeHint;  // 0xcac8
    uint8_t mSonyTagInfoSensorName[9];  // 0xcad0
    uint8_t pad_cad9[7];
};
static_assert(offsetof(CameraMetadataStorage, mColorCorrectionMode) + 0x1500 == 0x1500, "mColorCorrectionMode");
static_assert(offsetof(CameraMetadataStorage, mColorCorrectionTransform) + 0x1500 == 0x1504, "mColorCorrectionTransform");
static_assert(offsetof(CameraMetadataStorage, mColorCorrectionGains) + 0x1500 == 0x154c, "mColorCorrectionGains");
static_assert(offsetof(CameraMetadataStorage, mColorCorrectionAberrationMode) + 0x1500 == 0x155c, "mColorCorrectionAberrationMode");
static_assert(offsetof(CameraMetadataStorage, mColorCorrectionAvailableAberrationModes) + 0x1500 == 0x155d, "mColorCorrectionAvailableAberrationModes");
static_assert(offsetof(CameraMetadataStorage, mControlAeAntibandingMode) + 0x1500 == 0x1560, "mControlAeAntibandingMode");
static_assert(offsetof(CameraMetadataStorage, mControlAeExposureCompensation) + 0x1500 == 0x1564, "mControlAeExposureCompensation");
static_assert(offsetof(CameraMetadataStorage, mControlAeLock) + 0x1500 == 0x1568, "mControlAeLock");
static_assert(offsetof(CameraMetadataStorage, mControlAeMode) + 0x1500 == 0x1569, "mControlAeMode");
static_assert(offsetof(CameraMetadataStorage, mControlAeRegions) + 0x1500 == 0x156c, "mControlAeRegions");
static_assert(offsetof(CameraMetadataStorage, mControlAeTargetFpsRange) + 0x1500 == 0x1a6c, "mControlAeTargetFpsRange");
static_assert(offsetof(CameraMetadataStorage, mControlAePrecaptureTrigger) + 0x1500 == 0x1a74, "mControlAePrecaptureTrigger");
static_assert(offsetof(CameraMetadataStorage, mControlAfMode) + 0x1500 == 0x1a75, "mControlAfMode");
static_assert(offsetof(CameraMetadataStorage, mControlAfRegions) + 0x1500 == 0x1a78, "mControlAfRegions");
static_assert(offsetof(CameraMetadataStorage, mControlAfTrigger) + 0x1500 == 0x1f78, "mControlAfTrigger");
static_assert(offsetof(CameraMetadataStorage, mControlAwbLock) + 0x1500 == 0x1f79, "mControlAwbLock");
static_assert(offsetof(CameraMetadataStorage, mControlAwbMode) + 0x1500 == 0x1f7a, "mControlAwbMode");
static_assert(offsetof(CameraMetadataStorage, mControlAwbRegions) + 0x1500 == 0x1f7c, "mControlAwbRegions");
static_assert(offsetof(CameraMetadataStorage, mControlCaptureIntent) + 0x1500 == 0x247c, "mControlCaptureIntent");
static_assert(offsetof(CameraMetadataStorage, mControlEffectMode) + 0x1500 == 0x247d, "mControlEffectMode");
static_assert(offsetof(CameraMetadataStorage, mControlMode) + 0x1500 == 0x247e, "mControlMode");
static_assert(offsetof(CameraMetadataStorage, mControlSceneMode) + 0x1500 == 0x247f, "mControlSceneMode");
static_assert(offsetof(CameraMetadataStorage, mControlVideoStabilizationMode) + 0x1500 == 0x2480, "mControlVideoStabilizationMode");
static_assert(offsetof(CameraMetadataStorage, mControlAeAvailableAntibandingModes) + 0x1500 == 0x2481, "mControlAeAvailableAntibandingModes");
static_assert(offsetof(CameraMetadataStorage, mControlAeAvailableModes) + 0x1500 == 0x2485, "mControlAeAvailableModes");
static_assert(offsetof(CameraMetadataStorage, mControlAeAvailableTargetFpsRanges) + 0x1500 == 0x248c, "mControlAeAvailableTargetFpsRanges");
static_assert(offsetof(CameraMetadataStorage, mControlAeCompensationRange) + 0x1500 == 0x268c, "mControlAeCompensationRange");
static_assert(offsetof(CameraMetadataStorage, mControlAeCompensationStep) + 0x1500 == 0x2694, "mControlAeCompensationStep");
static_assert(offsetof(CameraMetadataStorage, mControlAfAvailableModes) + 0x1500 == 0x269c, "mControlAfAvailableModes");
static_assert(offsetof(CameraMetadataStorage, mControlAvailableEffects) + 0x1500 == 0x26a2, "mControlAvailableEffects");
static_assert(offsetof(CameraMetadataStorage, mControlAvailableSceneModes) + 0x1500 == 0x26ab, "mControlAvailableSceneModes");
static_assert(offsetof(CameraMetadataStorage, mControlAvailableVideoStabilizationModes) + 0x1500 == 0x26bf, "mControlAvailableVideoStabilizationModes");
static_assert(offsetof(CameraMetadataStorage, mControlAwbAvailableModes) + 0x1500 == 0x26c1, "mControlAwbAvailableModes");
static_assert(offsetof(CameraMetadataStorage, mControlMaxRegions) + 0x1500 == 0x26cc, "mControlMaxRegions");
static_assert(offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + 0x1500 == 0x26d8, "mControlSceneModeOverrides");
static_assert(offsetof(CameraMetadataStorage, mControlAeState) + 0x1500 == 0x2714, "mControlAeState");
static_assert(offsetof(CameraMetadataStorage, mControlAfState) + 0x1500 == 0x2715, "mControlAfState");
static_assert(offsetof(CameraMetadataStorage, mControlAwbState) + 0x1500 == 0x2716, "mControlAwbState");
static_assert(offsetof(CameraMetadataStorage, mControlAeLockAvailable) + 0x1500 == 0x2998, "mControlAeLockAvailable");
static_assert(offsetof(CameraMetadataStorage, mControlAwbLockAvailable) + 0x1500 == 0x2999, "mControlAwbLockAvailable");
static_assert(offsetof(CameraMetadataStorage, mControlAvailableModes) + 0x1500 == 0x299a, "mControlAvailableModes");
static_assert(offsetof(CameraMetadataStorage, mControlPostRawSensitivityBoostRange) + 0x1500 == 0x29a0, "mControlPostRawSensitivityBoostRange");
static_assert(offsetof(CameraMetadataStorage, mControlPostRawSensitivityBoost) + 0x1500 == 0x29a8, "mControlPostRawSensitivityBoost");
static_assert(offsetof(CameraMetadataStorage, mControlEnableZsl) + 0x1500 == 0x29ac, "mControlEnableZsl");
static_assert(offsetof(CameraMetadataStorage, mControlAfSceneChange) + 0x1500 == 0x29ad, "mControlAfSceneChange");
static_assert(offsetof(CameraMetadataStorage, mDemosaicMode) + 0x1500 == 0x29ae, "mDemosaicMode");
static_assert(offsetof(CameraMetadataStorage, mEdgeMode) + 0x1500 == 0x29af, "mEdgeMode");
static_assert(offsetof(CameraMetadataStorage, mEdgeAvailableEdgeModes) + 0x1500 == 0x29b1, "mEdgeAvailableEdgeModes");
static_assert(offsetof(CameraMetadataStorage, mFlashFiringTime) + 0x1500 == 0x29b8, "mFlashFiringTime");
static_assert(offsetof(CameraMetadataStorage, mFlashFiringPower) + 0x1500 == 0x29c0, "mFlashFiringPower");
static_assert(offsetof(CameraMetadataStorage, mFlashMode) + 0x1500 == 0x29c1, "mFlashMode");
static_assert(offsetof(CameraMetadataStorage, mFlashColorTemperature) + 0x1500 == 0x29c2, "mFlashColorTemperature");
static_assert(offsetof(CameraMetadataStorage, mFlashMaxEnergy) + 0x1500 == 0x29c3, "mFlashMaxEnergy");
static_assert(offsetof(CameraMetadataStorage, mFlashState) + 0x1500 == 0x29c4, "mFlashState");
static_assert(offsetof(CameraMetadataStorage, mFlashInfoAvailable) + 0x1500 == 0x29c5, "mFlashInfoAvailable");
static_assert(offsetof(CameraMetadataStorage, mFlashInfoChargeDuration) + 0x1500 == 0x29c8, "mFlashInfoChargeDuration");
static_assert(offsetof(CameraMetadataStorage, mHotPixelMode) + 0x1500 == 0x29d0, "mHotPixelMode");
static_assert(offsetof(CameraMetadataStorage, mHotPixelAvailableHotPixelModes) + 0x1500 == 0x29d1, "mHotPixelAvailableHotPixelModes");
static_assert(offsetof(CameraMetadataStorage, mJpegGpsCoordinates) + 0x1500 == 0x29d8, "mJpegGpsCoordinates");
static_assert(offsetof(CameraMetadataStorage, mJpegGpsTimestamp) + 0x1500 == 0x2a18, "mJpegGpsTimestamp");
static_assert(offsetof(CameraMetadataStorage, mJpegOrientation) + 0x1500 == 0x2a20, "mJpegOrientation");
static_assert(offsetof(CameraMetadataStorage, mJpegQuality) + 0x1500 == 0x2a24, "mJpegQuality");
static_assert(offsetof(CameraMetadataStorage, mJpegThumbnailQuality) + 0x1500 == 0x2a25, "mJpegThumbnailQuality");
static_assert(offsetof(CameraMetadataStorage, mJpegThumbnailSize) + 0x1500 == 0x2a28, "mJpegThumbnailSize");
static_assert(offsetof(CameraMetadataStorage, mJpegAvailableThumbnailSizes) + 0x1500 == 0x2a30, "mJpegAvailableThumbnailSizes");
static_assert(offsetof(CameraMetadataStorage, mJpegMaxSize) + 0x1500 == 0x2c30, "mJpegMaxSize");
static_assert(offsetof(CameraMetadataStorage, mJpegSize) + 0x1500 == 0x2c34, "mJpegSize");
static_assert(offsetof(CameraMetadataStorage, mLensAperture) + 0x1500 == 0x2c38, "mLensAperture");
static_assert(offsetof(CameraMetadataStorage, mLensFilterDensity) + 0x1500 == 0x2c3c, "mLensFilterDensity");
static_assert(offsetof(CameraMetadataStorage, mLensFocalLength) + 0x1500 == 0x2c40, "mLensFocalLength");
static_assert(offsetof(CameraMetadataStorage, mLensFocusDistance) + 0x1500 == 0x2c44, "mLensFocusDistance");
static_assert(offsetof(CameraMetadataStorage, mLensOpticalStabilizationMode) + 0x1500 == 0x2c48, "mLensOpticalStabilizationMode");
static_assert(offsetof(CameraMetadataStorage, mLensFacing) + 0x1500 == 0x2c49, "mLensFacing");
static_assert(offsetof(CameraMetadataStorage, mLensPoseRotation) + 0x1500 == 0x2c4c, "mLensPoseRotation");
static_assert(offsetof(CameraMetadataStorage, mLensPoseTranslation) + 0x1500 == 0x2c5c, "mLensPoseTranslation");
static_assert(offsetof(CameraMetadataStorage, mLensFocusRange) + 0x1500 == 0x2c68, "mLensFocusRange");
static_assert(offsetof(CameraMetadataStorage, mLensState) + 0x1500 == 0x2c70, "mLensState");
static_assert(offsetof(CameraMetadataStorage, mLensIntrinsicCalibration) + 0x1500 == 0x2c74, "mLensIntrinsicCalibration");
static_assert(offsetof(CameraMetadataStorage, mLensPoseReference) + 0x1500 == 0x2c88, "mLensPoseReference");
static_assert(offsetof(CameraMetadataStorage, mLensDistortion) + 0x1500 == 0x2c8c, "mLensDistortion");
static_assert(offsetof(CameraMetadataStorage, mLensInfoAvailableApertures) + 0x1500 == 0x2ca0, "mLensInfoAvailableApertures");
static_assert(offsetof(CameraMetadataStorage, mLensInfoAvailableFilterDensities) + 0x1500 == 0x2da0, "mLensInfoAvailableFilterDensities");
static_assert(offsetof(CameraMetadataStorage, mLensInfoAvailableFocalLengths) + 0x1500 == 0x2ea0, "mLensInfoAvailableFocalLengths");
static_assert(offsetof(CameraMetadataStorage, mLensInfoAvailableOpticalStabilization) + 0x1500 == 0x2fa0, "mLensInfoAvailableOpticalStabilization");
static_assert(offsetof(CameraMetadataStorage, mLensInfoHyperfocalDistance) + 0x1500 == 0x2fa4, "mLensInfoHyperfocalDistance");
static_assert(offsetof(CameraMetadataStorage, mLensInfoMinimumFocusDistance) + 0x1500 == 0x2fa8, "mLensInfoMinimumFocusDistance");
static_assert(offsetof(CameraMetadataStorage, mLensInfoShadingMapSize) + 0x1500 == 0x2fac, "mLensInfoShadingMapSize");
static_assert(offsetof(CameraMetadataStorage, mLensInfoFocusDistanceCalibration) + 0x1500 == 0x2fb4, "mLensInfoFocusDistanceCalibration");
static_assert(offsetof(CameraMetadataStorage, mNoiseReductionMode) + 0x1500 == 0x2fb5, "mNoiseReductionMode");
static_assert(offsetof(CameraMetadataStorage, mNoiseReductionStrength) + 0x1500 == 0x2fb6, "mNoiseReductionStrength");
static_assert(offsetof(CameraMetadataStorage, mNoiseReductionAvailableNoiseReductionMode) + 0x1500 == 0x2fb7, "mNoiseReductionAvailableNoiseReductionMode");
static_assert(offsetof(CameraMetadataStorage, mRequestId) + 0x1500 == 0x2fbc, "mRequestId");
static_assert(offsetof(CameraMetadataStorage, mRequestMetadataMode) + 0x1500 == 0x2fc0, "mRequestMetadataMode");
static_assert(offsetof(CameraMetadataStorage, mRequestMaxNumOutputStreams) + 0x1500 == 0x2fc4, "mRequestMaxNumOutputStreams");
static_assert(offsetof(CameraMetadataStorage, mRequestMaxNumInputStreams) + 0x1500 == 0x2fd0, "mRequestMaxNumInputStreams");
static_assert(offsetof(CameraMetadataStorage, mRequestPipelineDepth) + 0x1500 == 0x2fd4, "mRequestPipelineDepth");
static_assert(offsetof(CameraMetadataStorage, mRequestPipelineMaxDepth) + 0x1500 == 0x2fd5, "mRequestPipelineMaxDepth");
static_assert(offsetof(CameraMetadataStorage, mRequestPartialResultCount) + 0x1500 == 0x2fd8, "mRequestPartialResultCount");
static_assert(offsetof(CameraMetadataStorage, mRequestAvailableCapabilities) + 0x1500 == 0x2fdc, "mRequestAvailableCapabilities");
static_assert(offsetof(CameraMetadataStorage, mRequestAvailableRequestKeys) + 0x1500 == 0x2fec, "mRequestAvailableRequestKeys");
static_assert(offsetof(CameraMetadataStorage, mRequestAvailableResultKeys) + 0x1500 == 0x3178, "mRequestAvailableResultKeys");
static_assert(offsetof(CameraMetadataStorage, mRequestAvailableCharacteristicsKeys) + 0x1500 == 0x3304, "mRequestAvailableCharacteristicsKeys");
static_assert(offsetof(CameraMetadataStorage, mRequestAvailableSessionKeys) + 0x1500 == 0x3490, "mRequestAvailableSessionKeys");
static_assert(offsetof(CameraMetadataStorage, mRequestAvailablePhysicalCameraRequestKeys) + 0x1500 == 0x361c, "mRequestAvailablePhysicalCameraRequestKeys");
static_assert(offsetof(CameraMetadataStorage, mScalerCropRegion) + 0x1500 == 0x37a8, "mScalerCropRegion");
static_assert(offsetof(CameraMetadataStorage, mScalerAvailableMaxDigitalZoom) + 0x1500 == 0x37b8, "mScalerAvailableMaxDigitalZoom");
static_assert(offsetof(CameraMetadataStorage, mScalerAvailableInputOutputFormatsMap) + 0x1500 == 0x37bc, "mScalerAvailableInputOutputFormatsMap");
static_assert(offsetof(CameraMetadataStorage, mScalerAvailableStreamConfigurations) + 0x1500 == 0x37c0, "mScalerAvailableStreamConfigurations");
static_assert(offsetof(CameraMetadataStorage, mScalerAvailableMinFrameDurations) + 0x1500 == 0x3bc0, "mScalerAvailableMinFrameDurations");
static_assert(offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 0x1500 == 0x43c0, "mScalerAvailableStallDurations");
static_assert(offsetof(CameraMetadataStorage, mScalerCroppingType) + 0x1500 == 0x4bc0, "mScalerCroppingType");
static_assert(offsetof(CameraMetadataStorage, mSensorExposureTime) + 0x1500 == 0x4bc8, "mSensorExposureTime");
static_assert(offsetof(CameraMetadataStorage, mSensorFrameDuration) + 0x1500 == 0x4bd0, "mSensorFrameDuration");
static_assert(offsetof(CameraMetadataStorage, mSensorSensitivity) + 0x1500 == 0x4bd8, "mSensorSensitivity");
static_assert(offsetof(CameraMetadataStorage, mSensorReferenceIlluminant1) + 0x1500 == 0x4bdc, "mSensorReferenceIlluminant1");
static_assert(offsetof(CameraMetadataStorage, mSensorReferenceIlluminant2) + 0x1500 == 0x4bdd, "mSensorReferenceIlluminant2");
static_assert(offsetof(CameraMetadataStorage, mSensorCalibrationTransform1) + 0x1500 == 0x4be0, "mSensorCalibrationTransform1");
static_assert(offsetof(CameraMetadataStorage, mSensorCalibrationTransform2) + 0x1500 == 0x4c28, "mSensorCalibrationTransform2");
static_assert(offsetof(CameraMetadataStorage, mSensorColorTransform1) + 0x1500 == 0x4c70, "mSensorColorTransform1");
static_assert(offsetof(CameraMetadataStorage, mSensorColorTransform2) + 0x1500 == 0x4cb8, "mSensorColorTransform2");
static_assert(offsetof(CameraMetadataStorage, mSensorForwardMatrix1) + 0x1500 == 0x4d00, "mSensorForwardMatrix1");
static_assert(offsetof(CameraMetadataStorage, mSensorForwardMatrix2) + 0x1500 == 0x4d48, "mSensorForwardMatrix2");
static_assert(offsetof(CameraMetadataStorage, mSensorBaseGainFactor) + 0x1500 == 0x4d90, "mSensorBaseGainFactor");
static_assert(offsetof(CameraMetadataStorage, mSensorBlackLevelPattern) + 0x1500 == 0x4d98, "mSensorBlackLevelPattern");
static_assert(offsetof(CameraMetadataStorage, mSensorMaxAnalogSensitivity) + 0x1500 == 0x4da8, "mSensorMaxAnalogSensitivity");
static_assert(offsetof(CameraMetadataStorage, mSensorOrientation) + 0x1500 == 0x4dac, "mSensorOrientation");
static_assert(offsetof(CameraMetadataStorage, mSensorProfileHueSatMapDimensions) + 0x1500 == 0x4db0, "mSensorProfileHueSatMapDimensions");
static_assert(offsetof(CameraMetadataStorage, mSensorTimestamp) + 0x1500 == 0x4dc0, "mSensorTimestamp");
static_assert(offsetof(CameraMetadataStorage, mSensorTemperature) + 0x1500 == 0x4dc8, "mSensorTemperature");
static_assert(offsetof(CameraMetadataStorage, mSensorNoiseProfile) + 0x1500 == 0x4de8, "mSensorNoiseProfile");
static_assert(offsetof(CameraMetadataStorage, mSensorNeutralColorPoint) + 0x1500 == 0x4dcc, "mSensorNeutralColorPoint");
static_assert(offsetof(CameraMetadataStorage, mSensorProfileHueSatMap) + 0x1500 == 0x51e8, "mSensorProfileHueSatMap");
static_assert(offsetof(CameraMetadataStorage, mSensorProfileToneCurve) + 0x1500 == 0x54e8, "mSensorProfileToneCurve");
static_assert(offsetof(CameraMetadataStorage, mSensorGreenSplit) + 0x1500 == 0x58e8, "mSensorGreenSplit");
static_assert(offsetof(CameraMetadataStorage, mSensorTestPatternData) + 0x1500 == 0x58ec, "mSensorTestPatternData");
static_assert(offsetof(CameraMetadataStorage, mSensorTestPatternMode) + 0x1500 == 0x58fc, "mSensorTestPatternMode");
static_assert(offsetof(CameraMetadataStorage, mSensorAvailableTestPatternModes) + 0x1500 == 0x5900, "mSensorAvailableTestPatternModes");
static_assert(offsetof(CameraMetadataStorage, mSensorRollingShutterSkew) + 0x1500 == 0x5918, "mSensorRollingShutterSkew");
static_assert(offsetof(CameraMetadataStorage, mSensorOpticalBlackRegions) + 0x1500 == 0x5920, "mSensorOpticalBlackRegions");
static_assert(offsetof(CameraMetadataStorage, mSensorDynamicBlackLevel) + 0x1500 == 0x5d20, "mSensorDynamicBlackLevel");
static_assert(offsetof(CameraMetadataStorage, mSensorDynamicWhiteLevel) + 0x1500 == 0x5d30, "mSensorDynamicWhiteLevel");
static_assert(offsetof(CameraMetadataStorage, mSensorOpaqueRawSize) + 0x1500 == 0x5d34, "mSensorOpaqueRawSize");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoActiveArraySize) + 0x1500 == 0x6034, "mSensorInfoActiveArraySize");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoSensitivityRange) + 0x1500 == 0x6044, "mSensorInfoSensitivityRange");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoColorFilterArrangement) + 0x1500 == 0x604c, "mSensorInfoColorFilterArrangement");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoExposureTimeRange) + 0x1500 == 0x6050, "mSensorInfoExposureTimeRange");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoMaxFrameDuration) + 0x1500 == 0x6060, "mSensorInfoMaxFrameDuration");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoPhysicalSize) + 0x1500 == 0x6068, "mSensorInfoPhysicalSize");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoPixelArraySize) + 0x1500 == 0x6070, "mSensorInfoPixelArraySize");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoWhiteLevel) + 0x1500 == 0x6078, "mSensorInfoWhiteLevel");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoTimestampSource) + 0x1500 == 0x607c, "mSensorInfoTimestampSource");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoLensShadingApplied) + 0x1500 == 0x607d, "mSensorInfoLensShadingApplied");
static_assert(offsetof(CameraMetadataStorage, mSensorInfoPreCorrectionActiveArraySize) + 0x1500 == 0x6080, "mSensorInfoPreCorrectionActiveArraySize");
static_assert(offsetof(CameraMetadataStorage, mShadingMode) + 0x1500 == 0x6090, "mShadingMode");
static_assert(offsetof(CameraMetadataStorage, mShadingStrength) + 0x1500 == 0x6091, "mShadingStrength");
static_assert(offsetof(CameraMetadataStorage, mShadingAvailableModes) + 0x1500 == 0x6092, "mShadingAvailableModes");
static_assert(offsetof(CameraMetadataStorage, mStatisticsFaceDetectMode) + 0x1500 == 0x6095, "mStatisticsFaceDetectMode");
static_assert(offsetof(CameraMetadataStorage, mStatisticsHistogramMode) + 0x1500 == 0x6096, "mStatisticsHistogramMode");
static_assert(offsetof(CameraMetadataStorage, mStatisticsSharpnessMapMode) + 0x1500 == 0x6097, "mStatisticsSharpnessMapMode");
static_assert(offsetof(CameraMetadataStorage, mStatisticsHotPixelMapMode) + 0x1500 == 0x6098, "mStatisticsHotPixelMapMode");
static_assert(offsetof(CameraMetadataStorage, mStatisticsFaceIds) + 0x1500 == 0x609c, "mStatisticsFaceIds");
static_assert(offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 0x1500 == 0x619c, "mStatisticsFaceLandmarks");
static_assert(offsetof(CameraMetadataStorage, mStatisticsFaceRectangles) + 0x1500 == 0x679c, "mStatisticsFaceRectangles");
static_assert(offsetof(CameraMetadataStorage, mStatisticsFaceScores) + 0x1500 == 0x6b9c, "mStatisticsFaceScores");
static_assert(offsetof(CameraMetadataStorage, mStatisticsHistogram) + 0x1500 == 0x6bdc, "mStatisticsHistogram");
static_assert(offsetof(CameraMetadataStorage, mStatisticsSharpnessMap) + 0x1500 == 0x6edc, "mStatisticsSharpnessMap");
static_assert(offsetof(CameraMetadataStorage, mStatisticsLensShadingCorrectionMap) + 0x1500 == 0x71dc, "mStatisticsLensShadingCorrectionMap");
static_assert(offsetof(CameraMetadataStorage, mStatisticsLensShadingMap) + 0x1500 == 0x71e0, "mStatisticsLensShadingMap");
static_assert(offsetof(CameraMetadataStorage, mStatisticsSceneFlicker) + 0x1500 == 0x75e0, "mStatisticsSceneFlicker");
static_assert(offsetof(CameraMetadataStorage, mStatisticsHotPixelMap) + 0x1500 == 0x75e4, "mStatisticsHotPixelMap");
static_assert(offsetof(CameraMetadataStorage, mStatisticsLensShadingMapMode) + 0x1500 == 0x77e4, "mStatisticsLensShadingMapMode");
static_assert(offsetof(CameraMetadataStorage, mStatisticsOisDataMode) + 0x1500 == 0x77e5, "mStatisticsOisDataMode");
static_assert(offsetof(CameraMetadataStorage, mStatisticsOisTimestamps) + 0x1500 == 0x77e8, "mStatisticsOisTimestamps");
static_assert(offsetof(CameraMetadataStorage, mStatisticsOisXShifts) + 0x1500 == 0x79e8, "mStatisticsOisXShifts");
static_assert(offsetof(CameraMetadataStorage, mStatisticsOisYShifts) + 0x1500 == 0x7ae8, "mStatisticsOisYShifts");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoAvailableFaceDetectModes) + 0x1500 == 0x7be8, "mStatisticsInfoAvailableFaceDetectModes");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoHistogramBucketCount) + 0x1500 == 0x7bec, "mStatisticsInfoHistogramBucketCount");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoMaxFaceCount) + 0x1500 == 0x7bf0, "mStatisticsInfoMaxFaceCount");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoMaxHistogramCount) + 0x1500 == 0x7bf4, "mStatisticsInfoMaxHistogramCount");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoMaxSharpnessMapValue) + 0x1500 == 0x7bf8, "mStatisticsInfoMaxSharpnessMapValue");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoAvailableHotPixelMapModes) + 0x1500 == 0x7c04, "mStatisticsInfoAvailableHotPixelMapModes");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoAvailableLensShadingMapModes) + 0x1500 == 0x7c06, "mStatisticsInfoAvailableLensShadingMapModes");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoAvailableOisDataModes) + 0x1500 == 0x7c08, "mStatisticsInfoAvailableOisDataModes");
static_assert(offsetof(CameraMetadataStorage, mTonemapCurveBlue) + 0x1500 == 0x7c0c, "mTonemapCurveBlue");
static_assert(offsetof(CameraMetadataStorage, mTonemapCurveGreen) + 0x1500 == 0x800c, "mTonemapCurveGreen");
static_assert(offsetof(CameraMetadataStorage, mTonemapCurveRed) + 0x1500 == 0x840c, "mTonemapCurveRed");
static_assert(offsetof(CameraMetadataStorage, mTonemapMode) + 0x1500 == 0x880c, "mTonemapMode");
static_assert(offsetof(CameraMetadataStorage, mTonemapMaxCurvePoints) + 0x1500 == 0x8810, "mTonemapMaxCurvePoints");
static_assert(offsetof(CameraMetadataStorage, mTonemapAvailableToneMapModes) + 0x1500 == 0x8814, "mTonemapAvailableToneMapModes");
static_assert(offsetof(CameraMetadataStorage, mTonemapGamma) + 0x1500 == 0x881c, "mTonemapGamma");
static_assert(offsetof(CameraMetadataStorage, mTonemapPresetCurve) + 0x1500 == 0x8820, "mTonemapPresetCurve");
static_assert(offsetof(CameraMetadataStorage, mLedTransmit) + 0x1500 == 0x8821, "mLedTransmit");
static_assert(offsetof(CameraMetadataStorage, mLedAvailableLeds) + 0x1500 == 0x8822, "mLedAvailableLeds");
static_assert(offsetof(CameraMetadataStorage, mInfoSupportedHardwareLevel) + 0x1500 == 0x8824, "mInfoSupportedHardwareLevel");
static_assert(offsetof(CameraMetadataStorage, mBlackLevelLock) + 0x1500 == 0x8865, "mBlackLevelLock");
static_assert(offsetof(CameraMetadataStorage, mSyncFrameNumber) + 0x1500 == 0x8868, "mSyncFrameNumber");
static_assert(offsetof(CameraMetadataStorage, mSyncMaxLatency) + 0x1500 == 0x8870, "mSyncMaxLatency");
static_assert(offsetof(CameraMetadataStorage, mReprocessEffectiveExposureFactor) + 0x1500 == 0x8874, "mReprocessEffectiveExposureFactor");
static_assert(offsetof(CameraMetadataStorage, mReprocessMaxCaptureStall) + 0x1500 == 0x8878, "mReprocessMaxCaptureStall");
static_assert(offsetof(CameraMetadataStorage, mDepthMaxDepthSamples) + 0x1500 == 0x887c, "mDepthMaxDepthSamples");
static_assert(offsetof(CameraMetadataStorage, mDepthAvailableDepthStreamConfigurations) + 0x1500 == 0x8880, "mDepthAvailableDepthStreamConfigurations");
static_assert(offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 0x1500 == 0x8c80, "mDepthAvailableDepthMinFrameDurations");
static_assert(offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 0x1500 == 0x9480, "mDepthAvailableDepthStallDurations");
static_assert(offsetof(CameraMetadataStorage, mDepthDepthIsExclusive) + 0x1500 == 0x9c80, "mDepthDepthIsExclusive");
static_assert(offsetof(CameraMetadataStorage, mLogicalMultiCameraSensorSyncType) + 0x1500 == 0x9ca2, "mLogicalMultiCameraSensorSyncType");
static_assert(offsetof(CameraMetadataStorage, mDistortionCorrectionMode) + 0x1500 == 0x9ca3, "mDistortionCorrectionMode");
static_assert(offsetof(CameraMetadataStorage, mDistortionCorrectionAvailableModes) + 0x1500 == 0x9ca4, "mDistortionCorrectionAvailableModes");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableObjectTracking) + 0x1500 == 0x9ca7, "mSonyTagStatisticsInfoAvailableObjectTracking");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableFaceSmileScoresMode) + 0x1500 == 0x9ca8, "mSonyTagStatisticsInfoAvailableFaceSmileScoresMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableSceneDetectMode) + 0x1500 == 0x9caa, "mSonyTagStatisticsInfoAvailableSceneDetectMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableConditionDetectMode) + 0x1500 == 0x9cac, "mSonyTagStatisticsInfoAvailableConditionDetectMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableTrackingFocusDuringLock) + 0x1500 == 0x9cae, "mSonyTagStatisticsInfoAvailableTrackingFocusDuringLock");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoMaxTofAreaCount) + 0x1500 == 0x9caf, "mSonyTagStatisticsInfoMaxTofAreaCount");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableTofMeasureMode) + 0x1500 == 0x9cb0, "mSonyTagStatisticsInfoAvailableTofMeasureMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableRgbcirMeasureMode) + 0x1500 == 0x9cb2, "mSonyTagStatisticsInfoAvailableRgbcirMeasureMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAeAvailableModes) + 0x1500 == 0x9cb4, "mSonyTagControlAeAvailableModes");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAeAvailableRegionModes) + 0x1500 == 0x9cc5, "mSonyTagControlAeAvailableRegionModes");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAfAvailableRegionModes) + 0x1500 == 0x9ccb, "mSonyTagControlAfAvailableRegionModes");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAwbColorCompensationAbRange) + 0x1500 == 0x9cd0, "mSonyTagControlAwbColorCompensationAbRange");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAwbColorCompensationGmRange) + 0x1500 == 0x9cd8, "mSonyTagControlAwbColorCompensationGmRange");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAvailableSceneModes) + 0x1500 == 0x9ce0, "mSonyTagControlAvailableSceneModes");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAvailableStillSkinSmoothLevelRange) + 0x1500 == 0x9d00, "mSonyTagControlAvailableStillSkinSmoothLevelRange");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAvailableStillHdrModes) + 0x1500 == 0x9d08, "mSonyTagControlAvailableStillHdrModes");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAvailablePowerSaveModes) + 0x1500 == 0x9d0b, "mSonyTagControlAvailablePowerSaveModes");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlMinExposureTimeLimit) + 0x1500 == 0x9d10, "mSonyTagControlMinExposureTimeLimit");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAvailableDistortionCorrectionModes) + 0x1500 == 0x9d18, "mSonyTagControlAvailableDistortionCorrectionModes");
static_assert(offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 0x1500 == 0x9d20, "mSonyTagScalerAvailableStillHdrConfigurationMap");
static_assert(offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 0x1500 == 0xa520, "mSonyTagScalerAvailableManualIsoConfigurationMap");
static_assert(offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 0x1500 == 0xad20, "mSonyTagScalerAvailableSceneConfigurationMap");
static_assert(offsetof(CameraMetadataStorage, mSonyTagScalerPreferredStillPreviewSize) + 0x1500 == 0xb520, "mSonyTagScalerPreferredStillPreviewSize");
static_assert(offsetof(CameraMetadataStorage, mSonyTagScalerPreferredVideoPreviewSize) + 0x1500 == 0xb528, "mSonyTagScalerPreferredVideoPreviewSize");
static_assert(offsetof(CameraMetadataStorage, mSonyTagScalerWideZoomTargetRatio) + 0x1500 == 0xb530, "mSonyTagScalerWideZoomTargetRatio");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsObjectSelectTrigger) + 0x1500 == 0xb534, "mSonyTagStatisticsObjectSelectTrigger");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsObjectSelectTriggerArea) + 0x1500 == 0xb538, "mSonyTagStatisticsObjectSelectTriggerArea");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsFaceSelectTrigger) + 0x1500 == 0xb548, "mSonyTagStatisticsFaceSelectTrigger");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsFaceSelectTriggerArea) + 0x1500 == 0xb54c, "mSonyTagStatisticsFaceSelectTriggerArea");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsFaceSmileScoresMode) + 0x1500 == 0xb55c, "mSonyTagStatisticsFaceSmileScoresMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsSceneDetectMode) + 0x1500 == 0xb55d, "mSonyTagStatisticsSceneDetectMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsConditionDetectMode) + 0x1500 == 0xb55e, "mSonyTagStatisticsConditionDetectMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsTofMeasureMode) + 0x1500 == 0xb55f, "mSonyTagStatisticsTofMeasureMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsRgbcirMeasureMode) + 0x1500 == 0xb560, "mSonyTagStatisticsRgbcirMeasureMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAeMode) + 0x1500 == 0xb561, "mSonyTagControlAeMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAeRegionMode) + 0x1500 == 0xb562, "mSonyTagControlAeRegionMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAfRegionMode) + 0x1500 == 0xb563, "mSonyTagControlAfRegionMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAwbColorCompensationAb) + 0x1500 == 0xb564, "mSonyTagControlAwbColorCompensationAb");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlAwbColorCompensationGm) + 0x1500 == 0xb568, "mSonyTagControlAwbColorCompensationGm");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlSceneMode) + 0x1500 == 0xb56c, "mSonyTagControlSceneMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlStillSkinSmoothLevel) + 0x1500 == 0xb570, "mSonyTagControlStillSkinSmoothLevel");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlStillHdrMode) + 0x1500 == 0xb574, "mSonyTagControlStillHdrMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlPowerSaveMode) + 0x1500 == 0xb575, "mSonyTagControlPowerSaveMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlExposureTimeLimit) + 0x1500 == 0xb578, "mSonyTagControlExposureTimeLimit");
static_assert(offsetof(CameraMetadataStorage, mSonyTagControlDistortionCorrectionMode) + 0x1500 == 0xb580, "mSonyTagControlDistortionCorrectionMode");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsObjectSelectArea) + 0x1500 == 0xb584, "mSonyTagStatisticsObjectSelectArea");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsFaceSelectArea) + 0x1500 == 0xb598, "mSonyTagStatisticsFaceSelectArea");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsFaceSmileScores) + 0x1500 == 0xb5ac, "mSonyTagStatisticsFaceSmileScores");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsScene) + 0x1500 == 0xb6ac, "mSonyTagStatisticsScene");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsCondition) + 0x1500 == 0xb6ad, "mSonyTagStatisticsCondition");
static_assert(offsetof(CameraMetadataStorage, mJpegGpsProcessingMethod) + 0x1500 == 0x29f0, "mJpegGpsProcessingMethod");
static_assert(sizeof(CameraMetadataStorage::mJpegGpsProcessingMethod) == 33, "mJpegGpsProcessingMethod size");
static_assert(offsetof(CameraMetadataStorage, mInfoVersion) + 0x1500 == 0x8825, "mInfoVersion");
static_assert(sizeof(CameraMetadataStorage::mInfoVersion) == 64, "mInfoVersion size");
static_assert(offsetof(CameraMetadataStorage, mLogicalMultiCameraPhysicalIds) + 0x1500 == 0x9c81, "mLogicalMultiCameraPhysicalIds");
static_assert(sizeof(CameraMetadataStorage::mLogicalMultiCameraPhysicalIds) == 33, "mLogicalMultiCameraPhysicalIds size");
static_assert(offsetof(CameraMetadataStorage, mSonyTagInfoSensorName) + 0x1500 == 0xcad0, "mSonyTagInfoSensorName");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsTofMeasureArea) + 0x1500 == 0xb6b0, "mSonyTagStatisticsTofMeasureArea");
static_assert(sizeof(CameraMetadataStorage::mSonyTagStatisticsTofMeasureArea) == 0x1400, "mSonyTagStatisticsTofMeasureArea size");
static_assert(offsetof(CameraMetadataStorage, mControlAvailableHighSpeedVideoConfigurations) + 0x1500 == 0x2718, "mControlAvailableHighSpeedVideoConfigurations");
static_assert(sizeof(CameraMetadataStorage::mControlAvailableHighSpeedVideoConfigurations) == 0x280, "mControlAvailableHighSpeedVideoConfigurations size");
static_assert(offsetof(CameraMetadataStorage, mEdgeStrength) + 0x1500 == 0x29b0, "mEdgeStrength");
static_assert(offsetof(CameraMetadataStorage, mStatisticsInfoSharpnessMapSize) + 0x1500 == 0x7bfc, "mStatisticsInfoSharpnessMapSize");
static_assert(sizeof(CameraMetadataStorage::mStatisticsInfoSharpnessMapSize) == 8, "mStatisticsInfoSharpnessMapSize size");
static_assert(offsetof(CameraMetadataStorage, mSonyTagStatisticsRgbcirMeasureColor) + 0x1500 == 0xcab0, "mSonyTagStatisticsRgbcirMeasureColor");
static_assert(offsetof(CameraMetadataStorage, mSonyTagSensorSensitivityHint) + 0x1500 == 0xcac4, "mSonyTagSensorSensitivityHint");
static_assert(offsetof(CameraMetadataStorage, mSonyTagSensorExposureTimeHint) + 0x1500 == 0xcac8, "mSonyTagSensorExposureTimeHint");
static_assert(sizeof(CameraMetadataStorage) == 0xb5e0, "CameraMetadataStorage 大小");

}  // namespace camerahal
