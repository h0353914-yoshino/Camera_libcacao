// HalCtrl 第 6 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" {
void ptrLockListRemoveAllBase(void*) __asm__("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEE9removeAllEv");
void PAL_MemCopy(void*, const void*, uint32_t);
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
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

// ---- CammwCameraBase::getScanAfFrameRateInfo(unsigned int, unsigned int*)（0x2b7ca）----

// ---- CammwCameraBase::setExposureCtrlData(ExposureCtrlData const*, Mode, long long)（0x2aefc）----
// 參數：r0=this、r1=ExposureCtrlData 指標、r2=Mode、r3 空出、堆疊 [0]/[4] 為 64 位元值（低、高）。
// 回傳值為最後一次呼叫的 r0，故非 void。
extern "C" int32_t halCtrlBaseSetExposureCtrlData(void* self, const uint8_t* src, uint32_t mode, uint32_t r3res,
                                                  uint32_t xlo, uint32_t xhi)
    __asm__("_ZN9excalibur15CammwCameraBase19setExposureCtrlDataEPKNS_16ExposureCtrlDataENS0_4ModeEx");
extern "C" int32_t halCtrlBaseSetExposureCtrlData(void* self, const uint8_t* src, uint32_t mode, uint32_t r3res,
                                                  uint32_t xlo, uint32_t xhi) {
    (void)r3res;
    uint8_t buf[2][0x1dc];
    for (uint32_t i = 0; i < 2; ++i) {
        aeabiMemcpy4(buf[i], src + 0x1dc * i, 0x1dc);
    }
    F(self)->pendingSlots[1].requestWords[0] = xlo;
    F(self)->pendingSlots[1].valid = 1;
    F(self)->pendingSlots[1].requestWords[1] = xhi;
    PAL_MemCopy(F(self)->pendingSlots[1].data, buf, 0x3b8);

    if (F(self)->reqIdActive != 0) {
        void* fn = vslot<void*>(self, 0x98);
        using Fn = int32_t (*)(void*, uint32_t, void*, void*, uint32_t, uint32_t);
        return reinterpret_cast<Fn>(fn)(self, 1, buf, fn, xlo, xhi);
    }
    void* fn = vslot<void*>(self, 0xb8);
    using Fn = int32_t (*)(void*, void*, uint32_t, uint32_t);
    return reinterpret_cast<Fn>(fn)(self, buf, mode, F(self)->f_a65);
}

// ---- CammwCameraBase::deleteList()（0x2c61c）：依序 removeAll 兩個 PtrLockList ----

// ---- CammwCameraBase::setIspFocusStatsData(HwFocusStatsCtrlData, long long)（0x2afac）----
// 參數：r0=this；結構 0x234 位元組前 12 位元組在 r1..r3，其餘 0x228 位元組在堆疊 [0..0x227]；64 位元 x 在堆疊 [0x228]（低）、[0x22c]（高）。
// 回傳值為最後一次呼叫的 r0，故非 void。
extern "C" int32_t halCtrlBaseSetIspFocusStatsData(void* self, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t s8, uint32_t s9, uint32_t s10, uint32_t s11, uint32_t s12, uint32_t s13, uint32_t s14, uint32_t s15, uint32_t s16, uint32_t s17, uint32_t s18, uint32_t s19, uint32_t s20, uint32_t s21, uint32_t s22, uint32_t s23, uint32_t s24, uint32_t s25, uint32_t s26, uint32_t s27, uint32_t s28, uint32_t s29, uint32_t s30, uint32_t s31, uint32_t s32, uint32_t s33, uint32_t s34, uint32_t s35, uint32_t s36, uint32_t s37, uint32_t s38, uint32_t s39, uint32_t s40, uint32_t s41, uint32_t s42, uint32_t s43, uint32_t s44, uint32_t s45, uint32_t s46, uint32_t s47, uint32_t s48, uint32_t s49, uint32_t s50, uint32_t s51, uint32_t s52, uint32_t s53, uint32_t s54, uint32_t s55, uint32_t s56, uint32_t s57, uint32_t s58, uint32_t s59, uint32_t s60, uint32_t s61, uint32_t s62, uint32_t s63, uint32_t s64, uint32_t s65, uint32_t s66, uint32_t s67, uint32_t s68, uint32_t s69, uint32_t s70, uint32_t s71, uint32_t s72, uint32_t s73, uint32_t s74, uint32_t s75, uint32_t s76, uint32_t s77, uint32_t s78, uint32_t s79, uint32_t s80, uint32_t s81, uint32_t s82, uint32_t s83, uint32_t s84, uint32_t s85, uint32_t s86, uint32_t s87, uint32_t s88, uint32_t s89, uint32_t s90, uint32_t s91, uint32_t s92, uint32_t s93, uint32_t s94, uint32_t s95, uint32_t s96, uint32_t s97, uint32_t s98, uint32_t s99, uint32_t s100, uint32_t s101, uint32_t s102, uint32_t s103, uint32_t s104, uint32_t s105, uint32_t s106, uint32_t s107, uint32_t s108, uint32_t s109, uint32_t s110, uint32_t s111, uint32_t s112, uint32_t s113, uint32_t s114, uint32_t s115, uint32_t s116, uint32_t s117, uint32_t s118, uint32_t s119, uint32_t s120, uint32_t s121, uint32_t s122, uint32_t s123, uint32_t s124, uint32_t s125, uint32_t s126, uint32_t s127, uint32_t s128, uint32_t s129, uint32_t s130, uint32_t s131, uint32_t s132, uint32_t s133, uint32_t s134, uint32_t s135, uint32_t s136, uint32_t s137, uint32_t xlo, uint32_t xhi)
    __asm__("_ZN9excalibur15CammwCameraBase20setIspFocusStatsDataENS_20HwFocusStatsCtrlDataEx");
extern "C" int32_t halCtrlBaseSetIspFocusStatsData(void* self, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7, uint32_t s8, uint32_t s9, uint32_t s10, uint32_t s11, uint32_t s12, uint32_t s13, uint32_t s14, uint32_t s15, uint32_t s16, uint32_t s17, uint32_t s18, uint32_t s19, uint32_t s20, uint32_t s21, uint32_t s22, uint32_t s23, uint32_t s24, uint32_t s25, uint32_t s26, uint32_t s27, uint32_t s28, uint32_t s29, uint32_t s30, uint32_t s31, uint32_t s32, uint32_t s33, uint32_t s34, uint32_t s35, uint32_t s36, uint32_t s37, uint32_t s38, uint32_t s39, uint32_t s40, uint32_t s41, uint32_t s42, uint32_t s43, uint32_t s44, uint32_t s45, uint32_t s46, uint32_t s47, uint32_t s48, uint32_t s49, uint32_t s50, uint32_t s51, uint32_t s52, uint32_t s53, uint32_t s54, uint32_t s55, uint32_t s56, uint32_t s57, uint32_t s58, uint32_t s59, uint32_t s60, uint32_t s61, uint32_t s62, uint32_t s63, uint32_t s64, uint32_t s65, uint32_t s66, uint32_t s67, uint32_t s68, uint32_t s69, uint32_t s70, uint32_t s71, uint32_t s72, uint32_t s73, uint32_t s74, uint32_t s75, uint32_t s76, uint32_t s77, uint32_t s78, uint32_t s79, uint32_t s80, uint32_t s81, uint32_t s82, uint32_t s83, uint32_t s84, uint32_t s85, uint32_t s86, uint32_t s87, uint32_t s88, uint32_t s89, uint32_t s90, uint32_t s91, uint32_t s92, uint32_t s93, uint32_t s94, uint32_t s95, uint32_t s96, uint32_t s97, uint32_t s98, uint32_t s99, uint32_t s100, uint32_t s101, uint32_t s102, uint32_t s103, uint32_t s104, uint32_t s105, uint32_t s106, uint32_t s107, uint32_t s108, uint32_t s109, uint32_t s110, uint32_t s111, uint32_t s112, uint32_t s113, uint32_t s114, uint32_t s115, uint32_t s116, uint32_t s117, uint32_t s118, uint32_t s119, uint32_t s120, uint32_t s121, uint32_t s122, uint32_t s123, uint32_t s124, uint32_t s125, uint32_t s126, uint32_t s127, uint32_t s128, uint32_t s129, uint32_t s130, uint32_t s131, uint32_t s132, uint32_t s133, uint32_t s134, uint32_t s135, uint32_t s136, uint32_t s137, uint32_t xlo, uint32_t xhi) {
    const uint32_t words[3 + 138] = {w0, w1, w2, s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, s12, s13, s14, s15, s16, s17, s18, s19, s20, s21, s22, s23, s24, s25, s26, s27, s28, s29, s30, s31, s32, s33, s34, s35, s36, s37, s38, s39, s40, s41, s42, s43, s44, s45, s46, s47, s48, s49, s50, s51, s52, s53, s54, s55, s56, s57, s58, s59, s60, s61, s62, s63, s64, s65, s66, s67, s68, s69, s70, s71, s72, s73, s74, s75, s76, s77, s78, s79, s80, s81, s82, s83, s84, s85, s86, s87, s88, s89, s90, s91, s92, s93, s94, s95, s96, s97, s98, s99, s100, s101, s102, s103, s104, s105, s106, s107, s108, s109, s110, s111, s112, s113, s114, s115, s116, s117, s118, s119, s120, s121, s122, s123, s124, s125, s126, s127, s128, s129, s130, s131, s132, s133, s134, s135, s136, s137};
    alignas(4) uint8_t buf[0x234];
    for (uint32_t k = 0; k < 3 + 138; ++k) {
        at<uint32_t>(buf, 4 * k) = words[k];
    }
    F(self)->pendingSlots[5].valid = 1;
    F(self)->pendingSlots[5].requestWords[1] = xhi;
    F(self)->pendingSlots[5].requestWords[0] = xlo;
    PAL_MemCopy(F(self)->pendingSlots[5].data, buf, 0x234);

    if (F(self)->reqIdActive != 0) {
        void* fn = vslot<void*>(self, 0x98);
        using Fn = int32_t (*)(void*, uint32_t, void*, void*, uint32_t, uint32_t);
        return reinterpret_cast<Fn>(fn)(self, 5, buf, fn, xlo, xhi);
    }
    void* fn = vslot<void*>(self, 0xc8);
    using Fn = int32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return reinterpret_cast<Fn>(fn)(self, w0, w1, w2, s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, s12, s13, s14, s15, s16, s17, s18, s19, s20, s21, s22, s23, s24, s25, s26, s27, s28, s29, s30, s31, s32, s33, s34, s35, s36, s37, s38, s39, s40, s41, s42, s43, s44, s45, s46, s47, s48, s49, s50, s51, s52, s53, s54, s55, s56, s57, s58, s59, s60, s61, s62, s63, s64, s65, s66, s67, s68, s69, s70, s71, s72, s73, s74, s75, s76, s77, s78, s79, s80, s81, s82, s83, s84, s85, s86, s87, s88, s89, s90, s91, s92, s93, s94, s95, s96, s97, s98, s99, s100, s101, s102, s103, s104, s105, s106, s107, s108, s109, s110, s111, s112, s113, s114, s115, s116, s117, s118, s119, s120, s121, s122, s123, s124, s125, s126, s127, s128, s129, s130, s131, s132, s133, s134, s135, s136, s137);
}

// ---- CammwCameraBase::setIspBayerStatsData(HwBayerStatsCtrlData, long long)（0x2b034）----
// 參數：r0=this；結構前三字在 r1..r3，其後五字在堆疊 [0..0x10]（結構共 0x20 位元組）；堆疊 [0x14] 未使用；64 位元 x 在 [0x18]（低）、[0x1c]（高）。
// 回傳值為最後一次呼叫的 r0，故非 void。
extern "C" int32_t halCtrlBaseSetIspBayerStatsData(void* self, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t s0,
                                                   uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4,
                                                   uint32_t /*pad*/, uint32_t xlo, uint32_t xhi)
    __asm__("_ZN9excalibur15CammwCameraBase20setIspBayerStatsDataENS_20HwBayerStatsCtrlDataEx");
extern "C" int32_t halCtrlBaseSetIspBayerStatsData(void* self, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t s0,
                                                   uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4,
                                                   uint32_t /*pad*/, uint32_t xlo, uint32_t xhi) {
    alignas(4) uint8_t buf[0x20];
    const uint32_t words[8] = {w0, w1, w2, s0, s1, s2, s3, s4};
    for (uint32_t k = 0; k < 8; ++k) {
        at<uint32_t>(buf, 4 * k) = words[k];
    }
    F(self)->pendingSlots[4].requestWords[1] = xhi;
    F(self)->pendingSlots[4].requestWords[0] = xlo;
    F(self)->pendingSlots[4].valid = 1;
    PAL_MemCopy(F(self)->pendingSlots[4].data, buf, 0x20);

    if (F(self)->reqIdActive != 0) {
        void* fn = vslot<void*>(self, 0x98);
        using Fn = int32_t (*)(void*, uint32_t, void*, void*, uint32_t, uint32_t);
        return reinterpret_cast<Fn>(fn)(self, 4, buf, fn, xlo, xhi);
    }
    void* fn = vslot<void*>(self, 0xcc);
    using Fn = int32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return reinterpret_cast<Fn>(fn)(self, w0, w1, w2, s0, s1, s2, s3, s4);
}

// ---- CammwCameraBase::setIspHistStatsData(HwHistStatsCtrlData, long long)（0x2b0e4）----
// 參數：r0=this；結構前三字在 r1..r3，其後六字在堆疊 [0..0x14]（結構共 0x24 位元組）；64 位元 x 在 [0x18]（低）、[0x1c]（高）。
// 回傳值為最後一次呼叫的 r0，故非 void。
extern "C" int32_t halCtrlBaseSetIspHistStatsData(void* self, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t s0,
                                                  uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5,
                                                  uint32_t xlo, uint32_t xhi)
    __asm__("_ZN9excalibur15CammwCameraBase19setIspHistStatsDataENS_19HwHistStatsCtrlDataEx");
extern "C" int32_t halCtrlBaseSetIspHistStatsData(void* self, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t s0,
                                                  uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5,
                                                  uint32_t xlo, uint32_t xhi) {
    alignas(4) uint8_t buf[0x24];
    const uint32_t words[9] = {w0, w1, w2, s0, s1, s2, s3, s4, s5};
    for (uint32_t k = 0; k < 9; ++k) {
        at<uint32_t>(buf, 4 * k) = words[k];
    }
    F(self)->pendingSlots[6].requestWords[1] = xhi;
    F(self)->pendingSlots[6].requestWords[0] = xlo;
    F(self)->pendingSlots[6].valid = 1;
    PAL_MemCopy(F(self)->pendingSlots[6].data, buf, 0x24);

    if (F(self)->reqIdActive != 0) {
        void* fn = vslot<void*>(self, 0x98);
        using Fn = int32_t (*)(void*, uint32_t, void*, void*, uint32_t, uint32_t);
        return reinterpret_cast<Fn>(fn)(self, 6, buf, fn, xlo, xhi);
    }
    void* fn = vslot<void*>(self, 0xd0);
    using Fn = int32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                           uint32_t);
    return reinterpret_cast<Fn>(fn)(self, w0, w1, w2, s0, s1, s2, s3, s4, s5);
}

// ---- CammwCameraBase::setTestPattern(TestPatternType, unsigned int const*, unsigned int, long long)（0x2ad58）----
// 參數：r0=this、r1=type、r2=陣列指標、r3=個數；64 位元 x 在堆疊 [0]（低）、[4]（高）。回傳值為最後一次呼叫的 r0，故非 void。
extern "C" int32_t halCtrlBaseSetTestPattern(void* self, uint32_t type, const uint32_t* vals, uint32_t count,
                                             uint32_t xlo, uint32_t xhi)
    __asm__("_ZN9excalibur15CammwCameraBase14setTestPatternENS_15TestPatternTypeEPKjjx");
extern "C" int32_t halCtrlBaseSetTestPattern(void* self, uint32_t type, const uint32_t* vals, uint32_t count,
                                             uint32_t xlo, uint32_t xhi) {
    uint32_t buf[5] = {0, 0, 0, 0, 0};
    buf[0] = type;
    uint32_t cnt = count < 4 ? count : 4;
    for (uint32_t i = 0; i < cnt; ++i) {
        buf[1 + i] = vals[i];
    }
    F(self)->pendingSlots[0].requestWords[0] = xlo;
    F(self)->pendingSlots[0].valid = 1;
    F(self)->pendingSlots[0].requestWords[1] = xhi;
    PAL_MemCopy(F(self)->pendingSlots[0].data, buf, 0x14);

    if (F(self)->reqIdActive != 0) {
        void* fn = vslot<void*>(self, 0x98);
        using Fn = int32_t (*)(void*, uint32_t, void*, void*, uint32_t, uint32_t);
        return reinterpret_cast<Fn>(fn)(self, 0, buf, fn, xlo, xhi);
    }
    void* fn = vslot<void*>(self, 0xb0);
    using Fn = int32_t (*)(void*, uint32_t, const uint32_t*, uint32_t);
    return reinterpret_cast<Fn>(fn)(self, type, &buf[1], count);
}
