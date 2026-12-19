// camerahal::CameraDevice 的資料表：必要鍵值（STATIC／REQUEST／RESULT）與 Sony 廠商標籤資料。
//
// 原廠這些表是 camera.qcom.so 的資料物件；符號名稱（_ZN9camerahal12CameraDevice...）
// 與內容都與原廠相同。標籤值對應 system/camera_metadata_tags.h 的 ANDROID_* 名稱，
// 廠商標籤（0x8000xxxx）以註解標出名稱。
#include "camera_device.h"

namespace camerahal {

const uint32_t CameraDevice::STATIC_MANDATORY_KEYS_LIMITED[57] = {
        ANDROID_COLOR_CORRECTION_AVAILABLE_ABERRATION_MODES,
        ANDROID_CONTROL_AE_AVAILABLE_ANTIBANDING_MODES,
        ANDROID_CONTROL_AE_AVAILABLE_MODES,
        ANDROID_CONTROL_AE_AVAILABLE_TARGET_FPS_RANGES,
        ANDROID_CONTROL_AE_COMPENSATION_RANGE,
        ANDROID_CONTROL_AE_COMPENSATION_STEP,
        ANDROID_CONTROL_AF_AVAILABLE_MODES,
        ANDROID_CONTROL_AVAILABLE_EFFECTS,
        ANDROID_CONTROL_AVAILABLE_SCENE_MODES,
        ANDROID_CONTROL_AVAILABLE_VIDEO_STABILIZATION_MODES,
        ANDROID_CONTROL_AWB_AVAILABLE_MODES,
        ANDROID_CONTROL_MAX_REGIONS,
        ANDROID_CONTROL_AE_LOCK_AVAILABLE,
        ANDROID_CONTROL_AWB_LOCK_AVAILABLE,
        ANDROID_CONTROL_AVAILABLE_MODES,
        ANDROID_FLASH_INFO_AVAILABLE,
        ANDROID_JPEG_AVAILABLE_THUMBNAIL_SIZES,
        ANDROID_JPEG_MAX_SIZE,
        ANDROID_LENS_INFO_AVAILABLE_FOCAL_LENGTHS,
        ANDROID_LENS_INFO_AVAILABLE_OPTICAL_STABILIZATION,
        ANDROID_LENS_INFO_HYPERFOCAL_DISTANCE,
        ANDROID_LENS_INFO_MINIMUM_FOCUS_DISTANCE,
        ANDROID_LENS_INFO_FOCUS_DISTANCE_CALIBRATION,
        ANDROID_LENS_FACING,
        ANDROID_NOISE_REDUCTION_AVAILABLE_NOISE_REDUCTION_MODES,
        ANDROID_REQUEST_MAX_NUM_OUTPUT_STREAMS,
        ANDROID_REQUEST_PIPELINE_MAX_DEPTH,
        ANDROID_REQUEST_PARTIAL_RESULT_COUNT,
        ANDROID_REQUEST_AVAILABLE_CAPABILITIES,
        ANDROID_REQUEST_AVAILABLE_REQUEST_KEYS,
        ANDROID_REQUEST_AVAILABLE_RESULT_KEYS,
        ANDROID_REQUEST_AVAILABLE_CHARACTERISTICS_KEYS,
        ANDROID_SCALER_AVAILABLE_MAX_DIGITAL_ZOOM,
        ANDROID_SCALER_AVAILABLE_STREAM_CONFIGURATIONS,
        ANDROID_SCALER_AVAILABLE_MIN_FRAME_DURATIONS,
        ANDROID_SCALER_AVAILABLE_STALL_DURATIONS,
        ANDROID_SCALER_CROPPING_TYPE,
        ANDROID_SENSOR_INFO_ACTIVE_ARRAY_SIZE,
        ANDROID_SENSOR_INFO_SENSITIVITY_RANGE,
        ANDROID_SENSOR_INFO_EXPOSURE_TIME_RANGE,
        ANDROID_SENSOR_INFO_MAX_FRAME_DURATION,
        ANDROID_SENSOR_INFO_PHYSICAL_SIZE,
        ANDROID_SENSOR_INFO_PIXEL_ARRAY_SIZE,
        ANDROID_SENSOR_INFO_TIMESTAMP_SOURCE,
        ANDROID_SENSOR_ORIENTATION,
        ANDROID_SENSOR_AVAILABLE_TEST_PATTERN_MODES,
        ANDROID_SHADING_AVAILABLE_MODES,
        ANDROID_STATISTICS_INFO_AVAILABLE_FACE_DETECT_MODES,
        ANDROID_STATISTICS_INFO_MAX_FACE_COUNT,
        ANDROID_STATISTICS_INFO_AVAILABLE_HOT_PIXEL_MAP_MODES,
        ANDROID_STATISTICS_INFO_AVAILABLE_LENS_SHADING_MAP_MODES,
        ANDROID_STATISTICS_INFO_AVAILABLE_OIS_DATA_MODES,
        ANDROID_TONEMAP_MAX_CURVE_POINTS,
        ANDROID_TONEMAP_AVAILABLE_TONE_MAP_MODES,
        ANDROID_INFO_SUPPORTED_HARDWARE_LEVEL,
        ANDROID_SYNC_MAX_LATENCY,
        ANDROID_DISTORTION_CORRECTION_AVAILABLE_MODES,
};

const uint32_t CameraDevice::STATIC_MANDATORY_KEYS_FULL[67] = {
        ANDROID_COLOR_CORRECTION_AVAILABLE_ABERRATION_MODES,
        ANDROID_CONTROL_AE_AVAILABLE_ANTIBANDING_MODES,
        ANDROID_CONTROL_AE_AVAILABLE_MODES,
        ANDROID_CONTROL_AE_AVAILABLE_TARGET_FPS_RANGES,
        ANDROID_CONTROL_AE_COMPENSATION_RANGE,
        ANDROID_CONTROL_AE_COMPENSATION_STEP,
        ANDROID_CONTROL_AF_AVAILABLE_MODES,
        ANDROID_CONTROL_AVAILABLE_EFFECTS,
        ANDROID_CONTROL_AVAILABLE_SCENE_MODES,
        ANDROID_CONTROL_AVAILABLE_VIDEO_STABILIZATION_MODES,
        ANDROID_CONTROL_AWB_AVAILABLE_MODES,
        ANDROID_CONTROL_MAX_REGIONS,
        ANDROID_CONTROL_AE_LOCK_AVAILABLE,
        ANDROID_CONTROL_AWB_LOCK_AVAILABLE,
        ANDROID_CONTROL_AVAILABLE_MODES,
        ANDROID_EDGE_AVAILABLE_EDGE_MODES,
        ANDROID_FLASH_INFO_AVAILABLE,
        ANDROID_HOT_PIXEL_AVAILABLE_HOT_PIXEL_MODES,
        ANDROID_JPEG_AVAILABLE_THUMBNAIL_SIZES,
        ANDROID_JPEG_MAX_SIZE,
        ANDROID_LENS_INFO_AVAILABLE_APERTURES,
        ANDROID_LENS_INFO_AVAILABLE_FILTER_DENSITIES,
        ANDROID_LENS_INFO_AVAILABLE_FOCAL_LENGTHS,
        ANDROID_LENS_INFO_AVAILABLE_OPTICAL_STABILIZATION,
        ANDROID_LENS_INFO_HYPERFOCAL_DISTANCE,
        ANDROID_LENS_INFO_MINIMUM_FOCUS_DISTANCE,
        ANDROID_LENS_INFO_SHADING_MAP_SIZE,
        ANDROID_LENS_INFO_FOCUS_DISTANCE_CALIBRATION,
        ANDROID_LENS_FACING,
        ANDROID_NOISE_REDUCTION_AVAILABLE_NOISE_REDUCTION_MODES,
        ANDROID_REQUEST_MAX_NUM_OUTPUT_STREAMS,
        ANDROID_REQUEST_MAX_NUM_INPUT_STREAMS,
        ANDROID_REQUEST_PIPELINE_MAX_DEPTH,
        ANDROID_REQUEST_PARTIAL_RESULT_COUNT,
        ANDROID_REQUEST_AVAILABLE_CAPABILITIES,
        ANDROID_REQUEST_AVAILABLE_REQUEST_KEYS,
        ANDROID_REQUEST_AVAILABLE_RESULT_KEYS,
        ANDROID_REQUEST_AVAILABLE_CHARACTERISTICS_KEYS,
        ANDROID_SCALER_AVAILABLE_MAX_DIGITAL_ZOOM,
        ANDROID_SCALER_AVAILABLE_STREAM_CONFIGURATIONS,
        ANDROID_SCALER_AVAILABLE_MIN_FRAME_DURATIONS,
        ANDROID_SCALER_AVAILABLE_STALL_DURATIONS,
        ANDROID_SCALER_CROPPING_TYPE,
        ANDROID_SENSOR_INFO_ACTIVE_ARRAY_SIZE,
        ANDROID_SENSOR_INFO_SENSITIVITY_RANGE,
        ANDROID_SENSOR_INFO_COLOR_FILTER_ARRANGEMENT,
        ANDROID_SENSOR_INFO_EXPOSURE_TIME_RANGE,
        ANDROID_SENSOR_INFO_MAX_FRAME_DURATION,
        ANDROID_SENSOR_INFO_PHYSICAL_SIZE,
        ANDROID_SENSOR_INFO_PIXEL_ARRAY_SIZE,
        ANDROID_SENSOR_INFO_TIMESTAMP_SOURCE,
        ANDROID_SENSOR_INFO_WHITE_LEVEL,
        ANDROID_SENSOR_BLACK_LEVEL_PATTERN,
        ANDROID_SENSOR_MAX_ANALOG_SENSITIVITY,
        ANDROID_SENSOR_ORIENTATION,
        ANDROID_SENSOR_AVAILABLE_TEST_PATTERN_MODES,
        ANDROID_SHADING_AVAILABLE_MODES,
        ANDROID_STATISTICS_INFO_AVAILABLE_FACE_DETECT_MODES,
        ANDROID_STATISTICS_INFO_MAX_FACE_COUNT,
        ANDROID_STATISTICS_INFO_AVAILABLE_HOT_PIXEL_MAP_MODES,
        ANDROID_STATISTICS_INFO_AVAILABLE_LENS_SHADING_MAP_MODES,
        ANDROID_STATISTICS_INFO_AVAILABLE_OIS_DATA_MODES,
        ANDROID_TONEMAP_MAX_CURVE_POINTS,
        ANDROID_TONEMAP_AVAILABLE_TONE_MAP_MODES,
        ANDROID_INFO_SUPPORTED_HARDWARE_LEVEL,
        ANDROID_SYNC_MAX_LATENCY,
        ANDROID_DISTORTION_CORRECTION_AVAILABLE_MODES,
};

const uint32_t CameraDevice::STATIC_MANDATORY_KEYS_VENDOR[26] = {
        0x80000009,  // com.sonymobile.statistics.info.availableObjectTracking
        0x8000000a,  // com.sonymobile.statistics.info.availableFaceSmileScoresMode
        0x8000000b,  // com.sonymobile.statistics.info.availableSceneDetectMode
        0x8000000c,  // com.sonymobile.statistics.info.availableConditionDetectMode
        0x8000000d,  // com.sonymobile.statistics.info.availableTrackingFocusDuringLock
        0x8000000e,  // com.sonymobile.statistics.info.maxTofAreaCount
        0x8000000f,  // com.sonymobile.statistics.info.availableTofMeasureMode
        0x80000010,  // com.sonymobile.statistics.info.availableRgbcirMeasureMode
        0x8001000b,  // com.sonymobile.control.aeAvailableModes
        0x8001000c,  // com.sonymobile.control.aeAvailableRegionModes
        0x8001000d,  // com.sonymobile.control.afAvailableRegionModes
        0x8001000e,  // com.sonymobile.control.awbColorCompensationAbRange
        0x8001000f,  // com.sonymobile.control.awbColorCompensationGmRange
        0x80010010,  // com.sonymobile.control.availableSceneModes
        0x80010011,  // com.sonymobile.control.availableStillSkinSmoothLevelRange
        0x80010012,  // com.sonymobile.control.availableStillHdrModes
        0x80010013,  // com.sonymobile.control.availablePowerSaveModes
        0x80010014,  // com.sonymobile.control.minExposureTimeLimit
        0x80010015,  // com.sonymobile.control.availableDistortionCorrectionModes
        0x80020000,  // com.sonymobile.scaler.availableStillHdrConfigurationMap
        0x80020001,  // com.sonymobile.scaler.availableManualIsoConfigurationMap
        0x80020002,  // com.sonymobile.scaler.availableSceneConfigurationMap
        0x80020003,  // com.sonymobile.scaler.preferredStillPreviewSize
        0x80020004,  // com.sonymobile.scaler.preferredVideoPreviewSize
        0x80020005,  // com.sonymobile.scaler.wideZoomTargetRatio
        0x80040000,  // com.sonymobile.info.sensorName
};

const uint32_t CameraDevice::REQUEST_MANDATORY_KEYS_LIMITED[38] = {
        ANDROID_COLOR_CORRECTION_ABERRATION_MODE,
        ANDROID_CONTROL_AE_ANTIBANDING_MODE,
        ANDROID_CONTROL_AE_EXPOSURE_COMPENSATION,
        ANDROID_CONTROL_AE_LOCK,
        ANDROID_CONTROL_AE_MODE,
        ANDROID_CONTROL_AE_TARGET_FPS_RANGE,
        ANDROID_CONTROL_AE_PRECAPTURE_TRIGGER,
        ANDROID_CONTROL_AF_MODE,
        ANDROID_CONTROL_AF_TRIGGER,
        ANDROID_CONTROL_AWB_LOCK,
        ANDROID_CONTROL_AWB_MODE,
        ANDROID_CONTROL_CAPTURE_INTENT,
        ANDROID_CONTROL_EFFECT_MODE,
        ANDROID_CONTROL_MODE,
        ANDROID_CONTROL_SCENE_MODE,
        ANDROID_CONTROL_VIDEO_STABILIZATION_MODE,
        ANDROID_FLASH_MODE,
        ANDROID_JPEG_GPS_COORDINATES,
        ANDROID_JPEG_GPS_PROCESSING_METHOD,
        ANDROID_JPEG_GPS_TIMESTAMP,
        ANDROID_JPEG_ORIENTATION,
        ANDROID_JPEG_QUALITY,
        ANDROID_JPEG_THUMBNAIL_QUALITY,
        ANDROID_JPEG_THUMBNAIL_SIZE,
        ANDROID_LENS_FOCAL_LENGTH,
        ANDROID_LENS_FOCUS_DISTANCE,
        ANDROID_LENS_OPTICAL_STABILIZATION_MODE,
        ANDROID_NOISE_REDUCTION_MODE,
        ANDROID_REQUEST_ID,
        ANDROID_SCALER_CROP_REGION,
        ANDROID_SENSOR_TEST_PATTERN_MODE,
        ANDROID_STATISTICS_FACE_DETECT_MODE,
        ANDROID_STATISTICS_HOT_PIXEL_MAP_MODE,
        ANDROID_STATISTICS_LENS_SHADING_MAP_MODE,
        ANDROID_TONEMAP_CURVE_BLUE,
        ANDROID_TONEMAP_CURVE_GREEN,
        ANDROID_TONEMAP_CURVE_RED,
        ANDROID_TONEMAP_MODE,
};

const uint32_t CameraDevice::REQUEST_MANDATORY_KEYS_FULL[51] = {
        ANDROID_COLOR_CORRECTION_MODE,
        ANDROID_COLOR_CORRECTION_TRANSFORM,
        ANDROID_COLOR_CORRECTION_GAINS,
        ANDROID_COLOR_CORRECTION_ABERRATION_MODE,
        ANDROID_CONTROL_AE_ANTIBANDING_MODE,
        ANDROID_CONTROL_AE_EXPOSURE_COMPENSATION,
        ANDROID_CONTROL_AE_LOCK,
        ANDROID_CONTROL_AE_MODE,
        ANDROID_CONTROL_AE_TARGET_FPS_RANGE,
        ANDROID_CONTROL_AE_PRECAPTURE_TRIGGER,
        ANDROID_CONTROL_AF_MODE,
        ANDROID_CONTROL_AF_TRIGGER,
        ANDROID_CONTROL_AWB_LOCK,
        ANDROID_CONTROL_AWB_MODE,
        ANDROID_CONTROL_CAPTURE_INTENT,
        ANDROID_CONTROL_EFFECT_MODE,
        ANDROID_CONTROL_MODE,
        ANDROID_CONTROL_SCENE_MODE,
        ANDROID_CONTROL_VIDEO_STABILIZATION_MODE,
        ANDROID_EDGE_MODE,
        ANDROID_FLASH_MODE,
        ANDROID_HOT_PIXEL_MODE,
        ANDROID_JPEG_GPS_COORDINATES,
        ANDROID_JPEG_GPS_PROCESSING_METHOD,
        ANDROID_JPEG_GPS_TIMESTAMP,
        ANDROID_JPEG_ORIENTATION,
        ANDROID_JPEG_QUALITY,
        ANDROID_JPEG_THUMBNAIL_QUALITY,
        ANDROID_JPEG_THUMBNAIL_SIZE,
        ANDROID_LENS_APERTURE,
        ANDROID_LENS_FILTER_DENSITY,
        ANDROID_LENS_FOCAL_LENGTH,
        ANDROID_LENS_FOCUS_DISTANCE,
        ANDROID_LENS_OPTICAL_STABILIZATION_MODE,
        ANDROID_NOISE_REDUCTION_MODE,
        ANDROID_REQUEST_ID,
        ANDROID_SCALER_CROP_REGION,
        ANDROID_SENSOR_EXPOSURE_TIME,
        ANDROID_SENSOR_FRAME_DURATION,
        ANDROID_SENSOR_SENSITIVITY,
        ANDROID_SENSOR_TEST_PATTERN_MODE,
        ANDROID_SHADING_MODE,
        ANDROID_STATISTICS_FACE_DETECT_MODE,
        ANDROID_STATISTICS_HOT_PIXEL_MAP_MODE,
        ANDROID_STATISTICS_LENS_SHADING_MAP_MODE,
        ANDROID_STATISTICS_OIS_DATA_MODE,
        ANDROID_TONEMAP_CURVE_BLUE,
        ANDROID_TONEMAP_CURVE_GREEN,
        ANDROID_TONEMAP_CURVE_RED,
        ANDROID_TONEMAP_MODE,
        ANDROID_BLACK_LEVEL_LOCK,
};

const uint32_t CameraDevice::REQUEST_MANDATORY_KEYS_VENDOR[22] = {
        0x80000000,  // com.sonymobile.statistics.objectSelectTrigger
        0x80000001,  // com.sonymobile.statistics.objectSelectTriggerArea
        0x80000002,  // com.sonymobile.statistics.faceSelectTrigger
        0x80000003,  // com.sonymobile.statistics.faceSelectTriggerArea
        0x80000004,  // com.sonymobile.statistics.faceSmileScoresMode
        0x80000005,  // com.sonymobile.statistics.sceneDetectMode
        0x80000006,  // com.sonymobile.statistics.conditionDetectMode
        0x80000007,  // com.sonymobile.statistics.tofMeasureMode
        0x80000008,  // com.sonymobile.statistics.rgbcirMeasureMode
        0x80010008,  // com.sonymobile.control.powerSaveMode
        0x80010009,  // com.sonymobile.control.exposureTimeLimit
        0x80010000,  // com.sonymobile.control.aeMode
        0x80010001,  // com.sonymobile.control.aeRegionMode
        0x80010002,  // com.sonymobile.control.afRegionMode
        0x80010005,  // com.sonymobile.control.sceneMode
        0x80010006,  // com.sonymobile.control.stillSkinSmoothLevel
        0x80010007,  // com.sonymobile.control.stillHdrMode
        0x80010003,  // com.sonymobile.control.awbColorCompensationAb
        0x80010004,  // com.sonymobile.control.awbColorCompensationGm
        0x8001000a,  // com.sonymobile.control.distortionCorrectionMode
        0x80030000,  // com.sonymobile.sensor.sensitivityHint
        0x80030001,  // com.sonymobile.sensor.exposureTimeHint
};

const uint32_t CameraDevice::RESULT_MANDATORY_KEYS_LIMITED[49] = {
        ANDROID_COLOR_CORRECTION_ABERRATION_MODE,
        ANDROID_CONTROL_AE_ANTIBANDING_MODE,
        ANDROID_CONTROL_AE_EXPOSURE_COMPENSATION,
        ANDROID_CONTROL_AE_LOCK,
        ANDROID_CONTROL_AE_MODE,
        ANDROID_CONTROL_AE_TARGET_FPS_RANGE,
        ANDROID_CONTROL_AE_PRECAPTURE_TRIGGER,
        ANDROID_CONTROL_AF_MODE,
        ANDROID_CONTROL_AF_TRIGGER,
        ANDROID_CONTROL_AWB_LOCK,
        ANDROID_CONTROL_AWB_MODE,
        ANDROID_CONTROL_CAPTURE_INTENT,
        ANDROID_CONTROL_EFFECT_MODE,
        ANDROID_CONTROL_MODE,
        ANDROID_CONTROL_SCENE_MODE,
        ANDROID_CONTROL_VIDEO_STABILIZATION_MODE,
        ANDROID_CONTROL_AE_STATE,
        ANDROID_CONTROL_AF_STATE,
        ANDROID_CONTROL_AWB_STATE,
        ANDROID_FLASH_MODE,
        ANDROID_FLASH_STATE,
        ANDROID_JPEG_GPS_COORDINATES,
        ANDROID_JPEG_GPS_PROCESSING_METHOD,
        ANDROID_JPEG_GPS_TIMESTAMP,
        ANDROID_JPEG_ORIENTATION,
        ANDROID_JPEG_QUALITY,
        ANDROID_JPEG_THUMBNAIL_QUALITY,
        ANDROID_JPEG_THUMBNAIL_SIZE,
        ANDROID_LENS_FOCAL_LENGTH,
        ANDROID_LENS_FOCUS_DISTANCE,
        ANDROID_LENS_OPTICAL_STABILIZATION_MODE,
        ANDROID_NOISE_REDUCTION_MODE,
        ANDROID_REQUEST_ID,
        ANDROID_REQUEST_PIPELINE_DEPTH,
        ANDROID_SCALER_CROP_REGION,
        ANDROID_SENSOR_TEST_PATTERN_MODE,
        ANDROID_SENSOR_TIMESTAMP,
        ANDROID_SENSOR_ROLLING_SHUTTER_SKEW,
        ANDROID_STATISTICS_FACE_DETECT_MODE,
        ANDROID_STATISTICS_HOT_PIXEL_MAP_MODE,
        ANDROID_STATISTICS_LENS_SHADING_MAP_MODE,
        ANDROID_STATISTICS_FACE_RECTANGLES,
        ANDROID_STATISTICS_FACE_SCORES,
        ANDROID_STATISTICS_SCENE_FLICKER,
        ANDROID_TONEMAP_CURVE_BLUE,
        ANDROID_TONEMAP_CURVE_GREEN,
        ANDROID_TONEMAP_CURVE_RED,
        ANDROID_TONEMAP_MODE,
        ANDROID_SYNC_FRAME_NUMBER,
};

const uint32_t CameraDevice::RESULT_MANDATORY_KEYS_FULL[65] = {
        ANDROID_COLOR_CORRECTION_MODE,
        ANDROID_COLOR_CORRECTION_TRANSFORM,
        ANDROID_COLOR_CORRECTION_GAINS,
        ANDROID_COLOR_CORRECTION_ABERRATION_MODE,
        ANDROID_CONTROL_AE_ANTIBANDING_MODE,
        ANDROID_CONTROL_AE_EXPOSURE_COMPENSATION,
        ANDROID_CONTROL_AE_LOCK,
        ANDROID_CONTROL_AE_MODE,
        ANDROID_CONTROL_AE_TARGET_FPS_RANGE,
        ANDROID_CONTROL_AE_PRECAPTURE_TRIGGER,
        ANDROID_CONTROL_AF_MODE,
        ANDROID_CONTROL_AF_TRIGGER,
        ANDROID_CONTROL_AWB_LOCK,
        ANDROID_CONTROL_AWB_MODE,
        ANDROID_CONTROL_CAPTURE_INTENT,
        ANDROID_CONTROL_EFFECT_MODE,
        ANDROID_CONTROL_MODE,
        ANDROID_CONTROL_SCENE_MODE,
        ANDROID_CONTROL_VIDEO_STABILIZATION_MODE,
        ANDROID_CONTROL_AE_STATE,
        ANDROID_CONTROL_AF_STATE,
        ANDROID_CONTROL_AWB_STATE,
        ANDROID_EDGE_MODE,
        ANDROID_FLASH_MODE,
        ANDROID_FLASH_STATE,
        ANDROID_HOT_PIXEL_MODE,
        ANDROID_JPEG_GPS_COORDINATES,
        ANDROID_JPEG_GPS_PROCESSING_METHOD,
        ANDROID_JPEG_GPS_TIMESTAMP,
        ANDROID_JPEG_ORIENTATION,
        ANDROID_JPEG_QUALITY,
        ANDROID_JPEG_THUMBNAIL_QUALITY,
        ANDROID_JPEG_THUMBNAIL_SIZE,
        ANDROID_LENS_APERTURE,
        ANDROID_LENS_FILTER_DENSITY,
        ANDROID_LENS_FOCAL_LENGTH,
        ANDROID_LENS_FOCUS_DISTANCE,
        ANDROID_LENS_OPTICAL_STABILIZATION_MODE,
        ANDROID_LENS_FOCUS_RANGE,
        ANDROID_LENS_STATE,
        ANDROID_NOISE_REDUCTION_MODE,
        ANDROID_REQUEST_ID,
        ANDROID_REQUEST_PIPELINE_DEPTH,
        ANDROID_SCALER_CROP_REGION,
        ANDROID_SENSOR_EXPOSURE_TIME,
        ANDROID_SENSOR_FRAME_DURATION,
        ANDROID_SENSOR_SENSITIVITY,
        ANDROID_SENSOR_TEST_PATTERN_MODE,
        ANDROID_SENSOR_TIMESTAMP,
        ANDROID_SENSOR_ROLLING_SHUTTER_SKEW,
        ANDROID_SHADING_MODE,
        ANDROID_STATISTICS_FACE_DETECT_MODE,
        ANDROID_STATISTICS_HOT_PIXEL_MAP_MODE,
        ANDROID_STATISTICS_LENS_SHADING_MAP_MODE,
        ANDROID_STATISTICS_OIS_DATA_MODE,
        ANDROID_STATISTICS_FACE_RECTANGLES,
        ANDROID_STATISTICS_FACE_SCORES,
        ANDROID_STATISTICS_LENS_SHADING_MAP,
        ANDROID_STATISTICS_SCENE_FLICKER,
        ANDROID_TONEMAP_CURVE_BLUE,
        ANDROID_TONEMAP_CURVE_GREEN,
        ANDROID_TONEMAP_CURVE_RED,
        ANDROID_TONEMAP_MODE,
        ANDROID_BLACK_LEVEL_LOCK,
        ANDROID_SYNC_FRAME_NUMBER,
};

const uint32_t CameraDevice::RESULT_MANDATORY_KEYS_VENDOR[29] = {
        0x80000000,  // com.sonymobile.statistics.objectSelectTrigger
        0x80000001,  // com.sonymobile.statistics.objectSelectTriggerArea
        0x80000002,  // com.sonymobile.statistics.faceSelectTrigger
        0x80000003,  // com.sonymobile.statistics.faceSelectTriggerArea
        0x80000004,  // com.sonymobile.statistics.faceSmileScoresMode
        0x80000005,  // com.sonymobile.statistics.sceneDetectMode
        0x80000006,  // com.sonymobile.statistics.conditionDetectMode
        0x80000007,  // com.sonymobile.statistics.tofMeasureMode
        0x80000008,  // com.sonymobile.statistics.rgbcirMeasureMode
        0x80000011,  // com.sonymobile.statistics.objectSelectArea
        0x80000012,  // com.sonymobile.statistics.faceSelectArea
        0x80000013,  // com.sonymobile.statistics.faceSmileScores
        0x80000014,  // com.sonymobile.statistics.scene
        0x80000015,  // com.sonymobile.statistics.condition
        0x80000016,  // com.sonymobile.statistics.tofMeasureArea
        0x80000017,  // com.sonymobile.statistics.rgbcirMeasureColor
        0x80010008,  // com.sonymobile.control.powerSaveMode
        0x80010009,  // com.sonymobile.control.exposureTimeLimit
        0x80010000,  // com.sonymobile.control.aeMode
        0x80010001,  // com.sonymobile.control.aeRegionMode
        0x80010002,  // com.sonymobile.control.afRegionMode
        0x80010005,  // com.sonymobile.control.sceneMode
        0x80010006,  // com.sonymobile.control.stillSkinSmoothLevel
        0x80010007,  // com.sonymobile.control.stillHdrMode
        0x80010003,  // com.sonymobile.control.awbColorCompensationAb
        0x80010004,  // com.sonymobile.control.awbColorCompensationGm
        0x8001000a,  // com.sonymobile.control.distortionCorrectionMode
        0x80030000,  // com.sonymobile.sensor.sensitivityHint
        0x80030001,  // com.sonymobile.sensor.exposureTimeHint
};

// ---- Sony 廠商標籤（區段 0x8000～0x8004） ----

const CameraDevice::SonyTagEntry CameraDevice::SonyTagInfo::TAG_SECTION_STATISTICS[24] = {
        {"objectSelectTrigger", TYPE_BYTE},
        {"objectSelectTriggerArea", TYPE_INT32},
        {"faceSelectTrigger", TYPE_BYTE},
        {"faceSelectTriggerArea", TYPE_INT32},
        {"faceSmileScoresMode", TYPE_BYTE},
        {"sceneDetectMode", TYPE_BYTE},
        {"conditionDetectMode", TYPE_BYTE},
        {"tofMeasureMode", TYPE_BYTE},
        {"rgbcirMeasureMode", TYPE_BYTE},
        {"info.availableObjectTracking", TYPE_BYTE},
        {"info.availableFaceSmileScoresMode", TYPE_BYTE},
        {"info.availableSceneDetectMode", TYPE_BYTE},
        {"info.availableConditionDetectMode", TYPE_BYTE},
        {"info.availableTrackingFocusDuringLock", TYPE_BYTE},
        {"info.maxTofAreaCount", TYPE_BYTE},
        {"info.availableTofMeasureMode", TYPE_BYTE},
        {"info.availableRgbcirMeasureMode", TYPE_BYTE},
        {"objectSelectArea", TYPE_INT32},
        {"faceSelectArea", TYPE_INT32},
        {"faceSmileScores", TYPE_INT32},
        {"scene", TYPE_BYTE},
        {"condition", TYPE_BYTE},
        {"tofMeasureArea", TYPE_INT32},
        {"rgbcirMeasureColor", TYPE_INT32},
};

const CameraDevice::SonyTagEntry CameraDevice::SonyTagInfo::TAG_SECTION_CONTROL[22] = {
        {"aeMode", TYPE_BYTE},
        {"aeRegionMode", TYPE_BYTE},
        {"afRegionMode", TYPE_BYTE},
        {"awbColorCompensationAb", TYPE_INT32},
        {"awbColorCompensationGm", TYPE_INT32},
        {"sceneMode", TYPE_BYTE},
        {"stillSkinSmoothLevel", TYPE_INT32},
        {"stillHdrMode", TYPE_BYTE},
        {"powerSaveMode", TYPE_BYTE},
        {"exposureTimeLimit", TYPE_INT64},
        {"distortionCorrectionMode", TYPE_BYTE},
        {"aeAvailableModes", TYPE_BYTE},
        {"aeAvailableRegionModes", TYPE_BYTE},
        {"afAvailableRegionModes", TYPE_BYTE},
        {"awbColorCompensationAbRange", TYPE_INT32},
        {"awbColorCompensationGmRange", TYPE_INT32},
        {"availableSceneModes", TYPE_BYTE},
        {"availableStillSkinSmoothLevelRange", TYPE_INT32},
        {"availableStillHdrModes", TYPE_BYTE},
        {"availablePowerSaveModes", TYPE_BYTE},
        {"minExposureTimeLimit", TYPE_INT64},
        {"availableDistortionCorrectionModes", TYPE_BYTE},
};

const CameraDevice::SonyTagEntry CameraDevice::SonyTagInfo::TAG_SECTION_SCALER[6] = {
        {"availableStillHdrConfigurationMap", TYPE_INT64},
        {"availableManualIsoConfigurationMap", TYPE_INT64},
        {"availableSceneConfigurationMap", TYPE_INT64},
        {"preferredStillPreviewSize", TYPE_INT32},
        {"preferredVideoPreviewSize", TYPE_INT32},
        {"wideZoomTargetRatio", TYPE_FLOAT},
};

const CameraDevice::SonyTagEntry CameraDevice::SonyTagInfo::TAG_SECTION_SENSOR[2] = {
        {"sensitivityHint", TYPE_INT32},
        {"exposureTimeHint", TYPE_INT64},
};

const CameraDevice::SonyTagEntry CameraDevice::SonyTagInfo::TAG_SECTION_INFO[1] = {
        {"sensorName", TYPE_BYTE},
};

const uint32_t CameraDevice::SonyTagInfo::TAG_SECTION_BOUNDS[5][2] = {
        {0x80000000, 0x80000018},  // com.sonymobile.statistics
        {0x80010000, 0x80010016},  // com.sonymobile.control
        {0x80020000, 0x80020006},  // com.sonymobile.scaler
        {0x80030000, 0x80030002},  // com.sonymobile.sensor
        {0x80040000, 0x80040001},  // com.sonymobile.info
};

const uint32_t CameraDevice::SonyTagInfo::TAG_LIST[55] = {
        0x80000000,  // com.sonymobile.statistics.objectSelectTrigger
        0x80000001,  // com.sonymobile.statistics.objectSelectTriggerArea
        0x80000002,  // com.sonymobile.statistics.faceSelectTrigger
        0x80000003,  // com.sonymobile.statistics.faceSelectTriggerArea
        0x80000004,  // com.sonymobile.statistics.faceSmileScoresMode
        0x80000005,  // com.sonymobile.statistics.sceneDetectMode
        0x80000006,  // com.sonymobile.statistics.conditionDetectMode
        0x80000007,  // com.sonymobile.statistics.tofMeasureMode
        0x80000008,  // com.sonymobile.statistics.rgbcirMeasureMode
        0x80000009,  // com.sonymobile.statistics.info.availableObjectTracking
        0x8000000a,  // com.sonymobile.statistics.info.availableFaceSmileScoresMode
        0x8000000b,  // com.sonymobile.statistics.info.availableSceneDetectMode
        0x8000000c,  // com.sonymobile.statistics.info.availableConditionDetectMode
        0x8000000d,  // com.sonymobile.statistics.info.availableTrackingFocusDuringLock
        0x8000000e,  // com.sonymobile.statistics.info.maxTofAreaCount
        0x8000000f,  // com.sonymobile.statistics.info.availableTofMeasureMode
        0x80000010,  // com.sonymobile.statistics.info.availableRgbcirMeasureMode
        0x80000011,  // com.sonymobile.statistics.objectSelectArea
        0x80000012,  // com.sonymobile.statistics.faceSelectArea
        0x80000013,  // com.sonymobile.statistics.faceSmileScores
        0x80000014,  // com.sonymobile.statistics.scene
        0x80000015,  // com.sonymobile.statistics.condition
        0x80000016,  // com.sonymobile.statistics.tofMeasureArea
        0x80000017,  // com.sonymobile.statistics.rgbcirMeasureColor
        0x80010000,  // com.sonymobile.control.aeMode
        0x80010001,  // com.sonymobile.control.aeRegionMode
        0x80010002,  // com.sonymobile.control.afRegionMode
        0x80010003,  // com.sonymobile.control.awbColorCompensationAb
        0x80010004,  // com.sonymobile.control.awbColorCompensationGm
        0x80010005,  // com.sonymobile.control.sceneMode
        0x80010006,  // com.sonymobile.control.stillSkinSmoothLevel
        0x80010007,  // com.sonymobile.control.stillHdrMode
        0x80010008,  // com.sonymobile.control.powerSaveMode
        0x80010009,  // com.sonymobile.control.exposureTimeLimit
        0x8001000a,  // com.sonymobile.control.distortionCorrectionMode
        0x8001000b,  // com.sonymobile.control.aeAvailableModes
        0x8001000c,  // com.sonymobile.control.aeAvailableRegionModes
        0x8001000d,  // com.sonymobile.control.afAvailableRegionModes
        0x8001000e,  // com.sonymobile.control.awbColorCompensationAbRange
        0x8001000f,  // com.sonymobile.control.awbColorCompensationGmRange
        0x80010010,  // com.sonymobile.control.availableSceneModes
        0x80010011,  // com.sonymobile.control.availableStillSkinSmoothLevelRange
        0x80010012,  // com.sonymobile.control.availableStillHdrModes
        0x80010013,  // com.sonymobile.control.availablePowerSaveModes
        0x80010014,  // com.sonymobile.control.minExposureTimeLimit
        0x80010015,  // com.sonymobile.control.availableDistortionCorrectionModes
        0x80020000,  // com.sonymobile.scaler.availableStillHdrConfigurationMap
        0x80020001,  // com.sonymobile.scaler.availableManualIsoConfigurationMap
        0x80020002,  // com.sonymobile.scaler.availableSceneConfigurationMap
        0x80020003,  // com.sonymobile.scaler.preferredStillPreviewSize
        0x80020004,  // com.sonymobile.scaler.preferredVideoPreviewSize
        0x80020005,  // com.sonymobile.scaler.wideZoomTargetRatio
        0x80030000,  // com.sonymobile.sensor.sensitivityHint
        0x80030001,  // com.sonymobile.sensor.exposureTimeHint
        0x80040000,  // com.sonymobile.info.sensorName
};

const char* CameraDevice::SonyTagInfo::TAG_SECTION_NAMES[5] = {
        "com.sonymobile.statistics",
        "com.sonymobile.control",
        "com.sonymobile.scaler",
        "com.sonymobile.sensor",
        "com.sonymobile.info",
};

const CameraDevice::SonyTagEntry* CameraDevice::SonyTagInfo::TAG_SECTION_INFORMATION[5] = {
        SonyTagInfo::TAG_SECTION_STATISTICS,
        SonyTagInfo::TAG_SECTION_CONTROL,
        SonyTagInfo::TAG_SECTION_SCALER,
        SonyTagInfo::TAG_SECTION_SENSOR,
        SonyTagInfo::TAG_SECTION_INFO,
};

}  // namespace camerahal
