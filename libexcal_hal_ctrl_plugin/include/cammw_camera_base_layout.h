#pragma once

// poplar 原廠 libexcal_hal_ctrl_plugin.so 中 CammwCameraBase／CammwFlash／CammwPort 的物件佈局。
// 只描述原始碼實際存取到的欄位，其餘以 pad_<起始偏移> 填補；未涵蓋整個物件，故不放 sizeof 斷言
// （CammwPort 例外：原廠 PAL_MemAllocEx 配置 0x158）。
// 欄位依據與使用檔案見 .tmp/halctrl/b39/cammw_camera_base_layout_notes.md。
//
// 未納入結構（保持位元組偏移寫法）：
//   - CammwCameraBase 0x3768..0x3784（metadataBufs[0] 內 +0x18..+0x34，含 0x3774 的 u64 位於 4 mod 8）：
//     startCapturing 讀來組 port 開啟資訊，metadataBufs 以不透明 0x68 位元組陣列表示。
//   - CammwUtil 為純靜態函式（convert 多載），沒有物件佈局。
// 同一偏移多種寬度存取的欄位以匿名 union 表示（u64 與兩個 u32），ctor 的 u64 寫入請保持原寫法或確認 SAME。

#include <stddef.h>
#include <stdint.h>

namespace excalibur_layout {

// excal_pal::PtrList<T> 的節點（配置大小 0x10，原廠 listPushLast 的 operator new(0x10)）。
struct PalListNodeFields {
    const void* vptr;         // 0：節點 vtable + 8（vtable+4 為 deleting destructor）
    void* value;              // 4：節點內容
    PalListNodeFields* next;  // 8
    PalListNodeFields* prev;  // 0xc
};
static_assert(offsetof(PalListNodeFields, vptr) == 0x0);
static_assert(offsetof(PalListNodeFields, value) == 0x4);
static_assert(offsetof(PalListNodeFields, next) == 0x8);
static_assert(offsetof(PalListNodeFields, prev) == 0xc);
static_assert(sizeof(PalListNodeFields) == 0x10);

// excal_pal::PtrList<T> 本體（共用定義：A／B 組與 Cammw 物件佈局皆使用此一份）（PtrLockList 內部位於 +0x8c）。
struct PalListFields {
    const void* vptr;        // 0
    uint32_t count;          // 4
    PalListNodeFields* head; // 8
    PalListNodeFields* tail; // 0xc
};
static_assert(offsetof(PalListFields, vptr) == 0x0);
static_assert(offsetof(PalListFields, count) == 0x4);
static_assert(offsetof(PalListFields, head) == 0x8);
static_assert(offsetof(PalListFields, tail) == 0xc);
static_assert(sizeof(PalListFields) == 0x10);

// excal_pal::PtrLockList<T>：vptr、互斥鎖（0x88 位元組）、內部清單（+0x8c）。
struct PalLockListFields {
    const void* vptr;      // 0
    uint8_t mutex[0x88];   // 4：excal_pal::Mutex（AutoLock 傳入 list + 4）
    PalListFields list;    // 0x8c
};
static_assert(offsetof(PalLockListFields, vptr) == 0x0);
static_assert(offsetof(PalLockListFields, mutex) == 0x4);
static_assert(offsetof(PalLockListFields, list) == 0x8c);
static_assert(sizeof(PalLockListFields) == 0x9c);

// 型別化指標轉型（不產生程式碼）。
__attribute__((always_inline)) inline PalListNodeFields* asListNode(void* p) {
    return static_cast<PalListNodeFields*>(p);
}
__attribute__((always_inline)) inline PalListFields* asList(void* p) {
    return static_cast<PalListFields*>(p);
}
__attribute__((always_inline)) inline PalLockListFields* asLockList(void* p) {
    return static_cast<PalLockListFields*>(p);
}

// excal_pal::Array：vptr、count、資料指標、界外／未配置時的替代值位址（fallback，原廠 operator[] 回傳 this+0xc）。
struct CammwPtrArrayFields {
    void* vptr;       // 0
    uint32_t count;   // 4
    void* data;       // 8
    void* fallback;   // 0xc
};

static_assert(offsetof(CammwPtrArrayFields, vptr) == 0x0);
static_assert(offsetof(CammwPtrArrayFields, count) == 0x4);
static_assert(offsetof(CammwPtrArrayFields, data) == 0x8);
static_assert(offsetof(CammwPtrArrayFields, fallback) == 0xc);
static_assert(sizeof(CammwPtrArrayFields) == 0x10);

// 設定槽（0x18）：請求編號、有效旗標、資料長度、資料指標。
struct CammwSettingSlotFields {
    union {
        uint64_t requestId;
        uint32_t requestWords[2];
    };
    uint8_t valid;
    uint8_t pad_09[3];
    uint32_t size;
    void* data;
    uint32_t f_14;
};

static_assert(offsetof(CammwSettingSlotFields, valid) == 0x08);
static_assert(offsetof(CammwSettingSlotFields, size) == 0x0c);
static_assert(offsetof(CammwSettingSlotFields, data) == 0x10);
static_assert(sizeof(CammwSettingSlotFields) == 0x18);

// CammwCameraBase 的設定池項目（0xc8）：序號＋8 個槽；槽 7 的 requestId／valid 對應 0xb0／0xb8。
struct CammwCameraSettingGroupFields {
    uint64_t seq;
    CammwSettingSlotFields slots[8];
};

static_assert(offsetof(CammwCameraSettingGroupFields, slots) == 0x08);
static_assert(sizeof(CammwCameraSettingGroupFields) == 0xc8);

// CammwFlash 的設定池項目（0x38）：序號＋2 個槽（Flash／Torch）。
struct CammwFlashSettingGroupFields {
    union { uint64_t seq; uint32_t seqWords[2]; };  // 以兩個 u32 寫入清零時用 seqWords（同 CammwFlashFields::devConfigSeq）
    CammwSettingSlotFields slots[2];
};

static_assert(offsetof(CammwFlashSettingGroupFields, slots) == 0x08);
static_assert(sizeof(CammwFlashSettingGroupFields) == 0x38);

// 閃光燈發光狀態（0x18）：onReceiveMetadata 依 CommonFlashLightingItem 的狀態更新時間戳。
struct CammwFlashLightingStateFields {
    uint32_t state;  // 0：前一次的發光狀態（3 為發光中）
    uint8_t pad_04[4];
    uint32_t onTimeWords[2];   // 8：進入發光（state 3）的開機時間（低字、高字；以兩個 u32 寫入，改用 u64 聯合會讓編譯器合併寫入）
    uint32_t offTimeWords[2];  // 0x10：離開發光的開機時間
};
static_assert(offsetof(CammwFlashLightingStateFields, onTimeWords) == 0x8);
static_assert(offsetof(CammwFlashLightingStateFields, offTimeWords) == 0x10);
static_assert(sizeof(CammwFlashLightingStateFields) == 0x18);

struct CammwCameraBaseFields {
    void* vptr;  // 虛擬函式表
    uint8_t pad_004[0xa0];
    void* database;  // IQ／參數資料庫物件（vslot 0xb0 載入項目）；ctor 以 u32 寫 0
    union { uint32_t f_a8; void* paramMgr; };  // ctor 寫 0；init 寫入 System::getParamMgr(id)（ParamMgr*）
    uint8_t halCtrlParamItem[0xc0];  // DbItem(HalCtrlParam)：標頭 0xa4＋資料 0x78，起點 0xac
    uint32_t f_16c;  // updateDevConfigs 讀，HalCtrlParam 資料 +0x1c
    uint8_t pad_170[0x58];
    uint8_t dataflowParamItem[0x7dc];  // DbItem(DataflowParam)：0xa4＋0x738
    void* cammwCamera;  // cammw_camera 控制代碼（部分函式以 uint32_t 存取）
    uint32_t state;  // 狀態：0 關閉、1 已開啟、2 串流中、3 擷取中、4 初始；unregisterBuf 以 void* 比對非零
    uint32_t cameraIndex;  // log "cameraIndex = %d"
    uint32_t captureTriggerCount;  // startCapturing 的參數；getCapDoneTriggerCount 回傳其倍數
    uint32_t validFrameSkipCount;  // checkValidFrame port 1 遞減
    uint32_t imageWidth;  // resetIqParameters(width)；ctor 預設 0x780
    uint32_t imageHeight;  // resetIqParameters(height)；ctor 預設 0x438
    uint32_t mode;  // resetIqParameters(mode)；ctor 預設 2
    uint32_t iqCondition[20];  // IqCondition(0x50)；[8]=0x9e4 由 updateIqModeForHdr 寫，[12..14]=0x9f0.. 由 onSetExposureCtrlData 讀
    uint32_t snapshotIqCondition[20];  // setSnapshotIqCondition 複製 0x50 位元組的目標
    uint8_t f_a64;  // resetDevConfigs 參數；ctor 以 u16 一次寫 0xa64..0xa65
    uint8_t f_a65;  // resetDevConfigs 參數；傳給 vslot 0xb8 第四參數
    uint8_t pad_a66[0x2];
    uint8_t iqSettingItem[0xd8];  // DbItem(IqSetting)：0xa4＋0x34
    uint8_t skipShading;  // startStreaming(skipShading)
    uint8_t pad_b41[0x7];
    double f_b48;  // resetIqParameters 寫 1.0
    union { uint64_t f_b50; uint32_t f_b50Words[2]; };  // ctor 以 u64 寫 0；resetIqParameters 以兩個 u32 寫 0
    union { uint64_t lastUpdateTime; uint32_t lastUpdateTimeWords[2]; };  // ctor、startStreaming 以 u64／u32 寫 0；updateDevConfigs 讀寫低 32 位元
    uint32_t scanAfFrameRate[2];  // getScanAfFrameRateInfo 以 0xb60 + 4*i 讀（i 可到 n-1，n>2 時超出本陣列）
    uint8_t ecInfoItem[0x778];  // DbItem(EcInfo)：0xa4＋0x6d4
    uint8_t ccInfoItem[0x488];  // DbItem(CcInfo)：0xa4＋0x3e4
    uint8_t gammaInfoItem[0xcb4];  // DbItem(GammaInfo)：0xa4＋0xc10
    uint8_t detectionItem[0xcc];  // DbItem(Detection)：0xa4＋0x28
    uint8_t srInfoItem[0x310];  // constructSrInfo 建構的項目
    uint8_t autoExposureItem[0x1f0];  // DbItem(AutoExposure)：0xa4＋0x14c
    uint8_t autoColorItem[0x124];  // DbItem(AutoColor)：0xa4＋0x80
    uint8_t streamingItem[0xf4];  // DbItem(Streaming)：0xa4＋0x5c，起點 0x2b0c
    uint32_t f_2c00;  // updateIqModeForHdr 讀（Streaming 資料 +0x50）
    uint32_t f_2c04;  // updateIqModeForHdr 讀（Streaming 資料 +0x54）
    uint8_t pad_2c08[0x4];
    uint8_t zoomItem[0xa4];  // DbItem(Zoom) 標頭部分；updateZoom 以 &zoomItem 載入
    uint32_t zoomData[4];  // Zoom 資料 0x10；updateZoom 讀 [2]=0x2cb8、[3]=0x2cbc，並以 0x2cb0 傳址
    uint8_t baseStreamItem[0xf8];  // DbItem(BaseStream)：0xa4＋0x54
    void* portListener;  // ICBCammwCameraPortListener；onReceiveFrame 取其 vtable[0]
    void* eventListener;  // ICBCammwCameraEventListener（ctor 寫 0）
    CammwPtrArrayFields ports;  // CammwPort* 陣列（0x1b 個，arrayAllocate）
    uint32_t usecase;  // setStreamingMode(mode)
    uint32_t aspect;  // setStreamingMode 第二參數（min(count,5)）
    uint32_t streamWidth;  // setStreamingMode 影像寬
    uint32_t streamHeight;  // setStreamingMode 影像高
    uint32_t sensorSettingIndex[2];  // 依 DualSensorType 的設定索引；onSetExposureCtrlData 以 0x2de0 + sensor*4 讀與傳址
    void* deviceInfo;  // CommonCamDevInfoItem 指標（+0xf8db 為旗標位元組）
    uint8_t pad_2dec[0x4];
    union { uint64_t devConfigSeq; uint32_t devConfigSeqWords[2]; };  // updateDevConfigs ++；多處以 u32 存取低字
    int32_t maxConfigDelay;  // setStreamingMode／resetDevConfigs 使用的最大延遲
    uint32_t settingDelay[8][13];  // [槽位][usecase]；步幅 0x34；getCfgSofDelayData 以 +0x34*k 取 7 個
    uint8_t pad_2f9c[0x4];
    CammwCameraSettingGroupFields settingGroups[8];  // 設定池項目（PoolItem）8 個，每個 0xc8
    PalLockListFields settingList;  // PtrLockList<SettingPoolItem>
    uint8_t pad_367c[0x4];
    uint32_t f_3680;  // ctor 寫 0
    uint32_t f_3684;  // ctor 寫 0
    CammwSettingSlotFields pendingSlots[8];  // 待套用設定：[0]TestPattern [1]ExposureCtrl [2]FlashCtrl [3]BlackLevel [4]IspBayerStats [5]IspFocusStats [6]IspHistStats [7]未使用
    int32_t f_3748;  // ctor 寫 -1
    uint8_t pad_374c[0x4];
    uint8_t metadataBufs[15][0x68];  // cammw_image_buf_t（0x68）×15，metadata port 用
    uint8_t shadingBufs[3][0x68];  // cammw_image_buf_t（0x68）×3，shading port 用
    PalLockListFields imageBufList;  // PtrLockList<cammw_image_buf_t>；count 即 0x3f30
    uint32_t metadataPortId;  // metadata port 代碼（startCapturing 以 int32_t 存取）
    uint32_t shadingPortId;  // shading port 代碼
    PalLockListFields ctrlDataLists[8];  // 控制資料池 ×8：[0]Exposure [1]SensorBayerStats [2]SensorPdStats [4]Flash [5]BlackLevel [7]TestPattern
    PalLockListFields lensCtrlList;  // onSetLensCtrlData 的池
    PalLockListFields zoomCtrlLists[12];  // 池 ×12；[0]=0x44c0 為 updateZoom 使用
    uint8_t metadataSnapshot[0x278];  // updateMetadata 複製 0x278 位元組
    CammwFlashLightingStateFields flashLightingState;  // ctor memset 0x18；onReceiveMetadata 追蹤閃光燈發光時間
    PalLockListFields requestList;  // ReqId 請求佇列（vptr 於 ctor 重設）
    uint8_t f_4f3c;  // ctor 寫 0
    uint8_t pad_4f3d[0x3];
    union { int64_t currentRequestId; int32_t currentRequestIdWords[2]; };  // updateIqParameters／updateDevConfigs 以 64 位元存取；resetIqParameters 以兩個 int32 寫 -1
    uint8_t reqIdActive;  // ReqId 模式啟用旗標
    uint8_t pad_4f49[0x3];
    uint32_t maxPortBufNum;  // setStreamingMode 寫 maxDelay+2；onReceiveEvent 與 getBufNum 比較
    uint8_t frameStatusMgr[0x148];  // FrameStatusMgr 物件
    uint32_t maxPoolItems;  // 池項目上限（預設 8）
    uint32_t f_509c[4];  // ctor memset 0x10；onReceiveMetadata 自中繼資料 +0x248 複製
    uint32_t f_50ac[4];  // ctor memset 0x10；onReceiveMetadata 自中繼資料 +0x238 複製
    PalLockListFields poolList;  // PtrLockList<PoolItem>
};

static_assert(offsetof(CammwCameraBaseFields, vptr) == 0x0);
static_assert(offsetof(CammwCameraBaseFields, database) == 0xa4);
static_assert(offsetof(CammwCameraBaseFields, f_a8) == 0xa8);
static_assert(offsetof(CammwCameraBaseFields, paramMgr) == 0xa8);
static_assert(offsetof(CammwCameraBaseFields, halCtrlParamItem) == 0xac);
static_assert(offsetof(CammwCameraBaseFields, f_16c) == 0x16c);
static_assert(offsetof(CammwCameraBaseFields, dataflowParamItem) == 0x1c8);
static_assert(offsetof(CammwCameraBaseFields, cammwCamera) == 0x9a4);
static_assert(offsetof(CammwCameraBaseFields, state) == 0x9a8);
static_assert(offsetof(CammwCameraBaseFields, cameraIndex) == 0x9ac);
static_assert(offsetof(CammwCameraBaseFields, captureTriggerCount) == 0x9b0);
static_assert(offsetof(CammwCameraBaseFields, validFrameSkipCount) == 0x9b4);
static_assert(offsetof(CammwCameraBaseFields, imageWidth) == 0x9b8);
static_assert(offsetof(CammwCameraBaseFields, imageHeight) == 0x9bc);
static_assert(offsetof(CammwCameraBaseFields, mode) == 0x9c0);
static_assert(offsetof(CammwCameraBaseFields, iqCondition) == 0x9c4);
static_assert(offsetof(CammwCameraBaseFields, snapshotIqCondition) == 0xa14);
static_assert(offsetof(CammwCameraBaseFields, f_a64) == 0xa64);
static_assert(offsetof(CammwCameraBaseFields, f_a65) == 0xa65);
static_assert(offsetof(CammwCameraBaseFields, iqSettingItem) == 0xa68);
static_assert(offsetof(CammwCameraBaseFields, skipShading) == 0xb40);
static_assert(offsetof(CammwCameraBaseFields, f_b48) == 0xb48);
static_assert(offsetof(CammwCameraBaseFields, f_b50) == 0xb50);
static_assert(offsetof(CammwCameraBaseFields, lastUpdateTime) == 0xb58);
static_assert(offsetof(CammwCameraBaseFields, scanAfFrameRate) == 0xb60);
static_assert(offsetof(CammwCameraBaseFields, ecInfoItem) == 0xb68);
static_assert(offsetof(CammwCameraBaseFields, ccInfoItem) == 0x12e0);
static_assert(offsetof(CammwCameraBaseFields, gammaInfoItem) == 0x1768);
static_assert(offsetof(CammwCameraBaseFields, detectionItem) == 0x241c);
static_assert(offsetof(CammwCameraBaseFields, srInfoItem) == 0x24e8);
static_assert(offsetof(CammwCameraBaseFields, autoExposureItem) == 0x27f8);
static_assert(offsetof(CammwCameraBaseFields, autoColorItem) == 0x29e8);
static_assert(offsetof(CammwCameraBaseFields, streamingItem) == 0x2b0c);
static_assert(offsetof(CammwCameraBaseFields, f_2c00) == 0x2c00);
static_assert(offsetof(CammwCameraBaseFields, f_2c04) == 0x2c04);
static_assert(offsetof(CammwCameraBaseFields, zoomItem) == 0x2c0c);
static_assert(offsetof(CammwCameraBaseFields, zoomData) == 0x2cb0);
static_assert(offsetof(CammwCameraBaseFields, baseStreamItem) == 0x2cc0);
static_assert(offsetof(CammwCameraBaseFields, portListener) == 0x2db8);
static_assert(offsetof(CammwCameraBaseFields, eventListener) == 0x2dbc);
static_assert(offsetof(CammwCameraBaseFields, ports) == 0x2dc0);
static_assert(offsetof(CammwCameraBaseFields, usecase) == 0x2dd0);
static_assert(offsetof(CammwCameraBaseFields, aspect) == 0x2dd4);
static_assert(offsetof(CammwCameraBaseFields, streamWidth) == 0x2dd8);
static_assert(offsetof(CammwCameraBaseFields, streamHeight) == 0x2ddc);
static_assert(offsetof(CammwCameraBaseFields, sensorSettingIndex) == 0x2de0);
static_assert(offsetof(CammwCameraBaseFields, deviceInfo) == 0x2de8);
static_assert(offsetof(CammwCameraBaseFields, devConfigSeq) == 0x2df0);
static_assert(offsetof(CammwCameraBaseFields, maxConfigDelay) == 0x2df8);
static_assert(offsetof(CammwCameraBaseFields, settingDelay) == 0x2dfc);
static_assert(offsetof(CammwCameraBaseFields, settingGroups) == 0x2fa0);
static_assert(offsetof(CammwCameraBaseFields, settingList) == 0x35e0);
static_assert(offsetof(CammwCameraBaseFields, f_3680) == 0x3680);
static_assert(offsetof(CammwCameraBaseFields, f_3684) == 0x3684);
static_assert(offsetof(CammwCameraBaseFields, pendingSlots) == 0x3688);
static_assert(offsetof(CammwCameraBaseFields, f_3748) == 0x3748);
static_assert(offsetof(CammwCameraBaseFields, metadataBufs) == 0x3750);
static_assert(offsetof(CammwCameraBaseFields, shadingBufs) == 0x3d68);
static_assert(offsetof(CammwCameraBaseFields, imageBufList) == 0x3ea0);
static_assert(offsetof(CammwCameraBaseFields, metadataPortId) == 0x3f3c);
static_assert(offsetof(CammwCameraBaseFields, shadingPortId) == 0x3f40);
static_assert(offsetof(CammwCameraBaseFields, ctrlDataLists) == 0x3f44);
static_assert(offsetof(CammwCameraBaseFields, lensCtrlList) == 0x4424);
static_assert(offsetof(CammwCameraBaseFields, zoomCtrlLists) == 0x44c0);
static_assert(offsetof(CammwCameraBaseFields, metadataSnapshot) == 0x4c10);
static_assert(offsetof(CammwCameraBaseFields, flashLightingState) == 0x4e88);
static_assert(offsetof(CammwCameraBaseFields, requestList) == 0x4ea0);
static_assert(offsetof(CammwCameraBaseFields, f_4f3c) == 0x4f3c);
static_assert(offsetof(CammwCameraBaseFields, currentRequestId) == 0x4f40);
static_assert(offsetof(CammwCameraBaseFields, reqIdActive) == 0x4f48);
static_assert(offsetof(CammwCameraBaseFields, maxPortBufNum) == 0x4f4c);
static_assert(offsetof(CammwCameraBaseFields, frameStatusMgr) == 0x4f50);
static_assert(offsetof(CammwCameraBaseFields, maxPoolItems) == 0x5098);
static_assert(offsetof(CammwCameraBaseFields, f_509c) == 0x509c);
static_assert(offsetof(CammwCameraBaseFields, f_50ac) == 0x50ac);
static_assert(offsetof(CammwCameraBaseFields, poolList) == 0x50bc);

struct CammwFlashFields {
    void* vptr;  // 虛擬函式表
    uint8_t pad_004[0xa4];
    uint32_t state;  // 0 關閉、1 已開啟
    uint32_t currentDevice;  // LED 裝置編號
    union { uint64_t devConfigSeq; uint32_t devConfigSeqWords[2]; };  // updateDevConfigs ++；ctor／resetDevConfigs／close 以兩個 u32 寫 0
    int32_t maxConfigDelay;  // init／resetDevConfigs 寫入的最大延遲（ctor 預設 -1）
    uint32_t usecase;  // resetDevConfigs(usecase)
    uint32_t settingDelay[2][13];  // [槽位][usecase]，步幅 0x34（ctor memset 0x68）
    CammwFlashSettingGroupFields settingGroups[8];  // 設定池項目 8 個，每個 0x38
    PalLockListFields settingList;  // PtrLockList<SettingPoolItem>
    uint8_t pad_384[0x4];
    CammwFlashSettingGroupFields currentGroup;  // 目前設定：slots[0]=Flash、slots[1]=Torch
    uint8_t reqIdActive;  // setReqId(attr==2) 清 0；updateDevConfigs 設 1
};

static_assert(offsetof(CammwFlashFields, vptr) == 0x0);
static_assert(offsetof(CammwFlashFields, state) == 0xa8);
static_assert(offsetof(CammwFlashFields, currentDevice) == 0xac);
static_assert(offsetof(CammwFlashFields, devConfigSeq) == 0xb0);
static_assert(offsetof(CammwFlashFields, maxConfigDelay) == 0xb8);
static_assert(offsetof(CammwFlashFields, usecase) == 0xbc);
static_assert(offsetof(CammwFlashFields, settingDelay) == 0xc0);
static_assert(offsetof(CammwFlashFields, settingGroups) == 0x128);
static_assert(offsetof(CammwFlashFields, settingList) == 0x2e8);
static_assert(offsetof(CammwFlashFields, currentGroup) == 0x388);
static_assert(offsetof(CammwFlashFields, reqIdActive) == 0x3c0);

// cammw_camera_get_caps 的輸出緩衝（0x5354 位元組）：每台相機一筆 0x29a8 的能力項目（buffer + id * 0x29a8），共 2 筆，尾端 4 位元組未知。
// 來源：CammwCameraBase::init（fillDepthTable 讀 +0x64、+0x29a0）、CammwFlash::init（讀 +0x64）、HalCtrl::openCammwPorts（讀 +0x10）。
struct CammwCameraCapsEntryFields {
    uint8_t pad_0[0x10];
    uint32_t sensorCount;  // 0x10：openCammwPorts／closePorts 以 > 1（雙感測器）判斷；只見讀取第 0 筆
    uint8_t pad_14[0x50];
    uint32_t settingDelay[13];  // 0x64：[usecase] 設定延遲（init 複製到 settingDelay[0／1]）
    uint8_t pad_98[0x29a0 - 0x98];
    uint32_t maxSettingDelay;  // 0x29a0：init 填入 settingDelay[4..7]
    uint8_t pad_29a4[0x4];
};
static_assert(offsetof(CammwCameraCapsEntryFields, sensorCount) == 0x10);
static_assert(offsetof(CammwCameraCapsEntryFields, settingDelay) == 0x64);
static_assert(offsetof(CammwCameraCapsEntryFields, maxSettingDelay) == 0x29a0);
static_assert(sizeof(CammwCameraCapsEntryFields) == 0x29a8);

struct CammwCameraCapsFields {
    CammwCameraCapsEntryFields camera[2];
    uint8_t pad_5350[0x4];
};
static_assert(offsetof(CammwCameraCapsFields, camera) == 0x0);
static_assert(sizeof(CammwCameraCapsFields) == 0x5354);

__attribute__((always_inline)) inline CammwCameraCapsFields* asCammwCaps(void* p) {
    return static_cast<CammwCameraCapsFields*>(p);
}
__attribute__((always_inline)) inline const CammwCameraCapsEntryFields* asCammwCapsEntry(const void* p) {
    return static_cast<const CammwCameraCapsEntryFields*>(p);
}

struct CammwPortFields {
    void* vptr;  // 虛擬函式表
    uint8_t pad_004[0xa0];
    PalLockListFields imageList;  // PtrLockList<ImageBuf>；count 即 0x134
    uint32_t state;  // 0 關閉、1 已開啟
    void* camera;  // cammw_camera 控制代碼
    void* portHandle;  // cammw port 控制代碼
    uint32_t portType;  // ctor 預設 0x1b（無效）
    void* callback;  // port 回呼
    void* context;  // 回呼參數
};

static_assert(offsetof(CammwPortFields, vptr) == 0x0);
static_assert(offsetof(CammwPortFields, imageList) == 0xa4);
static_assert(offsetof(CammwPortFields, state) == 0x140);
static_assert(offsetof(CammwPortFields, camera) == 0x144);
static_assert(offsetof(CammwPortFields, portHandle) == 0x148);
static_assert(offsetof(CammwPortFields, portType) == 0x14c);
static_assert(offsetof(CammwPortFields, callback) == 0x150);
static_assert(offsetof(CammwPortFields, context) == 0x154);

static_assert(sizeof(CammwPortFields) == 0x158);

}  // namespace excalibur_layout
