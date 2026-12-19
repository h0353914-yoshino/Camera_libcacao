// cammw_buf_t —— gralloc/ashmem/heap 配置路徑共用的「豐富」影像描述子。
//
// 跟 cammw_util_internal.h 的 cammw_util_image_buffer_t（24 bytes，6 words）是
// **不同的結構**，但前 6 個 word（base/size/fd/handle/type/cleanup_flag）位置相同。
// 這個是 104 bytes（kong 這輪合成的 'cammw_buf_t' 也是 104 bytes/21 fields），
// gralloc_alloc/ashmem_alloc/heap_alloc/gralloc_make_buf_from_private_handle
// 都在填這個。
//
// 每個 word 的語意是從 cammw_util_gralloc_make_buf_from_private_handle
// （decompiled.c @ 0x14b50）逐行推回來的：
//   base            = (int)private_handle->base   （只留低 32 位，32-bit target）
//   size            = private_handle->size
//   fd              = private_handle->fd
//   handle          = private_handle 指標本身（ashmem/heap 路徑寫 -1 或 0 表示無）
//   attr_or_type_4  = gralloc 路徑寫呼叫端傳進來的 attribute_values 指標；
//                     ashmem/heap 路徑寫 type（待定，見下）
//   cleanup_flag    = 低位元組（沒被這個函式碰過，保留）
//   pixel_format    = 呼叫端傳的 pixel_format（不是 private_handle 裡的）
//   width/height    = 呼叫時的 width/height 參數
//   offset          = private_handle->offset
//   plane_offset1/2 = 依格式而定的 plane 偏移（各分支自己算）
//   stride/v_stride = 初值 = private_handle->width/height，部分格式改算
//   usage_or_color_space = 呼叫端傳的 usage/color_space 參數
//   reserved_f/10   = 0（保留）
//   width2/height2  = 同 width/height（重複存一次）
//   image_size_or_type = 依格式而定的總影像大小（shmem attach 路徑寫 type，待定）
//   reserved_tail   = 0（尾端 6 個 word 保留）
//
// ashmem_alloc/heap_alloc 用同一顆結構但從 0 開始配置（不是包 private
// handle），欄位語意大致對得上（size/fd/mmap base/format/width/height/
// stride/plane offsets），個別函式裡再註記差異。
//
// 存取方式：
//   - cammw_buf_t::f 為具名成員（shmem.cpp 使用）。
//   - cammw_buf_t::w 為 word 陣列，配合下方 cammw_buf_word 索引常數
//     （gralloc_alloc.cpp、gralloc_descriptor.cpp、heap_ashmem_alloc.cpp 仍使用）。
//   兩者共用同一塊 104 bytes，由 static_assert 鎖定偏移。

#pragma once

#include <stddef.h>
#include <stdint.h>

// 具名版面（與 cammw_buf_t::w 同一塊記憶體）。
struct cammw_buf_fields_t
{
  int32_t base;                  // [0x00] 映射位址
  int32_t size;                  // [0x01]
  int32_t fd;                    // [0x02] -1 表示無
  int32_t handle;                // [0x03] private_handle_t*，以 int32 存放
  int32_t attr_or_type_4;        // [0x04] gralloc 路徑為 attribute 指標；其餘路徑為 type（待定）
  uint8_t cleanup_flag;          // [0x05] 低位元組
  uint8_t reserved_5[3];         // [0x05] 高 3 個位元組
  int32_t pixel_format;          // [0x06]
  int32_t width;                 // [0x07]
  int32_t height;                // [0x08]
  int32_t offset;                // [0x09]
  int32_t plane_offset1;         // [0x0a]
  int32_t plane_offset2;         // [0x0b]
  int32_t stride;                // [0x0c]
  int32_t v_stride;              // [0x0d]
  int32_t usage_or_color_space;  // [0x0e]
  int32_t reserved_f;            // [0x0f]
  int32_t reserved_10;           // [0x10]
  int32_t width2;                // [0x11]
  int32_t height2;               // [0x12]
  int32_t image_size_or_type;    // [0x13] 總影像大小（shmem attach 路徑寫 type，待定）
  int32_t reserved_tail[6];      // [0x14..0x19]
};
static_assert(sizeof(cammw_buf_fields_t) == 104, "cammw_buf_fields_t 必須與 cammw_buf_t 同大小");
static_assert(offsetof(cammw_buf_fields_t, base) == 0x00, "word 0");
static_assert(offsetof(cammw_buf_fields_t, size) == 0x04, "word 1");
static_assert(offsetof(cammw_buf_fields_t, fd) == 0x08, "word 2");
static_assert(offsetof(cammw_buf_fields_t, handle) == 0x0c, "word 3");
static_assert(offsetof(cammw_buf_fields_t, attr_or_type_4) == 0x10, "word 4");
static_assert(offsetof(cammw_buf_fields_t, cleanup_flag) == 0x14, "word 5（低位元組）");
static_assert(offsetof(cammw_buf_fields_t, pixel_format) == 0x18, "word 6");
static_assert(offsetof(cammw_buf_fields_t, width) == 0x1c, "word 7");
static_assert(offsetof(cammw_buf_fields_t, height) == 0x20, "word 8");
static_assert(offsetof(cammw_buf_fields_t, offset) == 0x24, "word 9");
static_assert(offsetof(cammw_buf_fields_t, plane_offset1) == 0x28, "word 0xa");
static_assert(offsetof(cammw_buf_fields_t, plane_offset2) == 0x2c, "word 0xb");
static_assert(offsetof(cammw_buf_fields_t, stride) == 0x30, "word 0xc");
static_assert(offsetof(cammw_buf_fields_t, v_stride) == 0x34, "word 0xd");
static_assert(offsetof(cammw_buf_fields_t, usage_or_color_space) == 0x38, "word 0xe");
static_assert(offsetof(cammw_buf_fields_t, width2) == 0x44, "word 0x11");
static_assert(offsetof(cammw_buf_fields_t, height2) == 0x48, "word 0x12");
static_assert(offsetof(cammw_buf_fields_t, image_size_or_type) == 0x4c, "word 0x13");

struct cammw_buf_t
{
  union
  {
    int32_t w[26]; // 26 * 4 = 104 bytes；word 索引存取（見 cammw_buf_word）
    cammw_buf_fields_t f; // 具名成員存取
  };
};
static_assert(sizeof(cammw_buf_t) == 104, "kong 合成的 cammw_buf_t 大小");

// cammw_util_shmem_attach_image_buf 的來源 src5（ckb 傳 unsigned int src5[3]）。
struct cammw_plane_offsets_t
{
  int32_t offset;        // src5[0] → 視窗在大 buffer 裡的起點
  int32_t plane_offset1; // src5[1]
  int32_t plane_offset2; // src5[2]
};
static_assert(sizeof(cammw_plane_offsets_t) == 12, "src5 是 3 個 word");

// 以下為 cammw_buf_t::w 的 word 索引常數，供尚未轉為具名成員的檔案使用。
enum cammw_buf_word : int
{
  kCammwBufBase = 0,
  kCammwBufSize = 1,
  kCammwBufFd = 2,
  kCammwBufPrivHandle = 3,
  kCammwBufAttrPtr = 4,
  kCammwBufPixelFormat = 6,
  kCammwBufWidth = 7,
  kCammwBufHeight = 8,
  kCammwBufOffset = 9,
  kCammwBufPlaneOffset1 = 0xa,
  kCammwBufPlaneOffset2 = 0xb,
  kCammwBufStride = 0xc,
  kCammwBufVStride = 0xd,
  kCammwBufUsageOrColorSpace = 0xe,
  kCammwBufWidth2 = 0x11,
  kCammwBufHeight2 = 0x12,
  kCammwBufImageSize = 0x13,
};
