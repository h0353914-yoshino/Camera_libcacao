// 第十二輪：req_p3 物件的欄位佈局（與原廠物件同位址，供 req_p3_*.cpp 以具名成員存取）。
// 偏移取自原廠反組譯；每個成員皆有 offsetof 斷言。未知用途以 unk_XXXX 命名。
// 本檔不含 include guard 以外的副作用；需要 excalibur::ImageSize 時先 include req_ctrl_vtbl.h。
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "req_ctrl_vtbl.h"
#include "req_ctrl_settings.h"

namespace excalibur {

// StreamCtrlModeConfig（b[0x120]）的欄位視圖：preview 串流設定。
struct alignas(8) StreamCtrlModeView {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段
        void* vptr;         // vtable 指標
    };
    uint32_t streamMode;     // +0xa4 串流模式（preview 寫入 mode）
    uint32_t meMode;         // +0xa8 memode（log 輸出；preview 讀取）
    uint32_t powerMode;      // +0xac 省電模式
    uint32_t nrMode;         // +0xb0 nr 模式（1 或 2）
    uint32_t unk_b4;         // +0xb4 自 AE 設定 +0x1e8 複製
    uint32_t unk_b8;         // +0xb8 自 AE 設定 +0x1ec 複製
    ImageSize baseSizeA;     // +0xbc 基底影像尺寸
    uint32_t unk_c4;         // +0xc4 歸零
    uint32_t unk_c8;         // +0xc8 歸零
    ImageSize baseSizeB;     // +0xcc 基底影像尺寸（同 +0xbc）
    uint32_t bufId4;         // +0xd4 getBufId(4)
    ImageSize previewSize;   // +0xd8 預覽影像尺寸
    uint32_t bufId5;         // +0xe0 getBufId(5)
    uint32_t unk_e4;         // +0xe4 歸零
    uint32_t ldcMode;        // +0xe8 LDC 模式
    uint32_t unk_ec;         // +0xec 自 sensorInfo +0xac 複製
    uint32_t unk_f0;         // +0xf0 歸零
    uint32_t unk_f4;         // +0xf4 歸零
    uint8_t pad_00f8[0x10];
    uint32_t bufId3;         // +0x108 streamMode==0xb 時 getBufId(3)，否則 0x44
    uint32_t unk_10c;        // +0x10c 固定 0x44
    uint32_t unk_110;        // +0x110 固定 0x44
    uint32_t unk_114;        // +0x114 固定 0x44
    uint32_t unk_118;        // +0x118 自 unk_5118 複製
    uint8_t highFpsFlag;     // +0x11c streamMode 為 9 或 10 時為 1
    uint8_t pad_011d[0x3];
};
static_assert(offsetof(StreamCtrlModeView, streamMode) == 0xa4, "StreamCtrlModeView::streamMode");
static_assert(offsetof(StreamCtrlModeView, meMode) == 0xa8, "StreamCtrlModeView::meMode");
static_assert(offsetof(StreamCtrlModeView, powerMode) == 0xac, "StreamCtrlModeView::powerMode");
static_assert(offsetof(StreamCtrlModeView, nrMode) == 0xb0, "StreamCtrlModeView::nrMode");
static_assert(offsetof(StreamCtrlModeView, unk_b4) == 0xb4, "StreamCtrlModeView::unk_b4");
static_assert(offsetof(StreamCtrlModeView, unk_b8) == 0xb8, "StreamCtrlModeView::unk_b8");
static_assert(offsetof(StreamCtrlModeView, baseSizeA) == 0xbc, "StreamCtrlModeView::baseSizeA");
static_assert(offsetof(StreamCtrlModeView, unk_c4) == 0xc4, "StreamCtrlModeView::unk_c4");
static_assert(offsetof(StreamCtrlModeView, unk_c8) == 0xc8, "StreamCtrlModeView::unk_c8");
static_assert(offsetof(StreamCtrlModeView, baseSizeB) == 0xcc, "StreamCtrlModeView::baseSizeB");
static_assert(offsetof(StreamCtrlModeView, bufId4) == 0xd4, "StreamCtrlModeView::bufId4");
static_assert(offsetof(StreamCtrlModeView, previewSize) == 0xd8, "StreamCtrlModeView::previewSize");
static_assert(offsetof(StreamCtrlModeView, bufId5) == 0xe0, "StreamCtrlModeView::bufId5");
static_assert(offsetof(StreamCtrlModeView, unk_e4) == 0xe4, "StreamCtrlModeView::unk_e4");
static_assert(offsetof(StreamCtrlModeView, ldcMode) == 0xe8, "StreamCtrlModeView::ldcMode");
static_assert(offsetof(StreamCtrlModeView, unk_ec) == 0xec, "StreamCtrlModeView::unk_ec");
static_assert(offsetof(StreamCtrlModeView, unk_f0) == 0xf0, "StreamCtrlModeView::unk_f0");
static_assert(offsetof(StreamCtrlModeView, unk_f4) == 0xf4, "StreamCtrlModeView::unk_f4");
static_assert(offsetof(StreamCtrlModeView, bufId3) == 0x108, "StreamCtrlModeView::bufId3");
static_assert(offsetof(StreamCtrlModeView, unk_10c) == 0x10c, "StreamCtrlModeView::unk_10c");
static_assert(offsetof(StreamCtrlModeView, unk_110) == 0x110, "StreamCtrlModeView::unk_110");
static_assert(offsetof(StreamCtrlModeView, unk_114) == 0x114, "StreamCtrlModeView::unk_114");
static_assert(offsetof(StreamCtrlModeView, unk_118) == 0x118, "StreamCtrlModeView::unk_118");
static_assert(offsetof(StreamCtrlModeView, highFpsFlag) == 0x11c, "StreamCtrlModeView::highFpsFlag");
static_assert(sizeof(StreamCtrlModeView) == 0x120, "sizeof StreamCtrlModeView");

}  // namespace excalibur

namespace excalibur {
// 0xb8 位元組命令（MsgBase 系列）尾段：preview 與 stop 命令的 +0xb0／+0xb4 欄位。
struct alignas(8) CmdTailView {
    union {
        uint8_t raw[0xb0];  // MsgBase 區段
        void* vptr;         // vtable 指標
    };
    uint32_t unk_b0;        // +0xb0
    uint32_t unk_b4;        // +0xb4
};
static_assert(offsetof(CmdTailView, unk_b0) == 0xb0, "CmdTailView::unk_b0");
static_assert(offsetof(CmdTailView, unk_b4) == 0xb4, "CmdTailView::unk_b4");
static_assert(sizeof(CmdTailView) == 0xb8, "sizeof CmdTailView");
}  // namespace excalibur

namespace excalibur {
// Array<uint32_t>（arrayAllocU32／arrayAtU32 使用）。元件陣列（componentArray）與 Array 同形。
struct U32ArrayView {
    uint32_t unk_00;     // +0x00 未確認
    uint32_t count;      // +0x04 元素數
    uint32_t* data;      // +0x08 元素陣列（未配置時為 nullptr）
    uint32_t fallback;   // +0x0c 越界時回傳的參考（原廠以 at<uint32_t>(arr, 0xc) 取得）
};
static_assert(offsetof(U32ArrayView, count) == 0x4, "U32ArrayView::count");
static_assert(offsetof(U32ArrayView, data) == 0x8, "U32ArrayView::data");
static_assert(offsetof(U32ArrayView, fallback) == 0xc, "U32ArrayView::fallback");
static_assert(sizeof(U32ArrayView) == 0x10, "sizeof U32ArrayView");

// PtrLockList（lockGet／lockPop 使用）：+0x4 為鎖本體，+0x8c 為 PtrList。
struct PtrLockListView {
    uint8_t unk_0000[4];
    uint8_t lockBody[0x88];  // +0x04 AutoLock 所用的鎖（P(lock, 4)）
    uint8_t list[0x10];      // +0x8c PtrList（List：head、tail、count）
};
static_assert(offsetof(PtrLockListView, lockBody) == 0x4, "PtrLockListView::lockBody");
static_assert(offsetof(PtrLockListView, list) == 0x8c, "PtrLockListView::list");
}  // namespace excalibur

namespace excalibur {
// 原廠物件前段（ObjectBase）：只取 vtable 指標，供 req_h3 的 initX(void*) 寫入 vtable。
struct ObjBaseView {
    void* vptr;  // +0x00
};
static_assert(offsetof(ObjBaseView, vptr) == 0x0, "ObjBaseView::vptr");

// HalCtrlTestPatternConfig／HalCtrlBlackLevelConfig／HalCtrlSensorModeConfig 中寬度一致的欄位（req_h3 初始化用）。
struct HalCtrlTestPatternInitView {
    void* vptr;             // +0x00
    uint8_t pad_0004[0xa4 - 4];
    uint32_t unk_a4;        // +0xa4 初始化為 0
};
static_assert(offsetof(HalCtrlTestPatternInitView, unk_a4) == 0xa4, "HalCtrlTestPatternInitView::unk_a4");
}  // namespace excalibur

namespace excalibur {
struct HalCtrlBlackLevelInitView {
    void* vptr;             // +0x00
    uint8_t pad_0004[0xa4 - 4];
    uint8_t unk_a4;         // +0xa4 初始化為 0
};
static_assert(offsetof(HalCtrlBlackLevelInitView, unk_a4) == 0xa4, "HalCtrlBlackLevelInitView::unk_a4");
}  // namespace excalibur

namespace excalibur {
// 完成事件（MsgBase）的 +0xb4：snapshot ready 系列讀取的結果值（doIqCtrlSnapshotReady 等）。
struct ReadyMsgView {
    uint8_t pad_0000[0xb4];
    uint32_t readyValue;  // +0xb4
};
static_assert(offsetof(ReadyMsgView, readyValue) == 0xb4, "ReadyMsgView::readyValue");
}  // namespace excalibur

namespace excalibur {
// ReqCtrlResultEvt（0xbc 位元組）：+0xb4 結果（err）、+0xb8 要求（req）。
struct ReqCtrlResultEvtView {
    void* vptr;           // +0x00
    uint8_t pad_0004[0xac];
    uint32_t unk_b0;      // +0xb0 建構時歸零
    int32_t result;       // +0xb4
    void* req;            // +0xb8
};
static_assert(offsetof(ReqCtrlResultEvtView, unk_b0) == 0xb0, "ReqCtrlResultEvtView::unk_b0");
static_assert(offsetof(ReqCtrlResultEvtView, result) == 0xb4, "ReqCtrlResultEvtView::result");
static_assert(offsetof(ReqCtrlResultEvtView, req) == 0xb8, "ReqCtrlResultEvtView::req");
static_assert(sizeof(ReqCtrlResultEvtView) == 0xbc, "sizeof ReqCtrlResultEvtView");
}  // namespace excalibur


namespace excalibur {
// SyncPostCap 的输出 buffer 項目（RawBufEntry，0xc 位元組）。
struct RawBufEntryView {
    uint32_t flag;   // +0：1 = 有 buffer
    void* buf;       // +4：ImageBuf*
    void* msg;       // +8：只有 output[8] 使用
};
static_assert(sizeof(RawBufEntryView) == 0xc, "sizeof RawBufEntryView");

// SyncPostCap（0x178）的 req_p3 視圖：只列出 req_p3 使用的欄位（完整定義見 req_ctrl_sync_cap.h，該檔無法在 req_p3 引入）。
struct SyncPostCapView {
    int32_t errCode;      // +0x00
    void* req;            // +0x04 CaptureReq*
    uint8_t pad_0008[0x4];
    RawBufEntryView output[9];  // +0x0c 輸出 buffer 清單（[8] 為 video snapshot：+0x6c 旗標、+0x70 buffer）
    uint8_t completed;    // +0x78 完成旗標
    uint8_t pad_0079[0x3];
    void* unk_7c;         // +0x7c tryCompletion／execActionForCapSync 與 buffer 比對（待確認用途）
};
static_assert(offsetof(SyncPostCapView, req) == 0x4, "SyncPostCapView::req");
static_assert(offsetof(SyncPostCapView, output) == 0xc, "SyncPostCapView::output");
static_assert(offsetof(SyncPostCapView, completed) == 0x78, "SyncPostCapView::completed");
static_assert(offsetof(SyncPostCapView, unk_7c) == 0x7c, "SyncPostCapView::unk_7c");
static_assert(sizeof(SyncPostCapView) == 0x80, "sizeof SyncPostCapView");

// 基底串流 buffer 節點（PAL_MemAllocEx 0x10）：req、buf、flag9 與計數（+0xc，原廠未初始化就累加）。
struct BaseBufNodeView {
    void* req;          // +0x0 CaptureReq*
    void* buf;          // +0x4 ImageBuf*
    uint8_t pad_0008;
    uint8_t flag9;      // +0x9 非 0 時改走 queueBuffer 路徑
    uint8_t pad_000a[0x2];
    uint32_t count;     // +0xc
};
static_assert(offsetof(BaseBufNodeView, buf) == 0x4, "BaseBufNodeView::buf");
static_assert(offsetof(BaseBufNodeView, flag9) == 0x9, "BaseBufNodeView::flag9");
static_assert(offsetof(BaseBufNodeView, count) == 0xc, "BaseBufNodeView::count");
static_assert(sizeof(BaseBufNodeView) == 0x10, "sizeof BaseBufNodeView");

// CommonSnapshotSettingItem 的 payload（自 +0xa4 起算）：+0x50（即物件 +0xf4）為 MultiframeProcessMode。
struct SnapshotSettingPayloadView {
    uint8_t pad_0000[0x50];
    uint32_t multiframeMode;  // 物件 +0xf4
};
static_assert(offsetof(SnapshotSettingPayloadView, multiframeMode) == 0x50, "SnapshotSettingPayloadView::multiframeMode");
static_assert(sizeof(SnapshotSettingPayloadView) == 0x54, "sizeof SnapshotSettingPayloadView");

// ProgressEvt（0xc0 位元組）：+0xb4 進度種類、+0xb8 要求。
struct ProgressEvtView {
    void* vptr;          // +0x00
    uint8_t pad_0004[0xac];
    uint32_t unk_b0;     // +0xb0 建構時歸零
    uint32_t progress;   // +0xb4
    void* req;           // +0xb8
    uint32_t unk_bc;     // +0xbc
};
static_assert(offsetof(ProgressEvtView, unk_b0) == 0xb0, "ProgressEvtView::unk_b0");
static_assert(offsetof(ProgressEvtView, progress) == 0xb4, "ProgressEvtView::progress");
static_assert(offsetof(ProgressEvtView, req) == 0xb8, "ProgressEvtView::req");
static_assert(offsetof(ProgressEvtView, unk_bc) == 0xbc, "ProgressEvtView::unk_bc");
static_assert(sizeof(ProgressEvtView) == 0xc0, "sizeof ProgressEvtView");

// makeCapRequestResultInfo 的輸出緩衝（0x8460）：各區段首尾相接，皆為已命名的 Info 結構。
struct CaptureResultInfoView {
    uint8_t valid;                    // +0x0 有效旗標（呼叫端先讀 out[0]，結尾寫 1）
    uint8_t pad_0001[0x3];
    uint32_t frameId;                 // +0x4 buf->getFrameId()
    ScalerInfo scaler;                // +0x8
    FaceDetectionInfo face;           // +0x1c
    SceneDetectionInfo scene;         // +0x348
    ObjectTrackingInfo objectTrack;   // +0x358
    FlickerDetectionInfo flicker;     // +0x374
    LensInfo lens;                    // +0x37c
    ExposureInfo exposure;            // +0x1798
    ColorInfo color;                  // +0x2bc8
    IqInfo iq;                        // +0x402c
    TofSensorInfo tof;                // +0x703c
    RgbcirSensorInfo rgbcir;          // +0x8444
    uint8_t pad_845c[0x4];
};
static_assert(offsetof(CaptureResultInfoView, valid) == 0x0, "CaptureResultInfoView::valid");
static_assert(offsetof(CaptureResultInfoView, frameId) == 0x4, "CaptureResultInfoView::frameId");
static_assert(offsetof(CaptureResultInfoView, scaler) == 0x8, "CaptureResultInfoView::scaler");
static_assert(offsetof(CaptureResultInfoView, face) == 0x1c, "CaptureResultInfoView::face");
static_assert(offsetof(CaptureResultInfoView, scene) == 0x348, "CaptureResultInfoView::scene");
static_assert(offsetof(CaptureResultInfoView, objectTrack) == 0x358, "CaptureResultInfoView::objectTrack");
static_assert(offsetof(CaptureResultInfoView, flicker) == 0x374, "CaptureResultInfoView::flicker");
static_assert(offsetof(CaptureResultInfoView, lens) == 0x37c, "CaptureResultInfoView::lens");
static_assert(offsetof(CaptureResultInfoView, exposure) == 0x1798, "CaptureResultInfoView::exposure");
static_assert(offsetof(CaptureResultInfoView, color) == 0x2bc8, "CaptureResultInfoView::color");
static_assert(offsetof(CaptureResultInfoView, iq) == 0x402c, "CaptureResultInfoView::iq");
static_assert(offsetof(CaptureResultInfoView, tof) == 0x703c, "CaptureResultInfoView::tof");
static_assert(offsetof(CaptureResultInfoView, rgbcir) == 0x8444, "CaptureResultInfoView::rgbcir");
static_assert(sizeof(CaptureResultInfoView) == 0x8460, "sizeof CaptureResultInfoView");

// makeCapRequestResultInfo 的影格狀態（SharedData 位址，只列出讀取過的欄位）。
// 閘門旗標（uint8）與各狀態結構的位址，依原偏移排列；pad 大小以 sizeof 推導，偏移由 static_assert 確認。
struct CaptureFrameStatusView {
    uint8_t pad_0000[0x180];
    uint8_t exposureGate;                   // +0x180 曝光閘門
    uint8_t pad_0181[0x67];
    uint32_t exposureParam;                 // +0x1e8 makeExposureInfo 的 uint32 參數
    uint8_t pad_01ec[0x6dc - 0x1ec];
    ExposureFrameStatus exposureFrame;      // +0x6dc
    uint8_t pad_0908[0xae8 - 0x6dc - sizeof(ExposureFrameStatus)];
    uint8_t lensGate;                       // +0xae8 鏡頭閘門（與 afGate 同時判斷）
    uint8_t pad_0ae9[0x3];
    uint32_t focusPosition;                 // +0xaec 對焦位置（getFocusDistance 參數）
    uint8_t pad_0af0[0xb78 - 0xaf0];
    uint8_t exposureFlashGate;              // +0xb78 曝光／閃光閘門
    uint8_t pad_0b79[0x7];
    FlashLighting flashLighting;            // +0xb80
    uint8_t pad_0b84[0xb98 - 0xb84];
    uint8_t iqGate;                         // +0xb98 畫質閘門
    uint8_t pad_0b99[0x1820 - 0xb99];
    uint8_t flickerGate;                    // +0x1820 閃爍閘門
    uint8_t pad_1821[0x7];
    AeStatus aeStatus;                      // +0x1828（sizeof 0x40）
    uint8_t afGate;                         // +0x1868 對焦閘門
    uint8_t pad_1869[0x7];
    AfStatus afStatus;                      // +0x1870
    uint8_t pad_18f0[0x19c0 - 0x1870 - sizeof(AfStatus)];
    uint8_t awbGate;                        // +0x19c0 白平衡閘門
    uint8_t pad_19c1[0x7];
    AwbStatus awbStatus;                    // +0x19c8（sizeof 0x8c）
    uint8_t pad_1a54[0x1a78 - 0x19c8 - sizeof(AwbStatus)];
    uint8_t faceGate;                       // +0x1a78 人臉閘門
    uint8_t pad_1a79[0x7];
    FaceDetectStatus faceStatus;            // +0x1a80
};
static_assert(offsetof(CaptureFrameStatusView, exposureGate) == 0x180, "CaptureFrameStatusView::exposureGate");
static_assert(offsetof(CaptureFrameStatusView, exposureParam) == 0x1e8, "CaptureFrameStatusView::exposureParam");
static_assert(offsetof(CaptureFrameStatusView, exposureFrame) == 0x6dc, "CaptureFrameStatusView::exposureFrame");
static_assert(offsetof(CaptureFrameStatusView, lensGate) == 0xae8, "CaptureFrameStatusView::lensGate");
static_assert(offsetof(CaptureFrameStatusView, focusPosition) == 0xaec, "CaptureFrameStatusView::focusPosition");
static_assert(offsetof(CaptureFrameStatusView, exposureFlashGate) == 0xb78, "CaptureFrameStatusView::exposureFlashGate");
static_assert(offsetof(CaptureFrameStatusView, flashLighting) == 0xb80, "CaptureFrameStatusView::flashLighting");
static_assert(offsetof(CaptureFrameStatusView, iqGate) == 0xb98, "CaptureFrameStatusView::iqGate");
static_assert(offsetof(CaptureFrameStatusView, flickerGate) == 0x1820, "CaptureFrameStatusView::flickerGate");
static_assert(offsetof(CaptureFrameStatusView, aeStatus) == 0x1828, "CaptureFrameStatusView::aeStatus");
static_assert(offsetof(CaptureFrameStatusView, afGate) == 0x1868, "CaptureFrameStatusView::afGate");
static_assert(offsetof(CaptureFrameStatusView, afStatus) == 0x1870, "CaptureFrameStatusView::afStatus");
static_assert(offsetof(CaptureFrameStatusView, awbGate) == 0x19c0, "CaptureFrameStatusView::awbGate");
static_assert(offsetof(CaptureFrameStatusView, awbStatus) == 0x19c8, "CaptureFrameStatusView::awbStatus");
static_assert(offsetof(CaptureFrameStatusView, faceGate) == 0x1a78, "CaptureFrameStatusView::faceGate");
static_assert(offsetof(CaptureFrameStatusView, faceStatus) == 0x1a80, "CaptureFrameStatusView::faceStatus");
// HalCtrl 測試圖樣／黑階設定物件的開頭欄位（h3 doHalCtrlConfigRequest 寫入的部分）。
struct HalCtrlTestPatternConfigView {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段
        void* vptr;
    };
    uint32_t unk_a4;        // +0xa4 測試圖樣模式（來自 TestPatternData +8）
    uint32_t patternWords[4]; // +0xa8 測試圖樣陣列（4 個字；來自 TestPatternData +0xc 起）
    int32_t unk_b8;         // +0xb8
    int32_t unk_bc;         // +0xbc
};
static_assert(offsetof(HalCtrlTestPatternConfigView, unk_a4) == 0xa4, "HalCtrlTestPatternConfigView::unk_a4");
static_assert(offsetof(HalCtrlTestPatternConfigView, unk_b8) == 0xb8, "HalCtrlTestPatternConfigView::unk_b8");
static_assert(sizeof(HalCtrlTestPatternConfigView) == 0xc0, "sizeof HalCtrlTestPatternConfigView");

struct HalCtrlBlackLevelConfigView {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段
        void* vptr;
    };
    uint8_t unk_a4;         // +0xa4 黑階值（來自 BlackLevelData +8）
    uint8_t pad_00a5[0x3];
    int32_t unk_a8;         // +0xa8（以 uint64 一併寫入）
    int32_t unk_ac;
};
static_assert(offsetof(HalCtrlBlackLevelConfigView, unk_a4) == 0xa4, "HalCtrlBlackLevelConfigView::unk_a4");
static_assert(sizeof(HalCtrlBlackLevelConfigView) == 0xb0, "sizeof HalCtrlBlackLevelConfigView");

// HalCtrlReqIdConfig（b[0xb8]）的欄位視圖：拍照要求 id（+0xa8，64 位元）與類型（+0xb0）。
struct HalCtrlReqIdConfigView {
    union {
        uint8_t raw[0xa8];  // ObjectBase 與 CompConfigBase 區段
        void* vptr;
    };
    int64_t reqId;          // +0xa8 要求 id（建構時為 -1）
    uint32_t reqType;       // +0xb0 設定類型（1、2 或 3）
    uint8_t pad_00b4[0x4];
};
static_assert(offsetof(HalCtrlReqIdConfigView, reqId) == 0xa8, "HalCtrlReqIdConfigView::reqId");
static_assert(offsetof(HalCtrlReqIdConfigView, reqType) == 0xb0, "HalCtrlReqIdConfigView::reqType");
static_assert(sizeof(HalCtrlReqIdConfigView) == 0xb8, "sizeof HalCtrlReqIdConfigView");

// SplitterSkipFrameConfig（b[0xc8]）的欄位視圖：預覽跳格設定（+0xa8 模式、+0xb0 間隔、+0xc0）。
struct SplitterSkipFrameConfigView {
    union {
        uint8_t raw[0xa4];  // ObjectBase 區段
        void* vptr;
    };
    uint8_t pad_00a4[0x4];
    uint32_t skipMode;      // +0xa8
    uint8_t pad_00ac[0x4];
    uint32_t intervalLow;   // +0xb0 間隔（奈秒）低 32 位元
    uint32_t intervalHigh;  // +0xb4 間隔（奈秒）高 32 位元
    uint32_t unk_b8;
    uint32_t unk_bc;
    uint32_t unk_c0;        // +0xc0
};
static_assert(offsetof(SplitterSkipFrameConfigView, skipMode) == 0xa8, "SplitterSkipFrameConfigView::skipMode");
static_assert(offsetof(SplitterSkipFrameConfigView, intervalLow) == 0xb0, "SplitterSkipFrameConfigView::intervalLow");
static_assert(offsetof(SplitterSkipFrameConfigView, unk_c0) == 0xc0, "SplitterSkipFrameConfigView::unk_c0");

// 區域物件 SrInfoItem（sizeof 0x310）的視圖：ObjectBase 區段、SceneDetectStatus 區段（+0xa8，建構時清零），
// 以及建構時寫入的 +0x308（0xa838，用途未知）。與 storeGet／initObject 的 void* 介面相容（raw）。
struct alignas(8) SrInfoItemView {
    union {
        uint8_t raw[0xa8];  // ObjectBase 區段
        void* vptr;
    };
    uint8_t sceneStatus[0x260];  // +0xa8 SceneDetectStatus 區段（as<SceneDetectStatus> 讀取）
    uint32_t unk_308;            // +0x308 建構時寫入 0xa838
    uint8_t pad_030c[0x4];
};
static_assert(offsetof(SrInfoItemView, sceneStatus) == 0xa8, "SrInfoItemView::sceneStatus");
static_assert(offsetof(SrInfoItemView, unk_308) == 0x308, "SrInfoItemView::unk_308");
static_assert(sizeof(SrInfoItemView) == 0x310, "sizeof SrInfoItemView");

// 區域物件 ObjectTrackStatusItem（sizeof 0x250）的視圖：ObjectBase 區段、ObjectTrackStatus 區段（+0xa8），
// 建構時寫入 +0xd0 與 +0xe4 為 1（用途未知）。
struct alignas(8) ObjectTrackStatusItemView {
    union {
        uint8_t raw[0xa8];  // ObjectBase 區段
        void* vptr;
    };
    uint8_t trackStatus[0xd0 - 0xa8];  // +0xa8 ObjectTrackStatus 區段（as<ObjectTrackStatus> 讀取）
    uint8_t unk_d0;                    // +0xd0 建構時寫入 1
    uint8_t pad_00d1[0xe4 - 0xd1];
    uint8_t unk_e4;                    // +0xe4 建構時寫入 1
    uint8_t pad_00e5[0x250 - 0xe5];
};
static_assert(offsetof(ObjectTrackStatusItemView, trackStatus) == 0xa8, "ObjectTrackStatusItemView::trackStatus");
static_assert(offsetof(ObjectTrackStatusItemView, unk_d0) == 0xd0, "ObjectTrackStatusItemView::unk_d0");
static_assert(offsetof(ObjectTrackStatusItemView, unk_e4) == 0xe4, "ObjectTrackStatusItemView::unk_e4");
static_assert(sizeof(ObjectTrackStatusItemView) == 0x250, "sizeof ObjectTrackStatusItemView");

}  // namespace excalibur
