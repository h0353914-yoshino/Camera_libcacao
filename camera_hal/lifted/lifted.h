// lifted/ 內逐指令轉寫碼共用的型別與存取工具。
#pragma once
#pragma clang diagnostic ignored "-Wunused-variable"
#pragma clang diagnostic ignored "-Wunused-but-set-variable"
#pragma clang diagnostic ignored "-Wunused-label"
#pragma clang diagnostic ignored "-Wuninitialized"
#pragma clang diagnostic ignored "-Wparentheses-equality"
#pragma clang diagnostic ignored "-Wunused-function"
#include <stdint.h>

typedef uint8_t u8;
typedef uint32_t u32;
typedef uint64_t u64;
#ifdef RC_TEST  // 差分用：讓本地函式可插入，避免編譯器省略未使用的引數
#define HID __attribute__((noinline))
#else
#define HID __attribute__((visibility("hidden"), noinline))
#endif
#define HIDD __attribute__((visibility("hidden")))
// 原廠暫存器值即位址
typedef u32 __attribute__((may_alias, aligned(1))) u32u;
typedef uint16_t __attribute__((may_alias, aligned(1))) u16u;
#define P(a) (reinterpret_cast<void*>(static_cast<uintptr_t>(a)))
#define W(a) (*reinterpret_cast<u32u*>(static_cast<uintptr_t>(a)))
#define H(a) (*reinterpret_cast<u16u*>(static_cast<uintptr_t>(a)))
#define B(a) (*reinterpret_cast<u8*>(static_cast<uintptr_t>(a)))
#define SB(a) (static_cast<u32>(static_cast<int32_t>(*reinterpret_cast<int8_t*>(static_cast<uintptr_t>(a)))))
#define SH(a) (static_cast<u32>(static_cast<int32_t>(static_cast<int16_t>(H(a)))))
typedef u64 (*FN)(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);

__attribute__((always_inline)) static inline float F(u32 x) { return __builtin_bit_cast(float, x); }
__attribute__((always_inline)) static inline u32 FB(float x) { return __builtin_bit_cast(u32, x); }
// vcvt.s32.f32：向零捨入並飽和，NaN 得 0
__attribute__((always_inline)) static inline u32 F2I(float x) {
    if (x != x) return 0;
    if (x >= 2147483648.0f) return 0x7fffffffu;
    if (x <= -2147483648.0f) return 0x80000000u;
    return static_cast<u32>(static_cast<int32_t>(x));
}
