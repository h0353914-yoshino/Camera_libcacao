// ReqCtrl 建構與解構（原廠 0x14da0、0x15280），依反組譯轉寫；呼叫與寫入順序同原廠。
#include "req_skel.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

extern "C" {
void xPAL_MemSet(uint32_t, uint32_t, uint32_t) __asm__("PAL_MemSet");
void x_ZN9excal_pal5MutexC1Ev(uint32_t) __asm__("_ZN9excal_pal5MutexC1Ev");
void x_ZN9excalibur10ObjectBaseD2Ev(uint32_t) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void x_ZN9excalibur8CompBase9DebugBaseC2EPS0_(uint32_t, uint32_t) __asm__("_ZN9excalibur8CompBase9DebugBaseC2EPS0_");
void x_ZN9excalibur8CompBase9DebugBaseD2Ev(uint32_t) __asm__("_ZN9excalibur8CompBase9DebugBaseD2Ev");
void x_ZN9excalibur8CtrlBaseC2EPNS_7ILoggerE(uint32_t, uint32_t) __asm__("_ZN9excalibur8CtrlBaseC2EPNS_7ILoggerE");
uint32_t x_ZN9excalibur8CtrlBaseD2Ev(uint32_t) __asm__("_ZN9excalibur8CtrlBaseD2Ev");
extern const uint8_t reqv_0[] __asm__("_ZTVN9excalibur7ReqCtrlE");
extern const uint8_t reqv_1[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqBaseEEE");
extern const uint8_t reqv_2[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqBaseEEE");
extern const uint8_t reqv_3[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseCapEEE");
extern const uint8_t reqv_4[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEEE");
extern const uint8_t reqv_5[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseCapEEE");
extern const uint8_t reqv_6[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncPostCapEEE");
extern const uint8_t reqv_7[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEEE");
extern const uint8_t reqv_8[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncPostCapEEE");
extern const uint8_t reqv_9[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl15TestPatternDataEEE");
extern const uint8_t reqv_10[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEEE");
extern const uint8_t reqv_11[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl15TestPatternDataEEE");
extern const uint8_t reqv_12[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl14BlackLevelDataEEE");
extern const uint8_t reqv_13[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEEE");
extern const uint8_t reqv_14[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl14BlackLevelDataEEE");
extern const uint8_t reqv_15[] __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur7ReqCtrl11SyncBaseBufEEE");
extern const uint8_t reqv_16[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseBufEEE");
extern const uint8_t reqv_17[] __asm__("_ZTVN9excal_pal15PtrLockListFreeIN9excalibur7ReqCtrl11SyncBaseBufEEE");
extern const uint8_t reqv_18[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE");
extern const uint8_t reqv_19[] __asm__("_ZTVN9excalibur7ReqCtrl5DebugE");
}
REQFN uint32_t req_local_00015180(uint32_t);
REQFN uint32_t req_local_000151c0(uint32_t);
REQFN uint32_t req_local_00015200(uint32_t);
REQFN uint32_t req_local_0001524c(uint32_t);
REQFN uint32_t req_local_00015488(uint32_t);
REQFN void req_local_000162e4(uint32_t);
REQFN void req_local_0001b8fc(uint32_t);
REQFN uint32_t req_local_0002830c(uint32_t);
REQFN uint32_t req_local_00028474(uint32_t);
REQFN uint32_t req_local_000285dc(uint32_t);
REQFN uint32_t req_local_00028744(uint32_t);
REQFN uint32_t req_local_000288ac(uint32_t);

extern "C" uint32_t _ZN9excalibur7ReqCtrlC2EPNS_7ILoggerE(uint32_t a0, uint32_t a1) {
    x_ZN9excalibur8CtrlBaseC2EPNS_7ILoggerE(a0, a1);
    st<uint32_t>(a0, (addr(reqv_0) + 8u));
    st<uint32_t>((a0 + 0xa4), (addr(reqv_0) + 296u));
    st<uint32_t>((a0 + 0xa8), (addr(reqv_0) + 316u));
    st<uint32_t>((a0 + 0xac), (addr(reqv_0) + 336u));
    req_local_00015180((a0 + 0xa54));
    req_local_000151c0((a0 + 0x3a84));
    st<uint32_t>((a0 + 0x4ee0), 4u);
    st<uint32_t>((a0 + 0x4edc), 9u);
    st<uint32_t>((a0 + 0x515c), (addr(reqv_1) + 8u));
    x_ZN9excal_pal5MutexC1Ev((a0 + 0x5160));
    st<uint32_t>((a0 + 0x51ec), 0u);
    st<uint32_t>((a0 + 0x51e8), (addr(reqv_2) + 8u));
    st<uint32_t>((a0 + 0x51f0), 0u);
    st<uint32_t>((a0 + 0x51f4), 0u);
    st<uint32_t>((a0 + 0x51f8), (addr(reqv_1) + 8u));
    x_ZN9excal_pal5MutexC1Ev((a0 + 0x51fc));
    st<uint32_t>((a0 + 0x5288), 0u);
    st<uint32_t>((a0 + 0x5284), (addr(reqv_2) + 8u));
    st<uint32_t>((a0 + 0x528c), 0u);
    st<uint32_t>((a0 + 0x5290), 0u);
    st<uint32_t>((a0 + 0x5294), (addr(reqv_3) + 8u));
    x_ZN9excal_pal5MutexC1Ev((a0 + 0x5298));
    st<uint32_t>((a0 + 0x5324), 0u);
    st<uint32_t>((a0 + 0x5320), (addr(reqv_4) + 8u));
    st<uint32_t>((a0 + 0x5328), 0u);
    st<uint32_t>((a0 + 0x532c), 0u);
    st<uint32_t>((a0 + 0x5294), (addr(reqv_5) + 8u));
    st<uint8_t>((a0 + 0x5330), 0u);
    st<uint32_t>((a0 + 0x5334), (addr(reqv_6) + 8u));
    x_ZN9excal_pal5MutexC1Ev((a0 + 0x5338));
    st<uint32_t>((a0 + 0x53c4), 0u);
    st<uint32_t>((a0 + 0x53c0), (addr(reqv_7) + 8u));
    st<uint32_t>((a0 + 0x53c8), 0u);
    st<uint32_t>((a0 + 0x53cc), 0u);
    st<uint32_t>((a0 + 0x5334), (addr(reqv_8) + 8u));
    st<uint8_t>((a0 + 0x53d0), 0u);
    st<uint32_t>((a0 + 0x53d4), (addr(reqv_9) + 8u));
    x_ZN9excal_pal5MutexC1Ev((a0 + 0x53d8));
    st<uint32_t>((a0 + 0x5464), 0u);
    st<uint32_t>((a0 + 0x5460), (addr(reqv_10) + 8u));
    st<uint32_t>((a0 + 0x5468), 0u);
    st<uint32_t>((a0 + 0x546c), 0u);
    st<uint32_t>((a0 + 0x53d4), (addr(reqv_11) + 8u));
    st<uint8_t>((a0 + 0x5470), 0u);
    st<uint32_t>((a0 + 0x5474), (addr(reqv_12) + 8u));
    x_ZN9excal_pal5MutexC1Ev((a0 + 0x5478));
    st<uint32_t>((a0 + 0x5504), 0u);
    st<uint32_t>((a0 + 0x5500), (addr(reqv_13) + 8u));
    st<uint32_t>((a0 + 0x5508), 0u);
    st<uint32_t>((a0 + 0x550c), 0u);
    st<uint32_t>((a0 + 0x5474), (addr(reqv_14) + 8u));
    st<uint8_t>((a0 + 0x5510), 0u);
    st<uint32_t>((a0 + 0x5514), (addr(reqv_15) + 8u));
    x_ZN9excal_pal5MutexC1Ev((a0 + 0x5518));
    st<uint32_t>((a0 + 0x55a4), 0u);
    st<uint32_t>((a0 + 0x55a0), (addr(reqv_16) + 8u));
    st<uint32_t>((a0 + 0x55a8), 0u);
    st<uint32_t>((a0 + 0x55ac), 0u);
    st<uint32_t>((a0 + 0x5514), (addr(reqv_17) + 8u));
    st<uint8_t>((a0 + 0x55b0), 0u);
    req_local_00015200((a0 + 0xc4a8));
    req_local_0001524c((a0 + 0x13498));
    st<uint32_t>((a0 + 0x13550), 0u);
    st<uint8_t>((a0 + 0x13554), 0u);
    st<uint32_t>((a0 + 0x13570), 3u);
    st<uint32_t>((a0 + 0x13574), (addr(reqv_18) + 8u));
    st<uint32_t>((a0 + 0x13578), 0u);
    st<uint32_t>((a0 + 0x1357c), 0u);
    st<uint64_t>((a0 + 0x13540), 0x0ull);
    st<uint64_t>((a0 + 0x13548), 0xffffffffffffffffull);
    st<uint64_t>((a0 + 0x13566), 0u);
    st<uint64_t>((a0 + 0x13558), 0u);
    st<uint64_t>((a0 + 0x13560), 0u);
    xPAL_MemSet((a0 + 0x13580), 0u, 4u);
    x_ZN9excalibur8CompBase9DebugBaseC2EPS0_((a0 + 0x13584), a0);
    st<uint32_t>((a0 + 0x13584), (addr(reqv_19) + 8u));
    xPAL_MemSet((a0 + 0x4aa0), 0u, 0xd0u);
    xPAL_MemSet((a0 + 0x4b70), 0u, 0x1a0u);
    xPAL_MemSet((a0 + 0x4d10), 0u, 0x178u);
    xPAL_MemSet((a0 + 0x4e88), 0u, 0x54u);
    xPAL_MemSet((a0 + 0x4ee4), 0u, 0x1d0u);
    xPAL_MemSet((a0 + 0x50b4), 0u, 0x14u);
    xPAL_MemSet((a0 + 0x50c8), 0u, 0x14u);
    xPAL_MemSet((a0 + 0x50dc), 0u, 0x14u);
    xPAL_MemSet((a0 + 0x50f0), 0u, 0x14u);
    xPAL_MemSet((a0 + 0x5104), 0u, 0x58u);
    xPAL_MemSet((a0 + 0x55b8), 0u, 0x6ef0u);
    return a0;
}

extern "C" uint32_t _ZN9excalibur7ReqCtrlD2Ev(uint32_t a0) {
    st<uint32_t>(a0, (addr(reqv_0) + 8u));
    st<uint32_t>((a0 + 0xa4), (addr(reqv_0) + 296u));
    st<uint32_t>((a0 + 0xa8), (addr(reqv_0) + 316u));
    st<uint32_t>((a0 + 0xac), (addr(reqv_0) + 336u));
    x_ZN9excalibur8CompBase9DebugBaseD2Ev((a0 + 0x13584));
    st<uint32_t>((a0 + 0x13574), (addr(reqv_18) + 8u));
    req_local_000162e4((a0 + 0x13574));
    x_ZN9excalibur10ObjectBaseD2Ev((a0 + 0x13498));
    x_ZN9excalibur10ObjectBaseD2Ev((a0 + 0xc4a8));
    st<uint32_t>((a0 + 0x5514), (addr(reqv_17) + 8u));
    req_local_0001b8fc((a0 + 0x5514));
    req_local_000288ac((a0 + 0x5514));
    st<uint32_t>((a0 + 0x5474), (addr(reqv_14) + 8u));
    req_local_0001b8fc((a0 + 0x5474));
    req_local_00028744((a0 + 0x5474));
    st<uint32_t>((a0 + 0x53d4), (addr(reqv_11) + 8u));
    req_local_0001b8fc((a0 + 0x53d4));
    req_local_000285dc((a0 + 0x53d4));
    st<uint32_t>((a0 + 0x5334), (addr(reqv_8) + 8u));
    req_local_0001b8fc((a0 + 0x5334));
    req_local_00028474((a0 + 0x5334));
    st<uint32_t>((a0 + 0x5294), (addr(reqv_5) + 8u));
    req_local_0001b8fc((a0 + 0x5294));
    req_local_0002830c((a0 + 0x5294));
    req_local_00015488((a0 + 0x51f8));
    req_local_00015488((a0 + 0x515c));
    x_ZN9excalibur10ObjectBaseD2Ev((a0 + 0x3a84));
    x_ZN9excalibur10ObjectBaseD2Ev((a0 + 0xa54));
    return x_ZN9excalibur8CtrlBaseD2Ev(a0);
}

// 原廠 C1/D1 與 C2/D2 同一位址。
extern "C" uint32_t _ZN9excalibur7ReqCtrlC1EPNS_7ILoggerE(uint32_t, uint32_t) __attribute__((alias("_ZN9excalibur7ReqCtrlC2EPNS_7ILoggerE")));
extern "C" uint32_t _ZN9excalibur7ReqCtrlD1Ev(uint32_t) __attribute__((alias("_ZN9excalibur7ReqCtrlD2Ev")));

extern "C" void reqPalFree(void*, uint32_t) __asm__("PAL_MemFreeEx");

extern "C" void _ZN9excalibur7ReqCtrlD0Ev(uint32_t self) {
    reqPalFree(reinterpret_cast<void*>(_ZN9excalibur7ReqCtrlD2Ev(self)), 0);
}

extern "C" uint32_t _ZThn164_N9excalibur7ReqCtrlD1Ev(uint32_t self) { return _ZN9excalibur7ReqCtrlD2Ev(self - 164); }
extern "C" void _ZThn164_N9excalibur7ReqCtrlD0Ev(uint32_t self) {
    reqPalFree(reinterpret_cast<void*>(_ZN9excalibur7ReqCtrlD2Ev(self - 164)), 0);
}

extern "C" uint32_t _ZThn168_N9excalibur7ReqCtrlD1Ev(uint32_t self) { return _ZN9excalibur7ReqCtrlD2Ev(self - 168); }
extern "C" void _ZThn168_N9excalibur7ReqCtrlD0Ev(uint32_t self) {
    reqPalFree(reinterpret_cast<void*>(_ZN9excalibur7ReqCtrlD2Ev(self - 168)), 0);
}

extern "C" uint32_t _ZThn172_N9excalibur7ReqCtrlD1Ev(uint32_t self) { return _ZN9excalibur7ReqCtrlD2Ev(self - 172); }
extern "C" void _ZThn172_N9excalibur7ReqCtrlD0Ev(uint32_t self) {
    reqPalFree(reinterpret_cast<void*>(_ZN9excalibur7ReqCtrlD2Ev(self - 172)), 0);
}
