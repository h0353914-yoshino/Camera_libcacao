// 由 lift/lift.py 依原廠 camera.qcom.so 指令逐條轉寫（暫存器層級），請勿手改。
#include "lifted_decl.h"
// 原廠 0x1f888（128 位元組）_ZN9camerahal12CameraDeviceC2Ej
u64 x__ZN9camerahal12CameraDeviceC1Ej(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    r4 = r0;
    r0 = 0x53a88u;
    r5 = r1;
    r0 = ((u32)&rc_got_7331c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u64 t = x__ZN9excal_pal5MutexC1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x53a72u;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 a_ = r4 + 0x8cu; W(a_ + 0) = r6; W(a_ + 4) = r6;  }
    { u32 a_ = r4 + 0x94u; W(a_ + 0) = r5;  }
    r0 = ((u32)&rc_got_73320);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + 0x98u; W(a_ + 0) = r0;  }
    r0 = r4 + 0x9cu;
    { u64 t = x__ZN9excal_pal5MutexC1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x53a5au;
    { u32 a_ = r4 + 0x128u; W(a_ + 0) = r6;  }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = ((u32)&rc_got_73324);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + 0x124u; W(a_ + 0) = r0;  }
    r0 = 0x53a4eu;
    { u32 a_ = r4 + 0x12cu; W(a_ + 0) = r6; W(a_ + 4) = r6;  }
    r0 = ((u32)&rc_got_73328);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + 0x98u; W(a_ + 0) = r0;  }
    r0 = r4 + 0x144u;
    { u32 a_ = r4 + 0x154u; B(a_ + 0) = r6;  }
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    r0 = r4 + 0x134u;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    r0 = r4;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}
extern "C" u64 x__ZN9camerahal12CameraDeviceC2Ej_alias(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32) __asm__("_ZN9camerahal12CameraDeviceC2Ej") __attribute__((alias("_ZN9camerahal12CameraDeviceC1Ej")));

// 原廠 0x1f908（72 位元組）_ZN9camerahal12CameraDeviceD2Ev
u64 x__ZN9camerahal12CameraDeviceD1Ev(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r4 = r0;
    r0 = 0x53a0au;
    r0 = ((u32)&rc_got_7331c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L1f922;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L1f922:;
    r0 = 0x539feu;
    r5 = r4;
    r0 = ((u32)&rc_got_73328);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r5 + 0x98u; W(a_ + 0) = r0; r5 = a_; }
    r0 = r5;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r5;
    { u64 t = rc_2d1c0(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u64 t = x__ZN9excal_pal5MutexD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}
extern "C" u64 x__ZN9camerahal12CameraDeviceD2Ev_alias(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32) __asm__("_ZN9camerahal12CameraDeviceD2Ev") __attribute__((alias("_ZN9camerahal12CameraDeviceD1Ev")));

// 原廠 0x1f974（14 位元組）_ZN9camerahal12CameraDeviceD0Ev
u64 x__ZN9camerahal12CameraDeviceD0Ev(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r7; W(sp + 4) = lr;
    { u64 t = x__ZN9camerahal12CameraDeviceD2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x1f984（744 位元組）_ZN9camerahal12CameraDevice4openEv
u64 x__ZN9camerahal12CameraDevice4openEv(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[224];
    u32 sp = (u32)frame + 176;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 24; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = lr;
    sp = sp - 0x18u;
    r8 = 0x5395eu;
    r4 = r0;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r0;  }
    r0 = sp + 0xcu;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1fa5e; }
L1f9aa:;
    r5 = 0x40465u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1f9c6;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1f9c6:;
    r0 = 0x423u;
    r1 = 0x3fb35u;
    r2 = 0x40427u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40475u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 2849u);
    r0 = ((u32)rc_sec_rodata + 2929u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L1f9e2:;
    r5 = ~(0x12u);
L1f9e6:;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
L1f9e8:;
    r6 = 0x40427u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = ((u32)rc_sec_rodata + 2873u);
    r0 = r6;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fa04;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fa04:;
    r0 = 0x451u;
    r1 = 0x3faf7u;
    r2 = 0x404eeu;
    r3 = r6;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40437u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3110u);
    r0 = ((u32)rc_sec_rodata + 2929u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x150u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9excalibur6System4stopEPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 a_ = r4 + 0x150u; W(a_ + 0) = r6;  }
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9excalibur7CompMgr14deleteInstanceEPNS_8CompBaseE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r7, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + 0x90u; W(a_ + 0) = r6;  }
    if (z) { goto L1fa42; }
    { u64 t = x__ZN9excalibur6System6deinitEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L1fa42:;
    r0 = sp + 0xcu;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1fbfc; }
    r0 = r5;
    sp = sp + 0x18u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); sp += 24; return (u64)r0 | ((u64)r1 << 32);
L1fa5e:;
    { u32 a_ = r4 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1f9aa; }
    { u64 t = x__ZN9excalibur6System4initEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fa7c;
    { u32 x_ = r0, y_ = 0x66u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1fabe; }
    { u32 x_ = r0, y_ = 0x67u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1f9e2; }
    r5 = ~(0x15u);
    goto L1f9e6;
L1fa7c:;
    { u64 t = x_RegisterComponents(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4 + 0x140u;
    r2 = 0x78u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r4 + 0x94u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp; W(a_ + 0) = r2; W(a_ + 4) = r0;  }
    r0 = 0x403beu;
    r2 = 0x403c7u;
    r0 = ((u32)rc_sec_rodata + 2934u);
    r2 = ((u32)rc_sec_rodata + 2945u);
    { u64 t = x__ZN9excalibur7CompMgr14createInstanceEPKcjS2_hiPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + 0x90u; W(a_ + 0) = r0;  }
    if (z) { goto L1fac4; }
    r1 = r4;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x__ZN9excalibur8CompBase16addEventListenerEPNS_20ICBCompEventListenerEPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fb02;
    { u32 x_ = r0, y_ = 0x66u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1fb34; }
    { u32 x_ = r0, y_ = 0x67u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1fb3a; }
    r5 = ~(0x15u);
    goto L1fb3e;
L1fabe:;
    r5 = ~(0xbu);
    goto L1f9e6;
L1fac4:;
    r5 = 0x4034bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fae0;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fae0:;
    r0 = 0x436u;
    r1 = 0x3fa1bu;
    r2 = 0x4036eu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x4035bu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 2946u);
    r0 = ((u32)rc_sec_rodata + 2929u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = ~(0xbu);
    goto L1fb76;
L1fb02:;
    { u32 a_ = r4 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x__ZN9excalibur6System5startEjhPKNS_17BaseStreamSettingE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + 0x150u; W(a_ + 0) = r0;  }
    if (z) { goto L1fb7a; }
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9excalibur8CompBase5startEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1fbb8; }
    { u32 x_ = r0, y_ = 0x66u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1fbc2; }
    { u32 x_ = r0, y_ = 0x67u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1fbc8; }
    r5 = ~(0x15u);
    goto L1fbcc;
L1fb34:;
    r5 = ~(0xbu);
    goto L1fb3e;
L1fb3a:;
    r5 = ~(0x12u);
L1fb3e:;
    r6 = 0x402d1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = ((u32)rc_sec_rodata + 2873u);
    r0 = r6;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fb5a;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fb5a:;
    r0 = 0x43du;
    r1 = 0x3f9a3u;
    r2 = 0x40327u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x402e3u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 2995u);
    r0 = ((u32)rc_sec_rodata + 2929u);
L1fb6c:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r6;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L1fb76:;
    r7 = 0x1u; n = (int32_t)r7 < 0; z = r7 == 0;
    goto L1f9e8;
L1fb7a:;
    r5 = 0x40295u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fb96;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fb96:;
    r0 = 0x443u;
    r1 = 0x3f965u;
    r2 = 0x40318u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x402a5u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3042u);
    r0 = ((u32)rc_sec_rodata + 2929u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = ~(0x12u);
    goto L1fb76;
L1fbb8:;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    { u32 a_ = r4 + 0x8cu; W(a_ + 0) = r0;  }
    goto L1fa42;
L1fbc2:;
    r5 = ~(0xbu);
    goto L1fbcc;
L1fbc8:;
    r5 = ~(0x12u);
L1fbcc:;
    r6 = 0x40243u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = ((u32)rc_sec_rodata + 2873u);
    r0 = r6;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fbe8;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fbe8:;
    r0 = 0x44au;
    r1 = 0x3f915u;
    r2 = 0x402e8u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40255u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3074u);
    r0 = ((u32)rc_sec_rodata + 2929u);
    goto L1fb6c;
L1fbfc:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x1fc8c（236 位元組）_ZN9camerahal12CameraDevice5closeEv
u64 x__ZN9camerahal12CameraDevice5closeEv(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[224];
    u32 sp = (u32)frame + 176;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x18u;
    r5 = 0x5365au;
    r4 = r0;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r5 = ((u32)&rc_got_732f4);
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r0;  }
    r0 = sp + 0xcu;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L1fd14;
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient35flushEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u64 t = x__ZN9camerahal10ReqClient316configureStreamsEPN9excal_pal14PtrLockListDelINS0_6StreamEEEN9excalibur13OperationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x150u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9excalibur6System4stopEPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x150u; W(a_ + 0) = r6;  }
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9excalibur8CompBase4stopEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9excalibur8CompBase19removeEventListenerEPNS_20ICBCompEventListenerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9excalibur7CompMgr14deleteInstanceEPNS_8CompBaseE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4 + 0x98u;
    { u32 a_ = r4 + 0x90u; W(a_ + 0) = r6;  }
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x134u; W(a_ + 0) = r6;  }
    { u32 a_ = r4 + 0x13cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L1fd02;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L1fd02:;
    { u32 a_ = r4 + 0x8cu; W(a_ + 0) = r6;  }
    { u32 a_ = r4 + 0x13cu; W(a_ + 0) = r6;  }
    { u32 a_ = r4 + 0x154u; B(a_ + 0) = r6;  }
    { u64 t = x__ZN9excalibur6System6deinitEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L1fd4c;
L1fd14:;
    r4 = 0x400fbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fd30;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fd30:;
    r0 = 0x465u;
    r1 = 0x3f7cbu;
    r2 = 0x400bdu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x401d8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 2849u);
    r0 = ((u32)rc_sec_rodata + 3134u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L1fd4c:;
    r0 = sp + 0xcu;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1fd60; }
    sp = sp + 0x18u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L1fd60:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x1fdc0（324 位元組）_ZN9camerahal12CameraDevice10initializeEPK20camera3_callback_ops
u64 x__ZN9camerahal12CameraDevice10initializeEPK20camera3_callback_ops(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[224];
    u32 sp = (u32)frame + 176;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x18u;
    r6 = 0x53524u;
    r4 = r0;
    r5 = r1;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r0;  }
    r0 = sp + 0xcu;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1fe24; }
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1fe34; }
    r4 = 0x40029u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fe02;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fe02:;
    r0 = 0x483u;
    r1 = 0x3f6f9u;
    r2 = 0x3ffebu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x4010cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 2849u);
    r0 = ((u32)rc_sec_rodata + 3140u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x12u);
    goto L1feb4;
L1fe24:;
    if (r5 == 0) goto L1fe78;
    r0 = 0x2u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r4 + 0x8cu; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0x134u; W(a_ + 0) = r5;  }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L1feb4;
L1fe34:;
    r5 = 0x3ffdbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fe50;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fe50:;
    { u32 a_ = r4 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3f6abu;
    r2 = 0x400cbu;
    r3 = r5;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x400beu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3151u);
    r0 = ((u32)rc_sec_rodata + 3140u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x486u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x25u);
    goto L1feb4;
L1fe78:;
    r4 = 0x3ff97u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1fe94;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1fe94:;
    r0 = 0x48cu;
    r1 = 0x3f667u;
    r2 = 0x3f6edu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x4007au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 693u);
    r0 = ((u32)rc_sec_rodata + 3140u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
L1feb4:;
    r0 = sp + 0xcu;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1feca; }
    r0 = r4;
    sp = sp + 0x18u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L1feca:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x1ff04（1664 位元組）_ZN9camerahal12CameraDevice16configureStreamsEP28camera3_stream_configuration
// 【RAW10】原廠符號由 raw10/raw_streams.cpp 的包裝函式提供，原定義改名。
extern "C" u64 raw10_orig_configureStreams(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[288];
    u32 sp = (u32)frame + 240;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x4cu;
    r7 = 0x533dcu;
    r4 = r0;
    r8 = r1;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x48u; W(a_ + 0) = r0;  }
    r0 = sp + 0x40u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L1ff70; }
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient315getRequestCountEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20006; }
    r5 = 0x3fed5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ff56;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ff56:;
    r0 = 0x4a8u;
    r1 = 0x3f5a1u;
    r2 = 0x3fff3u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ffe0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3201u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    goto L1ffaa;
L1ff70:;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1ffba; }
    r5 = 0x3fe99u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ff92;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ff92:;
    r0 = 0x49fu;
    r1 = 0x3f565u;
    r2 = 0x3fe57u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ffa4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 2849u);
    r0 = ((u32)rc_sec_rodata + 3184u);
L1ffaa:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r5;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L1ffb4:;
    r6 = ~(0x12u);
    goto L20070;
L1ffba:;
    r5 = 0x3fe53u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ffd8;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ffd8:;
    { u32 a_ = r4 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3f51du;
    r2 = 0x3ff3du;
    r3 = r5;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3ff5cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3151u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x4a2u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = ~(0x25u);
    goto L20070;
L20006:;
    r0 = r4;
    r1 = r8;
    { u64 t = x__ZN9camerahal12CameraDevice20validateStreamConfigEPK28camera3_stream_configuration(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2002c;
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x__ZN9camerahal10ReqClient316configureStreamsEPN9excal_pal14PtrLockListDelINS0_6StreamEEEN9excalibur13OperationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L200d8; }
    { u32 x_ = r0, y_ = 0x66u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L200f0; }
    { u32 x_ = r0, y_ = 0x67u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L1ffb4; }
    goto L2006c;
L2002c:;
    r5 = 0x3fde1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2004a;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2004a:;
    r0 = 0x4abu;
    r1 = 0x3f4adu;
    r2 = 0x3f533u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3feecu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 693u);
    r0 = ((u32)rc_sec_rodata + 3184u);
L20062:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r5;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2006c:;
    r6 = ~(0x15u);
L20070:;
    r5 = 0x3fd9du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2008e;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2008e:;
    r0 = 0x533u;
    r1 = 0x3f467u;
    r2 = 0x4002fu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3fea6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3575u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4 + 0x98u;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r4 + 0x154u; B(a_ + 0) = r0;  }
L200be:;
    r0 = sp + 0x40u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2049c; }
    r0 = r6;
    sp = sp + 0x4cu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L200d8:;
    { u32 a_ = r8 + 0x8u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 x_ = r5, y_ = 0x8000u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L200f6; }
    if (r5 == 0) goto L2010e;
    { u32 x_ = r5, y_ = 0x8000u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L202f6; }
    r5 = 0x2u; n = (int32_t)r5 < 0; z = r5 == 0;
    goto L2010e;
L200f0:;
    r6 = ~(0xbu);
    goto L20070;
L200f6:;
    r0 = 0x8001u;
    { u32 x_ = r5, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2010c; }
    r0 = 0x8003u;
    { u32 x_ = r5, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L202f6; }
    r5 = 0x4u; n = (int32_t)r5 < 0; z = r5 == 0;
    goto L2010e;
L2010c:;
    r5 = 0x3u; n = (int32_t)r5 < 0; z = r5 == 0;
L2010e:;
    r9 = 0x3fcffu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r9 = ((u32)rc_sec_rodata + 2873u);
    r0 = r9;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2012e;
    r0 = r9;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    goto L20130;
L2012e:;
    r3 = r9;
L20130:;
    r0 = 0x4b6u;
    r1 = 0x3f3c5u;
    r2 = 0x3fe37u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r5;  }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3fe04u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3233u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x28u; W(a_ + 0) = r5;  }
    { u32 x_ = r5, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r0 = 0x1u; }
    { u32 a_ = r4 + 0x154u; B(a_ + 0) = r0;  }
    r0 = r4 + 0x98u;
    { u32 a_ = sp + 0x3cu; W(a_ + 0) = r0;  }
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L202d2; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r11 = 0x0u;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r0 = 0x3u; }
    { u32 a_ = sp + 0x30u; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x38u; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r0;  }
L2018e:;
    { u32 a_ = r8 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + (r11 << 2);  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6 + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14ReqClient3Util7convertE19android_dataspace_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6 + 0x20u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r10 = r0;
    { u32 a_ = r6 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0xffffffffu;
    { u32 x_ = r5, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { r5 = r1; }
    { u32 x_ = r0, y_ = 0x21u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L201b4; }
    r7 = 0x3u; n = (int32_t)r7 < 0; z = r7 == 0;
    goto L201f8;
L201b4:;
    { u32 a_ = r6 + 0x10u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 t_ = r0 & 0x10000u; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L201ca; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1; r1 = x_ << 31; c = (x_ >> 1) & 1; n = (int32_t)r1 < 0; z = r1 == 0; }
    if (!z) { goto L201d0; }
    r0 = r0 & 0xb00u; n = (int32_t)r0 < 0; z = r0 == 0;
    if (!z) { goto L201e4; }
    goto L201d0;
L201ca:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0; r0 = x_ << 31; c = (x_ >> 1) & 1; n = (int32_t)r0 < 0; z = r0 == 0; }
    if (z) { goto L201f2; }
L201d0:;
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0; r0 = x_ << 31; c = (x_ >> 1) & 1; n = (int32_t)r0 < 0; z = r0 == 0; }
    if (!z) { goto L201de; }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r7 = 0x1u; n = (int32_t)r7 < 0; z = r7 == 0;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
    goto L201f8;
L201de:;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0; r0 = x_ << 31; c = (x_ >> 1) & 1; n = (int32_t)r0 < 0; z = r0 == 0; }
    if (!z) { goto L201ec; }
L201e4:;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    { u32 a_ = sp + 0x38u; W(a_ + 0) = r0;  }
    goto L201f8;
L201ec:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0; r0 = x_ << 31; c = (x_ >> 1) & 1; n = (int32_t)r0 < 0; z = r0 == 0; }
    if (!z) { goto L202ce; }
L201f2:;
    r7 = 0x2u; n = (int32_t)r7 < 0; z = r7 == 0;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r0;  }
L201f8:;
    { u32 x_ = r10, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r6 = r10;
    if (!z) { goto L20212; }
    { u32 a_ = sp + 0x30u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r0 = r7 & 0x7u;
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L20212; }
    if (!z) { goto L20210; }
    r6 = 0x1u; n = (int32_t)r6 < 0; z = r6 == 0;
    goto L20212;
L20210:;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L20212:;
    r0 = r9;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r9;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r9 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r5 = 0x0u; }
    if (r0 == 0) goto L20236;
    r0 = r1;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    goto L20238;
L20236:;
    r3 = r1;
L20238:;
    { u32 a_ = r8 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + (r11 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    { u32 a_ = r0 + 0x14u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r0;  }
    r0 = 0x500u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3fcfcu;
    r0 = ((u32)rc_sec_rodata + 3184u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0; W(a_ + 4) = r11;  }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r7; W(a_ + 4) = r1;  }
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r2; W(a_ + 4) = r6;  }
    r1 = 0x3f2a3u;
    r2 = 0x3fd6fu;
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r5;  }
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3323u);
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20326; }
    { u32 x_ = r10, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2034a; }
    { u32 x_ = r9, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2034a; }
    r0 = 0x24u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = r0;
    { u32 a_ = r8 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r7;
    { u32 a_ = r0 + (r11 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = sp; W(a_ + 0) = r6; W(a_ + 4) = r5;  }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = r10;
    { u64 t = x__ZN9camerahal10ReqClient36StreamC1ENS1_10StreamTypeEjjN9excalibur9DataSpaceENS3_8RotationEPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r10;
    { u32 a_ = r0 + (r11 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x18u; W(a_ + 0) = r10;  }
    { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = rc_20a4c(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2036e; }
    r9 = 0x3fb4fu;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r11 = r11 + 0x1u;
    { u32 x_ = r11, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)rc_sec_rodata + 2873u);
    if (!c) { goto L2018e; }
    goto L202d2;
L202ce:;
    r7 = 0x4u; n = (int32_t)r7 < 0; z = r7 == 0;
    goto L201f8;
L202d2:;
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient316configureStreamsEPN9excal_pal14PtrLockListDelINS0_6StreamEEEN9excalibur13OperationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20386; }
    r7 = 0x53008u;
    { u32 x_ = r0, y_ = 0x66u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    if (z) { goto L203d8; }
    { u32 x_ = r0, y_ = 0x67u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L203de; }
    r6 = ~(0x15u);
    goto L203e2;
L202f6:;
    r5 = 0x3fb19u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20312;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20312:;
    r0 = 0x4b9u;
    r1 = 0x3f1ebu;
    r2 = 0x3fc88u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3fc2au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3276u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    goto L20062;
L20326:;
    r5 = 0x3fae9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2041a; }
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = 0x52faau;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    goto L2041e;
L2034a:;
    r5 = 0x3fac5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20432; }
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = 0x52f86u;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    goto L20436;
L2036e:;
    { u32 x_ = r0, y_ = 0x66u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2044a; }
    r7 = 0x52f76u;
    r5 = 0x3fa99u;
    { u32 x_ = r0, y_ = 0x67u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    r5 = ((u32)rc_sec_rodata + 2873u);
    if (!z) { goto L20458; }
    r6 = ~(0x15u);
    goto L2045c;
L20386:;
    r7 = 0x52f62u;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    if (z) { goto L203ce; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L20394:;
    { u32 a_ = r8 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + (r6 << 2);  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = x__ZN9camerahal12CameraDevice18updateStreamParamsEP14camera3_stream(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + (r6 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x18u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 a_ = r0 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = x__ZN9camerahal10ReqClient36Stream8setUsageEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + (r6 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x14u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = x__ZN9camerahal10ReqClient36Stream12setMaxBufNumEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L20394; }
L203ce:;
    r0 = 0x3u; n = (int32_t)r0 < 0; z = r0 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 a_ = r4 + 0x8cu; W(a_ + 0) = r0;  }
    goto L200be;
L203d8:;
    r6 = ~(0xbu);
    goto L203e2;
L203de:;
    r6 = ~(0x12u);
L203e2:;
    r0 = r9;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L203fc;
    r0 = r9;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0 + 0x1u;
L203fc:;
    r0 = 0x523u;
    r2 = 0x3fc9au;
    r1 = 0x3f0fdu;
    r3 = r9;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3fb3eu;
    r2 = ((u32)rc_sec_rodata + 3528u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L20070;
L2041a:;
    r7 = 0x52ed4u;
    r7 = ((u32)&rc_got_732f4);
L2041e:;
    r0 = 0x502u;
    r2 = 0x3fc15u;
    r1 = 0x3f0ddu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3fb1eu;
    r2 = ((u32)rc_sec_rodata + 3427u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    goto L20062;
L20432:;
    r7 = 0x52ebcu;
    r7 = ((u32)&rc_got_732f4);
L20436:;
    r0 = 0x506u;
    r2 = 0x3fc1cu;
    r1 = 0x3f0c5u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3fb06u;
    r2 = ((u32)rc_sec_rodata + 3458u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    goto L20062;
L2044a:;
    r7 = 0x52e9eu;
    r5 = 0x3f9c1u;
    r6 = ~(0xbu);
    r7 = ((u32)&rc_got_732f4);
    r5 = ((u32)rc_sec_rodata + 2873u);
    goto L2045c;
L20458:;
    r6 = ~(0x12u);
L2045c:;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20474;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20474:;
    r0 = 0x518u;
    r2 = 0x3fc06u;
    r1 = 0x3f085u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3fac6u;
    r2 = ((u32)rc_sec_rodata + 3500u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r0 = ((u32)rc_sec_rodata + 3184u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r10;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r10;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L20070;
L2049c:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x20584（1224 位元組）_ZN9camerahal12CameraDevice20validateStreamConfigEPK28camera3_stream_configuration
// 【RAW10】原廠符號由 raw10/raw_streams.cpp 的包裝函式提供，原定義改名。
extern "C" u64 raw10_orig_validateStreamConfig(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[1296];
    u32 sp = (u32)frame + 1248;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x430u;
    sp = sp - 0x4u;
    r10 = 0x52d58u;
    r5 = r0;
    r4 = r1;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r10 = ((u32)&rc_got_732f4);
    { u32 a_ = r10;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x430u; W(a_ + 0) = r0;  }
    if (z) { goto L20698; }
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20698; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20698; }
    { u32 a_ = r5 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L206f4; }
    r1 = sp + 0x20u;
    { u64 t = x__ZN9camerahal14CameraMetadata29getRequestMaxNumOutputStreamsEPNS_26RequestMaxNumOutputStreamsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L20724; }
    { u32 a_ = r5 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r9 = sp + 0x2cu;
    r1 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata38getScalerAvailableStreamConfigurationsEPNS_34ScalerAvailableStreamConfigurationE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L20754; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r11 = t0_; }
    { u32 x_ = r11, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20784; }
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L205fc:;
    { u32 a_ = r0; r0 = r0 + 0x4u; u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r5 = r2; }
    r2 = r3 | 0x2u;
    { u32 x_ = r2, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r6 = r6 + 0x1u; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = r11, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L205fc; }
    { u32 x_ = r6, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20788; }
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L20788; }
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r8 = 0x0u;
L20632:;
    { u32 a_ = r0; r0 = r0 + 0x4u; u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = r1 - 0x22u;
    { u32 x_ = r2, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L20644; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    goto L2064e;
L20644:;
    { u32 x_ = r1, y_ = 0x21u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L207bc; }
    r8 = r8 + 0x1u;
L2064e:;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r11, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L20632; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r8, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L207ee; }
    r4 = 0x3f7b1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2067a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2067a:;
    r0 = 0xe46u;
    r1 = 0x3ee79u;
    r2 = 0x419d9u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r8;  }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x418d2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11663u);
    r0 = ((u32)rc_sec_rodata + 11402u);
    goto L206ce;
L20698:;
    r4 = 0x3f775u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L206b6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L206b6:;
    r0 = 0xe09u;
    r1 = 0x3ee41u;
    r2 = 0x3eec7u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x4189au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 693u);
    r0 = ((u32)rc_sec_rodata + 11402u);
L206ce:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
L206d4:;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
L206da:;
    { u32 a_ = r10;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x430u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r1, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L20994; }
    sp = sp + 0x430u;
    sp = sp + 0x4u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L206f4:;
    r4 = 0x3f71bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20710;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20710:;
    r0 = 0xe0fu;
    r1 = 0x3ededu;
    r2 = 0x4185du;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x41846u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11423u);
    r0 = ((u32)rc_sec_rodata + 11402u);
    goto L206ce;
L20724:;
    r4 = 0x3f6ebu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20740;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20740:;
    r0 = 0xe16u;
    r1 = 0x3edbdu;
    r2 = 0x41851u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x41816u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11459u);
    r0 = ((u32)rc_sec_rodata + 11402u);
    goto L206ce;
L20754:;
    r4 = 0x3f6bbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20770;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20770:;
    r0 = 0xe1du;
    r1 = 0x3ed8du;
    r2 = 0x41852u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x417e6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11508u);
    r0 = ((u32)rc_sec_rodata + 11402u);
    goto L206ce;
L20784:;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L20788:;
    r4 = 0x3f687u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L207a4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L207a4:;
    r0 = 0xe2fu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r6; W(a_ + 4) = r5;  }
    r1 = 0x3ed55u;
    r2 = 0x41854u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x417aeu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11566u);
    r0 = ((u32)rc_sec_rodata + 11402u);
    goto L206ce;
L207bc:;
    r4 = 0x3f653u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L207d8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L207d8:;
    r0 = 0xe3eu;
    r1 = 0x3ed23u;
    r2 = 0x4185cu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r6;  }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x4177cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11624u);
    r0 = ((u32)rc_sec_rodata + 11402u);
    goto L206ce;
L207ee:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r5, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L20826; }
    r4 = 0x3f61bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20810;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20810:;
    r0 = 0xe49u;
    r1 = 0x3ecebu;
    r2 = 0x4187cu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r5;  }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x41744u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11712u);
    r0 = ((u32)rc_sec_rodata + 11402u);
    goto L206ce;
L20826:;
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r8 = t0_; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    r0 = r8;
L2082e:;
    { u32 a_ = r0; r0 = r0 + 0x4u; u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r2 = r2 | 0x2u;
    { u32 x_ = r2, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L20842; }
    { u32 a_ = r1 + 0x20u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L2091a; }
L20842:;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r11, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2082e; }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L208ea; }
    r1 = r9 + 0x10u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r3 = r8;
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r2;  }
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r1;  }
L2085a:;
    { u32 a_ = r3;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x18u; W(a_ + 0) = r3;  }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r5 = t0_; }
L20862:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2086e; }
    if (r5 != 0) goto L208ae;
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    if (r3 != 0) goto L208ae;
    goto L20874;
L2086e:;
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L208ae; }
L20874:;
    { u32 a_ = r1 + 0xfffffff4u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r6 + 0xcu;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r7, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L208ae; }
    { u32 a_ = r1 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); r9 = t0_; }
    { u32 a_ = r6 + 0x4u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = r9, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L20894; }
    { u32 a_ = r1 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 a_ = r6 + 0x8u;  u32 t0_ = W(a_ + 0); lr = t0_; }
    { u32 x_ = lr, y_ = r12, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L208b8; }
L20894:;
    { u32 a_ = r6 + 0x20u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    r7 = r7 | 0x2u;
    { u32 x_ = r7, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L208ae; }
    { u32 a_ = r1 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { { u32 a_ = r6 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; } }
    if (z) { { u32 x_ = r3, y_ = r9, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (z) { goto L208b8; }
L208ae:;
    { u32 x_ = r1, y_ = 0x10u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L20862; }
    goto L208ea;
L208b8:;
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x18u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r2 = r1;
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r2;
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r1;  }
    { u32 x_ = r2, y_ = r11, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (!c) { goto L2085a; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L208ce:;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14ReqClient3Util7convertE19android_dataspace_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2095a; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r8 = r8 + 0x4u;
    { u32 x_ = r6, y_ = r11, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L208ce; }
    goto L206da;
L208ea:;
    r4 = 0x3f525u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20906;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20906:;
    r0 = 0xe6fu;
    r1 = 0x3ebf7u;
    r2 = 0x417dcu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x41650u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11796u);
    r0 = ((u32)rc_sec_rodata + 11402u);
    goto L206ce;
L2091a:;
    r5 = 0x3f4f5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20936;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20936:;
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3ebc9u;
    r2 = 0x4178eu;
    { u32 a_ = r0 + (r6 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11764u);
    { u32 a_ = r0 + 0x20u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x4161cu;
    r0 = ((u32)rc_sec_rodata + 11402u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xe54u;
L20952:;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r5;
    goto L206d4;
L2095a:;
    r5 = 0x3f4b5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20976;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20976:;
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3eb89u;
    r2 = 0x41793u;
    { u32 a_ = r0 + (r6 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11833u);
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x415dcu;
    r0 = ((u32)rc_sec_rodata + 11402u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xe79u;
    goto L20952;
L20994:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x2559c（656 位元組）_ZN9camerahal12CameraDevice20makeTemplateMetadataEi
u64 x__ZN9camerahal12CameraDevice20makeTemplateMetadataEi(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[288];
    u32 sp = (u32)frame + 240;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 24; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = lr;
    sp = sp - 0x50u;
    r7 = 0x4dd46u;
    r4 = r0;
    r5 = r1;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x4cu; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r6, y_ = 0x6u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x10u; W(a_ + 0) = r0;  }
    if (!c) { goto L255ea; }
    r4 = 0x3a855u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L255d6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L255d6:;
    r0 = 0xc1au;
    r1 = 0x39f27u;
    r2 = 0x3c4d6u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c4f9u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10206u);
    r0 = ((u32)rc_sec_rodata + 10243u);
    goto L25796;
L255ea:;
    { u32 a_ = r4 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L2567a; }
    { u32 a_ = r4 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L256ea; }
    { u32 x_ = r5, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L2571a; }
    r8 = sp + 0x14u;
    r1 = r8;
    { u64 t = x__ZN9camerahal14CameraMetadata31getRequestAvailableCapabilitiesEPNS_28RequestAvailableCapabilitiesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L25768; }
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L25648;
    r1 = r8 + 0x4u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L25624:;
    { u32 x_ = r5, y_ = 0x6u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2563a; }
    { u32 x_ = r5, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L25642; }
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { { u32 x_ = r3, y_ = 0x7u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (!z) { goto L25642; }
    goto L2571a;
L2563a:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2571a; }
L25642:;
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L25624; }
L25648:;
    r4 = 0x3a7c7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25664;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25664:;
    r0 = 0xc40u;
    r1 = 0x39e97u;
    r2 = 0x3c4d1u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r5;  }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c469u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10345u);
    r0 = ((u32)rc_sec_rodata + 10243u);
    goto L25796;
L2567a:;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L256ae; }
    r4 = 0x3a791u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2569a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2569a:;
    r0 = 0xc20u;
    r1 = 0x39e63u;
    r2 = 0x3a755u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c435u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 2849u);
    r0 = ((u32)rc_sec_rodata + 10243u);
    goto L25796;
L256ae:;
    r5 = 0x3a761u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L256ca;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L256ca:;
    { u32 a_ = r4 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x39e31u;
    r2 = 0x3a851u;
    r3 = r5;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3c403u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3151u);
    r0 = ((u32)rc_sec_rodata + 10243u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xc23u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    goto L2579c;
L256ea:;
    r4 = 0x3a725u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25706;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25706:;
    r0 = 0xc26u;
    r1 = 0x39df7u;
    r2 = 0x3c3e0u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c3c9u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10264u);
    r0 = ((u32)rc_sec_rodata + 10243u);
    goto L25796;
L2571a:;
    r1 = 0x6u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r6, y_ = 0x6u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r6; }
    { u32 a_ = r4 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r4 + 0x138u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient320makeTemplateMetadataENS0_12TemplateTypeEPNS_14CameraMetadataE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25738;
    r1 = sp + 0x10u;
    { u64 t = x__ZN9camerahal14CameraMetadata14getRawMetadataEPP15camera_metadata(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L257a0;
L25738:;
    r4 = 0x3a6d7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25754;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25754:;
    r0 = 0xc4bu;
    r1 = 0x39da9u;
    r2 = 0x3c407u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c37bu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10381u);
    r0 = ((u32)rc_sec_rodata + 10243u);
    goto L25796;
L25768:;
    r4 = 0x3a6a7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25784;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25784:;
    r0 = 0xc31u;
    r1 = 0x39d79u;
    r2 = 0x3c387u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c34bu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10301u);
    r0 = ((u32)rc_sec_rodata + 10243u);
L25796:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
L2579c:;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L257a0:;
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x10u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r1, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L257b2; }
    sp = sp + 0x50u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); sp += 24; return (u64)r0 | ((u64)r1 << 32);
L257b2:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x2582c（1752 位元組）_ZN9camerahal12CameraDevice14processRequestEPK23camera3_capture_request
u64 x__ZN9camerahal12CameraDevice14processRequestEPK23camera3_capture_request(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[560];
    u32 sp = (u32)frame + 512;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x154u;
    r9 = 0x4dab6u;
    r10 = r0;
    r11 = r1;
    r9 = ((u32)&rc_got_732f4);
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x150u; W(a_ + 0) = r0;  }
    r0 = 0x4db04u;
    r0 = ((u32)&rc_got_73350);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r4 = r0 + 0x8u;
    { u32 a_ = sp + 0xb4u; W(a_ + 0) = r4;  }
    r0 = sp + 0xb4u;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u64 t = x__ZN9excal_pal5MutexC1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x4daeau;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    r8 = 0x4daecu;
    { u32 a_ = sp + 0x144u; W(a_ + 0) = r7;  }
    r0 = ((u32)&rc_got_73354);
    r8 = ((u32)&rc_got_73358);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r6 = r0 + 0x8u;
    { u32 a_ = sp + 0x140u; W(a_ + 0) = r6;  }
    { u32 a_ = sp + 0x148u; W(a_ + 0) = r7; W(a_ + 4) = r7;  }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x18u; W(a_ + 0) = r4;  }
    r5 = r0 + 0x8u;
    { u32 a_ = sp + 0xb4u; W(a_ + 0) = r5;  }
    r0 = sp + 0x18u;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u64 t = x__ZN9excal_pal5MutexC1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xa4u; W(a_ + 0) = r6; W(a_ + 4) = r7;  }
    { u32 a_ = sp + 0xacu; W(a_ + 0) = r7; W(a_ + 4) = r7;  }
    { u32 a_ = sp + 0x18u; W(a_ + 0) = r5;  }
    { u32 a_ = r10 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L258e6; }
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L25934; }
    r4 = 0x3a56du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L258be;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L258be:;
    r0 = 0xc5cu;
    r1 = 0x39c37u;
    r2 = 0x3a529u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c2cdu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 2849u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = ~(0x12u);
    goto L25dc0;
L258e6:;
    r0 = r10;
    r1 = r11;
    { u64 t = x__ZN9camerahal12CameraDevice18validateCaptureReqEPK23camera3_capture_request(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25980; }
    { u32 a_ = r11 + 0x4u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L259c6; }
    r0 = 0xcae0u;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r4;
    r6 = r0;
    { u64 t = x__ZN9camerahal14CameraMetadataC1EPK15camera_metadata(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal14CameraMetadata7isValidEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25afa; }
    r0 = r10;
    r1 = r6;
    { u64 t = x__ZN9camerahal12CameraDevice23validateCaptureSettingsEPNS_14CameraMetadataE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25b3a; }
    r0 = r6;
    { u64 t = x__ZN9camerahal14CameraMetadata5cloneEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25c22; }
    r4 = 0x1u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L259da;
L25934:;
    r4 = 0x3a4d9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25952;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25952:;
    { u32 a_ = r10 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x39ba3u;
    r2 = 0x3a5c3u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3c239u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3151u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xc5fu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = ~(0x25u);
    goto L25dc0;
L25980:;
    r4 = 0x3a48du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2599e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2599e:;
    r0 = 0xc65u;
    r1 = 0x39b57u;
    r2 = 0x3c1feu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c1edu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10454u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = ~(0x15u);
    goto L25dc0;
L259c6:;
    { u32 a_ = r10 + 0x13cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata5cloneEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r0;
    { u32 x_ = r6, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25b82; }
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
L259da:;
    { u32 a_ = r11 + 0x8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L259fa;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x18u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25bc0; }
    r1 = sp + 0xb4u;
    { u64 t = x__ZN9camerahal12CameraDevice15createStreamBufEPK21camera3_stream_bufferPN9excal_pal14PtrLockListDelINS_10ReqClient39StreamBufEEE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L25c62; }
L259fa:;
    { u32 a_ = r11 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r4;  }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25a90; }
    r4 = 0x3a405u;
    r9 = 0x0u;
    r8 = 0x0u;
    r4 = ((u32)rc_sec_rodata + 2873u);
L25a12:;
    { u32 a_ = r11 + 0x10u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + r9;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x18u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25bfe; }
    r0 = r0 + r9;
    r1 = sp + 0x18u;
    { u64 t = x__ZN9camerahal12CameraDevice15createStreamBufEPK21camera3_stream_bufferPN9excal_pal14PtrLockListDelINS_10ReqClient39StreamBufEEE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L25a6e; }
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25a4c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    goto L25a4e;
L25a4c:;
    r3 = r4;
L25a4e:;
    r0 = 0xc9au;
    r1 = 0x39aa9u;
    r2 = 0x3c24au;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c13fu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10704u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L25a6e:;
    { u32 a_ = r11 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = r8 + 0x1u;
    r9 = r9 + 0x14u;
    { u32 x_ = r8, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L25a12; }
    r9 = 0x4d868u;
    r8 = 0x4d8cau;
    { u32 x_ = r7, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    r8 = ((u32)&rc_got_73358);
    if ((n != v)) { goto L25dac; }
L25a90:;
    r2 = 0x3ec40u;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x210u;
    r3 = 0x339u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = ((u32)rc_sec_rodata + 21510u);
    { u64 t = x_PAL_MemAllocEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r10 + 0x138u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r6;  }
    r0 = sp + 0xb4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = sp + 0x18u;
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = x__ZN9camerahal10ReqClient36CapReqC1EjhPNS_14CameraMetadataES3_PN9excal_pal14PtrLockListDelINS0_9StreamBufEEES8_(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25c9c; }
    r0 = r4;
    { u64 t = x__ZN9camerahal10ReqClient36CapReq7isValidEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25cda; }
    { u32 a_ = r10 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal10ReqClient314processRequestEPNS0_6CapReqE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25d54; }
    { u32 x_ = r0, y_ = 0x66u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25d6a; }
    { u32 x_ = r0, y_ = 0x67u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L25d70; }
    r7 = ~(0x15u);
    goto L25d74;
L25afa:;
    r4 = 0x3a315u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25b16;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25b16:;
    r0 = 0xc72u;
    r1 = 0x399e5u;
    r2 = 0x3c0b2u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c07bu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10492u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r7 = ~(0xdu);
    goto L25dae;
L25b3a:;
    r4 = 0x3a2d5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25b56;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25b56:;
    { u32 a_ = r10 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x3c08bu;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r0 = 0x3c037u;
    r1 = 0x3999bu;
    r2 = ((u32)rc_sec_rodata + 10521u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    r1 = ((u32)rc_sec_rodata + 557u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xc75u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    goto L25bf8;
L25b82:;
    r4 = 0x3a28du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25b9e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25b9e:;
    r0 = 0xc83u;
    r1 = 0x3995du;
    r2 = 0x3c08au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bff3u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10588u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = ~(0xbu);
    goto L25dc0;
L25bc0:;
    r4 = 0x3a24fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25bdc;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25bdc:;
    r0 = 0xc90u;
    r1 = 0x3991fu;
    r2 = 0x3c09fu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bfb5u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10671u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L25bf8:;
    r7 = ~(0x15u);
    goto L25dae;
L25bfe:;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25d24; }
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x4d6d2u;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    goto L25d2a;
L25c22:;
    r4 = 0x3a1edu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25c3e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25c3e:;
    r0 = 0xc7cu;
    r1 = 0x398bdu;
    r2 = 0x3a500u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bf53u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3698u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r7 = ~(0xbu);
    goto L25dae;
L25c62:;
    r4 = 0x3a1adu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25c7e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25c7e:;
    r0 = 0xc8du;
    r1 = 0x3987du;
    r2 = 0x3bfd3u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bf13u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10629u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L25dae;
L25c9c:;
    r4 = 0x3a173u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25cb8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25cb8:;
    r0 = 0xcafu;
    r1 = 0x39843u;
    r2 = 0x3c034u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bed9u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10784u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = ~(0xbu);
    goto L25dac;
L25cda:;
    r10 = r5;
    r5 = 0x3a133u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25cf8;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25cf8:;
    r0 = 0xcb2u;
    r1 = 0x39803u;
    r2 = 0x3c018u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3be99u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10820u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = ~(0xdu);
    r5 = r10;
    goto L25dac;
L25d24:;
    r9 = 0x4d5c8u;
    r9 = ((u32)&rc_got_732f4);
L25d2a:;
    r0 = 0xc9du;
    r2 = 0x3bf9fu;
    r1 = 0x397cfu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3be67u;
    r2 = ((u32)rc_sec_rodata + 10747u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0; W(a_ + 4) = r8;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4d604u;
    r7 = ~(0x15u);
    r8 = ((u32)&rc_got_73358);
    goto L25dac;
L25d54:;
    if (r5 == 0) goto L25d66;
    { u32 a_ = r10 + 0x13cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L25d62;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L25d62:;
    { u32 a_ = r10 + 0x13cu; W(a_ + 0) = r5;  }
L25d66:;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    goto L25dc0;
L25d6a:;
    r7 = ~(0xbu);
    goto L25d74;
L25d70:;
    r7 = ~(0x12u);
L25d74:;
    r4 = 0x3a09bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25d90;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25d90:;
    r0 = 0xcbbu;
    r1 = 0x3976bu;
    r2 = 0x3bf9bu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3be01u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10847u);
    r0 = ((u32)rc_sec_rodata + 10439u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L25dac:;
    if (r6 == 0) goto L25db6;
L25dae:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L25db6:;
    if (r5 == 0) goto L25dc0;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L25dc0:;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r5 = r0 + 0x8u;
    { u32 a_ = sp + 0x18u; W(a_ + 0) = r5;  }
    r4 = sp + 0x18u;
    r0 = r4;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    { u64 t = rc_2d4a8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xb4u; W(a_ + 0) = r5;  }
    r4 = sp + 0xb4u;
    r0 = r4;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    { u64 t = rc_2d4a8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x150u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L25dfc; }
    r0 = r7;
    sp = sp + 0x154u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L25dfc:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x25f04（524 位元組）_ZN9camerahal12CameraDevice18validateCaptureReqEPK23camera3_capture_request
u64 x__ZN9camerahal12CameraDevice18validateCaptureReqEPK23camera3_capture_request(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[240];
    u32 sp = (u32)frame + 192;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x14u;
    r5 = r1;
    r4 = r0;
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25fc6; }
    { u32 a_ = r5 + 0x14u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L25f22;
    { u32 a_ = r5 + 0x18u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26000; }
    { u32 a_ = r5 + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26000; }
L25f22:;
    { u32 a_ = r5 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26036; }
    { u32 a_ = r5 + 0x10u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r2, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26036; }
    { u32 a_ = r5 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (r1 != 0) goto L25f40;
    { u32 a_ = r4 + 0x13cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26086; }
L25f40:;
    r6 = 0x39ebfu;
    r8 = 0x395b1u;
    r9 = 0x3c2e5u;
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    r11 = 0xea2u;
    r10 = 0x0u;
    r6 = ((u32)rc_sec_rodata + 2873u);
    r8 = ((u32)rc_sec_rodata + 557u);
    r9 = ((u32)rc_sec_rodata + 12131u);
L25f5c:;
    { u32 a_ = r2 + r7;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r3 + 0x18u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    if (r3 == 0) goto L25f70;
    r2 = r2 + r7;
    { u32 a_ = r2 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25f70; }
    { u32 a_ = r2 + 0x10u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25fbe; }
L25f70:;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25f8a;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    goto L25f8c;
L25f8a:;
    r3 = r6;
L25f8c:;
    r2 = 0x3c1cbu;
    { u32 a_ = r4 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r11;  }
    r2 = ((u32)rc_sec_rodata + 11911u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r2; W(a_ + 4) = r0;  }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r1; W(a_ + 4) = r10;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r8;
    r2 = r9;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r5 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
L25fb0:;
    r10 = r10 + 0x1u;
    { u32 x_ = r10, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L2607c; }
    { u32 a_ = r5 + 0x10u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r7, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    goto L25f5c;
L25fbe:;
    { u32 a_ = r2 + 0x4u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r2, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L25fb0; }
    goto L25f70;
L25fc6:;
    r5 = 0x39e49u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25fe2;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25fe2:;
    { u32 a_ = r4 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x39519u;
    r2 = 0x3c145u;
    r3 = r5;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3c16fu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11867u);
    r0 = ((u32)rc_sec_rodata + 11911u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xe86u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    goto L26032;
L26000:;
    r4 = 0x39e0fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2601c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2601c:;
    r0 = 0xe8cu;
    r1 = 0x394dfu;
    r2 = 0x3c14au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c135u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11930u);
    r0 = ((u32)rc_sec_rodata + 11911u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
L26032:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    goto L26076;
L26036:;
    r6 = 0x39dd9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = ((u32)rc_sec_rodata + 2873u);
    r0 = r6;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26052;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26052:;
    { u32 a_ = r4 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r5 + 0xcu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r3 = sp + 0x8u;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; r3 = a_ + 12; }
    r0 = 0x3c0ffu;
    r1 = 0x394a3u;
    r2 = 0x3c140u;
    r0 = ((u32)rc_sec_rodata + 11911u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11980u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xe92u;
L26070:;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r6;
L26076:;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
L2607c:;
    r0 = r1 & 0x1u;
    sp = sp + 0x14u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L26086:;
    r6 = 0x39d89u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = ((u32)rc_sec_rodata + 2873u);
    r0 = r6;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L260a2;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L260a2:;
    { u32 a_ = r4 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x3c159u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r0 = 0x3c0afu;
    r1 = 0x39453u;
    r2 = ((u32)rc_sec_rodata + 12079u);
    r0 = ((u32)rc_sec_rodata + 11911u);
    r1 = ((u32)rc_sec_rodata + 557u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xe98u;
    goto L26070;
    __builtin_trap();
}

// 原廠 0x2c074（488 位元組）_ZN9camerahal12CameraDevice4dumpEi
u64 x__ZN9camerahal12CameraDevice4dumpEi(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[256];
    u32 sp = (u32)frame + 208;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x2cu;
    r7 = r0;
    r0 = 0x4726eu;
    r4 = r1;
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = ((u32)&rc_got_732f4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x28u; W(a_ + 0) = r0;  }
    r0 = sp + 0x20u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x472beu;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x4u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r5;  }
    r0 = ((u32)&rc_got_7335c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x10u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x18u; W(a_ + 0) = r5;  }
    r6 = sp + 0x10u;
    r0 = r6 + 0xcu;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x35ca3u;
    { u32 a_ = r7 + 0x8cu;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r7 + 0x94u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    r1 = ((u32)rc_sec_rodata + 10881u);
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r7 + 0x98u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp; W(a_ + 0) = r5; W(a_ + 4) = r6;  }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r7;  }
    { u64 t = rc_2d670(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x35c9fu;
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    r1 = ((u32)rc_sec_rodata + 10909u);
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2c1bc; }
    r6 = 0x35d0cu;
    r8 = 0x35d23u;
    r9 = 0x35d3au;
    r11 = 0x0u;
    r7 = sp + 0x10u;
    r6 = ((u32)rc_sec_rodata + 11046u);
    r8 = ((u32)rc_sec_rodata + 11071u);
    r9 = ((u32)rc_sec_rodata + 11096u);
L2c0fc:;
    r1 = 0x35c90u;
    r10 = r11 + 0x1u;
    r0 = r4;
    r2 = r10;
    r1 = ((u32)rc_sec_rodata + 10938u);
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r7;
    r1 = r11;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream13getStreamTypeEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x35c8bu;
    r2 = r0;
    r0 = r4;
    r1 = ((u32)rc_sec_rodata + 10959u);
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r7;
    r1 = r11;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream8getWidthEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    r0 = r7;
    r1 = r11;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream9getHeightEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x35c76u;
    r3 = r0;
    r0 = r4;
    r2 = r5;
    r1 = ((u32)rc_sec_rodata + 10982u);
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r7;
    r1 = r11;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream12getDataSpaceEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x35c7fu;
    r2 = r0;
    r0 = r4;
    r1 = ((u32)rc_sec_rodata + 11017u);
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r7;
    r1 = r11;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream11getUserDataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0 + 0xcu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    r1 = r6;
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r7;
    r1 = r11;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream8getUsageEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r2 = r0;
    r0 = r4;
    r1 = r8;
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r7;
    r1 = r11;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream12getMaxBufNumEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r2 = r0;
    r0 = r4;
    r1 = r9;
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r11 = r10;
    { u32 x_ = r10, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2c0fc; }
L2c1bc:;
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 a_ = r5 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient320getProgressQListSizeEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x35c8bu;
    r2 = r0;
    r0 = r4;
    r1 = ((u32)rc_sec_rodata + 11131u);
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r5 + 0x90u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient319getPendingQListSizeEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x35c9fu;
    r2 = r0;
    r0 = r4;
    r1 = ((u32)rc_sec_rodata + 11171u);
    { u64 t = x_dprintf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x47170u;
    r0 = ((u32)&rc_got_7335c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x10u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x18u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2c200;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    { u64 t = x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r4; W(a_ + 4) = r4;  }
L2c200:;
    r0 = sp + 0x20u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x470e8u;
    r0 = ((u32)&rc_got_732f4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2c21a; }
    sp = sp + 0x2cu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L2c21a:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x2c374（900 位元組）_ZN9camerahal12CameraDevice11handleEventEPN9excalibur11CompEvtBaseE
u64 x__ZN9camerahal12CameraDevice11handleEventEPN9excalibur11CompEvtBaseE(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[304];
    u32 sp = (u32)frame + 256;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x5cu;
    r8 = 0x46f6au;
    r6 = r0;
    r5 = r1;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    { u32 x_ = r6, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x58u; W(a_ + 0) = r0;  }
L2c390:;
    r0 = r4;
    { u64 t = x__ZN9excal_pal5Mutex7tryLockEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L2c3a8;
    r0 = 0x2710u;
    { u64 t = x_usleep(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r7, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r7, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2c390; }
    goto L2c6d2;
L2c3a8:;
    { u32 a_ = r6 + 0x8cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r0 & ~0x1u;
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2c43e; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r6 + 0x134u;  u32 t0_ = W(a_ + 0); r9 = t0_; }
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x11u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2c458; }
    { u32 x_ = r0, y_ = 0x10u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2c4fc; }
    { u32 x_ = r0, y_ = 0xfu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2c43e; }
    { u32 a_ = r5 + 0xb4u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r0 = r5;
    { u64 t = x__ZN9camerahal10ReqClient38ErrorMsg7getTypeEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L2c3e0;
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r6 + 0x8cu; W(a_ + 0) = r0;  }
L2c3e0:;
    r1 = sp + 0x30u;
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = 0x24u; n = (int32_t)r0 < 0; z = r0 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    r7 = 0x1u; n = (int32_t)r7 < 0; z = r7 == 0;
    r2 = r1 + 0x10u;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4); r1 += r0;
    r0 = r5;
    { u32 a_ = sp + 0x50u; W(a_ + 0) = r6;  }
    { u32 a_ = r1; W(a_ + 0) = r6;  }
    __builtin_memcpy(P(r2 + 0), &S[32], 4); __builtin_memcpy(P(r2 + 4), &S[33], 4); __builtin_memcpy(P(r2 + 8), &S[34], 4); __builtin_memcpy(P(r2 + 12), &S[35], 4);
    { u32 a_ = sp + 0x30u; W(a_ + 0) = r7;  }
    { u64 t = x__ZN9camerahal10ReqClient38ErrorMsg11getFrameNumEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x38u; W(a_ + 0) = r0;  }
    r0 = r5;
    { u64 t = x__ZN9camerahal10ReqClient38ErrorMsg9getStreamEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2c41a;
    r0 = r5;
    { u64 t = x__ZN9camerahal10ReqClient38ErrorMsg9getStreamEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream11getUserDataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r0;
L2c41a:;
    r0 = r5;
    { u32 a_ = sp + 0x3cu; W(a_ + 0) = r6;  }
    { u64 t = x__ZN9camerahal10ReqClient38ErrorMsg7getTypeEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r7 = r0; }
    r0 = r4;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r7;  }
    { u64 t = x__ZN9excal_pal5Mutex6unlockEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r9 + 0x4u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = sp + 0x30u;
    r0 = r9;
    goto L2c540;
L2c43e:;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2c6e4; }
    r0 = r4;
    sp = sp + 0x5cu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); lr = W(sp + 32); sp += 36;
    return x__ZN9excal_pal5Mutex6unlockEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L2c458:;
    { u32 a_ = r5 + 0xb4u;  u32 t0_ = W(a_ + 0); r10 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u;
    W(sp + 0x4cu + 0) = S[32]; W(sp + 0x4cu + 4) = S[33];
    W(sp + 0x44u + 0) = S[32]; W(sp + 0x44u + 4) = S[33];
    W(sp + 0x3cu + 0) = S[32]; W(sp + 0x3cu + 4) = S[33];
    W(sp + 0x34u + 0) = S[32]; W(sp + 0x34u + 4) = S[33];
    r0 = r10;
    { u64 t = x__ZN9camerahal10ReqClient39ResultMsg11getFrameNumEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x30u; W(a_ + 0) = r0;  }
    r0 = 0x46ed8u;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x4u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r7;  }
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r7;  }
    r0 = ((u32)&rc_got_73360);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x24u; W(a_ + 0) = r7;  }
    r5 = sp + 0x1cu;
    r0 = r5 + 0xcu;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r10;
    { u64 t = x__ZN9camerahal10ReqClient39ResultMsg11getMetadataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2c4ae;
    r0 = r10;
    { u64 t = x__ZN9camerahal10ReqClient39ResultMsg11getMetadataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = sp + 0x2cu;
    { u64 t = x__ZN9camerahal14CameraMetadata14getRawMetadataEPP15camera_metadata(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r7 = t0_; }
L2c4ae:;
    r0 = r10;
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r7;  }
    { u64 t = x__ZN9camerahal10ReqClient39ResultMsg16getOutputBufListEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r9;  }
    if (z) { goto L2c544; }
    r0 = r10;
    { u64 t = x__ZN9camerahal10ReqClient39ResultMsg16getOutputBufListEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp; W(a_ + 0) = r7; W(a_ + 4) = r5;  }
    { u64 t = rc_2d870(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r9 = t0_; }
    { u32 x_ = r9, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2c546; }
    r0 = 0x14u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t_ = (u64)r9 * (u64)r0; r0 = (u32)t_; r1 = (u32)(t_ >> 32); }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r0 = 0xffffffffu; }
    { u64 t = x__Znaj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    r7 = r9;
    goto L2c548;
L2c4fc:;
    { u32 a_ = r5 + 0xb4u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r5 = sp + 0x30u;
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = r5 + 0x10u;
    r1 = r5;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    r0 = 0x24u; n = (int32_t)r0 < 0; z = r0 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4); r1 += r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x50u; W(a_ + 0) = r0;  }
    r0 = 0x2u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x30u; W(a_ + 0) = r0;  }
    r0 = r6;
    { u64 t = x__ZN9camerahal10ReqClient310ShutterMsg11getFrameNumEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x38u; W(a_ + 0) = r0;  }
    r0 = r6;
    { u64 t = x__ZN9camerahal10ReqClient310ShutterMsg12getTimestampEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r0 = r4;
    { u64 t = x__ZN9excal_pal5Mutex6unlockEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r9 + 0x4u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r9;
    r1 = r5;
L2c540:;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L2c6d2;
L2c544:;
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
L2c546:;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
L2c548:;
    r0 = r10;
    { u32 a_ = sp + 0x38u; W(a_ + 0) = r7; W(a_ + 4) = r5;  }
    { u64 t = x__ZN9camerahal10ReqClient39ResultMsg17hasOnlyOutputBufsEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r1 = 0x1u; }
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r5;  }
    { u32 a_ = sp + 0x44u; W(a_ + 0) = r1;  }
    if (z) { goto L2c6a2; }
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2c6a2; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r7 = sp + 0x1cu;
    r11 = sp + 0x10u;
    r9 = r0 + 0xcu;
L2c57a:;
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf9getStreamEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream11getUserDataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r9 + 0xfffffff4u; W(a_ + 0) = r0;  }
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf11getUserDataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r9 + 0xfffffff8u; W(a_ + 0) = r0;  }
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf9getStatusEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r5;
    if (!z) { r0 = 0x0u; }
    { u32 a_ = r9 + 0xfffffffcu; W(a_ + 0) = r0;  }
    r0 = r7;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf15getAcquireFenceEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2c5e4; }
    r0 = 0xffffffffu;
    r1 = r5;
    { u32 a_ = r9; W(a_ + 0) = r0;  }
    r0 = r7;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf15getAcquireFenceEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L2c604;
L2c5e4:;
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf15getAcquireFenceEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r9; W(a_ + 0) = r0;  }
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf15getReleaseFenceEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2c604:;
    { u32 a_ = r9 + 0x4u; W(a_ + 0) = r0;  }
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf9getStatusEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L2c640;
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf9getStreamEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream13getStreamTypeEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2c640; }
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf11getImageBufEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal12CameraDevice13addJpegFooterEPN9excalibur8ImageBufE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2c640:;
    { u32 a_ = r6 + 0x154u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2c65e;
    r0 = r10;
    { u64 t = x__ZN9camerahal10ReqClient39ResultMsg12getTimestampEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x10u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = r11;
    { u32 a_ = r9 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x_setMetaData(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2c65e:;
    r0 = r7;
    r1 = r5;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient39StreamBuf11getImageBufEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x68u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L2c680; }
    r1 = 0x43fa4u;
    r1 = ((u32)rc_sec_rodata + 70464u);
    { u32 a_ = r1 + (r0 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    goto L2c682;
L2c680:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
L2c682:;
    { u32 a_ = sp + 0x10u; W(a_ + 0) = r0;  }
    r1 = 0x200u;
    r2 = r11;
    { u32 a_ = r9 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x_setMetaData(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = r9 + 0x14u;
    { u32 x_ = r5, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2c57a; }
L2c6a2:;
    r0 = r4;
    { u64 t = x__ZN9excal_pal5Mutex6unlockEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = sp + 0x30u;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2c6b8;
    { u64 t = x__ZdaPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2c6b8:;
    r0 = 0x46ca2u;
    r0 = ((u32)&rc_got_73360);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2c6d2;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    { u64 t = x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r4; W(a_ + 4) = r4;  }
L2c6d2:;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2c6e4; }
    sp = sp + 0x5cu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L2c6e4:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x2cd40（1004 位元組）_ZN9camerahal12CameraDevice31validateSonyTagWithStreamConfigEv
u64 x__ZN9camerahal12CameraDevice31validateSonyTagWithStreamConfigEv(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[2320];
    u32 sp = (u32)frame + 2272;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x830u;
    sp = sp - 0x4u;
    r9 = 0x4659cu;
    r6 = r0;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r9 = ((u32)&rc_got_732f4);
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x830u; W(a_ + 0) = r0;  }
    { u32 a_ = r6 + 0x144u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2d09a; }
    r11 = 0x465e2u;
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r4; W(a_ + 4) = r4;  }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x4u; n = (int32_t)r2 < 0; z = r2 == 0;
    r11 = ((u32)&rc_got_7335c);
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x18u; W(a_ + 0) = r0;  }
    r5 = sp + 0x18u;
    r0 = r5 + 0xcu;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2ce5e; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r5;  }
    r0 = r6 + 0x98u;
    { u64 t = rc_2d670(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2d07e; }
    { u32 a_ = r6 + 0x148u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2ce90; }
    { u32 a_ = r6 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x28u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata49getSonyTagScalerAvailableStillHdrConfigurationMapEPNS_38SonyTagScalerAvailableConfigurationMapE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2cf42; }
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2ce56; }
    r0 = r7 + 0x10u;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    r8 = sp + 0x18u;
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r0;  }
L2cde2:;
    r0 = r8;
    r1 = r7;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream11getUserDataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x21u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2ce4e; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2cf72; }
    { u32 a_ = sp + 0x14u;  u32 t0_ = W(a_ + 0); r10 = t0_; }
    r11 = 0x0u;
L2ce06:;
    { u32 a_ = r10 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x21u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2ce3e; }
    r0 = r8;
    r1 = r7;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream8getWidthEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r10;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r0 = r0 ^ r1; n = (int32_t)r0 < 0; z = r0 == 0;
    r0 = r0 | r2; n = (int32_t)r0 < 0; z = r0 == 0;
    if (!z) { goto L2ce3e; }
    r0 = r8;
    r1 = r7;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream9getHeightEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r10 + 0x8u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r0 = r0 ^ r1; n = (int32_t)r0 < 0; z = r0 == 0;
    r0 = r0 | r2; n = (int32_t)r0 < 0; z = r0 == 0;
    if (z) { goto L2ce4e; }
L2ce3e:;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r11 = r11 + 0x1u;
    r10 = r10 + 0x20u;
    { u32 x_ = r11, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2ce06; }
    goto L2cf72;
L2ce4e:;
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r7, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r7, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2cde2; }
L2ce56:;
    r11 = 0x464feu;
    r11 = ((u32)&rc_got_7335c);
    goto L2ce92;
L2ce5e:;
    r5 = 0x32fb1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ce7a;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ce7a:;
    r0 = 0x1731u;
    r1 = 0x32683u;
    r2 = 0x350f3u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37598u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 11423u);
    r0 = ((u32)rc_sec_rodata + 20806u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    goto L2d076;
L2ce90:;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
L2ce92:;
    { u32 a_ = r6 + 0x14cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L2d082; }
    { u32 a_ = r6 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r6 = sp + 0x28u;
    r1 = r6;
    { u64 t = x__ZN9camerahal14CameraMetadata50getSonyTagScalerAvailableManualIsoConfigurationMapEPNS_38SonyTagScalerAvailableConfigurationMapE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2cfd4; }
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2d082; }
    r8 = r6 + 0x10u;
    r10 = 0x0u;
    r11 = sp + 0x18u;
L2cecc:;
    r0 = r11;
    r1 = r10;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream11getUserDataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x21u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2cf30; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2d00e; }
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    r6 = r8;
L2ceec:;
    { u32 a_ = r6 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x21u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2cf24; }
    r0 = r11;
    r1 = r10;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream8getWidthEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r0 = r0 ^ r1; n = (int32_t)r0 < 0; z = r0 == 0;
    r0 = r0 | r2; n = (int32_t)r0 < 0; z = r0 == 0;
    if (!z) { goto L2cf24; }
    r0 = r11;
    r1 = r10;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream9getHeightEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6 + 0x8u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r0 = r0 ^ r1; n = (int32_t)r0 < 0; z = r0 == 0;
    r0 = r0 | r2; n = (int32_t)r0 < 0; z = r0 == 0;
    if (z) { goto L2cf30; }
L2cf24:;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r6, y_ = 0x20u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r7, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r7, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2ceec; }
    goto L2d00e;
L2cf30:;
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r10 = r10 + 0x1u;
    { u32 x_ = r10, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2cecc; }
    r11 = 0x4641au;
    r11 = ((u32)&rc_got_7335c);
    goto L2d082;
L2cf42:;
    r6 = 0x32ecdu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = ((u32)rc_sec_rodata + 2873u);
    r0 = r6;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2cf5e;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2cf5e:;
    r0 = 0x1740u;
    r1 = 0x3259fu;
    r2 = 0x374d6u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x374b4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20838u);
    r0 = ((u32)rc_sec_rodata + 20806u);
    goto L2d002;
L2cf72:;
    r5 = 0x32e9du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = 0x463d2u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = ((u32)&rc_got_7335c);
    if (z) { goto L2cf96; }
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2cf96:;
    r8 = sp + 0x18u;
    r1 = r7;
    r0 = r8;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream8getWidthEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r0;
    r0 = r8;
    r1 = r7;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream9getHeightEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r6; W(a_ + 4) = r0;  }
    r0 = 0x21u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x32543u;
    r2 = 0x374c4u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x37458u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20912u);
    r0 = ((u32)rc_sec_rodata + 20806u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1752u;
    goto L2d074;
L2cfd4:;
    r6 = 0x32e3bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = ((u32)rc_sec_rodata + 2873u);
    r0 = r6;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2cff0;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2cff0:;
    r0 = 0x1762u;
    r1 = 0x3250du;
    r2 = 0x374dau;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37422u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20988u);
    r0 = ((u32)rc_sec_rodata + 20806u);
L2d002:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r6;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L2d082;
L2d00e:;
    r5 = 0x32e01u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2d032;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = 0x4632au;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = ((u32)&rc_got_7335c);
    goto L2d038;
L2d032:;
    r11 = 0x46322u;
    r11 = ((u32)&rc_got_7335c);
L2d038:;
    r8 = sp + 0x18u;
    r1 = r10;
    r0 = r8;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream8getWidthEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    r0 = r8;
    r1 = r10;
    { u64 t = rc_2c260(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ReqClient36Stream9getHeightEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r7; W(a_ + 4) = r0;  }
    r0 = 0x21u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x324a1u;
    r2 = 0x374b9u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x373b6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 21063u);
    r0 = ((u32)rc_sec_rodata + 20806u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1774u;
L2d074:;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
L2d076:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r5;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2d07e:;
    r5 = ~(0x15u);
L2d082:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x18u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2d09a;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u64 t = x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r6; W(a_ + 4) = r6;  }
L2d09a:;
    { u32 x_ = r5, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { r4 = 0x1u; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x830u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2d0bc; }
    r0 = r4;
    sp = sp + 0x830u;
    sp = sp + 0x4u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L2d0bc:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}
