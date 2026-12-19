// 第十一輪：req_p2 行內建構物件（DBItem／Config／Cmd／Evt／Metadata）的結構佈局。
// 物件前段為 ObjectBase（0xa4 位元組，含 vtable 指標）。由 work_req_ctrl/r11/gen_items.py 產生；
// 偏移取自原廠反組譯，未知用途的欄位以 unk_XXXX 命名（只列出有被存取的偏移）。
// 本檔由 req_p2_items.h 在 namespace req_p2 內 include（不自行開 namespace，亦無 include guard）。

struct alignas(8) CommonCamDevInfoItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::CamDevInfo camDev;
    uint8_t pad_f8e4[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonCamDevInfoItem, vptr) == 0x0, "CommonCamDevInfoItem::vptr");
static_assert(offsetof(CommonCamDevInfoItem, camDev) == 0xa4, "CommonCamDevInfoItem::camDev");
static_assert(sizeof(CommonCamDevInfoItem) == 0xf8e8, "sizeof CommonCamDevInfoItem");

struct alignas(8) CommonSceneDetectSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::SceneDetectSetting scene;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonSceneDetectSettingItem, vptr) == 0x0, "CommonSceneDetectSettingItem::vptr");
static_assert(offsetof(CommonSceneDetectSettingItem, scene) == 0xa4, "CommonSceneDetectSettingItem::scene");
static_assert(sizeof(CommonSceneDetectSettingItem) == 0xb0, "sizeof CommonSceneDetectSettingItem");

struct alignas(8) CommonTransCoordinationItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t transCoordination[0x160];  // 座標轉換資料（內容未解析）
    uint8_t pad_0204[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonTransCoordinationItem, vptr) == 0x0, "CommonTransCoordinationItem::vptr");
static_assert(offsetof(CommonTransCoordinationItem, transCoordination) == 0xa4, "CommonTransCoordinationItem::transCoordination");
static_assert(sizeof(CommonTransCoordinationItem) == 0x208, "sizeof CommonTransCoordinationItem");

struct alignas(8) CommonBaseStreamConditionItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t condition;
    uint8_t pad_00a5[0x3];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonBaseStreamConditionItem, vptr) == 0x0, "CommonBaseStreamConditionItem::vptr");
static_assert(offsetof(CommonBaseStreamConditionItem, condition) == 0xa4, "CommonBaseStreamConditionItem::condition");
static_assert(sizeof(CommonBaseStreamConditionItem) == 0xa8, "sizeof CommonBaseStreamConditionItem");

struct alignas(8) CommonDetectionSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::FaceDetectSetting face;
    excalibur::SceneDetectSetting scene;
    excalibur::ObjectTrackSetting objectTrack;
    uint8_t pad_00cc[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonDetectionSettingItem, vptr) == 0x0, "CommonDetectionSettingItem::vptr");
static_assert(offsetof(CommonDetectionSettingItem, face) == 0xa4, "CommonDetectionSettingItem::face");
static_assert(offsetof(CommonDetectionSettingItem, scene) == 0xb4, "CommonDetectionSettingItem::scene");
static_assert(offsetof(CommonDetectionSettingItem, objectTrack) == 0xc0, "CommonDetectionSettingItem::objectTrack");
static_assert(sizeof(CommonDetectionSettingItem) == 0xd0, "sizeof CommonDetectionSettingItem");

struct alignas(8) CommonPlatformInfoItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::PlatformInfo platform;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonPlatformInfoItem, vptr) == 0x0, "CommonPlatformInfoItem::vptr");
static_assert(offsetof(CommonPlatformInfoItem, platform) == 0xa4, "CommonPlatformInfoItem::platform");
static_assert(sizeof(CommonPlatformInfoItem) == 0x1b8, "sizeof CommonPlatformInfoItem");

struct alignas(8) CommonZoomSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::ZoomSetting zoom;
    uint8_t pad_00b4[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonZoomSettingItem, vptr) == 0x0, "CommonZoomSettingItem::vptr");
static_assert(offsetof(CommonZoomSettingItem, zoom) == 0xa4, "CommonZoomSettingItem::zoom");
static_assert(sizeof(CommonZoomSettingItem) == 0xb8, "sizeof CommonZoomSettingItem");

struct alignas(8) CommonIqSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::ImageQualitySetting iq;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonIqSettingItem, vptr) == 0x0, "CommonIqSettingItem::vptr");
static_assert(offsetof(CommonIqSettingItem, iq) == 0xa4, "CommonIqSettingItem::iq");
static_assert(sizeof(CommonIqSettingItem) == 0xd8, "sizeof CommonIqSettingItem");

struct alignas(8) CommonPowerSaveModeItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::PowerSavingSetting powerSave;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonPowerSaveModeItem, vptr) == 0x0, "CommonPowerSaveModeItem::vptr");
static_assert(offsetof(CommonPowerSaveModeItem, powerSave) == 0xa4, "CommonPowerSaveModeItem::powerSave");
static_assert(sizeof(CommonPowerSaveModeItem) == 0xa8, "sizeof CommonPowerSaveModeItem");

struct alignas(8) CommonStreamingSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::StreamingSetting streaming;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonStreamingSettingItem, vptr) == 0x0, "CommonStreamingSettingItem::vptr");
static_assert(offsetof(CommonStreamingSettingItem, streaming) == 0xa4, "CommonStreamingSettingItem::streaming");
static_assert(sizeof(CommonStreamingSettingItem) == 0x100, "sizeof CommonStreamingSettingItem");

struct alignas(8) CommonBaseStreamSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::BaseStreamSetting baseStream;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonBaseStreamSettingItem, vptr) == 0x0, "CommonBaseStreamSettingItem::vptr");
static_assert(offsetof(CommonBaseStreamSettingItem, baseStream) == 0xa4, "CommonBaseStreamSettingItem::baseStream");
static_assert(sizeof(CommonBaseStreamSettingItem) == 0xf8, "sizeof CommonBaseStreamSettingItem");

// CommonSnapshotSettingItem（DB 項目，0xf8；建構 req_local_0002114c 確認為此型別）。
// 0xa4 之後只列出已知存取的欄位：+0xf4 為 MultiframeProcessMode（與 req_p3_base_config 的 iq.multiframeProcess 同值）。
struct alignas(8) CommonSnapshotSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0x50];
    uint32_t multiframeMode;  // +0xf4
};
static_assert(offsetof(CommonSnapshotSettingItem, vptr) == 0x0, "CommonSnapshotSettingItem::vptr");
static_assert(offsetof(CommonSnapshotSettingItem, multiframeMode) == 0xf4, "CommonSnapshotSettingItem::multiframeMode");
static_assert(sizeof(CommonSnapshotSettingItem) == 0xf8, "sizeof CommonSnapshotSettingItem");

struct alignas(8) CommonAutoExposureSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::AeSetting ae;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonAutoExposureSettingItem, vptr) == 0x0, "CommonAutoExposureSettingItem::vptr");
static_assert(offsetof(CommonAutoExposureSettingItem, ae) == 0xa4, "CommonAutoExposureSettingItem::ae");
static_assert(sizeof(CommonAutoExposureSettingItem) == 0x1f0, "sizeof CommonAutoExposureSettingItem");

struct alignas(8) CommonEcInfoItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    excalibur::EcInfo ecInfo;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonEcInfoItem, vptr) == 0x0, "CommonEcInfoItem::vptr");
static_assert(offsetof(CommonEcInfoItem, ecInfo) == 0xa4, "CommonEcInfoItem::ecInfo");
static_assert(sizeof(CommonEcInfoItem) == 0x778, "sizeof CommonEcInfoItem");

struct alignas(8) CommonEcMakerNoteItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t makerNote[0x3808];
    uint8_t pad_38ac[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonEcMakerNoteItem, vptr) == 0x0, "CommonEcMakerNoteItem::vptr");
static_assert(offsetof(CommonEcMakerNoteItem, makerNote) == 0xa4, "CommonEcMakerNoteItem::makerNote");
static_assert(sizeof(CommonEcMakerNoteItem) == 0x38b0, "sizeof CommonEcMakerNoteItem");

struct alignas(8) CommonCcMakerNoteItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t makerNote[0x3808];
    uint8_t pad_38ac[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonCcMakerNoteItem, vptr) == 0x0, "CommonCcMakerNoteItem::vptr");
static_assert(offsetof(CommonCcMakerNoteItem, makerNote) == 0xa4, "CommonCcMakerNoteItem::makerNote");
static_assert(sizeof(CommonCcMakerNoteItem) == 0x38b0, "sizeof CommonCcMakerNoteItem");

struct alignas(8) CommonCcDebugMakerNoteItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t makerNote[0x3808];
    uint8_t pad_38ac[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonCcDebugMakerNoteItem, vptr) == 0x0, "CommonCcDebugMakerNoteItem::vptr");
static_assert(offsetof(CommonCcDebugMakerNoteItem, makerNote) == 0xa4, "CommonCcDebugMakerNoteItem::makerNote");
static_assert(sizeof(CommonCcDebugMakerNoteItem) == 0x38b0, "sizeof CommonCcDebugMakerNoteItem");

struct alignas(8) CommonLcMakerNoteItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t makerNote[0x3808];
    uint8_t pad_38ac[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonLcMakerNoteItem, vptr) == 0x0, "CommonLcMakerNoteItem::vptr");
static_assert(offsetof(CommonLcMakerNoteItem, makerNote) == 0xa4, "CommonLcMakerNoteItem::makerNote");
static_assert(sizeof(CommonLcMakerNoteItem) == 0x38b0, "sizeof CommonLcMakerNoteItem");

struct alignas(8) CommonSrMakerNoteItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t makerNote[0x3808];
    uint8_t pad_38ac[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonSrMakerNoteItem, vptr) == 0x0, "CommonSrMakerNoteItem::vptr");
static_assert(offsetof(CommonSrMakerNoteItem, makerNote) == 0xa4, "CommonSrMakerNoteItem::makerNote");
static_assert(sizeof(CommonSrMakerNoteItem) == 0x38b0, "sizeof CommonSrMakerNoteItem");

struct alignas(8) CommonJpegSettingItem {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0x4];
    excalibur::JpegSetting jpeg;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CommonJpegSettingItem, vptr) == 0x0, "CommonJpegSettingItem::vptr");
static_assert(offsetof(CommonJpegSettingItem, jpeg) == 0xa8, "CommonJpegSettingItem::jpeg");
static_assert(sizeof(CommonJpegSettingItem) == 0x220, "sizeof CommonJpegSettingItem");

struct alignas(8) StreamCtrlModeConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint32_t streamMode;
    uint32_t meMode;
    uint32_t powerMode;
    uint32_t nrMode;
    uint32_t unk_b4;
    uint32_t unk_b8;
    uint32_t unk_bc;
    uint32_t unk_c0;
    uint32_t unk_c4[4];  // 4 個字（來自 this 的矩形區段）
    uint32_t unk_d4;
    uint32_t baseWidth;
    uint32_t baseHeight;
    uint32_t unk_e0;
    uint32_t unk_e4;
    uint32_t ldcMode;
    uint32_t unk_ec;
    uint32_t unk_f0;
    uint32_t unk_f4;
    uint8_t thumbnailValid;
    uint8_t pad_00f9[0x3];
    uint32_t thumbnailWidth;
    uint32_t thumbnailHeight;
    uint32_t thumbnailQuality;  // +0x104 縮圖品質（推定，來自 JpegSetting.thumbnailQuality；位於 thumbnailHeight 之後）
    uint32_t unk_108[4];  // 迴圈寫入 0x44
    uint32_t rotation;
    uint8_t unk_11c;
    uint8_t pad_011d[0x3];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(StreamCtrlModeConfig, vptr) == 0x0, "StreamCtrlModeConfig::vptr");
static_assert(offsetof(StreamCtrlModeConfig, streamMode) == 0xa4, "StreamCtrlModeConfig::streamMode");
static_assert(offsetof(StreamCtrlModeConfig, meMode) == 0xa8, "StreamCtrlModeConfig::meMode");
static_assert(offsetof(StreamCtrlModeConfig, powerMode) == 0xac, "StreamCtrlModeConfig::powerMode");
static_assert(offsetof(StreamCtrlModeConfig, nrMode) == 0xb0, "StreamCtrlModeConfig::nrMode");
static_assert(offsetof(StreamCtrlModeConfig, unk_b4) == 0xb4, "StreamCtrlModeConfig::unk_b4");
static_assert(offsetof(StreamCtrlModeConfig, unk_b8) == 0xb8, "StreamCtrlModeConfig::unk_b8");
static_assert(offsetof(StreamCtrlModeConfig, unk_bc) == 0xbc, "StreamCtrlModeConfig::unk_bc");
static_assert(offsetof(StreamCtrlModeConfig, unk_c0) == 0xc0, "StreamCtrlModeConfig::unk_c0");
static_assert(offsetof(StreamCtrlModeConfig, unk_c4) == 0xc4, "StreamCtrlModeConfig::unk_c4");
static_assert(offsetof(StreamCtrlModeConfig, unk_d4) == 0xd4, "StreamCtrlModeConfig::unk_d4");
static_assert(offsetof(StreamCtrlModeConfig, baseWidth) == 0xd8, "StreamCtrlModeConfig::baseWidth");
static_assert(offsetof(StreamCtrlModeConfig, baseHeight) == 0xdc, "StreamCtrlModeConfig::baseHeight");
static_assert(offsetof(StreamCtrlModeConfig, unk_e0) == 0xe0, "StreamCtrlModeConfig::unk_e0");
static_assert(offsetof(StreamCtrlModeConfig, unk_e4) == 0xe4, "StreamCtrlModeConfig::unk_e4");
static_assert(offsetof(StreamCtrlModeConfig, ldcMode) == 0xe8, "StreamCtrlModeConfig::ldcMode");
static_assert(offsetof(StreamCtrlModeConfig, unk_ec) == 0xec, "StreamCtrlModeConfig::unk_ec");
static_assert(offsetof(StreamCtrlModeConfig, unk_f0) == 0xf0, "StreamCtrlModeConfig::unk_f0");
static_assert(offsetof(StreamCtrlModeConfig, unk_f4) == 0xf4, "StreamCtrlModeConfig::unk_f4");
static_assert(offsetof(StreamCtrlModeConfig, thumbnailValid) == 0xf8, "StreamCtrlModeConfig::thumbnailValid");
static_assert(offsetof(StreamCtrlModeConfig, thumbnailWidth) == 0xfc, "StreamCtrlModeConfig::thumbnailWidth");
static_assert(offsetof(StreamCtrlModeConfig, thumbnailHeight) == 0x100, "StreamCtrlModeConfig::thumbnailHeight");
static_assert(offsetof(StreamCtrlModeConfig, thumbnailQuality) == 0x104, "StreamCtrlModeConfig::thumbnailQuality");
static_assert(offsetof(StreamCtrlModeConfig, unk_108) == 0x108, "StreamCtrlModeConfig::unk_108");
static_assert(offsetof(StreamCtrlModeConfig, rotation) == 0x118, "StreamCtrlModeConfig::rotation");
static_assert(offsetof(StreamCtrlModeConfig, unk_11c) == 0x11c, "StreamCtrlModeConfig::unk_11c");
static_assert(sizeof(StreamCtrlModeConfig) == 0x120, "sizeof StreamCtrlModeConfig");

struct alignas(8) SplitterSkipFrameConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0x4];
    uint32_t skipMode;
    uint8_t pad_00ac[0x4];
    uint32_t intervalLow;  // 間隔（奈秒）的低 32 位元
    uint32_t intervalHigh;  // 間隔（奈秒）的高 32 位元
    uint32_t unk_b8;
    uint32_t unk_bc;
    uint32_t unk_c0;
    uint8_t pad_00c4[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(SplitterSkipFrameConfig, vptr) == 0x0, "SplitterSkipFrameConfig::vptr");
static_assert(offsetof(SplitterSkipFrameConfig, skipMode) == 0xa8, "SplitterSkipFrameConfig::skipMode");
static_assert(offsetof(SplitterSkipFrameConfig, intervalLow) == 0xb0, "SplitterSkipFrameConfig::intervalLow");
static_assert(offsetof(SplitterSkipFrameConfig, intervalHigh) == 0xb4, "SplitterSkipFrameConfig::intervalHigh");
static_assert(offsetof(SplitterSkipFrameConfig, unk_b8) == 0xb8, "SplitterSkipFrameConfig::unk_b8");
static_assert(offsetof(SplitterSkipFrameConfig, unk_bc) == 0xbc, "SplitterSkipFrameConfig::unk_bc");
static_assert(offsetof(SplitterSkipFrameConfig, unk_c0) == 0xc0, "SplitterSkipFrameConfig::unk_c0");
static_assert(sizeof(SplitterSkipFrameConfig) == 0xc8, "sizeof SplitterSkipFrameConfig");

struct alignas(8) StreamCtrlJpegEncConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    char text0[0x5c];
    char text1[0x5c];
    char text2[0x5c];
    uint32_t jpegQuality;  // 對應 JpegSetting.jpegQuality（推定；預設 100）
    uint32_t unk_1bc;  // 對應 JpegSetting.unk_174
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(StreamCtrlJpegEncConfig, vptr) == 0x0, "StreamCtrlJpegEncConfig::vptr");
static_assert(offsetof(StreamCtrlJpegEncConfig, text0) == 0xa4, "StreamCtrlJpegEncConfig::text0");
static_assert(offsetof(StreamCtrlJpegEncConfig, text1) == 0x100, "StreamCtrlJpegEncConfig::text1");
static_assert(offsetof(StreamCtrlJpegEncConfig, text2) == 0x15c, "StreamCtrlJpegEncConfig::text2");
static_assert(offsetof(StreamCtrlJpegEncConfig, jpegQuality) == 0x1b8, "StreamCtrlJpegEncConfig::jpegQuality");
static_assert(offsetof(StreamCtrlJpegEncConfig, unk_1bc) == 0x1bc, "StreamCtrlJpegEncConfig::unk_1bc");
static_assert(sizeof(StreamCtrlJpegEncConfig) == 0x1c0, "sizeof StreamCtrlJpegEncConfig");

struct alignas(8) IqCtrlSnapshotConditionInfoConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0x4];
    int32_t unk_a8;
    int32_t unk_ac;
    uint8_t snapshotConditionInfo[0x1a0];  // SnapshotConditionInfo 副本
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(IqCtrlSnapshotConditionInfoConfig, vptr) == 0x0, "IqCtrlSnapshotConditionInfoConfig::vptr");
static_assert(offsetof(IqCtrlSnapshotConditionInfoConfig, unk_a8) == 0xa8, "IqCtrlSnapshotConditionInfoConfig::unk_a8");
static_assert(offsetof(IqCtrlSnapshotConditionInfoConfig, unk_ac) == 0xac, "IqCtrlSnapshotConditionInfoConfig::unk_ac");
static_assert(offsetof(IqCtrlSnapshotConditionInfoConfig, snapshotConditionInfo) == 0xb0, "IqCtrlSnapshotConditionInfoConfig::snapshotConditionInfo");
static_assert(sizeof(IqCtrlSnapshotConditionInfoConfig) == 0x250, "sizeof IqCtrlSnapshotConditionInfoConfig");

struct alignas(8) SnapshotCtrlJpegEncConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t thumbnailValid;
    char text0[0x5c];
    char text1[0x5c];
    char text2[0x5c];
    uint8_t pad_01b9[0x3];
    uint32_t jpegQuality;  // 對應 JpegSetting.jpegQuality（推定；預設 100）
    uint32_t thumbnailQuality;  // 對應 JpegSetting.thumbnailQuality（推定；預設 100）
    uint32_t unk_1c4;  // 對應 JpegSetting.unk_174
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(SnapshotCtrlJpegEncConfig, vptr) == 0x0, "SnapshotCtrlJpegEncConfig::vptr");
static_assert(offsetof(SnapshotCtrlJpegEncConfig, thumbnailValid) == 0xa4, "SnapshotCtrlJpegEncConfig::thumbnailValid");
static_assert(offsetof(SnapshotCtrlJpegEncConfig, text0) == 0xa5, "SnapshotCtrlJpegEncConfig::text0");
static_assert(offsetof(SnapshotCtrlJpegEncConfig, text1) == 0x101, "SnapshotCtrlJpegEncConfig::text1");
static_assert(offsetof(SnapshotCtrlJpegEncConfig, text2) == 0x15d, "SnapshotCtrlJpegEncConfig::text2");
static_assert(offsetof(SnapshotCtrlJpegEncConfig, jpegQuality) == 0x1bc, "SnapshotCtrlJpegEncConfig::jpegQuality");
static_assert(offsetof(SnapshotCtrlJpegEncConfig, thumbnailQuality) == 0x1c0, "SnapshotCtrlJpegEncConfig::thumbnailQuality");
static_assert(offsetof(SnapshotCtrlJpegEncConfig, unk_1c4) == 0x1c4, "SnapshotCtrlJpegEncConfig::unk_1c4");
static_assert(sizeof(SnapshotCtrlJpegEncConfig) == 0x1c8, "sizeof SnapshotCtrlJpegEncConfig");

struct alignas(8) SnapshotCtrlSnapshotConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint32_t unk_a4;
    uint32_t unk_a8;
    uint32_t unk_ac;
    uint32_t unk_b0;
    uint8_t pad_00b4[0xc];
    uint32_t unk_c0;  // 拍照寬（由 ReqCtrl snapWidth 複製，ReqCtrl +0x4c04）
    uint32_t unk_c4;  // 拍照高（由 ReqCtrl snapHeight 複製，ReqCtrl +0x4c08）
    uint32_t unk_c8;
    uint8_t pad_00cc[0x8];
    uint32_t unk_d4;
    uint8_t pad_00d8[0x8];
    uint32_t unk_e0;
    uint8_t pad_00e4[0x24];
    uint8_t unk_108;
    uint8_t unk_109;
    uint8_t unk_10a;
    uint8_t pad_010b[0x9];
    uint32_t unk_114;
    uint32_t unk_118;
    uint32_t unk_11c;
    uint32_t unk_120;
    uint32_t unk_124;
    uint32_t unk_128;
    uint32_t unk_12c;
    uint8_t pad_0130[0x50];
    uint32_t unk_180;
    uint32_t unk_184;
    uint32_t unk_188;
    uint32_t unk_18c;
    uint32_t unk_190;
    uint32_t unk_194;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(SnapshotCtrlSnapshotConfig, vptr) == 0x0, "SnapshotCtrlSnapshotConfig::vptr");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_a4) == 0xa4, "SnapshotCtrlSnapshotConfig::unk_a4");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_a8) == 0xa8, "SnapshotCtrlSnapshotConfig::unk_a8");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_ac) == 0xac, "SnapshotCtrlSnapshotConfig::unk_ac");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_b0) == 0xb0, "SnapshotCtrlSnapshotConfig::unk_b0");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_c0) == 0xc0, "SnapshotCtrlSnapshotConfig::unk_c0");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_c4) == 0xc4, "SnapshotCtrlSnapshotConfig::unk_c4");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_c8) == 0xc8, "SnapshotCtrlSnapshotConfig::unk_c8");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_d4) == 0xd4, "SnapshotCtrlSnapshotConfig::unk_d4");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_e0) == 0xe0, "SnapshotCtrlSnapshotConfig::unk_e0");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_108) == 0x108, "SnapshotCtrlSnapshotConfig::unk_108");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_109) == 0x109, "SnapshotCtrlSnapshotConfig::unk_109");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_10a) == 0x10a, "SnapshotCtrlSnapshotConfig::unk_10a");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_114) == 0x114, "SnapshotCtrlSnapshotConfig::unk_114");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_118) == 0x118, "SnapshotCtrlSnapshotConfig::unk_118");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_11c) == 0x11c, "SnapshotCtrlSnapshotConfig::unk_11c");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_120) == 0x120, "SnapshotCtrlSnapshotConfig::unk_120");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_124) == 0x124, "SnapshotCtrlSnapshotConfig::unk_124");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_128) == 0x128, "SnapshotCtrlSnapshotConfig::unk_128");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_12c) == 0x12c, "SnapshotCtrlSnapshotConfig::unk_12c");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_180) == 0x180, "SnapshotCtrlSnapshotConfig::unk_180");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_184) == 0x184, "SnapshotCtrlSnapshotConfig::unk_184");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_188) == 0x188, "SnapshotCtrlSnapshotConfig::unk_188");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_18c) == 0x18c, "SnapshotCtrlSnapshotConfig::unk_18c");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_190) == 0x190, "SnapshotCtrlSnapshotConfig::unk_190");
static_assert(offsetof(SnapshotCtrlSnapshotConfig, unk_194) == 0x194, "SnapshotCtrlSnapshotConfig::unk_194");
static_assert(sizeof(SnapshotCtrlSnapshotConfig) == 0x198, "sizeof SnapshotCtrlSnapshotConfig");

struct alignas(8) HalCtrlSnapshotIqConditionConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t iqCondition[0x50];  // IQ 條件資料（內容未解析）
    uint8_t pad_00f4[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(HalCtrlSnapshotIqConditionConfig, vptr) == 0x0, "HalCtrlSnapshotIqConditionConfig::vptr");
static_assert(offsetof(HalCtrlSnapshotIqConditionConfig, iqCondition) == 0xa4, "HalCtrlSnapshotIqConditionConfig::iqCondition");
static_assert(sizeof(HalCtrlSnapshotIqConditionConfig) == 0xf8, "sizeof HalCtrlSnapshotIqConditionConfig");

struct alignas(8) HalCtrlTestPatternConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint32_t unk_a4;
    uint8_t testPatternData[0x10];  // 測試圖樣資料（內容未解析）
    int32_t unk_b8;
    int32_t unk_bc;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(HalCtrlTestPatternConfig, vptr) == 0x0, "HalCtrlTestPatternConfig::vptr");
static_assert(offsetof(HalCtrlTestPatternConfig, unk_a4) == 0xa4, "HalCtrlTestPatternConfig::unk_a4");
static_assert(offsetof(HalCtrlTestPatternConfig, testPatternData) == 0xa8, "HalCtrlTestPatternConfig::testPatternData");
static_assert(offsetof(HalCtrlTestPatternConfig, unk_b8) == 0xb8, "HalCtrlTestPatternConfig::unk_b8");
static_assert(offsetof(HalCtrlTestPatternConfig, unk_bc) == 0xbc, "HalCtrlTestPatternConfig::unk_bc");
static_assert(sizeof(HalCtrlTestPatternConfig) == 0xc0, "sizeof HalCtrlTestPatternConfig");

struct alignas(8) HalCtrlBlackLevelConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t unk_a4;
    uint8_t pad_00a5[0x3];
    int32_t unk_a8;
    int32_t unk_ac;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(HalCtrlBlackLevelConfig, vptr) == 0x0, "HalCtrlBlackLevelConfig::vptr");
static_assert(offsetof(HalCtrlBlackLevelConfig, unk_a4) == 0xa4, "HalCtrlBlackLevelConfig::unk_a4");
static_assert(offsetof(HalCtrlBlackLevelConfig, unk_a8) == 0xa8, "HalCtrlBlackLevelConfig::unk_a8");
static_assert(offsetof(HalCtrlBlackLevelConfig, unk_ac) == 0xac, "HalCtrlBlackLevelConfig::unk_ac");
static_assert(sizeof(HalCtrlBlackLevelConfig) == 0xb0, "sizeof HalCtrlBlackLevelConfig");

struct alignas(8) HalCtrlSensorModeConfig {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint32_t unk_a4;
    uint32_t unk_a8;
    uint32_t unk_ac;
    uint32_t unk_b0;
    uint8_t unk_b4;
    uint8_t pad_00b5[0x3];
    uint32_t unk_b8;
    uint32_t unk_bc;
    uint8_t unk_c0;
    uint8_t pad_00c1[0x3];
    uint32_t unk_c4;
    uint32_t unk_c8;
    uint8_t pad_00cc[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(HalCtrlSensorModeConfig, vptr) == 0x0, "HalCtrlSensorModeConfig::vptr");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_a4) == 0xa4, "HalCtrlSensorModeConfig::unk_a4");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_a8) == 0xa8, "HalCtrlSensorModeConfig::unk_a8");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_ac) == 0xac, "HalCtrlSensorModeConfig::unk_ac");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_b0) == 0xb0, "HalCtrlSensorModeConfig::unk_b0");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_b4) == 0xb4, "HalCtrlSensorModeConfig::unk_b4");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_b8) == 0xb8, "HalCtrlSensorModeConfig::unk_b8");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_bc) == 0xbc, "HalCtrlSensorModeConfig::unk_bc");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_c0) == 0xc0, "HalCtrlSensorModeConfig::unk_c0");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_c4) == 0xc4, "HalCtrlSensorModeConfig::unk_c4");
static_assert(offsetof(HalCtrlSensorModeConfig, unk_c8) == 0xc8, "HalCtrlSensorModeConfig::unk_c8");
static_assert(sizeof(HalCtrlSensorModeConfig) == 0xd0, "sizeof HalCtrlSensorModeConfig");

struct alignas(8) StartStreamingCmd {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0xc];
    int32_t unk_b0;
    int32_t unk_b4;
    uint8_t pad_00b8[0x8];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(StartStreamingCmd, vptr) == 0x0, "StartStreamingCmd::vptr");
static_assert(offsetof(StartStreamingCmd, unk_b0) == 0xb0, "StartStreamingCmd::unk_b0");
static_assert(offsetof(StartStreamingCmd, unk_b4) == 0xb4, "StartStreamingCmd::unk_b4");
static_assert(sizeof(StartStreamingCmd) == 0xc0, "sizeof StartStreamingCmd");

struct alignas(8) StopStreamingCmd {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0xc];
    int32_t unk_b0;
    int32_t unk_b4;
    uint8_t pad_00b8[0x8];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(StopStreamingCmd, vptr) == 0x0, "StopStreamingCmd::vptr");
static_assert(offsetof(StopStreamingCmd, unk_b0) == 0xb0, "StopStreamingCmd::unk_b0");
static_assert(offsetof(StopStreamingCmd, unk_b4) == 0xb4, "StopStreamingCmd::unk_b4");
static_assert(sizeof(StopStreamingCmd) == 0xc0, "sizeof StopStreamingCmd");

struct alignas(8) StopSnapshotCmd {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0xc];
    int32_t unk_b0;
    int32_t unk_b4;
    uint8_t pad_00b8[0x8];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(StopSnapshotCmd, vptr) == 0x0, "StopSnapshotCmd::vptr");
static_assert(offsetof(StopSnapshotCmd, unk_b0) == 0xb0, "StopSnapshotCmd::unk_b0");
static_assert(offsetof(StopSnapshotCmd, unk_b4) == 0xb4, "StopSnapshotCmd::unk_b4");
static_assert(sizeof(StopSnapshotCmd) == 0xc0, "sizeof StopSnapshotCmd");

struct alignas(8) StartSnapshotCmd {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0xc];
    uint32_t unk_b0;
    uint8_t pad_00b4[0x4];
    int32_t unk_b8;
    int32_t unk_bc;
    uint8_t unk_c0;
    uint8_t pad_00c1[0x7];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(StartSnapshotCmd, vptr) == 0x0, "StartSnapshotCmd::vptr");
static_assert(offsetof(StartSnapshotCmd, unk_b0) == 0xb0, "StartSnapshotCmd::unk_b0");
static_assert(offsetof(StartSnapshotCmd, unk_b8) == 0xb8, "StartSnapshotCmd::unk_b8");
static_assert(offsetof(StartSnapshotCmd, unk_bc) == 0xbc, "StartSnapshotCmd::unk_bc");
static_assert(offsetof(StartSnapshotCmd, unk_c0) == 0xc0, "StartSnapshotCmd::unk_c0");
static_assert(sizeof(StartSnapshotCmd) == 0xc8, "sizeof StartSnapshotCmd");

struct alignas(8) ReqCtrlProgressEvt {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0xc];
    uint32_t unk_b0;
    uint32_t unk_b4;
    uint32_t unk_b8;
    uint32_t unk_bc;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(ReqCtrlProgressEvt, vptr) == 0x0, "ReqCtrlProgressEvt::vptr");
static_assert(offsetof(ReqCtrlProgressEvt, unk_b0) == 0xb0, "ReqCtrlProgressEvt::unk_b0");
static_assert(offsetof(ReqCtrlProgressEvt, unk_b4) == 0xb4, "ReqCtrlProgressEvt::unk_b4");
static_assert(offsetof(ReqCtrlProgressEvt, unk_b8) == 0xb8, "ReqCtrlProgressEvt::unk_b8");
static_assert(offsetof(ReqCtrlProgressEvt, unk_bc) == 0xbc, "ReqCtrlProgressEvt::unk_bc");
static_assert(sizeof(ReqCtrlProgressEvt) == 0xc0, "sizeof ReqCtrlProgressEvt");

struct alignas(8) TransCoordinationMetadata {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t transCoordination[0x160];  // 座標轉換資料（內容未解析）
    uint8_t pad_0204[0x4];
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(TransCoordinationMetadata, vptr) == 0x0, "TransCoordinationMetadata::vptr");
static_assert(offsetof(TransCoordinationMetadata, transCoordination) == 0xa4, "TransCoordinationMetadata::transCoordination");
static_assert(sizeof(TransCoordinationMetadata) == 0x208, "sizeof TransCoordinationMetadata");

struct alignas(8) CompErrorEvt {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段（原廠物件前段）
        void* vptr;         // vtable 指標
    };
    uint8_t pad_00a4[0xc];
    uint32_t unk_b0;
    uint32_t err;
    operator void*() { return raw; }
    uint32_t& w(uint32_t off) { return u32(raw, off); }
    uint8_t& b(uint32_t off) { return u8(raw, off); }
};
static_assert(offsetof(CompErrorEvt, vptr) == 0x0, "CompErrorEvt::vptr");
static_assert(offsetof(CompErrorEvt, unk_b0) == 0xb0, "CompErrorEvt::unk_b0");
static_assert(offsetof(CompErrorEvt, err) == 0xb4, "CompErrorEvt::err");
static_assert(sizeof(CompErrorEvt) == 0xb8, "sizeof CompErrorEvt");

