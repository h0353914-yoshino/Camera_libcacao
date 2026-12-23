// 【新功能，非原版】poplar／lilac 主相機的 Camera2 RAW 輸出（RAW10 與 RAW16）。
//
// 原廠 HAL 只回報 JPEG／YUV。這裡分成四部分：
//   - raw_metadata.cpp：靜態 metadata（RAW 能力、尺寸、黑白階、色彩矩陣）與每幀 metadata。
//   - raw_device.cpp：在 camera3 介面上包裝裝置：RAW16 改用內部 RAW10 拍攝後解包、
//     RAW 單獨拍攝時補內部 JPEG、改寫回報結果。
//   - raw_unpack.cpp：RAW10（MIPI packed）→ RAW16 解包。
//   - raw_streams.cpp：串流設定時把 RAW10 串流當成 StreamType 4 建立，拍照時把 buffer
//     放進 CaptureReq 槽 4，交給 ReqCtrl 走原廠 RAW 路徑（libexcal_req_ctrl_plugin）。
#pragma once

#include <hardware/camera3.h>
#include <system/camera_metadata.h>

#include <cstddef>
#include <cstdint>

namespace raw10 {

// 可與 RAW 同一次拍照的全尺寸模式。
struct RawMode {
    uint32_t width;
    uint32_t height;
    uint32_t jpegHeight;
};
inline constexpr RawMode kRawModes[] = {{5056, 3792, 3792}, {5504, 3104, 3096}};
// RAW16 只提供 4:3 全尺寸。
inline constexpr RawMode kRaw16Mode = kRawModes[0];

// ISP 暗角校正網格（欄 × 列），通道順序 R、Gr、Gb、B。
inline constexpr uint32_t kShadingColumns = 17;
inline constexpr uint32_t kShadingRows = 13;
inline constexpr size_t kShadingValues = kShadingColumns * kShadingRows * 4;

// 目前 configureStreams 中代替 RAW 串流的 BLOB 佔位串流（只在同一執行緒的設定期間有效）。
bool isPlaceholder(const void* stream);
// 佔位串流對應的 RAW10 串流。
camera3_stream_t* realStream();

// 請求結束時仍留在輸出串列的 RAW 緩衝區標成錯誤（ReqClient3::notifyResultEvt 呼叫）。
void markUnfinishedRawAsError(void* capReq);

// 主相機靜態 metadata 加上 RAW；失敗時回傳原本的 metadata。
const camera_metadata_t* rawCharacteristics(const camera_metadata_t* original);

// 依本幀結果補上 RAW 的每幀欄位與暗角校正表；失敗時回傳 nullptr。
// shadingMap 為 nullptr 時不寫暗角校正表；addRawFields 為 false 時只處理暗角校正表。
// 回傳的 metadata 由呼叫端以 free_camera_metadata 釋放。
camera_metadata_t* makeRawResult(const camera_metadata_t* original, bool addRawFields,
                                 const float* shadingMap);

// MIPI RAW10 → 16 位元（數值維持 0..1023）。srcStride 為位元組，dstStride 為像素。
void unpackRaw10(const uint8_t* src, size_t srcStride, uint16_t* dst, size_t dstStride,
                 uint32_t width, uint32_t height);

// 包裝主相機的 camera3 裝置；characteristics 為 rawCharacteristics 的結果。
void wrapRawDevice(camera3_device_t* device, const camera_metadata_t* characteristics);

}  // namespace raw10
