// 【新功能，非原版】保留拍照時 ISP 使用的鏡頭暗角校正網格，供 camera.qcom 寫進 RAW 的 capture result
//（camera_hal/raw10/raw_device.cpp 以 dlsym 取用）。
#include <pthread.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "../include/cammw_bayer_layout.h"

namespace {

constexpr size_t kCells = 17 * 13;
constexpr size_t kValues = 4 * kCells;

pthread_mutex_t gMutex = PTHREAD_MUTEX_INITIALIZER;
float gMesh[kValues];  // 依通道排列：R、Gr、Gb、B
uint32_t gSequence;    // 0 表示還沒有資料

}  // namespace

extern "C" void cacaoHalCtrlPublishLsc(const void* mesh) {
    const auto* fields = static_cast<const excalibur_layout::LscMeshFields*>(mesh);
    if (fields->count != kCells) return;
    pthread_mutex_lock(&gMutex);
    for (size_t channel = 0; channel < 4; ++channel) {
        memcpy(gMesh + channel * kCells, fields->channel[channel], kCells * sizeof(float));
    }
    ++gSequence;
    pthread_mutex_unlock(&gMutex);
}

// 複製最近一次的網格到 out（count 須為 4*17*13），回傳序號；沒有資料時不寫 out、回傳 0。
extern "C" __attribute__((visibility("default"))) uint32_t cacao_halctrl_lsc_snapshot(float* out,
                                                                                      size_t count) {
    if (out == nullptr || count != kValues) return 0;
    pthread_mutex_lock(&gMutex);
    const uint32_t sequence = gSequence;
    if (sequence != 0) memcpy(out, gMesh, sizeof(gMesh));
    pthread_mutex_unlock(&gMutex);
    return sequence;
}
