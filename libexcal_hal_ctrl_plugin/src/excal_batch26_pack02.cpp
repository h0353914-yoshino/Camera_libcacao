// HalCtrl 第 26 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

extern "C" {
int32_t cammwCameraSetConfig(void*, const void*) __asm__("cammw_camera_set_config");
int32_t cammwUtilConvert(int32_t) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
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
    uint8_t cfg[0x23c];
    store<uint32_t>(cfg, 0x00, 0x13);
    store<uint32_t>(cfg, 0x04, load<uint32_t>(self, 0x2df0));
    store<uint32_t>(cfg, 0x08, load<uint32_t>(d, 0x04));
    store<uint32_t>(cfg, 0x0c, load<uint32_t>(d, 0x08));
    store<uint32_t>(cfg, 0x10, load<uint32_t>(d, 0x0c));
    store<uint32_t>(cfg, 0x14, load<uint32_t>(d, 0x10));
    store<uint32_t>(cfg, 0x18, load<uint32_t>(d, 0x14));
    store<uint32_t>(cfg, 0x1c, load<uint32_t>(d, 0x18) == 1 ? 1u : 0u);
    store<uint32_t>(cfg, 0x20, load<uint32_t>(d, 0x1c));
    store<uint32_t>(cfg, 0x24, load<uint32_t>(d, 0x20));
    const uint32_t count = load<uint32_t>(d, 0x24);
    store<uint32_t>(cfg, 0x28, count);
    for (uint32_t i = 0; i < count; ++i) {
        copyWords(cfg + 0x2c + i * 16, d + 0x28 + i * 16, 4);
    }
    store<uint8_t>(cfg, 0x22c, d[0x228]);
    copyWords(cfg + 0x230, d + 0x22c, 2);

    void* handle = load<void*>(self, 0x9a4);
    const int32_t converted = cammwUtilConvert(cammwCameraSetConfig(handle, cfg));
    if (converted < 0) {
        return converted;
    }
    // 虛擬呼叫 vtable[0xa4]：(this, this+0x4694, this->0x2df0, 0x234, &data)。
    void* vtable = load<void*>(self, 0);
    auto fn = reinterpret_cast<int32_t (*)(void*, void*, uint32_t, uint32_t, const void*)>(
        load<void*>(vtable, 0xa4));
    return fn(self, static_cast<uint8_t*>(self) + 0x4694, load<uint32_t>(self, 0x2df0), 0x234, d);
}
