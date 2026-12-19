// libexcal_req_ctrl_plugin：ReqCtrl 物件的欄位佈局（初版由產生腳本建立，之後直接手改）。
//
// 偏移取自原廠反組譯；所有欄位都有 static_assert(offsetof) 確認位置。
// 未確認用途的欄位命名為 unk_XXXX（XXXX 為十六進位偏移），用途寫在註解。
// 同一偏移若以不同寬度存取，不可在此重疊宣告；該處改回偏移寫法並註解原因。
#pragma once
#include <stddef.h>
#include <stdint.h>


namespace excalibur {

// 流程用的 5 字區塊（4 個連續區塊，各含一組 key，key 位於 +8）
struct ReqCtrlStreamSlot {
    uint32_t w0;
    uint32_t w1;
    uint32_t key;
    uint32_t w3;
    uint32_t w4;
};
static_assert(sizeof(ReqCtrlStreamSlot) == 0x14, "");

struct ReqCtrlFields {

    uint8_t pad_0000[0x8c];
    uint8_t ownPtrList[0x10]; // +0x8c self 當 PtrLockList 使用時的 PtrList（H2List：vtbl、count、head、tail；req_h2_request 使用）
    uint8_t pad_009c[0x388];
    uint32_t cameraId; // +0x424 裝置 id（System::getDebugMgr、isDDSEnabled 參數）
    uint8_t pad_0428[0x340];
    void* settingDb; // +0x768 設定 DB（DBItem 存取）
    void* unk_076c; // +0x76c 未確認（at<void*>，req_h3_basic 使用）
    void* bufMgr; // +0x770 BufMgr
    uint8_t pad_0774[0x30];
    uint8_t componentArray[0x204]; // +0x7a4 Array<unsigned> 元件陣列（comp(self, i)）
    uint32_t mCurState; // +0x9a8 目前狀態（log）
    uint8_t pad_09ac[0x1a10];
    uint32_t unk_23bc; // +0x23bc 第九輪補：字面偏移具名化（原以 at(this, 0x23bc) 存取）
    uint8_t pad_23c0[0x1654];
    uint32_t unk_3a14; // +0x3a14 自動補：只以 u32 存取（待確認用途）
    uint8_t pad_3a18[0x3];
    uint8_t blackLevelRequested; // +0x3a1b 黑階資料旗標（推定）：為真時建立 BlackLevelData 並加入 lock5474（req_p1_reset_configs）
    uint8_t pad_3a1c[0x14c];
    uint32_t unk_3b68; // +0x3b68 第九輪補：字面偏移具名化（原以 at(this, 0x3b68) 存取）
    uint8_t pad_3b6c[0xf34];
    uint32_t streamingType; // +0x4aa0 串流型別（推定）：0..4 決定 StreamCtrlModeConfig（4 為特殊路徑）；ParamUtil_getStreamingInfo 輸出區首欄（req_p1_start_base、req_p2_prepare、req_h2_misc 使用）；本欄位位址亦作為 StreamingInfo（0xd0 位元組，橫跨多個已命名欄位）的起點傳入
    uint8_t pad_4aa4[0x3c];
    uint32_t videoSnapWidth; // +0x4ae0 video snapshot 寬
    uint32_t videoSnapHeight; // +0x4ae4 video snapshot 高
    uint8_t pad_4ae8[0x8];
    uint32_t videoSnapRotation; // +0x4af0 videoSnapRotation；寫入 VideoSnapshotStream 設定 cfg+0x118
    uint32_t baseWidth; // +0x4af4 base stream 寬
    uint32_t baseHeight; // +0x4af8 base stream 高
    uint8_t pad_4afc[0x8];
    uint32_t baseRotation; // +0x4b04 baseRotation（log「rotataion」）；寫入 base 串流設定 cfg+0x118
    uint8_t unk_4b08[0x8]; // +0x4b08 未確認（8 位元組區塊；req_p2_prepare 以 MemCmp 8 比較）
    uint8_t unk_4b10[0x8]; // +0x4b10 未確認（8 位元組區塊；req_p2_prepare 以 MemCmp 8 比較）
    uint8_t pad_4b18[0x20];
    uint16_t unk_4b38; // +0x4b38 未確認（at<uint16_t>；req_p2_prepare 使用）
    uint16_t unk_4b3a; // +0x4b3a 未確認（at<uint16_t>；req_p2_prepare 使用）
    union { // +0x4b3c +0x4b3c streamMode（log「streamingMode」「usecase」）；applyStreamConfig 以 memcpy 複製 16 位元組至 cfg+0xa4（log streammode）
        uint32_t streamMode;
        uint8_t streamModeBlock[0x10]; // +0x4b3c 整塊 16 位元組（applyStreamConfig 與 prepare 的 MemCmp 0x10）
    };
    uint8_t pad_4b4c[0x4];
    uint32_t previewFrameRate; // +0x4b50 previewFrameRate；calcPreviewFrameRate 在省電模式 0 時的回傳值（預覽 skip 間隔由它換算）
    uint32_t unk_4b54; // +0x4b54 第九輪補：字面偏移具名化（原以 at(this, 0x4b54) 存取）
    uint32_t unk_4b58; // +0x4b58 未確認（applyStreamConfig：streammode 9..10 時寫入 cfg+0xc4，並以 /at<float>(self,0x7f9c)-1 寫入 cfg+0xc8）
    uint8_t nrModeAlt; // +0x4b5c nrModeAlt；nrMode() 中為真時 cfg+0xb0（log nrmode）為 2，否則為 1
    uint8_t pad_4b5d[0x1];
    uint8_t unk_4b5e; // +0x4b5e 未確認（prepareBaseInternal：streammode 在 7 與 8 間選擇）
    uint8_t pad_4b5f[0x1];
    uint32_t ldcMode; // +0x4b60 ldcMode（log「ldc=%d」「dcMode」）；寫入各串流設定 cfg+0xe8
    uint8_t pad_4b64[0x4];
    uint32_t powerMode; // +0x4b68 powerMode（log「powermode」即 cfg+0xac）；寫入各串流設定 cfg+0xac
    uint8_t isHal1Path; // +0x4b6c isHal1Path（prepare 的 log「hal1Path」「isHal1Path」）；為 0 時使用 buffer id 1（0x17），freeIMBuffers 也依此釋放 id 1
    uint8_t isSameAspectAllStream; // +0x4b6d isSameAspectAllStream（log「sameAspect」「isSameAspectAllStream」）；DDS 判斷與 buffer id 分支也使用
    uint8_t isRotationNeededForBaseStream; // +0x4b6e isRotationNeededForBaseStream（log 標籤）；processPostInputStreamBase 中非 0 時轉送埠 6
    uint8_t pad_4b6f[0xd];
    uint32_t snapBufFlags; // +0x4b7c snapBufFlags；startSnapshotForSnapshotCtrl 呼叫 bufMgr 時的第 7 參數（與 0x20011 並列）
    uint8_t pad_4b80[0x40];
    uint32_t sensorModeWidth; // +0x4bc0 sensorModeWidth（推測；寫入 HalCtrlSensorModeConfig cfg+0xb8，req_h3_snapshot 寫入同一個 cfg+0xb8 的是 baseWidth（+0x4af4））
    uint32_t sensorModeHeight; // +0x4bc4 sensorModeHeight（推測；寫入 HalCtrlSensorModeConfig cfg+0xbc，req_h3_snapshot 寫入同一個 cfg+0xbc 的是 baseHeight）
    uint8_t pad_4bc8[0x3c];
    uint32_t snapWidth; // +0x4c04 拍照（一般）寬
    uint32_t snapHeight; // +0x4c08 拍照（一般）高
    uint8_t pad_4c0c[0x10];
    uint32_t mainRawWidth; // +0x4c1c 主 RAW buffer 寬
    uint32_t mainRawHeight; // +0x4c20 主 RAW buffer 高
    uint32_t subRawWidth; // +0x4c24 副 RAW buffer 寬
    uint32_t subRawHeight; // +0x4c28 副 RAW buffer 高
    uint32_t snapFlow; // +0x4c2c 拍照流程（0 = 經 HAL、1 = 經 snapshot ctrl、其他 = 未確認）
    uint32_t snapExtraTableOff; // +0x4c30 snapExtraTableOff；為 0 時拍照額外緩衝數查 kExtra 表，非 0 時固定為 2
    uint32_t snapExtraKind; // +0x4c34 snapshot extra 種類（1..10 查 kExtra）
    uint32_t unk_4c38; // +0x4c38 未確認（snapshot 設定 cfg+0x114，無 log 標籤）
    uint32_t snapRotation; // +0x4c3c snapRotation；寫入拍照 SnapshotCtrl 設定 cfg+0x118
    uint32_t snapFormat; // +0x4c40 拍照格式
    uint32_t unk_4c44; // +0x4c44 未確認（snapshot 設定 cfg+0xe0，與 bufId 欄位同位置）
    uint32_t snapStreamModeWords[4]; // +0x4c48 snapStreamModeWords[4]；複製到 HalCtrlSensorModeConfig cfg+0xa4..0xb4（與 applyStreamConfig 的 16 位元組 streammode 區塊同形）
    uint32_t snapNum; // +0x4c58 拍照張數
    uint8_t pad_4c5c[0x1c];
    uint32_t unk_4c78; // +0x4c78 未確認（snapshot 以 u32 寫入 cfg+0x11c；串流同欄位為 bool）
    uint8_t unk_4c7c; // +0x4c7c 未確認（snapshot 以 byte 寫入 cfg+0x108）
    uint8_t unk_4c7d; // +0x4c7d 未確認（snapshot 以 byte 寫入 cfg+0x109）
    uint8_t pad_4c7e[0x1e];
    uint8_t unk_4c9c; // +0x4c9c 未確認（snapshot 以 byte 寫入 cfg+0x10a）
    uint8_t pad_4c9d[0x7];
    uint32_t unk_4ca4; // +0x4ca4 未確認（snapshot 寫入 cfg+0x190）
    uint8_t pad_4ca8[0x1c8];
    uint8_t snapJpegFlag; // +0x4e70 JPEG 設定旗標（jpeg+0x208）
    uint8_t pad_4e71[0xb];
    uint32_t snapJpeg214; // +0x4e7c JPEG 設定 +0x214 快取
    uint32_t snapJpeg218; // +0x4e80 JPEG 設定 +0x218 快取
    uint32_t snapJpeg21c; // +0x4e84 JPEG 設定 +0x21c 快取
    uint32_t unk_4e88; // +0x4e88 未確認（at<uint32_t>；req_p2_prepare 使用）
    uint8_t pad_4e8c[0x20];
    uint32_t prepVideoWidth; // +0x4eac prepVideoWidth（prepareBaseInternal 的 log「video=%dx%d」）；與 prepVideoHeight 皆非 0 時 splitter 4 使用一般 skip 設定
    uint32_t prepVideoHeight; // +0x4eb0 prepVideoHeight（同 prepVideoWidth 的 log 標籤「video=」）
    uint32_t unk_4eb4; // +0x4eb4 第九輪補：字面偏移具名化（原以 at(this, 0x4eb4) 存取）
    uint32_t unk_4eb8; // +0x4eb8 第九輪補：字面偏移具名化（原以 at(this, 0x4eb8) 存取）
    uint8_t pad_4ebc[0x14];
    uint32_t unk_4ed0; // +0x4ed0 未確認（prepareBaseInternal：streammode 0 時寫入 cfg+0xa8 為 (!= 0)）
    uint8_t pad_4ed4[0x8];
    union {
        void* unk_4edcObj;
        uint32_t unk_4edc;
    }; // +0x4edc 未確認（obj 與 u32 兩種存取，req_p2_sync、req_p2_prepare）
    union { // +0x4ee0 執行中的 sync id（log）：有號（s32）與無號（u32）兩種存取
        int32_t mExecSyncId;
        uint32_t mExecSyncIdU;
    };
    void* mExecReq; // +0x4ee4 執行中的 request 物件（req_h3_basic 的 execRequest 在 sync id 設 0 時寫入）
    uint32_t unk_4ee8; // +0x4ee8 第九輪補：字面偏移具名化（原以 at(this, 0x4ee8) 存取）
    union {
        int32_t unk_4eecS;
        uint32_t unk_4eec;
    }; // +0x4eec 未確認（s32 與 u32 兩種存取）
    uint8_t unk_4ef0; // +0x4ef0 自動補：只以 at<uint8_t> 存取（待確認用途）
    uint8_t pad_4ef1[0x3];
    uint32_t unk_4ef4; // +0x4ef4 第九輪補：字面偏移具名化（原以 at(this, 0x4ef4) 存取）
    uint8_t pad_4ef8[0x28];
    uint32_t streamingReadyValue; // +0x4f20 doIqCtrlStreamingReady 收到的 msg+0xb4（函式結尾 log 輸出同值；同函式的狀態在 +0x4f24，未列入本結構）
    union {
        int32_t streamingReadyStateS;
        uint32_t streamingReadyState;
    }; // +0x4f24 doIqCtrlStreamingReady 的狀態（非 0 才處理；處理後 2 變 0、其餘變 3）（s32 與 u32 兩種存取）
    uint8_t unk_4f28; // +0x4f28 未確認（doIqCtrlStreamingReady 進入且狀態非 0 時歸零）
    uint8_t pad_4f29[0x3];
    uint32_t unk_4f2c; // +0x4f2c 未確認（doIqCtrlStreamingReady 進入且狀態非 0 時歸零）
    uint8_t pad_4f30[0x8];
    void* stopBaseCmd; // +0x4f38 停止 base 時使用的命令物件（stopBaseInternal 中寫入 lastSnapshotId 於 +0xb0/+0xb4）
    uint32_t unk_4f3c; // +0x4f3c 第九輪補：字面偏移具名化（原以 at(this, 0x4f3c) 存取）
    union {
        int32_t unk_4f40S;
        uint32_t unk_4f40;
    }; // +0x4f40 未確認（s32 與 u32 兩種存取；req_h3_snapshot、req_h3_jpeg 判斷是否為 0；req_h3_basic 的 evt 處理中與 unk_4eec、streamingReadyState 同為 3 時不執行）
    uint8_t unk_4f44; // +0x4f44 自動補：只以 at<uint8_t> 存取（待確認用途）
    uint8_t pad_4f45[0x3];
    uint32_t unk_4f48; // +0x4f48 第九輪補：字面偏移具名化（原以 at(this, 0x4f48) 存取）
    uint8_t pad_4f4c[0x48];
    uint32_t unk_4f94; // +0x4f94 第九輪補：字面偏移具名化（原以 at(this, 0x4f94) 存取）
    uint32_t unk_4f98; // +0x4f98 第九輪補：字面偏移具名化（原以 at(this, 0x4f98) 存取）
    uint8_t unk_4f9c; // +0x4f9c 自動補：只以 at<uint8_t> 存取（待確認用途）
    uint8_t pad_4f9d[0x3];
    uint32_t unk_4fa0; // +0x4fa0 第九輪補：字面偏移具名化（原以 at(this, 0x4fa0) 存取）
    uint8_t pad_4fa4[0x4];
    void* unk_4fa8; // +0x4fa8 第九輪補：字面偏移具名化（原以 at(this, 0x4fa8) 存取）
    uint8_t pad_4fac[0x5c];
    uint32_t preSnapshotReadyValue; // +0x5008 doIqCtrlPreSnapshotReady 收到的 msg+0xb4（函式結尾 log 輸出同值）
    uint32_t preSnapshotReadyState; // +0x500c doIqCtrlPreSnapshotReady 的狀態（非 0 才處理；處理後 2 變 0、其餘變 3）
    uint8_t unk_5010; // +0x5010 未確認（doIqCtrlPreSnapshotReady 進入且狀態非 0 時歸零）
    uint8_t pad_5011[0x3];
    uint32_t unk_5014; // +0x5014 未確認（doIqCtrlPreSnapshotReady 進入且狀態非 0 時歸零）
    uint8_t pad_5018[0x4];
    void* snapPrepareCmd; // +0x501c prepare 命令物件（+0xb0 為 id）
    uint8_t pad_5020[0x40];
    uint32_t snapshotCtrlReadyValue; // +0x5060 doSnapshotCtrlSnapshotReady 收到的 msg+0xb4（函式結尾 log 輸出同值）
    uint32_t snapshotCtrlReadyState; // +0x5064 doSnapshotCtrlSnapshotReady 的狀態（非 0 才處理；另於 doIqCtrlSnapshotReady、startSnapshotForSnapshotCtrl 與 1、3 比較）
    uint8_t unk_5068; // +0x5068 未確認（doSnapshotCtrlSnapshotReady 進入且狀態非 0 時歸零）
    uint8_t pad_5069[0x3];
    uint32_t unk_506c; // +0x506c 未確認（doSnapshotCtrlSnapshotReady 進入且狀態非 0 時歸零）
    uint8_t pad_5070[0xc];
    uint32_t iqCtrlSnapshotReadyValue; // +0x507c doIqCtrlSnapshotReady 收到的 msg+0xb4（函式結尾 log 輸出同值）
    uint32_t iqCtrlSnapshotReadyState; // +0x5080 doIqCtrlSnapshotReady 的狀態（非 0 才處理；doSnapshotCtrlSnapshotReady 也以 (x|2)==3、==3 判斷）
    uint8_t unk_5084; // +0x5084 未確認（doIqCtrlSnapshotReady 進入且狀態非 0 時歸零）
    uint8_t pad_5085[0x3];
    uint32_t unk_5088; // +0x5088 未確認（doIqCtrlSnapshotReady 進入且狀態非 0 時歸零）
    uint8_t pad_508c[0x4];
    void* snapStartCmd; // +0x5090 start 命令物件（+0xb8、+0xbc 設為 -1）
    uint8_t pad_5094[0x4];
    uint32_t halCtrlSnapshotReadyValue; // +0x5098 doHalCtrlSnapshotReady 收到的 msg+0xb4（函式結尾 log 輸出同值）
    uint32_t halCtrlSnapshotReadyState; // +0x509c doHalCtrlSnapshotReady 的狀態（非 0 才處理；處理後 2 變 0、其餘變 3）
    uint8_t unk_50a0; // +0x50a0 未確認（doHalCtrlSnapshotReady 進入且狀態非 0 時歸零）
    uint8_t pad_50a1[0x3];
    uint32_t unk_50a4; // +0x50a4 未確認（doHalCtrlSnapshotReady 進入且狀態非 0 時歸零）
    uint8_t pad_50a8[0x4];
    void* snapSyncCfg; // +0x50ac 同步設定物件（+0xb0 = snapNum）
    uint8_t pad_50b0[0x4];
    ReqCtrlStreamSlot streamSlots[4]; // +0x50b4 4 個 5 字流程區塊（key 位於各區塊 +8：0x50d0、0x50e4、0x50f8）
    int32_t postStreamIdx; // +0x5104 makePostStreamInfo 物件首欄（int32；sync 以 *0xc+0xc 索引使用）；物件其餘大小未知
    uint32_t bufAllocWidth; // +0x5108 第九輪補：字面偏移具名化（原以 at(this, 0x5108) 存取）
    uint32_t bufAllocHeight; // +0x510c 第九輪補：字面偏移具名化（原以 at(this, 0x510c) 存取）
    uint32_t bufAllocFormat; // +0x5110 第九輪補：字面偏移具名化（原以 at(this, 0x5110) 存取）
    uint32_t bufAllocUsage; // +0x5114 第九輪補：字面偏移具名化（原以 at(this, 0x5114) 存取）
    uint32_t unk_5118; // +0x5118 第九輪補：字面偏移具名化（原以 at(this, 0x5118) 存取）
    int32_t unk_511c; // +0x511c 未確認（s32；req_h2_misc 與 req_p2_sync 使用）
    int32_t unk_5120; // +0x5120 未確認（s32；req_p2_sync 使用）
    uint32_t previewCbWidth; // +0x5124 preview callback 寬
    uint32_t previewCbHeight; // +0x5128 preview callback 高
    uint8_t pad_512c[0x8];
    uint32_t previewCbRotation; // +0x5134 previewCbRotation；寫入 PreviewCallbackStream 設定 cfg+0x118
    int32_t unk_5138; // +0x5138 未確認（s32；req_h2_misc 使用）
    int32_t unk_513c; // +0x513c 未確認（s32；req_p2_sync 使用）
    uint32_t videoWidth; // +0x5140 video 寬
    uint32_t videoHeight; // +0x5144 video 高
    uint8_t pad_5148[0x8];
    uint32_t videoRotation; // +0x5150 videoRotation；寫入 VideoStream 設定 cfg+0x118
    int32_t unk_5154; // +0x5154 未確認（s32；req_h2_misc 使用）
    uint32_t unk_5158; // +0x5158 第九輪補：字面偏移具名化（原以 at(this, 0x5158) 存取）
    uint8_t pendingReqList[0x9c]; // +0x515c 待處理請求清單（PtrLockList，0x9c；至 reqPtrList 為止，req_p1_notify／req_p2_request 等使用）
    uint8_t reqPtrList[0x9c]; // +0x51f8 請求清單（lockGet/matchReqType）
    uint8_t baseCapList[0x90]; // +0x5294 base 拍攝 SyncBaseCap 清單（PtrLockList；+0x8c 為 PtrList）
    uint32_t baseCapCount; // +0x5324 baseCapList 內 PtrList 的 count（req_p2_request 判斷 base 拍攝是否為空）
    uint8_t pad_5328[0xc];
    uint8_t postCapList[0xa0]; // +0x5334 SyncPostCap 清單（PtrList）
    uint8_t lock53d4[0xa0]; // +0x53d4 鎖定清單（lockRemoveAll）
    uint8_t lock5474[0xa0]; // +0x5474 鎖定清單（lockRemoveAll）
    uint8_t baseBufList[0xa0]; // +0x5514 SyncBaseBuf 清單（PtrLockList；大小推定 0xa0，與緊鄰的 lock5474 同型）
    uint8_t pad_55b4[0x180];
    uint32_t sceneDetectState; // +0x5734 sceneDetectState；execRequest 中等於 1 時啟用 scene detect（寫入 +0xa4 與 +0xa8 = 3）
    uint8_t pad_5738[0x2864];
    float unk_7f9c; // +0x7f9c 未確認（at<float>；req_p1_start_base 使用）
    uint8_t pad_7fa0[0x4508];
    uint8_t unk_c4a8; // +0xc4a8 自動補：只以 at<uint8_t> 存取（待確認用途）
    uint8_t pad_c4a9[0xa7];
    uint8_t unk_c550; // +0xc550 自動補：只以 at<uint8_t> 存取（待確認用途）
    uint8_t pad_c551[0x3];
    uint8_t unk_c554[0x10]; // +0xc554 未確認（16 位元組區塊；req_p1_reset_configs 以 memcpy 16 複製）
    uint8_t pad_c564[0x4];
    uint8_t jpegEncSettings[0x150]; // +0xc568 JPEG 編碼設定區塊（JpegEncSettings，0x150；makeJpegSetting 來源）
    uint8_t faceDetectSettings[0x14]; // +0xc6b8 人臉偵測設定區塊（FaceDetectionSettings，0x14；makeFaceDetectSetting 來源）
    uint32_t sceneDetectSettingMode; // +0xc6cc scene detect 設定模式（為 1 時寫入 cfg +0xa4=1、+0xa8=3，同 sceneDetectState 的寫法）
    uint32_t unk_c6d0; // +0xc6d0 自動補：只以 u32 存取（待確認用途）
    uint8_t unk_c6d4; // +0xc6d4 自動補：只以 u8 存取（待確認用途）
    uint8_t pad_c6d5[0x3];
    uint32_t unk_c6d8; // +0xc6d8 自動補：只以 u32 存取（待確認用途）
    uint32_t unk_c6dc; // +0xc6dc 自動補：只以 u32 存取（待確認用途）
    uint8_t pad_c6e0[0x8];
    uint8_t lensSettings[0x1414]; // +0xc6e8 鏡頭設定區塊（LensSettings，0x1414；makeAfSetting 來源）
    uint8_t pad_dafc[0x1438];
    float aeCompLow; // +0xef34 AE 補償下限（float，×100 後傳入 makeAeSetting）
    float aeCompHigh; // +0xef38 AE 補償上限（float，×100 後傳入 makeAeSetting）
    uint8_t pad_ef3c[0x4];
    uint32_t testPatternMode; // +0xef40 測試圖樣模式（cvtTestPattern 轉換後寫入 pattern +8；literal 寫法保留於 req_p1_reset_configs，見筆記）
    uint8_t pad_ef44[0x144d];
    uint8_t unk_10391; // +0x10391 自動補：只以 u8 存取（待確認用途）
    uint8_t pad_10392[0x3082];
    uint8_t blackLevelValue; // +0x13414 黑階值（推定）：寫入 BlackLevelData +8（與 blackLevelRequested 成對）
    uint8_t pad_13415[0xb];
    uint32_t multiframeMode; // +0x13420 multiframe 模式（cvtMultiframe 轉換後寫入拍照設定 +0xf4）
    uint8_t pad_13424[0x10];
    uint32_t powerSaveMode; // +0x13434 省電模式設定（cvtPowerSave 轉換後寫入 +0xa4）
    uint8_t pad_13438[0x50];
    uint32_t recordingHint; // +0x13488 錄影提示（cvtRecordingHint 轉換後寫入 +0xf4）
    uint32_t videoHdrMode; // +0x1348c 影片 HDR 模式（cvtVideoHdrMode 轉換後寫入 +0xf8）
    uint32_t videoStabMode; // +0x13490 影片防抖模式（cvtVideoStabMode 轉換後寫入 +0xfc）
    uint8_t pad_13494[0xa8];
    uint32_t sceneDetectExtra; // +0x1353c sceneDetectExtra；execRequest 中寫入 scene detect 設定 +0xac
    uint8_t unk_13540; // +0x13540 自動補：只以 at<uint8_t> 存取（待確認用途）
    uint8_t pad_13541[0x3];
    union {
        void* pendingCancelCmd;
        uint32_t pendingCancelCmdU;
    }; // +0x13544 待處理的取消命令物件（req_h3_presnap 以 obj 使用；req_h3_cancel 以 u32 判斷是否為空）
    union { // +0x13548 上一次拍照 id（prepare 用）：64 位元，另以低／高 32 位元（+0x13548、+0x1354c）存取
        int64_t lastSnapshotId;
        uint64_t lastSnapshotIdU;
        struct {
            uint32_t lastSnapshotIdLo;
            uint32_t lastSnapshotIdHi;
        };
    };
    void* sensorInfo; // +0x13550 感測器資訊物件（CommonCamDevInfoItem；+0xac 即 camDev.unk_8，各處以 reinterpret_cast<CommonCamDevInfoItem*> 讀取）
    uint8_t previewPaused; // +0x13554 previewPaused；forceStop 流程中 pauseStreamPreview 後設為 1，processPostInputStreamBase 見 1 即不完成基礎緩衝區
    uint8_t pad_13555[0x3];
    int64_t unk_13558; // +0x13558 第九輪補：字面偏移具名化（原以 at(this, 0x13558) 存取）
    uint8_t pad_13560[0x8];
    uint8_t mBaseRunning; // +0x13568 base 是否執行中（log）
    uint8_t previewFpsLimited; // +0x13569 previewFpsLimited；預覽 skip 間隔有效（rate > 0）時設為 1（prepareBaseInternal）
    uint8_t rawEnabled; // +0x1356a RAW 功能旗標（DebugMgr 查得）
    uint8_t unk_1356b; // +0x1356b 未確認（u8；preview 開始時清為 0 並於尺寸相同時判斷；與 at<uint16_t>(0x1356b) 重疊，該 uint16 寫法保留偏移）
    uint8_t unk_1356c; // +0x1356c 未確認（u8；req_p2_request 於 execRequest 中清為 0；與 at<uint16_t>(0x1356b) 重疊，該 uint16 寫法保留偏移）
    uint8_t unk_1356d; // +0x1356d 未確認（execRequest 中作為排隊判斷旗標，處理後歸零）
    uint8_t pad_1356e[0x2];
    uint32_t rawMode; // +0x13570 RAW 模式（0/1/2）
    uint8_t heldRawBufs[0x10]; // +0x13574 RAW 暫存 Array（stream 用）
    uint8_t debugRaw[0x10]; // +0x13584 Debug 物件（addRawData）
};

// 偏移斷言
static_assert(offsetof(ReqCtrlFields, cameraId) == 0x424, "cameraId");
static_assert(offsetof(ReqCtrlFields, settingDb) == 0x768, "settingDb");
static_assert(offsetof(ReqCtrlFields, bufMgr) == 0x770, "bufMgr");
static_assert(offsetof(ReqCtrlFields, componentArray) == 0x7a4, "componentArray");
static_assert(offsetof(ReqCtrlFields, mCurState) == 0x9a8, "mCurState");
static_assert(offsetof(ReqCtrlFields, unk_3a14) == 0x3a14, "unk_3a14");
static_assert(offsetof(ReqCtrlFields, blackLevelRequested) == 0x3a1b, "blackLevelRequested");
static_assert(offsetof(ReqCtrlFields, videoSnapWidth) == 0x4ae0, "videoSnapWidth");
static_assert(offsetof(ReqCtrlFields, videoSnapHeight) == 0x4ae4, "videoSnapHeight");
static_assert(offsetof(ReqCtrlFields, videoSnapRotation) == 0x4af0, "videoSnapRotation");
static_assert(offsetof(ReqCtrlFields, baseWidth) == 0x4af4, "baseWidth");
static_assert(offsetof(ReqCtrlFields, baseHeight) == 0x4af8, "baseHeight");
static_assert(offsetof(ReqCtrlFields, baseRotation) == 0x4b04, "baseRotation");
static_assert(offsetof(ReqCtrlFields, streamMode) == 0x4b3c, "streamMode");
static_assert(offsetof(ReqCtrlFields, previewFrameRate) == 0x4b50, "previewFrameRate");
static_assert(offsetof(ReqCtrlFields, unk_4b58) == 0x4b58, "unk_4b58");
static_assert(offsetof(ReqCtrlFields, nrModeAlt) == 0x4b5c, "nrModeAlt");
static_assert(offsetof(ReqCtrlFields, unk_4b5e) == 0x4b5e, "unk_4b5e");
static_assert(offsetof(ReqCtrlFields, ldcMode) == 0x4b60, "ldcMode");
static_assert(offsetof(ReqCtrlFields, powerMode) == 0x4b68, "powerMode");
static_assert(offsetof(ReqCtrlFields, isHal1Path) == 0x4b6c, "isHal1Path");
static_assert(offsetof(ReqCtrlFields, isSameAspectAllStream) == 0x4b6d, "isSameAspectAllStream");
static_assert(offsetof(ReqCtrlFields, isRotationNeededForBaseStream) == 0x4b6e, "isRotationNeededForBaseStream");
static_assert(offsetof(ReqCtrlFields, snapBufFlags) == 0x4b7c, "snapBufFlags");
static_assert(offsetof(ReqCtrlFields, sensorModeWidth) == 0x4bc0, "sensorModeWidth");
static_assert(offsetof(ReqCtrlFields, sensorModeHeight) == 0x4bc4, "sensorModeHeight");
static_assert(offsetof(ReqCtrlFields, snapWidth) == 0x4c04, "snapWidth");
static_assert(offsetof(ReqCtrlFields, snapHeight) == 0x4c08, "snapHeight");
static_assert(offsetof(ReqCtrlFields, mainRawWidth) == 0x4c1c, "mainRawWidth");
static_assert(offsetof(ReqCtrlFields, mainRawHeight) == 0x4c20, "mainRawHeight");
static_assert(offsetof(ReqCtrlFields, subRawWidth) == 0x4c24, "subRawWidth");
static_assert(offsetof(ReqCtrlFields, subRawHeight) == 0x4c28, "subRawHeight");
static_assert(offsetof(ReqCtrlFields, snapFlow) == 0x4c2c, "snapFlow");
static_assert(offsetof(ReqCtrlFields, snapExtraTableOff) == 0x4c30, "snapExtraTableOff");
static_assert(offsetof(ReqCtrlFields, snapExtraKind) == 0x4c34, "snapExtraKind");
static_assert(offsetof(ReqCtrlFields, unk_4c38) == 0x4c38, "unk_4c38");
static_assert(offsetof(ReqCtrlFields, snapRotation) == 0x4c3c, "snapRotation");
static_assert(offsetof(ReqCtrlFields, snapFormat) == 0x4c40, "snapFormat");
static_assert(offsetof(ReqCtrlFields, unk_4c44) == 0x4c44, "unk_4c44");
static_assert(offsetof(ReqCtrlFields, snapStreamModeWords) == 0x4c48, "snapStreamModeWords");
static_assert(offsetof(ReqCtrlFields, snapNum) == 0x4c58, "snapNum");
static_assert(offsetof(ReqCtrlFields, unk_4c78) == 0x4c78, "unk_4c78");
static_assert(offsetof(ReqCtrlFields, unk_4c7c) == 0x4c7c, "unk_4c7c");
static_assert(offsetof(ReqCtrlFields, unk_4c7d) == 0x4c7d, "unk_4c7d");
static_assert(offsetof(ReqCtrlFields, unk_4c9c) == 0x4c9c, "unk_4c9c");
static_assert(offsetof(ReqCtrlFields, unk_4ca4) == 0x4ca4, "unk_4ca4");
static_assert(offsetof(ReqCtrlFields, snapJpegFlag) == 0x4e70, "snapJpegFlag");
static_assert(offsetof(ReqCtrlFields, snapJpeg214) == 0x4e7c, "snapJpeg214");
static_assert(offsetof(ReqCtrlFields, snapJpeg218) == 0x4e80, "snapJpeg218");
static_assert(offsetof(ReqCtrlFields, snapJpeg21c) == 0x4e84, "snapJpeg21c");
static_assert(offsetof(ReqCtrlFields, prepVideoWidth) == 0x4eac, "prepVideoWidth");
static_assert(offsetof(ReqCtrlFields, prepVideoHeight) == 0x4eb0, "prepVideoHeight");
static_assert(offsetof(ReqCtrlFields, unk_4ed0) == 0x4ed0, "unk_4ed0");
static_assert(offsetof(ReqCtrlFields, mExecSyncId) == 0x4ee0, "mExecSyncId");
static_assert(offsetof(ReqCtrlFields, mExecSyncIdU) == 0x4ee0, "mExecSyncIdU");
static_assert(offsetof(ReqCtrlFields, unk_4ef0) == 0x4ef0, "unk_4ef0");
static_assert(offsetof(ReqCtrlFields, streamingReadyValue) == 0x4f20, "streamingReadyValue");
static_assert(offsetof(ReqCtrlFields, unk_4f28) == 0x4f28, "unk_4f28");
static_assert(offsetof(ReqCtrlFields, unk_4f2c) == 0x4f2c, "unk_4f2c");
static_assert(offsetof(ReqCtrlFields, stopBaseCmd) == 0x4f38, "stopBaseCmd");
static_assert(offsetof(ReqCtrlFields, unk_4f44) == 0x4f44, "unk_4f44");
static_assert(offsetof(ReqCtrlFields, unk_4f9c) == 0x4f9c, "unk_4f9c");
static_assert(offsetof(ReqCtrlFields, preSnapshotReadyValue) == 0x5008, "preSnapshotReadyValue");
static_assert(offsetof(ReqCtrlFields, preSnapshotReadyState) == 0x500c, "preSnapshotReadyState");
static_assert(offsetof(ReqCtrlFields, unk_5010) == 0x5010, "unk_5010");
static_assert(offsetof(ReqCtrlFields, unk_5014) == 0x5014, "unk_5014");
static_assert(offsetof(ReqCtrlFields, snapPrepareCmd) == 0x501c, "snapPrepareCmd");
static_assert(offsetof(ReqCtrlFields, snapshotCtrlReadyValue) == 0x5060, "snapshotCtrlReadyValue");
static_assert(offsetof(ReqCtrlFields, snapshotCtrlReadyState) == 0x5064, "snapshotCtrlReadyState");
static_assert(offsetof(ReqCtrlFields, unk_5068) == 0x5068, "unk_5068");
static_assert(offsetof(ReqCtrlFields, unk_506c) == 0x506c, "unk_506c");
static_assert(offsetof(ReqCtrlFields, iqCtrlSnapshotReadyValue) == 0x507c, "iqCtrlSnapshotReadyValue");
static_assert(offsetof(ReqCtrlFields, iqCtrlSnapshotReadyState) == 0x5080, "iqCtrlSnapshotReadyState");
static_assert(offsetof(ReqCtrlFields, unk_5084) == 0x5084, "unk_5084");
static_assert(offsetof(ReqCtrlFields, unk_5088) == 0x5088, "unk_5088");
static_assert(offsetof(ReqCtrlFields, snapStartCmd) == 0x5090, "snapStartCmd");
static_assert(offsetof(ReqCtrlFields, halCtrlSnapshotReadyValue) == 0x5098, "halCtrlSnapshotReadyValue");
static_assert(offsetof(ReqCtrlFields, halCtrlSnapshotReadyState) == 0x509c, "halCtrlSnapshotReadyState");
static_assert(offsetof(ReqCtrlFields, unk_50a0) == 0x50a0, "unk_50a0");
static_assert(offsetof(ReqCtrlFields, unk_50a4) == 0x50a4, "unk_50a4");
static_assert(offsetof(ReqCtrlFields, snapSyncCfg) == 0x50ac, "snapSyncCfg");
static_assert(offsetof(ReqCtrlFields, streamSlots) == 0x50b4, "streamSlots");
static_assert(offsetof(ReqCtrlFields, previewCbWidth) == 0x5124, "previewCbWidth");
static_assert(offsetof(ReqCtrlFields, previewCbHeight) == 0x5128, "previewCbHeight");
static_assert(offsetof(ReqCtrlFields, previewCbRotation) == 0x5134, "previewCbRotation");
static_assert(offsetof(ReqCtrlFields, videoWidth) == 0x5140, "videoWidth");
static_assert(offsetof(ReqCtrlFields, videoHeight) == 0x5144, "videoHeight");
static_assert(offsetof(ReqCtrlFields, videoRotation) == 0x5150, "videoRotation");
static_assert(offsetof(ReqCtrlFields, reqPtrList) == 0x51f8, "reqPtrList");
static_assert(offsetof(ReqCtrlFields, baseCapList) == 0x5294, "baseCapList");
static_assert(offsetof(ReqCtrlFields, postCapList) == 0x5334, "postCapList");
static_assert(offsetof(ReqCtrlFields, lock53d4) == 0x53d4, "lock53d4");
static_assert(offsetof(ReqCtrlFields, lock5474) == 0x5474, "lock5474");
static_assert(offsetof(ReqCtrlFields, sceneDetectState) == 0x5734, "sceneDetectState");
static_assert(offsetof(ReqCtrlFields, unk_c4a8) == 0xc4a8, "unk_c4a8");
static_assert(offsetof(ReqCtrlFields, unk_c550) == 0xc550, "unk_c550");
static_assert(offsetof(ReqCtrlFields, sceneDetectSettingMode) == 0xc6cc, "sceneDetectSettingMode");
static_assert(offsetof(ReqCtrlFields, unk_c6d0) == 0xc6d0, "unk_c6d0");
static_assert(offsetof(ReqCtrlFields, unk_c6d4) == 0xc6d4, "unk_c6d4");
static_assert(offsetof(ReqCtrlFields, unk_c6d8) == 0xc6d8, "unk_c6d8");
static_assert(offsetof(ReqCtrlFields, unk_c6dc) == 0xc6dc, "unk_c6dc");
static_assert(offsetof(ReqCtrlFields, jpegEncSettings) == 0xc568, "jpegEncSettings");
static_assert(offsetof(ReqCtrlFields, faceDetectSettings) == 0xc6b8, "faceDetectSettings");
static_assert(offsetof(ReqCtrlFields, lensSettings) == 0xc6e8, "lensSettings");
static_assert(offsetof(ReqCtrlFields, testPatternMode) == 0xef40, "testPatternMode");
static_assert(offsetof(ReqCtrlFields, unk_10391) == 0x10391, "unk_10391");
static_assert(offsetof(ReqCtrlFields, blackLevelValue) == 0x13414, "blackLevelValue");
static_assert(offsetof(ReqCtrlFields, multiframeMode) == 0x13420, "multiframeMode");
static_assert(offsetof(ReqCtrlFields, powerSaveMode) == 0x13434, "powerSaveMode");
static_assert(offsetof(ReqCtrlFields, recordingHint) == 0x13488, "recordingHint");
static_assert(offsetof(ReqCtrlFields, videoHdrMode) == 0x1348c, "videoHdrMode");
static_assert(offsetof(ReqCtrlFields, videoStabMode) == 0x13490, "videoStabMode");
static_assert(offsetof(ReqCtrlFields, sceneDetectExtra) == 0x1353c, "sceneDetectExtra");
static_assert(offsetof(ReqCtrlFields, unk_13540) == 0x13540, "unk_13540");
static_assert(offsetof(ReqCtrlFields, lastSnapshotId) == 0x13548, "lastSnapshotId");
static_assert(offsetof(ReqCtrlFields, sensorInfo) == 0x13550, "sensorInfo");
static_assert(offsetof(ReqCtrlFields, previewPaused) == 0x13554, "previewPaused");
static_assert(offsetof(ReqCtrlFields, mBaseRunning) == 0x13568, "mBaseRunning");
static_assert(offsetof(ReqCtrlFields, previewFpsLimited) == 0x13569, "previewFpsLimited");
static_assert(offsetof(ReqCtrlFields, rawEnabled) == 0x1356a, "rawEnabled");
static_assert(offsetof(ReqCtrlFields, unk_1356d) == 0x1356d, "unk_1356d");
static_assert(offsetof(ReqCtrlFields, rawMode) == 0x13570, "rawMode");
static_assert(offsetof(ReqCtrlFields, heldRawBufs) == 0x13574, "heldRawBufs");
static_assert(offsetof(ReqCtrlFields, debugRaw) == 0x13584, "debugRaw");
static_assert(offsetof(ReqCtrlFields, unk_076c) == 0x76c, "unk_076c");
static_assert(offsetof(ReqCtrlFields, streamingType) == 0x4aa0, "streamingType");
static_assert(offsetof(ReqCtrlFields, unk_4b38) == 0x4b38, "unk_4b38");
static_assert(offsetof(ReqCtrlFields, unk_4b3a) == 0x4b3a, "unk_4b3a");
static_assert(offsetof(ReqCtrlFields, unk_4e88) == 0x4e88, "unk_4e88");
static_assert(offsetof(ReqCtrlFields, mExecReq) == 0x4ee4, "mExecReq");
static_assert(offsetof(ReqCtrlFields, unk_7f9c) == 0x7f9c, "unk_7f9c");
static_assert(offsetof(ReqCtrlFields, aeCompLow) == 0xef34, "aeCompLow");
static_assert(offsetof(ReqCtrlFields, aeCompHigh) == 0xef38, "aeCompHigh");
static_assert(offsetof(ReqCtrlFields, unk_511c) == 0x511c, "unk_511c");
static_assert(offsetof(ReqCtrlFields, unk_5120) == 0x5120, "unk_5120");
static_assert(offsetof(ReqCtrlFields, unk_5138) == 0x5138, "unk_5138");
static_assert(offsetof(ReqCtrlFields, unk_513c) == 0x513c, "unk_513c");
static_assert(offsetof(ReqCtrlFields, unk_5154) == 0x5154, "unk_5154");
static_assert(offsetof(ReqCtrlFields, unk_4edcObj) == 0x4edc, "unk_4edcObj");
static_assert(offsetof(ReqCtrlFields, unk_4edc) == 0x4edc, "unk_4edc");
static_assert(offsetof(ReqCtrlFields, unk_4eecS) == 0x4eec, "unk_4eecS");
static_assert(offsetof(ReqCtrlFields, unk_4eec) == 0x4eec, "unk_4eec");
static_assert(offsetof(ReqCtrlFields, streamingReadyStateS) == 0x4f24, "streamingReadyStateS");
static_assert(offsetof(ReqCtrlFields, streamingReadyState) == 0x4f24, "streamingReadyState");
static_assert(offsetof(ReqCtrlFields, unk_4f40S) == 0x4f40, "unk_4f40S");
static_assert(offsetof(ReqCtrlFields, unk_4f40) == 0x4f40, "unk_4f40");
static_assert(offsetof(ReqCtrlFields, pendingCancelCmd) == 0x13544, "pendingCancelCmd");
static_assert(offsetof(ReqCtrlFields, pendingCancelCmdU) == 0x13544, "pendingCancelCmdU");
static_assert(offsetof(ReqCtrlFields, lastSnapshotIdU) == 0x13548, "lastSnapshotIdU");
static_assert(offsetof(ReqCtrlFields, lastSnapshotIdLo) == 0x13548, "lastSnapshotIdLo");
static_assert(offsetof(ReqCtrlFields, lastSnapshotIdHi) == 0x1354c, "lastSnapshotIdHi");
static_assert(offsetof(ReqCtrlFields, streamModeBlock) == 0x4b3c, "streamModeBlock");
static_assert(offsetof(ReqCtrlFields, unk_c554) == 0xc554, "unk_c554");
static_assert(offsetof(ReqCtrlFields, unk_4b08) == 0x4b08, "unk_4b08");
static_assert(offsetof(ReqCtrlFields, unk_4b10) == 0x4b10, "unk_4b10");
static_assert(offsetof(ReqCtrlFields, ownPtrList) == 0x8c, "ownPtrList");
static_assert(sizeof(((ReqCtrlFields*)0)->ownPtrList) == 0x10, "ownPtrList size");
static_assert(offsetof(ReqCtrlFields, postStreamIdx) == 0x5104, "postStreamIdx");
static_assert(offsetof(ReqCtrlFields, pendingReqList) == 0x515c, "pendingReqList");
static_assert(offsetof(ReqCtrlFields, baseCapCount) == 0x5324, "baseCapCount");
static_assert(offsetof(ReqCtrlFields, baseBufList) == 0x5514, "baseBufList");
static_assert(offsetof(ReqCtrlFields, unk_1356c) == 0x1356c, "unk_1356c");
static_assert(offsetof(ReqCtrlFields, unk_4b54) == 0x4b54, "unk_4b54");
static_assert(offsetof(ReqCtrlFields, unk_4ee8) == 0x4ee8, "unk_4ee8");
static_assert(offsetof(ReqCtrlFields, unk_4ef4) == 0x4ef4, "unk_4ef4");
static_assert(offsetof(ReqCtrlFields, unk_4f3c) == 0x4f3c, "unk_4f3c");
static_assert(offsetof(ReqCtrlFields, unk_4f48) == 0x4f48, "unk_4f48");
static_assert(offsetof(ReqCtrlFields, unk_4f94) == 0x4f94, "unk_4f94");
static_assert(offsetof(ReqCtrlFields, unk_4f98) == 0x4f98, "unk_4f98");
static_assert(offsetof(ReqCtrlFields, unk_4fa0) == 0x4fa0, "unk_4fa0");
static_assert(offsetof(ReqCtrlFields, unk_4fa8) == 0x4fa8, "unk_4fa8");
static_assert(offsetof(ReqCtrlFields, unk_3b68) == 0x3b68, "unk_3b68");
static_assert(offsetof(ReqCtrlFields, unk_23bc) == 0x23bc, "unk_23bc");
static_assert(offsetof(ReqCtrlFields, unk_4eb4) == 0x4eb4, "unk_4eb4");
static_assert(offsetof(ReqCtrlFields, unk_4eb8) == 0x4eb8, "unk_4eb8");
static_assert(offsetof(ReqCtrlFields, unk_13558) == 0x13558, "unk_13558");
static_assert(offsetof(ReqCtrlFields, unk_1356b) == 0x1356b, "unk_1356b");
static_assert(offsetof(ReqCtrlFields, unk_5158) == 0x5158, "unk_5158");
static_assert(offsetof(ReqCtrlFields, bufAllocWidth) == 0x5108, "bufAllocWidth");
static_assert(offsetof(ReqCtrlFields, bufAllocHeight) == 0x510c, "bufAllocHeight");
static_assert(offsetof(ReqCtrlFields, bufAllocFormat) == 0x5110, "bufAllocFormat");
static_assert(offsetof(ReqCtrlFields, bufAllocUsage) == 0x5114, "bufAllocUsage");
static_assert(offsetof(ReqCtrlFields, unk_5118) == 0x5118, "unk_5118");

// 必須 always_inline：否則會產生 out-of-line 符號，改變機器碼
__attribute__((always_inline)) static inline ReqCtrlFields* rcf(void* self) { return static_cast<ReqCtrlFields*>(self); }
__attribute__((always_inline)) static inline const ReqCtrlFields* rcf(const void* self) { return static_cast<const ReqCtrlFields*>(self); }

}  // namespace excalibur
