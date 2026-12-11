// HalCtrl 第 28 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_a.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t);
void objectBaseCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void bayerBaseCtor(void*) __asm__("_ZN9excalibur20CammwCameraBayerBaseC2Ev");
void bayerPlatformDebugCtor(void*, void*) __asm__("_ZN9excalibur24CammwCameraBayerPlatform5DebugC2EPS0_");
extern const uint8_t bayerPlatformVtable[] __asm__("_ZTVN9excalibur24CammwCameraBayerPlatformE");
extern const uint8_t compParamBaseVtable[] __asm__("_ZTVN9excalibur13CompParamBaseE");
extern const uint8_t ecccParamVtable[] __asm__("_ZTVN9excalibur24HalCtrlPlatformEcccParamE");
extern const uint8_t nreeParamVtable[] __asm__("_ZTVN9excalibur24HalCtrlPlatformNreeParamE");
extern const uint8_t abfParamVtable[] __asm__("_ZTVN9excalibur23HalCtrlPlatformAbfParamE");
extern const uint8_t asfLinParamVtable[] __asm__("_ZTVN9excalibur26HalCtrlPlatformAsfLinParamE");
extern const uint8_t asfStpParamVtable[] __asm__("_ZTVN9excalibur26HalCtrlPlatformAsfStpParamE");
extern const uint8_t gicParamVtable[] __asm__("_ZTVN9excalibur23HalCtrlPlatformGicParamE");
extern const uint8_t ltmParamVtable[] __asm__("_ZTVN9excalibur23HalCtrlPlatformLtmParamE");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline uint8_t* offsetOf(void* base, uint32_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

// 各 HalCtrlPlatform*Param 建構子（本庫無名內部函式 0x4154c～0x416d4），僅 vtable 與清除大小不同。
inline void constructParam(void* self, const uint8_t* vtable, uint32_t size) {
    objectBaseCtor(self);
    excalibur_layout::asDbItem(self)->vptr = compParamBaseVtable + 8;
    static_cast<excalibur::ObjectBase*>(self)->registerClass();
    excalibur_layout::asDbItem(self)->vptr = vtable + 8;
    PAL_MemSet(excalibur_layout::asDbItem(self)->payload, 0, size);
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerPlatform::CammwCameraBayerPlatform()（0x41424）----
extern "C" void* bayerPlatformCtorC2(void* self) __asm__("_ZN9excalibur24CammwCameraBayerPlatformC2Ev");
extern "C" void* bayerPlatformCtorC2(void* self) {
    bayerBaseCtor(self);
    F(self)->vptr = const_cast<uint8_t*>(bayerPlatformVtable + 8);
    constructParam(reinterpret_cast<uint8_t*>(&F(self)->ecccFile), ecccParamVtable, 0x663c);
    constructParam(reinterpret_cast<uint8_t*>(&F(self)->nreeFile), nreeParamVtable, 0x18f6c);
    constructParam(reinterpret_cast<uint8_t*>(&F(self)->abfFile), abfParamVtable, 0x9930);
    constructParam(reinterpret_cast<uint8_t*>(&F(self)->asfLinFile), asfLinParamVtable, 0x3ae40);
    constructParam(reinterpret_cast<uint8_t*>(&F(self)->asfStpFile), asfStpParamVtable, 0x97a0);
    constructParam(reinterpret_cast<uint8_t*>(&F(self)->gicFile), gicParamVtable, 0xa420);
    constructParam(reinterpret_cast<uint8_t*>(&F(self)->ltmFile), ltmParamVtable, 0xf7c);
    bayerPlatformDebugCtor(reinterpret_cast<uint8_t*>(&F(self)->debug), self);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform), 0, 0x75e98);
    PAL_MemSet(&F(self)->ispBank, 0, sizeof(F(self)->ispBank));
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->lscCorrection), 0, 0xdd8);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->pprocCfg), 0, 0xe34);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->tintlessResult), 0, 0xde8);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->iirState), 0, 0x2988);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->colorMatrixAdjusted), 0, 0x48);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->f_108e08), 0, 0xc);
    reinterpret_cast<uint32_t*>(&F(self)->lscScale)[0] = 0;
    reinterpret_cast<uint32_t*>(&F(self)->lscScale)[1] = 0;
    return self;
}
extern "C" void* bayerPlatformCtorC1(void* self) __asm__("_ZN9excalibur24CammwCameraBayerPlatformC1Ev")
    __attribute__((alias("_ZN9excalibur24CammwCameraBayerPlatformC2Ev")));

// ---- CammwCameraBayerBase::calcBlendRatioForLscTable(uint32_t, uint32_t, const HalCtrl_PlatformEcccLscBlendInfo*)（0x35134）----
// 表格為 4 筆、每筆 0x40 bytes：兩個軸各 4 組 {門檻(uint32), 權重(float)}。
namespace {

inline float lscAxisRatio(uint32_t value, const uint8_t* axis) {
    const uint32_t* t = reinterpret_cast<const uint32_t*>(axis);
    const float* w = reinterpret_cast<const float*>(axis);
    if (t[0] >= value || t[6] <= value) {
        return 0.0f;
    }
    if (t[2] > value) {
        const float ratio = (static_cast<float>(value) - static_cast<float>(t[0])) /
                            (static_cast<float>(t[2]) - static_cast<float>(t[0]));
        return ratio * (w[3] - w[1]);
    }
    if (t[4] >= value) {
        return 1.0f;
    }
    const float ratio = (static_cast<float>(value) - static_cast<float>(t[4])) /
                        (static_cast<float>(t[6]) - static_cast<float>(t[4]));
    return ratio * (w[5] - w[7]);
}

}  // namespace

extern "C" float bayerBaseCalcBlendRatioForLscTable(uint32_t first, uint32_t second, const uint8_t* table)
    __asm__("_ZN9excalibur20CammwCameraBayerBase25calcBlendRatioForLscTableEjjPKNS_32HalCtrl_PlatformEcccLscBlendInfoE");
extern "C" float bayerBaseCalcBlendRatioForLscTable(uint32_t first, uint32_t second, const uint8_t* table) {
    float largest = 0.0f;
    for (uint32_t i = 0; i != 4; ++i) {
        const uint8_t* entry = table + i * 0x40;
        const float x = lscAxisRatio(first, entry);
        const float y = lscAxisRatio(second, entry + 0x20);
        const float product = x * y;
        largest = largest > product ? largest : product;
    }
    return largest;
}
