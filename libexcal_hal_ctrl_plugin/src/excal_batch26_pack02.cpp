// HalCtrl 第 26 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>
#include "../include/excal_classes.h"
#include "../include/excal_param_a.h"
#include "../include/cammw_camera_base_layout.h"

extern "C" {
int32_t cammwCameraSetConfig(void*, const void*) __asm__("cammw_camera_set_config");
}

namespace {

// HwFocusStatsCtrlData 以值傳入（0x234 位元組）：r1..r3 與呼叫端堆疊共同承載。
struct FocusStatsCtrlDataBlob {
    uint8_t bytes[0x234];
};

// 以位元組偏移存取；複製用 volatile，避免編譯器把迴圈轉成 memcpy 呼叫（原廠為內嵌 vld1／vst1）。
template <typename T>
inline T load(const void* base, uint32_t offset) {
    return *reinterpret_cast<const T*>(static_cast<const uint8_t*>(base) + offset);
}

template <typename T>
inline void store(void* base, uint32_t offset, T value) {
    *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset) = value;
}

inline void copyWords(void* dst, const void* src, uint32_t words) {
    volatile uint32_t* out = reinterpret_cast<volatile uint32_t*>(dst);
    const volatile uint32_t* in = reinterpret_cast<const volatile uint32_t*>(src);
    for (uint32_t i = 0; i < words; ++i) {
        out[i] = in[i];
    }
}

}  // namespace

// ---- CammwCameraBayerBase::onSetIspFocusStatsData(HwFocusStatsCtrlData)（0x33260）----
extern "C" int32_t halCtrlBayerBaseOnSetIspFocusStatsData(void* self, FocusStatsCtrlDataBlob data)
    __asm__("_ZN9excalibur20CammwCameraBayerBase22onSetIspFocusStatsDataENS_20HwFocusStatsCtrlDataE");
extern "C" int32_t halCtrlBayerBaseOnSetIspFocusStatsData(void* self, FocusStatsCtrlDataBlob data) {
    const uint8_t* d = data.bytes;
    if (load<uint32_t>(d, 0x10) == 0 || load<uint32_t>(d, 0x14) == 0 || load<uint32_t>(d, 0x1c) == 0 ||
        load<uint32_t>(d, 0x20) == 0) {
        return 0;
    }
    // cammw_camera_set_config 的設定區塊（原廠 sp+4，長 0x23c）。
    uint8_t cfgBuffer[0x23c];
    auto* const cfg = reinterpret_cast<excalibur_layout::CammwSetConfigFocusStatsFields*>(cfgBuffer);
    const auto* const focus = reinterpret_cast<const excalibur_layout::HwFocusStatsCtrlDataFields*>(d);
    cfg->code = 0x13;
    cfg->seq = static_cast<excalibur_layout::CammwCameraBaseFields*>(self)->devConfigSeqWords[0];
    cfg->unk_8 = focus->unk_4;
    cfg->unk_c = focus->unk_8;
    cfg->unk_10 = focus->unk_c;
    cfg->unk_14 = focus->unk_10;
    cfg->unk_18 = focus->unk_14;
    cfg->modeIsOne = focus->mode == 1 ? 1u : 0u;
    cfg->unk_20 = focus->unk_1c;
    cfg->unk_24 = focus->unk_20;
    const uint32_t count = focus->count;
    cfg->count = count;
    for (uint32_t i = 0; i < count; ++i) {
        copyWords(&cfg->regions[i], &focus->regions[i], 4);
    }
    cfg->unk_22c = focus->unk_228;
    copyWords(&cfg->unk_230, &focus->unk_22c, 2);

    void* handle = static_cast<excalibur_layout::CammwCameraBaseFields*>(self)->cammwCamera;
    const int32_t converted = excalibur::CammwUtil::convert(static_cast<cammw_err_t>(cammwCameraSetConfig(handle, cfgBuffer)));
    if (converted < 0) {
        return converted;
    }
    // 虛擬呼叫 vtable[0xa4]：(this, this+0x4694, this->0x2df0, 0x234, &data)。
    void* vtable = load<void*>(self, 0);
    auto fn = reinterpret_cast<int32_t (*)(void*, void*, uint32_t, uint32_t, const void*)>(
        load<void*>(vtable, 0xa4));
    return fn(self, reinterpret_cast<uint8_t*>(&static_cast<excalibur_layout::CammwCameraBaseFields*>(self)->zoomCtrlLists[3]), static_cast<excalibur_layout::CammwCameraBaseFields*>(self)->devConfigSeqWords[0], 0x234, d);
}
