// 【新功能，非原版】app 請求的相容處理：在送給原廠流程前修正 settings。
#pragma once

#include <system/camera_metadata.h>

#include <cstdint>
#include <vector>

namespace raw10 {

struct FpsRange {
    int32_t lower;
    int32_t upper;
};

// 取自靜態 metadata 的合法範圍。取不到的項目不處理。
struct CompatLimits {
    std::vector<FpsRange> fpsRanges;
    std::vector<uint8_t> controlModes;
    std::vector<uint8_t> sceneModes;
    int32_t activeWidth = 0;
    int32_t activeHeight = 0;
    int64_t exposureMin = 0;
    int64_t exposureMax = 0;
    int64_t maxFrameDuration = 0;
    int32_t sensitivityMin = 0;
    int32_t sensitivityMax = 0;
    float minFocusDistance = 0.0f;  // 屈光度
};

CompatLimits readCompatLimits(const camera_metadata_t* characteristics);

// 對焦處理需要跨請求的狀態；呼叫端負責加鎖。
struct AfCompatState {
    uint8_t baseMode = ANDROID_CONTROL_AF_MODE_OFF;  // app 最後一次非 AUTO 的對焦模式
    int32_t region[5] = {};                          // 上一個請求的第一個對焦區域
    bool holding = false;   // 拍照的 AUTO 觸發改成連續對焦鎖定中
    bool tapping = false;   // 錄影中點選對焦：暫時的一次性對焦中
    uint32_t tapFrame = 0;  // 開始一次性對焦的 frame number
};

// app 原本的值與實際送出的值不同、回報時要改回去的欄位。
struct AfRestore {
    bool active = false;
    uint8_t mode = 0;
    uint8_t trigger = 0;
};

// 就地修正 settings（需預留至少 4 個欄位的空間，供缺少的欄位使用）。
AfRestore applyRequestCompat(camera_metadata_t* settings, const CompatLimits& limits,
                             AfCompatState& af, uint32_t frameNumber);

// 由結果的 AF 狀態結束點選對焦。
void updateAfCompat(AfCompatState& af, uint32_t frameNumber, uint8_t afState);

// 寫入單一 byte 欄位（不存在時新增）。
bool putByte(camera_metadata_t* metadata, uint32_t tag, uint8_t value);

// 兩份 metadata 的欄位與內容是否相同（不比較順序）。
bool sameMetadata(const camera_metadata_t* left, const camera_metadata_t* right);

}  // namespace raw10
