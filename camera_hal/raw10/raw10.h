// 【新功能，非原版】poplar 主相機的 Camera2 RAW10 輸出。
//
// 原廠 HAL 只回報 JPEG／YUV。這裡讓 app 可以在全尺寸 JPEG 拍照請求中多帶一個 RAW10 串流：
//   - raw_metadata.cpp：靜態 metadata（RAW10 尺寸、黑白階、色彩矩陣）與每幀 metadata（中性點、雜訊）。
//   - raw_streams.cpp：串流設定時把 RAW 串流當成 StreamType 4 建立，拍照時把 app 的 buffer
//     放進 CaptureReq 槽 4，交給 ReqCtrl 走原廠 RAW 路徑（libexcal_req_ctrl_plugin）。
#pragma once

#include <hardware/camera3.h>
#include <system/camera_metadata.h>

namespace raw10 {

// 目前 configureStreams 中代替 RAW 串流的 BLOB 佔位串流（只在同一執行緒的設定期間有效）。
bool isPlaceholder(const void* stream);
// 佔位串流對應的 app RAW10 串流。
camera3_stream_t* realStream();

// 請求結束時仍留在輸出串列的 RAW 緩衝區標成錯誤（ReqClient3::notifyResultEvt 呼叫）。
void markUnfinishedRawAsError(void* capReq);

// 主相機靜態 metadata 加上 RAW10；失敗時回傳原本的 metadata。
const camera_metadata_t* rawCharacteristics(const camera_metadata_t* original);
// 包裝 camera3 裝置的 initialize／process_capture_request，補帶 RAW 請求的每幀 metadata。
void wrapRawDevice(camera3_device_t* device, unsigned partialResultCount);

}  // namespace raw10
