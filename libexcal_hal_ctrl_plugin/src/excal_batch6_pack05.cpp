// HalCtrl 第 6 批第 5 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" {
int32_t cammwCameraSetConfig(void*, void*) __asm__("cammw_camera_set_config");
int32_t cammwUtilConvert(int32_t) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

}  // namespace

// ---- CammwCameraBase::onSetFlashCtrlData(FlashCtrlData)（0x2c8c8）----
// 參數 FlashCtrlData 以 r1、r2、r3 傳入（三個暫存器）。
// 回傳值為最後一次呼叫的 r0（convert 結果或 vtable 呼叫結果），故非 void。
extern "C" int32_t halCtrlBaseOnSetFlashCtrlData(void* self, uint32_t r1, uint32_t r2, uint32_t r3)
    __asm__("_ZN9excalibur15CammwCameraBase18onSetFlashCtrlDataENS_13FlashCtrlDataE");
extern "C" int32_t halCtrlBaseOnSetFlashCtrlData(void* self, uint32_t r1, uint32_t r2, uint32_t r3) {
    uint32_t data[3] = {r1, r2, r3};

    // 設定項目 5：值為 this[0x2df0]，旗標為兩個條件的 AND（r1 低位元組非零，且 r1 的 0xff00 位元非零）。
    uint32_t hiNonZero = (r1 & 0xff00u) != 0 ? 1u : 0u;
    uint32_t loNonZero = static_cast<uint8_t>(r1) != 0 ? 1u : 0u;
    uint16_t flag = static_cast<uint16_t>(loNonZero & hiNonZero);

    uint8_t cfg[12];
    at<uint32_t>(cfg, 0) = 5;
    at<uint32_t>(cfg, 4) = F(self)->devConfigSeqWords[0];
    at<uint16_t>(cfg, 8) = flag;

    int32_t r = cammwUtilConvert(cammwCameraSetConfig(F(self)->cammwCamera, cfg));
    if (r < 0) {
        return r;
    }

    void* fn = vslot<void*>(self, 0xa4);
    using Fn = int32_t (*)(void*, void*, uint32_t, uint32_t, void*);
    return reinterpret_cast<Fn>(fn)(self, &F(self)->ctrlDataLists[4], F(self)->devConfigSeqWords[0], 12,
                                    data);
}

// ---- CammwCameraBase::onSetTestPattern(TestPatternType, unsigned int const*, unsigned int)（0x2c964）----
// 回傳值為最後一次呼叫的 r0，故非 void。frame[0] 為原廠保存的 type，frame[1..7] 為設定內容（config 指向 frame[1]）。
extern "C" uint32_t halCtrlBaseConvertTestPattern(uint32_t type)
    __asm__("_ZN9excalibur15CammwCameraBase7convertENS_15TestPatternTypeE");
extern "C" int32_t halCtrlBaseOnSetTestPattern(void* self, uint32_t type, const uint32_t* vals, uint32_t n)
    __asm__("_ZN9excalibur15CammwCameraBase16onSetTestPatternENS_15TestPatternTypeEPKjj");
extern "C" int32_t halCtrlBaseOnSetTestPattern(void* self, uint32_t type, const uint32_t* vals, uint32_t n) {
    uint32_t frame[8];
    frame[0] = type;
    frame[1] = 3;
    frame[2] = F(self)->devConfigSeqWords[0];
    frame[3] = halCtrlBaseConvertTestPattern(type);

    uint32_t cnt = n < 4 ? n : 4;
    for (uint32_t i = 0; i < cnt; ++i) {
        frame[4 + i] = vals[i];
    }

    int32_t r = cammwUtilConvert(cammwCameraSetConfig(F(self)->cammwCamera, &frame[1]));
    if (r < 0) {
        return r;
    }
    void* fn = vslot<void*>(self, 0xa4);
    using Fn = int32_t (*)(void*, void*, uint32_t, uint32_t, void*);
    return reinterpret_cast<Fn>(fn)(self, &F(self)->ctrlDataLists[7], F(self)->devConfigSeqWords[0], 4,
                                    &frame[0]);
}

// ---- CammwCameraBase::onSetSensorBayerStatsCtrlData(HwSensorBayerStatsCtrlData)（0x2d1c0）----
// 參數為 8 個字：r1、r2、r3 與堆疊 5 個字（原廠以 ip、r1、r5、r7、r0 依序讀入）。
// 回傳值為最後一次呼叫的 r0，故非 void。
extern "C" int32_t halCtrlBaseOnSetSensorBayerStatsCtrlData(void* self, uint32_t w0, uint32_t w1, uint32_t w2,
                                                             uint32_t w3, uint32_t w4, uint32_t w5, uint32_t w6,
                                                             uint32_t w7)
    __asm__("_ZN9excalibur15CammwCameraBase29onSetSensorBayerStatsCtrlDataENS_26HwSensorBayerStatsCtrlDataE");
extern "C" int32_t halCtrlBaseOnSetSensorBayerStatsCtrlData(void* self, uint32_t w0, uint32_t w1, uint32_t w2,
                                                             uint32_t w3, uint32_t w4, uint32_t w5, uint32_t w6,
                                                             uint32_t w7) {
    uint32_t st[8] = {w0, w1, w2, w3, w4, w5, w6, w7};
    uint32_t cfg[9];
    cfg[0] = 6;
    cfg[1] = F(self)->devConfigSeqWords[0];
    cfg[2] = w1;
    cfg[3] = w2;
    cfg[4] = w3;
    cfg[5] = w4;
    cfg[6] = w5;
    cfg[7] = w6;
    cfg[8] = w7;

    int32_t r = cammwUtilConvert(cammwCameraSetConfig(F(self)->cammwCamera, &cfg[0]));
    if (r < 0) {
        return r;
    }
    void* fn = vslot<void*>(self, 0xa4);
    using Fn = int32_t (*)(void*, void*, uint32_t, uint32_t, void*);
    return reinterpret_cast<Fn>(fn)(self, &F(self)->ctrlDataLists[1], F(self)->devConfigSeqWords[0], 0x234,
                                    &st[0]);
}

// ---- CammwCameraBase::onSetLensCtrlData(LensCtrlData const*)（0x2d100）----
// 迴圈兩次：每次從 LensCtrlData 的 0x28 位元組區塊取值，整理成 config 區塊（9 個字）。回傳值為最後一次呼叫的 r0，故非 void。
extern "C" int32_t halCtrlBaseOnSetLensCtrlData(void* self, const uint32_t* lens)
    __asm__("_ZN9excalibur15CammwCameraBase17onSetLensCtrlDataEPKNS_12LensCtrlDataE");
extern "C" int32_t halCtrlBaseOnSetLensCtrlData(void* self, const uint32_t* lens) {
    uint32_t cfg[20];
    cfg[0] = 0xf;
    cfg[1] = F(self)->devConfigSeqWords[0];
    uint32_t r3 = 0;
    for (uint32_t i = 0; i < 2; ++i) {
        uint32_t k0 = 2 + 9 * i;
        uint32_t v = lens[1 + 10 * i];
        uint32_t w = lens[2 + 10 * i];
        uint32_t a;
        uint32_t b;
        if (v != 0) {
            b = static_cast<int32_t>(w) < 0 ? 0u - w : w;
            a = w >> 31;
        } else {
            a = 2;
            b = w;
        }
        cfg[k0] = a;
        cfg[k0 + 1] = b;
        for (uint32_t j = 0; j < 4; ++j) {
            cfg[k0 + 2 + j] = lens[3 + 10 * i + j];
        }
        uint32_t e5 = lens[9 + 10 * i];
        if (e5 < 3) {
            r3 = e5;
        }
        cfg[k0 + 6] = lens[7 + 10 * i];
        cfg[k0 + 7] = lens[8 + 10 * i];
        cfg[k0 + 8] = r3;
    }

    int32_t r = cammwUtilConvert(cammwCameraSetConfig(F(self)->cammwCamera, &cfg[0]));
    if (r < 0) {
        return r;
    }
    void* fn = vslot<void*>(self, 0xa4);
    using Fn = int32_t (*)(void*, void*, uint32_t, uint32_t, const uint32_t*);
    return reinterpret_cast<Fn>(fn)(self, &F(self)->lensCtrlList, F(self)->devConfigSeqWords[0], 0x50, lens);
}
