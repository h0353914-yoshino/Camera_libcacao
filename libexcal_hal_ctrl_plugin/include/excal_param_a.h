#pragma once

#include <stddef.h>
#include <stdint.h>

#include "cammw_camera_base_layout.h"
#include "excal_classes.h"
#include "excal_vtbl.h"
#include "excal_item_layout.h"

// libexcal_hal_ctrl_plugin A 組檔案（excal_batch2x／config_access／medium）內，
// 以「其他物件」身分被存取的資料佈局（清單、節點、參數緩衝…）。
// 偏移取自原廠函式的實際存取；每個成員都有 offsetof 斷言。

namespace excalibur_layout {

// DBItemBase 系列設定項目：vptr＋ObjectBase 資料（0xa0），其後為各類別的內容（建構時 PAL_MemSet 清 0）。
// payload 起點 0xa4（CommonSrInfoItem 例外：0xa8，0xa4 另有欄位，建構子不清除）。
struct DbItemFields {
    const void* vptr;         // 0
    uint8_t objectBase[0xa0]; // 4：ObjectBase 資料
    uint8_t payload[];        // 0xa4
};
static_assert(offsetof(DbItemFields, vptr) == 0x0);
static_assert(offsetof(DbItemFields, objectBase) == 0x4);
static_assert(offsetof(DbItemFields, payload) == 0xa4);

// CommonSrInfoItem（大小 0x310）：建構子自 0xa8 起清 0x268 位元組，之後寫 0x308 = 0xa838。
struct DbSrInfoItemFields {
    const void* vptr;          // 0
    uint8_t objectBase[0xa0];  // 4
    uint32_t unk_a4;           // 0xa4：建構子不清除
    union {
        uint8_t payload[0x268];  // 0xa8：建構子清 0
        struct {
            uint8_t pad_a8[0x260];
            uint32_t unk_308;      // 建構初值 0xa838
            uint32_t unk_30c;
        };
    };
};
static_assert(offsetof(DbSrInfoItemFields, vptr) == 0x0);
static_assert(offsetof(DbSrInfoItemFields, unk_a4) == 0xa4);
static_assert(offsetof(DbSrInfoItemFields, payload) == 0xa8);
static_assert(offsetof(DbSrInfoItemFields, unk_308) == 0x308);
static_assert(sizeof(DbSrInfoItemFields) == 0x310);

// CommonIqConditionItem（大小 0xf4）：內容為 IqCondition（0x50 位元組）。
struct DbIqConditionItemFields {
    const void* vptr;          // 0
    uint8_t objectBase[0xa0];  // 4
    uint32_t iqCondition[20];  // 0xa4：IqCondition（0x50）
};
static_assert(offsetof(DbIqConditionItemFields, vptr) == 0x0);
static_assert(offsetof(DbIqConditionItemFields, iqCondition) == 0xa4);
static_assert(sizeof(DbIqConditionItemFields) == 0xf4);

// CommonAutoExposureSettingItem（大小 0x1f0）：建構子自 0xa4 起清 0x14c 位元組。
struct DbAutoExposureItemFields {
    const void* vptr;          // 0
    uint8_t objectBase[0xa0];  // 4
    union {
        uint8_t payload[0x14c];  // 0xa4：建構子清 0
        struct {
            uint8_t pad_a4[0x144];
            uint32_t unk_1e8;  // estimateDepth：除以 100 作為幀率估算的除數
            uint32_t unk_1ec;
        };
    };
};
static_assert(offsetof(DbAutoExposureItemFields, vptr) == 0x0);
static_assert(offsetof(DbAutoExposureItemFields, payload) == 0xa4);
static_assert(offsetof(DbAutoExposureItemFields, unk_1e8) == 0x1e8);
static_assert(sizeof(DbAutoExposureItemFields) == 0x1f0);

// CommonEcInfoItem（大小 0x778）：只列出 queryIqCondition 讀取的兩個曝光值。
struct DbEcInfoItemFields {
    const void* vptr;          // 0
    uint8_t objectBase[0xa0];  // 4
    uint8_t pad_a4[0x14];
    uint32_t unk_b8;           // 0xb8：非快照模式的曝光值（以 2^(x/65536/6) 換算增益倍率）
    uint8_t pad_bc[0x20];
    uint32_t unk_dc;           // 0xdc：快照模式（mode == 1）的曝光值
    uint8_t pad_e0[0x698];
};
static_assert(offsetof(DbEcInfoItemFields, unk_b8) == 0xb8);
static_assert(offsetof(DbEcInfoItemFields, unk_dc) == 0xdc);
static_assert(sizeof(DbEcInfoItemFields) == 0x778);

// cammw_image_buf_t（0x68）：0x18 起 8 個字為埠開啟時複製的緩衝區描述（B27p3OpenInfo::buffer）。
struct CammwImageBufFields {
    uint8_t* metadata;        // 0：onReceiveMetadata 的原始中繼資料緩衝（FrameMetaSrc）
    uint8_t pad_4[0x14];
    uint32_t bufferDesc[8];  // 0x18
    uint8_t pad_38[0x18];
    uint32_t frameIndex;     // 0x50：FrameStatusMgr::get 的索引
    uint8_t pad_54[4];
    uint8_t timestamp[8];    // 0x58：複製到中繼資料開頭
    uint8_t pad_60[8];
};
static_assert(offsetof(CammwImageBufFields, metadata) == 0x0);
static_assert(offsetof(CammwImageBufFields, bufferDesc) == 0x18);
static_assert(offsetof(CammwImageBufFields, frameIndex) == 0x50);
static_assert(offsetof(CammwImageBufFields, timestamp) == 0x58);
static_assert(sizeof(CammwImageBufFields) == 0x68);

// System::getSystemInfo 填寫的緩衝區（原廠配置 0x5f34）：每台相機 0x2f7c 位元組。
struct SystemModeEntryFields {
    float unk_0;       // 大於 0 才採用此筆
    uint32_t unk_4;    // 採用時作為 estimateDepth 的 selected
    uint8_t pad_8[0x24];
};
static_assert(offsetof(SystemModeEntryFields, unk_4) == 0x4);
static_assert(sizeof(SystemModeEntryFields) == 0x2c);

struct SystemCameraInfoFields {
    uint8_t pad_0[0x18c0];
    uint32_t modeCount;                // 0x18c0
    uint8_t pad_18c4[0x20];
    SystemModeEntryFields modes[130];  // 0x18e4，步幅 0x2c（上限未確認，原廠以 modeCount 為界）
    uint8_t pad_2f3c[0x40];
};
static_assert(offsetof(SystemCameraInfoFields, modeCount) == 0x18c0);
static_assert(offsetof(SystemCameraInfoFields, modes) == 0x18e4);
static_assert(sizeof(SystemCameraInfoFields) == 0x2f7c);

struct SystemInfoFields {
    SystemCameraInfoFields camera[2];
    uint8_t pad_5ef8[0x3c];
};
static_assert(sizeof(SystemInfoFields) == 0x5f34);

// ---- ExposureCtrlData（HalCtrl 的 ExposureCtrlConfig 區塊資料，兩個感測器各一個區塊，共 0x3b8）----

// 依值傳入虛擬函式的字陣列（HDR 設定切換時整段複製用）。
template <uint32_t N>
struct WordsFields {
    uint32_t word[N];
};

// ExposureSetting（0x24）：getGain／queryExposure 的輸入。
struct ExposureSettingFields {
    uint32_t unk_0[4];    // 0：HDR 切換時整段複製（WordsFields<4>）
    uint32_t code;        // 0x10：增益碼（getGain：10^((code - 26624) * 6 / 20480)）
    uint32_t exposure;    // 0x14：曝光值（getGain 的 exposure）
    uint32_t unk_18[3];   // 0x18
};
static_assert(offsetof(ExposureSettingFields, code) == 0x10);
static_assert(offsetof(ExposureSettingFields, exposure) == 0x14);
static_assert(sizeof(ExposureSettingFields) == 0x24);

// 裁切視窗描述（0x1c）：updateMetadata／onSetExposureCtrlData 以兩段 16 位元組複製。
struct ExposureWindowFields {
    uint32_t word[7];
};
static_assert(sizeof(ExposureWindowFields) == 0x1c);

struct ExposureCtrlDataBlockFields {
    uint32_t unk_0;                     // 0
    uint32_t type;                      // 4：0 單組、1 兩組（HDR）、2 多組
    ExposureSettingFields single;       // 8：type 0 使用
    ExposureSettingFields pair[2];      // 0x2c：type 1 使用（[1] 在 HDR 不支援時整段複製到 single）
    ExposureWindowFields windows[2];    // 0x74
    uint32_t multiCount;                // 0xac：type 2 的筆數
    ExposureSettingFields multi[8];     // 0xb0：type 2 使用
    uint32_t low;                       // 0x1d0
    uint32_t high;                      // 0x1d4
    uint8_t flag;                       // 0x1d8：getGain 的 rescale 旗標（onSetExposureCtrlData 的 flag 來源）
    uint8_t pad_1d9[3];
};
static_assert(offsetof(ExposureCtrlDataBlockFields, type) == 0x4);
static_assert(offsetof(ExposureCtrlDataBlockFields, single) == 0x8);
static_assert(offsetof(ExposureCtrlDataBlockFields, pair) == 0x2c);
static_assert(offsetof(ExposureCtrlDataBlockFields, windows) == 0x74);
static_assert(offsetof(ExposureCtrlDataBlockFields, multiCount) == 0xac);
static_assert(offsetof(ExposureCtrlDataBlockFields, multi) == 0xb0);
static_assert(offsetof(ExposureCtrlDataBlockFields, low) == 0x1d0);
static_assert(offsetof(ExposureCtrlDataBlockFields, high) == 0x1d4);
static_assert(offsetof(ExposureCtrlDataBlockFields, flag) == 0x1d8);
static_assert(sizeof(ExposureCtrlDataBlockFields) == 0x1dc);

struct ExposureCtrlDataFields {
    ExposureCtrlDataBlockFields block[2];
};
static_assert(sizeof(ExposureCtrlDataFields) == 0x3b8);

// ---- Metadata 物件（updateMetadata 建立後以 ImageBuf::setMetadata 附加）----

// 座標轉換的單一區域（0x1c）。
struct TransRegionFields {
    excalibur::ImageSize crop;  // 0：裁切大小
    excalibur::Rect full;       // 8：範圍（預設 {0, 0, 0x80000000, 0x80000000}）
    uint8_t flag;               // 0x18
    uint8_t pad_19[3];
};
static_assert(offsetof(TransRegionFields, crop) == 0x0);
static_assert(offsetof(TransRegionFields, full) == 0x8);
static_assert(offsetof(TransRegionFields, flag) == 0x18);
static_assert(sizeof(TransRegionFields) == 0x1c);

// TransCoordinationMetadata（0x204）：建構子自 0xa4 起清 0x160 位元組。
struct TransCoordinationMetadataFields {
    ItemBaseFields base;                 // 0：vptr 與 ObjectBase 資料
    union {
        uint8_t pad_a4[0x160];           // 0xa4：建構子清 0、copy 整段複製
        struct {
            uint32_t count;                  // 0xa4：fillTransHeader 寫 3
            TransRegionFields regions[12];   // 0xa8：copyRegion 寫 [0]、[1]、[2]（0xa8、0xc4、0xe0）
            excalibur::ImageSize imageSize;  // 0x1f8
            uint8_t hwTransform;             // 0x200：裝置資訊 0xf8d4 為 0 時為 1
            uint8_t pad_201[3];
        };
    };
};
static_assert(offsetof(TransCoordinationMetadataFields, base) == 0);
static_assert(offsetof(TransCoordinationMetadataFields, pad_a4) == 0xa4);
static_assert(offsetof(TransCoordinationMetadataFields, count) == 0xa4);
static_assert(offsetof(TransCoordinationMetadataFields, regions) == 0xa8);
static_assert(offsetof(TransCoordinationMetadataFields, imageSize) == 0x1f8);
static_assert(offsetof(TransCoordinationMetadataFields, hwTransform) == 0x200);
static_assert(sizeof(TransCoordinationMetadataFields) == 0x204);

// ProcResultMetadata（0xbc）：建構子自 0xa4 起清 0x18 位元組。
struct ProcResultMetadataFields {
    ItemBaseFields base;           // 0：vptr 與 ObjectBase 資料
    union {
        uint8_t pad_a4[0x18];      // 0xa4：建構子清 0
        struct {
            uint32_t unk_a4;       // 0xa4：寫 0
            uint32_t ratio;        // 0xa8：Q12 縮放倍率（scale 為 0 時 0x1000）
            uint16_t unk_ac;       // 0xac：寫 0
            uint8_t pad_ae[2];
            uint32_t unk_b0;       // 0xb0：寫 0
            uint32_t unk_b4;       // 0xb4：寫 1
            uint8_t pad_b8[4];
        };
    };
};
static_assert(offsetof(ProcResultMetadataFields, base) == 0);
static_assert(offsetof(ProcResultMetadataFields, pad_a4) == 0xa4);
static_assert(offsetof(ProcResultMetadataFields, unk_a4) == 0xa4);
static_assert(offsetof(ProcResultMetadataFields, ratio) == 0xa8);
static_assert(offsetof(ProcResultMetadataFields, unk_ac) == 0xac);
static_assert(offsetof(ProcResultMetadataFields, unk_b0) == 0xb0);
static_assert(offsetof(ProcResultMetadataFields, unk_b4) == 0xb4);
static_assert(sizeof(ProcResultMetadataFields) == 0xbc);

// YcMakerNoteMetadata（0xb48）：建構子自 0xa8 起清 0xaa0 位元組。
struct YcMakerNoteMetadataFields {
    ItemBaseFields base;            // 0：vptr 與 ObjectBase 資料
    union {
        uint8_t pad_a4[0xaa4];      // 0xa4：copy 整段複製
        struct {
            uint32_t unk_a4;        // 0xa4：建構子不清除
            union {
                uint8_t payload[0xaa0]; // 0xa8：建構子清 0
                struct {
                    uint8_t pad_a8[8];
                    uint8_t snapshot[0x278];  // 0xb0：複製自 CammwCameraBase::metadataSnapshot；[0] 之後被寫 1
                };
            };
        };
    };
};
static_assert(offsetof(YcMakerNoteMetadataFields, base) == 0);
static_assert(offsetof(YcMakerNoteMetadataFields, pad_a4) == 0xa4);
static_assert(offsetof(YcMakerNoteMetadataFields, payload) == 0xa8);
static_assert(offsetof(YcMakerNoteMetadataFields, snapshot) == 0xb0);
static_assert(sizeof(YcMakerNoteMetadataFields) == 0xb48);

// ---- CommonCamDevInfoItem（CammwCameraBase::deviceInfo 指向的裝置資訊，大小 0xf8e4）----
// 只列出 A 組檔案實際存取的欄位。調校表依 [感測器][usecase 0..12][aspect 0..4] 排列，每筆 0x198 位元組，
// 筆內為 0x30 位元組的模式記錄（以 sensorSettingIndex 選取）。

// 調校模式記錄（0x30）。
struct CamDevInfoModeFields {
    uint32_t unk_0;      // 0：快照／基準值（queryIqCondition 讀 [0][usecase][aspect]；getGain 的下一筆 +0x30 亦讀）
    uint32_t unk_4;      // 4：getGain 的 cap（reduced 上限）
    uint8_t pad_8[0xc];
    uint32_t unk_14;     // 0x14：ratio（以 float 位元樣式給 convertRatioToDecibel）
    uint32_t unk_18;     // 0x18：ratio
    uint32_t unk_1c;     // 0x1c：ratio
    float unk_20;        // 0x20：感測器靈敏度（getGain、onSetExposureCtrlData 的 sensitivity）
    uint32_t unk_24;     // 0x24：增益上限／下限（getGain 的 upper、modeWord(-0x100)）
    uint8_t pad_28[4];
    uint32_t unk_2c;     // 0x2c：getGain 的 margin
};
static_assert(offsetof(CamDevInfoModeFields, unk_4) == 0x4);
static_assert(offsetof(CamDevInfoModeFields, unk_14) == 0x14);
static_assert(offsetof(CamDevInfoModeFields, unk_18) == 0x18);
static_assert(offsetof(CamDevInfoModeFields, unk_1c) == 0x1c);
static_assert(offsetof(CamDevInfoModeFields, unk_20) == 0x20);
static_assert(offsetof(CamDevInfoModeFields, unk_24) == 0x24);
static_assert(offsetof(CamDevInfoModeFields, unk_2c) == 0x2c);
static_assert(sizeof(CamDevInfoModeFields) == 0x30);

// 調校表的一筆（0x198）：8 個模式記錄；onSetExposureCtrlData 以 mode[6].unk_4（+0x124）為 tableWord(…, 0)。
struct CamDevInfoEntryFields {
    CamDevInfoModeFields mode[8];
    uint8_t pad_180[0x18];
};
static_assert(sizeof(CamDevInfoEntryFields) == 0x198);

// 感測器型別資訊（0x54）：getGain 讀。
struct CamDevInfoTypeFields {
    uint16_t unk_0;     // 0：位元數（getGain 的 bits）
    uint8_t pad_2[2];
    uint32_t unk_4;     // 4：增益上限（getGain 的 maximum）
    uint8_t unk_8[8];   // 8：onReceiveMetadata 複製到曝光資訊（type[1] 的 0x15c）
    uint8_t unk_10;     // 0x10：type[1].unk_10（裝置資訊 0x164）：setFocusStatsConfig 為 0 時不送出設定；onReceiveMetadata 亦讀
    uint8_t pad_11[3];
    uint8_t unk_14[8];  // 0x14：onReceiveMetadata 複製到曝光資訊（type[1] 的 0x168）
    uint32_t unk_1c;    // 0x1c：onReceiveMetadata 讀（type[1] 的 0x170）
    uint8_t pad_20[0x34];
};
static_assert(offsetof(CamDevInfoTypeFields, unk_4) == 0x4);
static_assert(offsetof(CamDevInfoTypeFields, unk_8) == 0x8);
static_assert(offsetof(CamDevInfoTypeFields, unk_10) == 0x10);
static_assert(offsetof(CamDevInfoTypeFields, unk_14) == 0x14);
static_assert(offsetof(CamDevInfoTypeFields, unk_1c) == 0x1c);
static_assert(sizeof(CamDevInfoTypeFields) == 0x54);

struct DbCamDevInfoItemFields {
    const void* vptr;                 // 0
    uint8_t objectBase[0xa0];         // 4
    uint32_t unk_a4;                  // 0xa4：onReceiveMetadata 複製到曝光資訊
    uint32_t mountAngle;              // 0xa8：同上；推定為感測器安裝角度（等於 0xb4＝180 時 batch28_pack15 將 LSC 表前後反轉）
    uint32_t unk_ac;                  // 0xac：同上
    uint32_t unk_b0;                  // 0xb0：validateLensCtrlConfig 讀（>= 2 時檢查第二組 lens 設定）
    char unk_b4[9];                   // 0xb4：字串（onReceiveMetadata 以 PAL_StrNCopy 複製 9 位元組）
    uint8_t pad_bd[3];
    uint8_t unk_c0[8];                // 0xc0：onReceiveMetadata 複製
    union {
        uint8_t activeArrayRect[16];  // 0xc8：onReceiveMetadata 整塊複製 16 位元組；推定為有效像素陣列矩形（x、y、width、height）
        struct {
            uint8_t pad_c8[8];
            uint32_t activeArrayWidth;   // 0xd0：推定為有效像素陣列寬度（updateMetadata 以影像寬度／此值縮放 zoom 矩形；LSC 內插的來源寬度）
            uint32_t activeArrayHeight;  // 0xd4：推定為有效像素陣列高度（LSC 內插的來源高度）
        };
    };
    uint8_t pad_d8[8];
    uint8_t unk_e0[12];               // 0xe0：onReceiveMetadata 複製 12 位元組
    uint8_t pad_ec[0x10];
    uint32_t unk_fc;                  // 0xfc：onReceiveMetadata 的曝光資訊與閃光模式（1／0）
    CamDevInfoTypeFields type[3];     // 0x100
    uint8_t pad_1fc[0x2999 - 0x1fc];  // 0x1fc
    uint8_t unk_2999;                 // 0x2999：HalCtrl 開關 port 0x22 的條件旗標（同 CommonCamDevInfoItemFields::unk_2999）
    uint8_t unk_299a;                 // 0x299a：onGetSensorIqMode 的省電條件（同 CommonCamDevInfoItemFields::unk_299a）
    uint8_t pad_299b[0x2a08 - 0x299b];
    union {
        CamDevInfoEntryFields table[2][13][5];  // 0x2a08：[感測器][usecase][aspect]
        struct {
            uint8_t pad_2a08[0xf8cc - 0x2a08];
            uint8_t unk_f8cc;         // 0xf8cc：pack07 的旗標（a[0x60]）
            uint8_t pad_f8cd[7];
            uint32_t unk_f8d4;        // 0xf8d4：為 0 時使用硬體座標轉換（hwTransform = 1）
            uint8_t pad_f8d8[3];
            uint8_t unk_f8db;         // 0xf8db：非 0 時使用 ReqId 請求佇列（同 CommonCamDevInfoItemFields::configRequestEnabled）
            uint8_t pad_f8dc[3];
            uint8_t unk_f8df;         // 0xf8df：同 CommonCamDevInfoItemFields::unk_f8df
            uint8_t pad_f8e0[4];
        };
    };
};
static_assert(offsetof(DbCamDevInfoItemFields, unk_a4) == 0xa4);
static_assert(offsetof(DbCamDevInfoItemFields, mountAngle) == 0xa8);
static_assert(offsetof(DbCamDevInfoItemFields, unk_ac) == 0xac);
static_assert(offsetof(DbCamDevInfoItemFields, unk_b0) == 0xb0);
static_assert(offsetof(DbCamDevInfoItemFields, unk_b4) == 0xb4);
static_assert(offsetof(DbCamDevInfoItemFields, unk_c0) == 0xc0);
static_assert(offsetof(DbCamDevInfoItemFields, activeArrayRect) == 0xc8);
static_assert(offsetof(DbCamDevInfoItemFields, unk_e0) == 0xe0);
static_assert(offsetof(DbCamDevInfoItemFields, unk_fc) == 0xfc);
static_assert(offsetof(DbCamDevInfoItemFields, activeArrayWidth) == 0xd0);
static_assert(offsetof(DbCamDevInfoItemFields, type) == 0x100);
static_assert(offsetof(DbCamDevInfoItemFields, unk_2999) == 0x2999);
static_assert(offsetof(DbCamDevInfoItemFields, unk_299a) == 0x299a);
static_assert(offsetof(DbCamDevInfoItemFields, table) == 0x2a08);
static_assert(offsetof(DbCamDevInfoItemFields, unk_f8cc) == 0xf8cc);
static_assert(offsetof(DbCamDevInfoItemFields, unk_f8d4) == 0xf8d4);
static_assert(offsetof(DbCamDevInfoItemFields, unk_f8db) == 0xf8db);
static_assert(offsetof(DbCamDevInfoItemFields, unk_f8df) == 0xf8df);
// 調校表最後一筆（[1][12][4]）的尾端 4 位元組（pad_180 內，未被使用）與 0xf8d4 重疊，所以 sizeof 略大於原廠的 0xf8e4；
// 此型別只用於指標轉型，不可用來配置或複製。
static_assert(sizeof(DbCamDevInfoItemFields) >= 0xf8e4);

// ---- CammwCameraBase 的請求／設定池項目（配置大小 0x10，PAL_MemAllocEx(0x10)）----

// setConfigItem 的設定資料項目：識別碼（64 位元，以兩個字寫入）、大小、資料緩衝區。
struct CammwConfigItemFields {
    uint32_t idWords[2];  // 0：識別碼（低字、符號擴展的高字）
    uint32_t size;        // 8
    void* data;           // 0xc：PAL_MemAllocEx(size)
};
static_assert(offsetof(CammwConfigItemFields, idWords) == 0x0);
static_assert(offsetof(CammwConfigItemFields, size) == 0x8);
static_assert(offsetof(CammwConfigItemFields, data) == 0xc);
static_assert(sizeof(CammwConfigItemFields) == 0x10);

// ReqId 請求佇列項目（RequestItem）：64 位元請求編號與屬性。
struct CammwRequestItemFields {
    uint64_t requestId;   // 0
    uint32_t attribute;   // 8：ReqIdAttr（2 代表使用 port 1）
    uint32_t unk_c;       // 0xc
};
static_assert(offsetof(CammwRequestItemFields, requestId) == 0x0);
static_assert(offsetof(CammwRequestItemFields, attribute) == 0x8);
static_assert(sizeof(CammwRequestItemFields) == 0x10);

// CommonLcInfoItem（0x1518）：建構子自 0xa8 起清 0x1470 位元組。
struct DbLcInfoItemFields {
    const void* vptr;          // 0
    uint8_t objectBase[0xa0];  // 4
    uint32_t unk_a4;           // 0xa4：建構子不清除
    union {
        uint8_t payload[0x1470];  // 0xa8：建構子清 0
        struct {
            uint8_t pad_a8[0x30];
            uint8_t unk_d8;       // 0xd8：非 0 時 onSetExposureCtrlData 依 LC 資訊修正曝光
            uint8_t pad_d9[3];
            uint32_t unk_dc;      // 0xdc：LC 偏移量（加到 scaled）
            uint8_t pad_e0[8];
            uint8_t unk_e8;       // 0xe8：onReceiveMetadata 複製到中繼資料
            uint8_t pad_e9[7];
            uint8_t unk_f0[16];   // 0xf0：同上
            uint32_t count;       // 0x100：通道項目數（最多 256）
            struct {
                uint8_t color[16];
                uint32_t value;
            } entry[257];         // 0x104，每筆 0x14
        };
    };
};
static_assert(offsetof(DbLcInfoItemFields, payload) == 0xa8);
static_assert(offsetof(DbLcInfoItemFields, unk_e8) == 0xe8);
static_assert(offsetof(DbLcInfoItemFields, unk_f0) == 0xf0);
static_assert(offsetof(DbLcInfoItemFields, count) == 0x100);
static_assert(offsetof(DbLcInfoItemFields, entry) == 0x104);
static_assert(offsetof(DbLcInfoItemFields, unk_d8) == 0xd8);
static_assert(offsetof(DbLcInfoItemFields, unk_dc) == 0xdc);
static_assert(sizeof(DbLcInfoItemFields) == 0x1518);

// HalCtrl 的 LensCtrlConfig（CompConfigBase 衍生）：+0xa4 起為傳給 setLensCtrlData 的資料。
struct HalCtrlLensCtrlConfigFields {
    const void* vptr;      // 0
    void* logger;          // 4
    uint8_t pad_8[0x9c];   // 8
    uint32_t f_a4;         // 0xa4：setLensCtrlData 的資料起點
    int32_t f_a8;          // 0xa8：validateLensCtrlConfig 檢查 <= 1
    uint8_t pad_ac[0x24];  // 0xac
    int32_t f_d0;          // 0xd0：第二組（裝置資訊 0xb0 >= 2 時）檢查 < 2
};
static_assert(offsetof(HalCtrlLensCtrlConfigFields, f_a4) == 0xa4);
static_assert(offsetof(HalCtrlLensCtrlConfigFields, f_a8) == 0xa8);
static_assert(offsetof(HalCtrlLensCtrlConfigFields, f_d0) == 0xd0);

// HalCtrl 發出的事件／訊息（MsgBase 衍生；notifyXxxEvt 在堆疊上建立，大小 0xb8，ConfigRequestEvt 為 0xc0）。
struct HalCtrlEvtFields {
    const void* vptr;       // 0：CompEvtBase vtable + 8，其後換成各事件類別的 vtable + 8
    uint8_t pad_4[0xac];    // 4：MsgBase／ObjectBase 資料（instanceId 由 setInstanceId 寫入）
    uint32_t captureCount;        // 0xb0：建構後寫 0（doSnapshot 的 MsgBase 於此存放擷取張數）；推定：MsgBase 的 0xb0；HalCtrl::doSnapshot 讀作擷取張數（存入 captureCount），notifyXxxEvt 建構後寫 0
    uint32_t err;           // 0xb4：ErrorEvt／ReadyEvt 的 PAL_Err_t
    int64_t value;          // 0xb8：ConfigRequestEvt 的請求編號（只有 0xc0 版本有此欄）
};
static_assert(offsetof(HalCtrlEvtFields, vptr) == 0x0);
static_assert(offsetof(HalCtrlEvtFields, captureCount) == 0xb0);
static_assert(offsetof(HalCtrlEvtFields, err) == 0xb4);
static_assert(offsetof(HalCtrlEvtFields, value) == 0xb8);
static_assert(sizeof(HalCtrlEvtFields) == 0xc0);

// ParamUtil::getStreamingInfo 的輸出（StreamingInfo，堆疊緩衝 0xd0）：只列出 getStreamingMode 讀取的欄位。
struct StreamingInfoFields {
    uint8_t pad_0[0x68];
    uint32_t unk_68[4];  // 0x68：複製到 HalCtrl::f_25cc
    uint8_t pad_78[0x58];
};
static_assert(offsetof(StreamingInfoFields, unk_68) == 0x68);
static_assert(sizeof(StreamingInfoFields) == 0xd0);

// CompPortBase（HalCtrl 的 port）：closeInPorts 讀的開啟旗標。
struct CompPortStateFields {
    uint8_t pad_0[0xa8];
    uint8_t opened;  // 0xa8：非 0 時呼叫 close()
};
static_assert(offsetof(CompPortStateFields, opened) == 0xa8);

// ---- HwFocusStatsCtrlData（以值傳遞的 0x234 位元組結構）與 cammw_camera_set_config 的對應設定區塊 ----
// 來源：CammwCameraBase::onSetSensorPdStatsCtrlData、CammwCameraBayerBase::onSetIspFocusStatsData。

struct HwFocusStatsRegionFields {
    uint32_t word[4];  // 16 位元組一筆，原樣複製到設定區塊
};
static_assert(sizeof(HwFocusStatsRegionFields) == 0x10);

struct HwFocusStatsCtrlDataFields {
    uint32_t unk_0;                       // 0：不送出
    uint32_t unk_4;                       // 4
    uint32_t unk_8;                       // 8
    uint32_t unk_c;                       // 0xc
    uint32_t unk_10;                      // 0x10：Bayer 版要求非 0
    uint32_t unk_14;                      // 0x14：Bayer 版要求非 0
    uint32_t mode;                        // 0x18：== 1 時設定區塊旗標為 1
    uint32_t unk_1c;                      // 0x1c：Bayer 版要求非 0
    uint32_t unk_20;                      // 0x20：Bayer 版要求非 0
    uint32_t count;                       // 0x24：區域筆數
    HwFocusStatsRegionFields regions[32]; // 0x28
    union {
        uint8_t unk_228;                  // 0x228：Bayer 版以位元組讀取
        uint32_t unk_228Word;             // 0x228：PdStats 版以整個字讀取再截成位元組
    };
    uint32_t unk_22c;                     // 0x22c
    uint32_t unk_230;                     // 0x230
};
static_assert(offsetof(HwFocusStatsCtrlDataFields, unk_10) == 0x10);
static_assert(offsetof(HwFocusStatsCtrlDataFields, mode) == 0x18);
static_assert(offsetof(HwFocusStatsCtrlDataFields, count) == 0x24);
static_assert(offsetof(HwFocusStatsCtrlDataFields, regions) == 0x28);
static_assert(offsetof(HwFocusStatsCtrlDataFields, unk_228) == 0x228);
static_assert(offsetof(HwFocusStatsCtrlDataFields, unk_22c) == 0x22c);
static_assert(sizeof(HwFocusStatsCtrlDataFields) == 0x234);

// cammw_camera_set_config 的 FocusStats 設定區塊（0x238；Bayer 版在呼叫端配置 0x23c）。
struct CammwSetConfigFocusStatsFields {
    uint32_t code;                        // 0：PdStats 為 7、IspFocusStats 為 0x13
    uint32_t seq;                         // 4：devConfigSeq 低字
    uint32_t unk_8;                       // 8..0x24：複製自 HwFocusStatsCtrlData 的 4..0x20（0x18 的位置為 mode == 1）
    uint32_t unk_c;                       // 0xc
    uint32_t unk_10;                      // 0x10
    uint32_t unk_14;                      // 0x14
    uint32_t unk_18;                      // 0x18
    uint32_t modeIsOne;                   // 0x1c
    uint32_t unk_20;                      // 0x20
    uint32_t unk_24;                      // 0x24
    uint32_t count;                       // 0x28
    HwFocusStatsRegionFields regions[32]; // 0x2c
    uint8_t unk_22c;                      // 0x22c
    uint8_t pad_22d[3];
    uint32_t unk_230;                     // 0x230
    uint32_t unk_234;                     // 0x234
};
static_assert(offsetof(CammwSetConfigFocusStatsFields, unk_8) == 0x8);
static_assert(offsetof(CammwSetConfigFocusStatsFields, modeIsOne) == 0x1c);
static_assert(offsetof(CammwSetConfigFocusStatsFields, count) == 0x28);
static_assert(offsetof(CammwSetConfigFocusStatsFields, regions) == 0x2c);
static_assert(offsetof(CammwSetConfigFocusStatsFields, unk_22c) == 0x22c);
static_assert(offsetof(CammwSetConfigFocusStatsFields, unk_234) == 0x234);
static_assert(sizeof(CammwSetConfigFocusStatsFields) == 0x238);


// ---- LscBaseData（getLscBaseData 輸出）----

// 單一光源的 LSC 格點：4 個通道各 0x75 個 float（通道順序 R、Gr、Gb、B）。
struct LscBaseSetFields {
    float channel[4][0x75];
};
static_assert(sizeof(LscBaseSetFields) == 0x750);

struct LscBaseDataFields {
    int32_t columns;               // 0：格點欄數（chromatix 0xa15）
    int32_t rows;                  // 4：格點列數（chromatix 0xa16）
    LscBaseSetFields set[4];       // 8：[0] 未使用，[1..3] 為三種光源
    uint8_t flag;                  // 0x1d48：chromatix 版本 >= 0x114 時為 1
    uint8_t pad_1d49[3];
};
static_assert(offsetof(LscBaseDataFields, columns) == 0x0);
static_assert(offsetof(LscBaseDataFields, rows) == 0x4);
static_assert(offsetof(LscBaseDataFields, set) == 0x8);
static_assert(offsetof(LscBaseDataFields, flag) == 0x1d48);

// 型別化指標轉型（不產生程式碼）。
__attribute__((always_inline)) inline LscBaseDataFields* asLscBaseData(void* p) {
    return static_cast<LscBaseDataFields*>(p);
}
__attribute__((always_inline)) inline DbItemFields* asDbItem(void* p) {
    return static_cast<DbItemFields*>(p);
}
__attribute__((always_inline)) inline DbSrInfoItemFields* asDbSrInfoItem(void* p) {
    return static_cast<DbSrInfoItemFields*>(p);
}
__attribute__((always_inline)) inline DbIqConditionItemFields* asDbIqConditionItem(void* p) {
    return static_cast<DbIqConditionItemFields*>(p);
}
__attribute__((always_inline)) inline DbAutoExposureItemFields* asDbAutoExposureItem(void* p) {
    return static_cast<DbAutoExposureItemFields*>(p);
}
__attribute__((always_inline)) inline DbEcInfoItemFields* asDbEcInfoItem(void* p) {
    return static_cast<DbEcInfoItemFields*>(p);
}
__attribute__((always_inline)) inline CammwImageBufFields* asCammwImageBuf(void* p) {
    return static_cast<CammwImageBufFields*>(p);
}
__attribute__((always_inline)) inline SystemInfoFields* asSystemInfo(void* p) {
    return static_cast<SystemInfoFields*>(p);
}
__attribute__((always_inline)) inline ExposureCtrlDataFields* asExposureCtrlData(void* p) {
    return static_cast<ExposureCtrlDataFields*>(p);
}
__attribute__((always_inline)) inline const ExposureCtrlDataFields* asExposureCtrlData(const void* p) {
    return static_cast<const ExposureCtrlDataFields*>(p);
}
__attribute__((always_inline)) inline TransCoordinationMetadataFields* asTransMetadata(void* p) {
    return static_cast<TransCoordinationMetadataFields*>(p);
}
__attribute__((always_inline)) inline ProcResultMetadataFields* asProcResultMetadata(void* p) {
    return static_cast<ProcResultMetadataFields*>(p);
}
__attribute__((always_inline)) inline YcMakerNoteMetadataFields* asYcMakerNoteMetadata(void* p) {
    return static_cast<YcMakerNoteMetadataFields*>(p);
}
__attribute__((always_inline)) inline DbCamDevInfoItemFields* asCamDevInfo(void* p) {
    return static_cast<DbCamDevInfoItemFields*>(p);
}
__attribute__((always_inline)) inline const DbCamDevInfoItemFields* asCamDevInfo(const void* p) {
    return static_cast<const DbCamDevInfoItemFields*>(p);
}
__attribute__((always_inline)) inline CammwConfigItemFields* asConfigItem(void* p) {
    return static_cast<CammwConfigItemFields*>(p);
}
__attribute__((always_inline)) inline CammwRequestItemFields* asRequestItem(void* p) {
    return static_cast<CammwRequestItemFields*>(p);
}
__attribute__((always_inline)) inline DbLcInfoItemFields* asDbLcInfoItem(void* p) {
    return static_cast<DbLcInfoItemFields*>(p);
}
__attribute__((always_inline)) inline HalCtrlEvtFields* asHalCtrlEvt(void* p) {
    return static_cast<HalCtrlEvtFields*>(p);
}
__attribute__((always_inline)) inline StreamingInfoFields* asStreamingInfo(void* p) {
    return static_cast<StreamingInfoFields*>(p);
}
__attribute__((always_inline)) inline CompPortStateFields* asCompPortState(void* p) {
    return static_cast<CompPortStateFields*>(p);
}

}  // namespace excalibur_layout
