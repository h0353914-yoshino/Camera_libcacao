// libexcal_req_ctrl_plugin：ReqCtrl::SyncPostCap（0x178）定義。
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "req_ctrl_class.h"

namespace excalibur {

// SyncPostCap：拍照同步用的 0x178 位元組物件（startSnapshotInternal 配置）。
// RAW 清單容量推定為 9（主、副對稱，各 9 * 12 位元組 + 8 位元組尾端）。
struct ReqCtrl::SyncPostCap {
    struct RawBufEntry {
        uint32_t flag;      // +0：1 = 有 buffer
        void* buf;          // +4：ImageBuf*
        void* msg;          // +8：只有 output[8] 使用（以 completeMsg 完成的訊息）；其餘未使用
    };
    int32_t errCode;        // +0x00：錯誤碼
    void* req;              // +0x04：請求（CaptureReq*）
    uint8_t pad_0008[4];
    RawBufEntry output[9];  // +0x0c：輸出 buffer 清單（[0..2] 縮圖 1~3、[3] 拍照、[4..8] 依 postStreamIdx 等索引，[8] 為 video snapshot）
    uint8_t completed;      // +0x78：完成旗標（tryCompletionForCapRequest）
    uint8_t pad_0079[3];
    void* unk_7c;           // +0x7c：tryCompletion／execActionForCapSync 與 buffer 比對（待確認用途）
    uint32_t mainRawCount;  // +0x80
    uint8_t pad_0084[4];
    RawBufEntry mainRaw[9]; // +0x88：主 RAW 清單
    uint8_t pad_00f4[8];
    uint32_t subRawCount;   // +0xfc
    uint8_t pad_0100[4];
    RawBufEntry subRaw[9];  // +0x104：副 RAW 清單
    uint8_t pad_0170[8];
};
static_assert(sizeof(ReqCtrl::SyncPostCap::RawBufEntry) == 0xc, "RawBufEntry 大小");
static_assert(sizeof(ReqCtrl::SyncPostCap) == 0x178, "SyncPostCap 大小");
static_assert(offsetof(ReqCtrl::SyncPostCap, errCode) == 0x00, "");
static_assert(offsetof(ReqCtrl::SyncPostCap, output) == 0x0c, "");
static_assert(offsetof(ReqCtrl::SyncPostCap, unk_7c) == 0x7c, "");
static_assert(offsetof(ReqCtrl::SyncPostCap, completed) == 0x78, "");
static_assert(offsetof(ReqCtrl::SyncPostCap, mainRawCount) == 0x80, "");
static_assert(offsetof(ReqCtrl::SyncPostCap, mainRaw) == 0x88, "");
static_assert(offsetof(ReqCtrl::SyncPostCap, subRawCount) == 0xfc, "");
static_assert(offsetof(ReqCtrl::SyncPostCap, subRaw) == 0x104, "");

// SyncBaseCap：基底串流的拍照同步項目（配置處不在本模組，僅列出已知欄位；實際大小未知）
// SyncBaseBuf：基底串流 buffer 清單項目（配置處不在本模組，僅列出已知欄位；實際大小未知）
struct ReqCtrl::SyncBaseBuf {
    uint8_t pad_0000[4];
    void* buf;        // +0x04：ImageBuf*
    uint8_t flag8;    // +0x08：非 0 表示可處理
    uint8_t flag9;    // +0x09：非 0 時改走 queueBuffer 路徑
};
static_assert(offsetof(ReqCtrl::SyncBaseBuf, buf) == 0x04, "");
static_assert(offsetof(ReqCtrl::SyncBaseBuf, flag8) == 0x08, "");
static_assert(offsetof(ReqCtrl::SyncBaseBuf, flag9) == 0x09, "");

struct ReqCtrl::SyncBaseCap {
    int32_t errCode;  // +0x00：錯誤碼
    void* req;        // +0x04：請求（CaptureReq*）
};
static_assert(offsetof(ReqCtrl::SyncBaseCap, errCode) == 0x00, "");
static_assert(offsetof(ReqCtrl::SyncBaseCap, req) == 0x04, "");

}  // namespace excalibur
