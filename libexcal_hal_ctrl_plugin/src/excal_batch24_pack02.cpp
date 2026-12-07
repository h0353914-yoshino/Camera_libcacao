// HalCtrl 還原（第 24 批，資料包 02，原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch4.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

// 外部函式（本檔只宣告）。
extern "C" int cammw_camera_set_config(void*, void*);
extern "C" int cammwUtilConvertErr(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

}  // namespace

// ---- CammwCameraBase::onSetSensorPdStatsCtrlData(HwFocusStatsCtrlData)（0x2d258）----
// 輸入結構以值傳遞：前 12 位元組在 r1..r3，其餘 0x228 位元組在堆疊（與原廠 callee 端副本一致）。
// 結構位元組偏移（S[i] 為第 i 個字）：S[9] = 陣列筆數（0x24），S[10] 起為每筆 16 位元組的陣列（0x28 起），
// S[6]（0x18）為旗標比較 == 1，S[138] 為單一位元組，S[139]、S[140] 為兩個字。
// 送出的設定為 0x238 位元組：word0=7、word1=this+0x2df0，其後依上述欄位排列。
// 成功（>= 0）時以 vtable+0xa4 呼叫 (this, this+0x407c, this[0x2df0], 0x234, &S)。
// 原廠以 r0 回傳最後一次呼叫的結果（convert 的錯誤碼，或虛擬函式的回傳值），故回傳該值。
extern "C" int cammwCameraOnSetSensorPdStatsCtrlData(void* self, uint32_t w0, uint32_t w1, uint32_t w2,
                                                     uint32_t st0)
    __asm__("_ZN9excalibur15CammwCameraBase26onSetSensorPdStatsCtrlDataENS_20HwFocusStatsCtrlDataE");
extern "C" int cammwCameraOnSetSensorPdStatsCtrlData(void* self, uint32_t w0, uint32_t w1, uint32_t w2,
                                                     uint32_t st0) {
    // S：輸入結構的完整副本（0x234 位元組）。
    uint32_t S[141];
    const uint32_t* stk = &st0;
    S[0] = w0;
    S[1] = w1;
    S[2] = w2;
    for (uint32_t i = 3; i < 141; ++i) {
        S[i] = stk[i - 3];
    }

    uint8_t cfg[0x238];
    at<uint32_t>(cfg, 0x00) = 7;
    at<uint32_t>(cfg, 0x04) = F(self)->devConfigSeqWords[0];
    at<uint32_t>(cfg, 0x08) = S[1];
    at<uint32_t>(cfg, 0x0c) = S[2];
    at<uint32_t>(cfg, 0x10) = S[3];
    at<uint32_t>(cfg, 0x14) = S[4];
    at<uint32_t>(cfg, 0x18) = S[5];
    at<uint32_t>(cfg, 0x1c) = (S[6] == 1) ? 1 : 0;
    at<uint32_t>(cfg, 0x20) = S[7];
    at<uint32_t>(cfg, 0x24) = S[8];
    at<uint32_t>(cfg, 0x28) = S[9];
    // 陣列：筆數 S[9]，每筆 16 位元組，來源自 S[40]，目的 cfg+0x2c 起。
    for (uint32_t i = 0; i < S[9]; ++i) {
        uint32_t src = 10 + 4 * i;
        uint32_t dst = 0x2c + 16 * i;
        at<uint32_t>(cfg, dst + 0) = S[src + 0];
        at<uint32_t>(cfg, dst + 4) = S[src + 1];
        at<uint32_t>(cfg, dst + 8) = S[src + 2];
        at<uint32_t>(cfg, dst + 12) = S[src + 3];
    }
    at<uint8_t>(cfg, 0x22c) = static_cast<uint8_t>(S[138]);
    at<uint32_t>(cfg, 0x230) = S[139];
    at<uint32_t>(cfg, 0x234) = S[140];

    int r = cammwUtilConvertErr(cammw_camera_set_config(F(self)->cammwCamera, cfg));
    if (r >= 0) {
        using Fn = int (*)(void*, void*, uint32_t, uint32_t, void*);
        r = vslot<Fn>(self, 0xa4)(self, &F(self)->ctrlDataLists[2],
                                  F(self)->devConfigSeqWords[0], 0x234, S);
    }
    return r;
}
