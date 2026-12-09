// 由 lift/lift.py 依原廠 camera.qcom.so 指令逐條轉寫（暫存器層級），請勿手改。
#include "lifted_decl.h"
// 原廠 0x20ae0（19124 位元組）_ZN9camerahal12CameraDevice18makeStaticMetadataEPK11camera_info
u64 x__ZN9camerahal12CameraDevice18makeStaticMetadataEPK11camera_info(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[2576];
    u32 sp = (u32)frame + 2528;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    r7 = sp + 0xcu;
    sp = sp - 0x4u;
    sp -= 16; W(sp + 0) = S[16]; W(sp + 4) = S[17]; W(sp + 8) = S[18]; W(sp + 12) = S[19];
    sp = sp - 0x910u;
    sp = sp - 0x8u;
    r4 = sp;
    r4 &= ~0xfu;
    sp = r4;
    r10 = 0x527ecu;
    r5 = r0;
    r4 = r1;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r10 = ((u32)&rc_got_732f4);
    { u32 a_ = r10;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x914u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x5cu; W(a_ + 0) = r1;  }
    { u32 a_ = r5 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20b6c;
L20b18:;
    r1 = sp + 0x5cu;
    { u64 t = x__ZN9camerahal14CameraMetadata14getRawMetadataEPP15camera_metadata(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L211a4; }
    r4 = 0x3f2e3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20b48;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20b48:;
    r0 = 0xc0du;
    r1 = 0x3e9adu;
    r2 = 0x40f35u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3f5bau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10167u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L211a4;
L20b6c:;
    r3 = sp + 0x8e8u;
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = 0x24u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x908u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x8e0u; W(a_ + 0) = r1;  }
    r2 = r3;
    __builtin_memcpy(P(r2 + 0), &S[32], 4); __builtin_memcpy(P(r2 + 4), &S[33], 4); __builtin_memcpy(P(r2 + 8), &S[34], 4); __builtin_memcpy(P(r2 + 12), &S[35], 4); r2 += r0;
    { u32 a_ = r2; W(a_ + 0) = r1;  }
    r2 = r3 + 0x10u;
    r3 = sp + 0x8c0u;
    __builtin_memcpy(P(r2 + 0), &S[32], 4); __builtin_memcpy(P(r2 + 4), &S[33], 4); __builtin_memcpy(P(r2 + 8), &S[34], 4); __builtin_memcpy(P(r2 + 12), &S[35], 4);
    r2 = r3 + 0x10u;
    __builtin_memcpy(P(r2 + 0), &S[32], 4); __builtin_memcpy(P(r2 + 4), &S[33], 4); __builtin_memcpy(P(r2 + 8), &S[34], 4); __builtin_memcpy(P(r2 + 12), &S[35], 4);
    r2 = r3;
    __builtin_memcpy(P(r2 + 0), &S[32], 4); __builtin_memcpy(P(r2 + 4), &S[33], 4); __builtin_memcpy(P(r2 + 8), &S[34], 4); __builtin_memcpy(P(r2 + 12), &S[35], 4); r2 += r0;
    r0 = 0x5f34u;
    { u32 a_ = r2; W(a_ + 0) = r1;  }
    { u64 t = x_malloc(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = r0;
    { u32 x_ = r11, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20bf2; }
    r0 = r11;
    { u64 t = x__ZN9excalibur6System13getSystemInfoEPNS_10SystemInfoE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20c38;
    r4 = 0x3f253u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20bd8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20bd8:;
    r0 = 0x55bu;
    r1 = 0x3e91fu;
    r2 = 0x3f541u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3f52cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3665u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L20c28;
L20bf2:;
    r4 = 0x3f21bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20c10;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20c10:;
    r0 = 0x554u;
    r1 = 0x3e8e7u;
    r2 = 0x3f4d3u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3f4f4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3611u);
    r0 = ((u32)rc_sec_rodata + 3646u);
L20c28:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x0u;
    goto L2114e;
L20c38:;
    { u32 a_ = r5 + 0x94u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = r11 + 0xcu;
    r0 = 0x2f7cu;
    r6 = r1 * r0 + r2;
    { u32 a_ = sp + 0x54u; W(a_ + 0) = r2; W(a_ + 4) = r1;  }
    r0 = 0x18acu;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20c5a;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r5 + 0x140u; W(a_ + 0) = r0;  }
L20c5a:;
    r0 = 0xcae0u;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u64 t = x__ZN9camerahal14CameraMetadataC1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal14CameraMetadata7isValidEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20cce;
    { u32 a_ = sp + 0x50u; W(a_ + 0) = r9;  }
    r9 = sp + 0x60u;
    S[32] = 0x0u; S[33] = 0x0u;
    { u32 a_ = sp + 0x48u; W(a_ + 0) = r4;  }
    { u32 a_ = sp + 0x4cu; W(a_ + 0) = r5;  }
    r0 = r9;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); r0 += 8;
    W(r0 + 0) = S[32]; W(r0 + 4) = S[33];
    { u32 a_ = r5 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20d06;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r8 = r11;
    r10 = 0x0u;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r0 = r1 * r0 + r11;
    r11 = r0 + 0xcu;
L20ca8:;
    { u32 a_ = r11 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20cc6;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur14AberrationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20cc6; }
    r1 = r10 + 0x1u;
    r2 = r9 + (r10 << 2);
    r10 = r1;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r2 + 0x4u; W(a_ + 0) = r0;  }
L20cc6:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L20ca8; }
    goto L20d10;
L20cce:;
    r4 = 0x3f13fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20cec;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20cec:;
    r0 = 0x56au;
    r1 = 0x3e80bu;
    r2 = 0x3f47au;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3f418u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3742u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L20d06:;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r8 = r11;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
L20d10:;
    r5 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r9 = t0_; }
    r1 = r5;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata42setColorCorrectionAvailableAberrationModesEPKNS_39ColorCorrectionAvailableAberrationModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L20dd4; }
    r0 = 0x18acu;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r11 = r8;
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r8 = t0_; }
    r0 = r0 + r6;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 a_ = sp + 0x44u; W(a_ + 0) = r0;  }
    r0 = r5;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4); r0 += 16;
    { u32 a_ = r0; W(a_ + 0) = r6;  }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r4 = r0 + 0xfu;
L20d52:;
    { u32 a_ = r4 + r6;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20d6c;
    r0 = r6;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur15AntibandingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20d6c; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r5 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L20d6c:;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L20d52; }
    r5 = sp + 0x60u;
    r0 = r9;
    r1 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata37setControlAeAvailableAntibandingModesEPKNS_34ControlAeAvailableAntibandingModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x52568u;
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r10 = ((u32)&rc_got_732f4);
    if ((z || n != v)) { goto L20e00; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = 0x18u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r5;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4); r1 += r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    S[32] = 0x0u; S[33] = 0x0u;
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    W(sp + 0x70u + 0) = S[32]; W(sp + 0x70u + 4) = S[33];
    { u32 a_ = r8 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20e38; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r4 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r4;
    { u32 a_ = r0 + 0x7u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20e3a;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L20e3a; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = r5 + (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r3;  }
    goto L20e3c;
L20dd4:;
    r4 = 0x3f039u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r8;
    if (z) { goto L21126; }
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x524f4u;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r10 = ((u32)&rc_got_732f4);
    goto L2112c;
L20e00:;
    r4 = 0x3f00du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L20e1e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L20e1e:;
    r0 = 0x593u;
    r1 = 0x3e6d9u;
    r2 = 0x3f3acu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3f2e6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3842u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L20e38:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
L20e3a:;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
L20e3c:;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r4;
    r6 = r0;
    { u32 a_ = r6 + 0x8u; r6 = a_; u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L20eba;
    { u32 a_ = r0 + 0xcu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20e64;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L20e64; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r5 + (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L20e64:;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r4;
    { u32 a_ = r0 + 0xdu;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L20e84;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L20e84; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r5 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    r2 = 0x2u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r2;  }
L20e84:;
    { u32 a_ = r0 + 0xfu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20e9a;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L20e9a; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r5 + (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = 0x3u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L20e9a:;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r4;
    { u32 a_ = r0 + 0xeu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20eba;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L20eba; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r5 + (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = 0x4u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L20eba:;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r3;  }
    r1 = sp + 0x60u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata26setControlAeAvailableModesEPKNS_23ControlAeAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L210ee; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x38u; W(a_ + 0) = r6;  }
    r6 = 0x2f7cu;
    r1 = 0x204u;
    r0 = r0 * r6 + r4;
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r5 = sp + 0x60u;
    r0 = r5;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x40u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r4, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r4; }
    if (r1 == 0) goto L20f2e;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r3 = r5 | 0x4u;
    r2 = r2 * r6 + r11;
    { u32 x_ = r2, y_ = 0x30u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r4, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r0 = r4; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L20f0a:;
    S[0] = W(r2 + 0xfffffffcu + 0);
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    S[0] = F2I(F(S[0]));
    W(r3 + 0) = S[0];
    S[0] = W(r2 + 0);
    { u32 x_ = r2, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    S[0] = F2I(F(S[0]));
    W(r3 + 0x4u + 0) = S[0];
    { u32 x_ = r3, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L20f0a; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L20f2e:;
    r4 = sp + 0x60u;
    r0 = r9;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata36setControlAeAvailableTargetFpsRangesEPKNS_33ControlAeAvailableTargetFpsRangesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L211c6; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r5 = r1 * r0 + r2;
    r0 = r9;
    { u32 a_ = r5 + 0xc24u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r5 + 0xc28u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setControlAeCompensationRangeENS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L211fe; }
    { u32 a_ = r5 + 0xc2cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r5 + 0xc30u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata28setControlAeCompensationStepENS_8RationalE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L21236; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = 0x18u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r4;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4); r1 += r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    S[32] = 0x0u; S[33] = 0x0u;
    { u32 a_ = r1; W(a_ + 0) = r2;  }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x3cu; W(a_ + 0) = r0;  }
    r0 = 0x2f7cu;
    W(sp + 0x70u + 0) = S[32]; W(sp + 0x70u + 4) = S[33];
    r0 = r1 * r0 + r11;
    r6 = r0 + 0xc40u;
L20fb0:;
    { u32 a_ = r6 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L20fd2;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6AfModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L20fd2; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
    if (!z) { goto L20fd2; }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x3cu; W(a_ + 0) = r0;  }
L20fd2:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x6u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L20fb0; }
    r4 = sp + 0x60u;
    r0 = r9;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata26setControlAfAvailableModesEPKNS_23ControlAfAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2126e; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = r4 + 0x10u;
    r1 = r4;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    r0 = 0x24u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x80u; W(a_ + 0) = r5;  }
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4); r1 += r0;
    r0 = 0x2f7cu;
    { u32 a_ = r1; W(a_ + 0) = r5;  }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r1 * r0 + r11;
    r6 = r0 + 0xc4au;
L21016:;
    { u32 a_ = r6 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L21030;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur10EffectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21030; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L21030:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x9u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L21016; }
    r1 = sp + 0x60u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata26setControlAvailableEffectsEPKNS_23ControlAvailableEffectsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L213b6; }
    r4 = sp + 0x868u;
    r1 = 0x54u; n = (int32_t)r1 < 0; z = r1 == 0;
    r0 = r4;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r0 = r1 * r0 + r11;
    r6 = r0 + 0xc53u;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r0;  }
L2106a:;
    { u32 a_ = r6 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L21094;
    r0 = r5;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur9SceneModeENS1_12AeRegionModeENS1_12AfRegionModeENS1_13AwbRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L21094; }
    { u32 a_ = sp + 0x868u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    { u32 a_ = sp + 0x868u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r0;  }
L21094:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x14u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2106a; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r2;
    { u32 a_ = r0 + 0x17u;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L212a6; }
    { u32 a_ = r0 + 0xc3cu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L212a6; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r2;
    { u32 a_ = r0 + 0xc73u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L212a6; }
    { u32 a_ = sp + 0x868u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r6 = sp + 0x60u;
    { u32 x_ = r0, y_ = 0x13u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L212ba; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 + (r0 << 2);
    r2 = 0x1u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x868u; W(a_ + 0) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r2;  }
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r1;  }
    goto L212ba;
L210ee:;
    r4 = 0x3ed1fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2110c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2110c:;
    r0 = 0x5b6u;
    r1 = 0x3e3ebu;
    r2 = 0x3f0fcu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3eff8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3904u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L21126:;
    r10 = 0x521c6u;
    r10 = ((u32)&rc_got_732f4);
L2112c:;
    r0 = 0x582u;
    r1 = 0x3e3cbu;
    r2 = 0x3f05bu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3efd8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3775u);
    r0 = ((u32)rc_sec_rodata + 3646u);
L21144:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2114e:;
    r4 = 0x3ecbfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2116c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2116c:;
    r0 = 0xc04u;
    r1 = 0x3e389u;
    r2 = 0x408ebu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ef96u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10129u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r9, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2119e; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r9;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2119e:;
    r0 = r11;
    { u64 t = x_free(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L211a4:;
    { u32 a_ = r10;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x5cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x914u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r1, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L22592; }
    r4 = r7 - 0x20u;
    sp = r4;
    S[16] = W(sp + 0); S[17] = W(sp + 4); S[18] = W(sp + 8); S[19] = W(sp + 12); sp += 16;
    sp = sp + 0x4u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L211c6:;
    r4 = 0x3ec47u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L211e4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L211e4:;
    r0 = 0x5c3u;
    r1 = 0x3e313u;
    r2 = 0x3f057u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ef20u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3955u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L211fe:;
    r4 = 0x3ec0fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2121c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2121c:;
    r0 = 0x5cdu;
    r1 = 0x3e2dbu;
    r2 = 0x3f05cu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3eee8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4016u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L21236:;
    r4 = 0x3ebd7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L21254;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L21254:;
    r0 = 0x5d7u;
    r1 = 0x3e2a3u;
    r2 = 0x3f05au;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3eeb0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4070u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L2126e:;
    r4 = 0x3eb9fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2128c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2128c:;
    r0 = 0x5ebu;
    r1 = 0x3e26bu;
    r2 = 0x3f057u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ee78u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4123u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L212a6:;
    { u32 a_ = sp + 0x868u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r6 = sp + 0x60u;
    if (r0 != 0) goto L212ba;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x86cu; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x868u; W(a_ + 0) = r0;  }
L212ba:;
    r1 = sp + 0x868u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata29setControlAvailableSceneModesEPKNS_26ControlAvailableSceneModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L213ee; }
    { u32 a_ = sp + 0x86cu;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21426; }
    r0 = sp + 0x60u;
    r1 = 0xf4u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x868u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r9 = 0x14u;
    { u32 x_ = r0, y_ = 0x14u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r9 = r0; }
    { u32 x_ = r9, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21388; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r0 = sp + 0x868u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    r8 = r0 + 0x8u;
    r0 = 0x2f7cu;
    r0 = r2 * r0 + r3;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
    goto L21318;
L21312:;
    { u32 a_ = r8 + (r6 << 2);  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r6 = r0;
L21318:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L21324; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    goto L2136e;
L21324:;
    r0 = r5;
    { u32 a_ = sp + 0x30u; W(a_ + 0) = r6;  }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertENS_16ControlSceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21636; }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r6 = r1 + (r0 << 2);
    { u32 a_ = r6 + 0xd0cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r6 + 0xd84u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6AeModeENS1_11AeFlashModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21678; }
    { u32 a_ = r6 + 0xc94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6AfModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L216be; }
    { u32 a_ = r6 + 0xdfcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur7AwbModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21704; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x30u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
L2136e:;
    r2 = r1 + (r1 << 1);
    r3 = sp + 0x60u;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = r3 + (r2 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r2 + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r0;  }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r2 + 0xcu; W(a_ + 0) = r5;  }
    { u32 x_ = r0, y_ = r9, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L21312; }
L21388:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r9 = t0_; }
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata28setControlSceneModeOverridesEPKNS_25ControlSceneModeOverridesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L215b2; }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    r0 = (r0 & 0xffffu) | 0x10000u;
    { u32 x_ = r0, y_ = 0x19u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x30u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
    r6 = sp + 0x60u;
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r8 = t0_; }
    goto L2142e;
L213b6:;
    r4 = 0x3ea57u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L213d4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L213d4:;
    r0 = 0x5fcu;
    r1 = 0x3e123u;
    r2 = 0x3ef42u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ed30u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4174u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L213ee:;
    r4 = 0x3ea1fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2140c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2140c:;
    r0 = 0x61du;
    r1 = 0x3e0ebu;
    r2 = 0x3ef3du;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ecf8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4225u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L21426:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x30u; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
L2142e:;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = r6;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); r0 += 8;
    { u32 a_ = r0; W(a_ + 0) = r5;  }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r4 = r0 + 0xc71u;
L2144a:;
    { u32 a_ = r4 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L21464;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur14StreamStabModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21464; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r6 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L21464:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2144a; }
    r4 = sp + 0x60u;
    r0 = r9;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata42setControlAvailableVideoStabilizationModesEPKNS_39ControlAvailableVideoStabilizationModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L21540; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = r4 + 0x10u;
    r10 = 0x0u;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    r0 = 0x24u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x80u; W(a_ + 0) = r10;  }
    __builtin_memcpy(P(r4 + 0), &S[32], 4); __builtin_memcpy(P(r4 + 4), &S[33], 4); __builtin_memcpy(P(r4 + 8), &S[34], 4); __builtin_memcpy(P(r4 + 12), &S[35], 4); r4 += r0;
    r0 = 0x2f7cu;
    { u32 a_ = r4; W(a_ + 0) = r10;  }
    r0 = r1 * r0 + r11;
    r4 = r0 + 0xc73u;
L214ac:;
    { u32 a_ = r4 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L214de;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur7AwbModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r0;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L214de; }
    { u32 a_ = r8 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r6 != 0) goto L214c8;
    if (r0 == 0) goto L214de;
L214c8:;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = sp + 0x60u;
    { u32 x_ = r6, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r1 + (r0 << 2);
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r6;  }
    if (!z) { goto L214de; }
    r10 = 0x1u;
L214de:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x9u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L214ac; }
    r1 = sp + 0x60u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata27setControlAwbAvailableModesEPKNS_24ControlAwbAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L21570; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r2;
    { u32 a_ = r0 + 0xc88u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r0 + 0xc8cu;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = r0 + 0xc90u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r0 = r9;
    r1 = r4;
    r2 = r5;
    r3 = r6;
    { u64 t = x__ZN9camerahal14CameraMetadata20setControlMaxRegionsENS_17ControlMaxRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L215f4; }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    r8 = r10;
    r0 = (r0 & 0xffffu) | 0x10000u;
    { u32 x_ = r4, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L21aa0; }
    r10 = 0x1u;
    { u32 a_ = sp + 0x8c0u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x8e8u; W(a_ + 0) = r0;  }
    goto L21aa4;
L21540:;
    r4 = 0x3e8cfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2155c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2155c:;
    r0 = 0x67fu;
    r1 = 0x3dfa1u;
    r2 = 0x3ef49u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ebaeu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4567u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L21144;
L21570:;
    r4 = 0x3e89fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2158c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2158c:;
    r0 = 0x696u;
    r1 = 0x3df6fu;
    r2 = 0x3ef5au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3eb7cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4634u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x51d44u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L215b2:;
    r4 = 0x3e85du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L215ce;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L215ce:;
    r0 = 0x663u;
    r1 = 0x3df2du;
    r2 = 0x3eea0u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3eb3au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4514u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x51d02u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L215f4:;
    r4 = 0x3e81bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L21610;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L21610:;
    r0 = 0x6a2u;
    r1 = 0x3deebu;
    r2 = 0x3ef0au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3eaf8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4686u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x51cc0u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L21636:;
    r4 = 0x3e7d9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L21652;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L21652:;
    r0 = 0x630u;
    r1 = 0x3dea9u;
    r2 = 0x3ed31u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3eab6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4279u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x51c7eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L21678:;
    r4 = 0x3e797u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L21694;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L21694:;
    { u32 a_ = sp + 0x30u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3de67u;
    r2 = 0x3ed22u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x63bu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4330u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ea70u;
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x51c38u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L216be:;
    r4 = 0x3e751u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L216da;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L216da:;
    { u32 a_ = sp + 0x30u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3de21u;
    r2 = 0x3ed19u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x645u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4391u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ea2au;
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x51bf2u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L21704:;
    r4 = 0x3e70bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L21720;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L21720:;
    { u32 a_ = sp + 0x30u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3dddbu;
    r2 = 0x3ed10u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x64fu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4452u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3e9e4u;
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x51bacu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L21aa0:;
    r10 = 0x0u;
L21aa4:;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L21ac2; }
    r1 = sp + 0x8c0u;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r1 | (r10 << 2);
    { u32 a_ = r1; W(a_ + 0) = r2;  }
    r1 = sp + 0x8e8u;
    r1 = r1 | (r10 << 2);
    r10 = r10 + 0x1u;
    { u32 a_ = r1; W(a_ + 0) = r2;  }
L21ac2:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L21adc; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = sp + 0x8c0u;
    { u32 a_ = r1 + (r10 << 2); W(a_ + 0) = r0;  }
    r1 = sp + 0x8e8u;
    { u32 a_ = r1 + (r10 << 2); W(a_ + 0) = r0;  }
    r10 = r10 + 0x1u;
L21adc:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r4 = r1 * r0 + r2;
    r0 = 0x2f5cu;
    { u32 a_ = r4 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata25setControlAeLockAvailableENS_22ControlAeLockAvailableE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22342; }
    r0 = 0x2f5du;
    { u32 a_ = r4 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u64 t = x__ZN9camerahal14CameraMetadata26setControlAwbLockAvailableENS_23ControlAwbLockAvailableE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2238c; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x70u; W(a_ + 0) = r1;  }
    W(sp + 0x68u + 0) = S[32]; W(sp + 0x68u + 4) = S[33];
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r2; r2 = x_ << 31; c = (x_ >> 1) & 1; n = (int32_t)r2 < 0; z = r2 == 0; }
    if (z) { goto L21b44; }
    r0 = 0x2u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x68u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L21b44:;
    { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r2 = r2 & r8;
    { u32 x_ = r2; r2 = x_ << 31; c = (x_ >> 1) & 1; n = (int32_t)r2 < 0; z = r2 == 0; }
    if (z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = r1 | r2; n = (int32_t)r1 < 0; z = r1 == 0;
    if (!z) { goto L21b68; }
    r1 = sp + 0x60u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r1 = r1 + (r0 << 2);
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    r0 = 0x3u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r2; W(a_ + 4) = r0;  }
L21b68:;
    r5 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata24setControlAvailableModesEPKNS_21ControlAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L223d6; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r4 = r1 * r0 + r2;
    { u32 a_ = r4 + 0xe7eu;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata21setFlashInfoAvailableENS_18FlashInfoAvailableE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22420; }
    { u32 x_ = r5, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = 0x200u;
    { u64 t = x___aeabi_memclr4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x68u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0xe80u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L21bf4;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x2f7cu;
    r3 = 0x1d2u;
    r1 = r2 * r1 + r11;
    r2 = 0x1u; n = (int32_t)r2 < 0; z = r2 == 0;
    r1 = r1 + 0xe90u;
L21bd2:;
    { u32 x_ = r2, y_ = 0x3fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L21be6; }
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r6 = r5 + (r2 << 3);
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r6 + 0x4u; W(a_ + 0) = r4;  }
    { u32 a_ = r1 + 0x4u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r6 + 0x8u; W(a_ + 0) = r4;  }
L21be6:;
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = r3 - 0x1d1u;
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = r6;
    if (!c) { goto L21bd2; }
L21bf4:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata30setJpegAvailableThumbnailSizesEPKNS_27JpegAvailableThumbnailSizesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2246a; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r4 = r1 * r0 + r2;
    r0 = 0x1284u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setJpegMaxSizeEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L224b4; }
    r0 = 0x1690u;
    r1 = 0x104u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r5 = sp + 0x60u;
    r0 = r5;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L21c70;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r1 = r0 + 0x16a0u;
    r0 = ~(r4); n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = ~(0x40u);
    { u32 x_ = r0, y_ = 0x41u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r4 = r0; }
    r0 = ~(0x3u);
    r2 = r0 - (r4 << 2);
    r0 = r5 | 0x4u;
    { u64 t = x___aeabi_memcpy4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(r4); n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L21c70:;
    r5 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata32setLensInfoAvailableFocalLengthsEPKNS_29LensInfoAvailableFocalLengthsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L224fe; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = r5;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); r0 += 8;
    { u32 a_ = r0; W(a_ + 0) = r6;  }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r4 = r0 + 0x18a0u;
L21ca2:;
    { u32 a_ = r4 + r6;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L21cbc;
    r0 = r6;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur19OpticalLensStabModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21cbc; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r5 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L21cbc:;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L21ca2; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r9 = sp + 0x60u;
    r1 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata40setLensInfoAvailableOpticalStabilizationEPKNS_37LensInfoAvailableOpticalStabilizationE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22548; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    S[16] = 0x447a0000u;
    S[18] = 0x0u;
    r4 = r1 * r0 + r2;
    r0 = 0x1898u;
    r0 = r0 + r4;
    S[0] = W(r0 + 0);
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    S[2] = FB(F(S[16]) / F(S[0]));
    n = fn; z = fz; c = fc; v = fv;
    S[0] = z ? S[18] : S[2];
    r1 = S[0];
    { u64 t = x__ZN9camerahal14CameraMetadata29setLensInfoHyperfocalDistanceEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22596; }
    goto L21d28;
L21d28:;
    r4 = r4 + 0x18a0u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    S[0] = W(r4 + 0);
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    S[2] = FB(F(S[16]) / F(S[0]));
    n = fn; z = fz; c = fc; v = fv;
    S[0] = z ? S[18] : S[2];
    r1 = S[0];
    { u64 t = x__ZN9camerahal14CameraMetadata31setLensInfoMinimumFocusDistanceEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L225e0; }
    S[0] = W(r4 + 0);
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (!z) { r0 = 0x1u; }
    { u32 x_ = r0; r1 = x_ << 1; c = (x_ >> 31) & 1; n = (int32_t)r1 < 0; z = r1 == 0; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata35setLensInfoFocusDistanceCalibrationENS_32LensInfoFocusDistanceCalibrationE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2262a; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r6 = 0x1u; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r6;
    { u64 t = x__ZN9camerahal14CameraMetadata13setLensFacingENS_10LensFacingE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22674; }
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r9;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); r1 += r0;
    r0 = 0x2f7cu;
    W(sp + 0x68u + 0) = S[32]; W(sp + 0x68u + 4) = S[33];
    W(r1 + 0) = S[32]; W(r1 + 4) = S[33];
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r1 * r0 + r11;
    r1 = 0x18b4u;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L21dc2:;
    { u32 a_ = r5 + r6;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L21ddc;
    r0 = r6;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6NrModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21ddc; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r9 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L21ddc:;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L21dc2; }
    r5 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata44setNoiseReductionAvailableNoiseReductionModeEPKNS_41NoiseReductionAvailableNoiseReductionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L226be; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x3u; n = (int32_t)r2 < 0; z = r2 == 0;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata29setRequestMaxNumOutputStreamsENS_26RequestMaxNumOutputStreamsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22708; }
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26setRequestPipelineMaxDepthEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22752; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    r4 = 0x1u; n = (int32_t)r4 < 0; z = r4 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata28setRequestPartialResultCountEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2279c; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = r5 + 0x28u;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    r0 = r5 + 0x18u;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    r0 = r5 + 0x8u;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r4;  }
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L21eac;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0xcu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L21eac; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r2 = r5 + (r0 << 2);
    { u32 x_ = r1, y_ = 0xcu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r2 + 0x4u; W(a_ + 0) = r3;  }
    if ((c && !z)) { goto L21eac; }
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x2u; n = (int32_t)r3 < 0; z = r3 == 0;
    r1 = r5 + (r1 << 2);
    { u32 x_ = r2, y_ = 0xcu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r3;  }
    if ((c && !z)) { goto L21eac; }
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x5u; n = (int32_t)r3 < 0; z = r3 == 0;
    r2 = r5 + (r2 << 2);
    { u32 x_ = r1, y_ = 0xcu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r2 + 0x4u; W(a_ + 0) = r3;  }
    if ((c && !z)) { goto L21eac; }
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    r0 = r5 + (r1 << 2);
    r1 = 0x6u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L21eac:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata31setRequestAvailableCapabilitiesEPKNS_28RequestAvailableCapabilitiesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L227e6; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r1 = r1 * r0 + r2;
    r0 = 0x18b0u;
    { u32 a_ = sp + 0x44u; W(a_ + 0) = r1;  }
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32setScalerAvailableMaxDigitalZoomEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2282e; }
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x18b4u;
    { u32 a_ = r0 + r1;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r0 = sp + 0x60u;
    r1 = 0x404u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x40u;
    { u32 x_ = r4, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r8 = r4; }
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L21f72; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r9 = 0x0u;
    r0 = r1 * r0 + r11;
    r1 = 0x18ccu;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L21f1c:;
    { u32 a_ = r5 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ImageFormatE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0 | 0x2u;
    { u32 x_ = r1, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L21f68; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = sp + 0x60u;
    { u32 a_ = r5 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r6 = r2 + (r1 << 4);
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 x_ = r0, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r6 + 0x4u; W(a_ + 0) = r0;  }
    { u32 a_ = r6 + 0x8u; W(a_ + 0) = r12;  }
    { u32 a_ = r6 + 0xcu; W(a_ + 0) = r3;  }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r4;  }
    { u32 a_ = r6 + 0x10u; W(a_ + 0) = r2;  }
    if (!z) { goto L21f68; }
    { u32 x_ = r4, y_ = 0x3fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L21f68; }
    r0 = sp + 0x60u;
    { u32 x_ = r1, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r0 = r0 + (r4 << 4);
    r1 = 0x22u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1; W(a_ + 4) = r12;  }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0xcu; W(a_ + 0) = r3;  }
    { u32 a_ = r0 + 0x10u; W(a_ + 0) = r1;  }
L21f68:;
    { u32 x_ = r5, y_ = 0x2cu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = r9 + 0x1u;
    { u32 x_ = r9, y_ = r8, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L21f1c; }
L21f72:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata38setScalerAvailableStreamConfigurationsEPKNS_34ScalerAvailableStreamConfigurationE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22876; }
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x18b4u;
    r0 = r0 + r1;
    r1 = 0x808u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = sp + 0x28u; W(a_ + 0) = r0;  }
    r0 = sp + 0x60u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x40u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r4, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r0 = r4; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x44u; W(a_ + 0) = r0;  }
    if (z) { goto L2204a; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    r0 = r1 * r0 + r11;
    r1 = 0x18d0u;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L21fbc:;
    { u32 a_ = r5 + 0xfffffff4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ImageFormatE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    r0 = r0 | 0x2u;
    { u32 x_ = r0, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L22040; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = sp + 0x60u;
    { u32 a_ = r5 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[0] = W(r5 + 0);
    r4 = r0 + (r2 << 5);
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
    S[0] = FB(F(S[0]) * F(S[16]));
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r8 = r2 + 0x1u;
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r2;  }
    { u32 a_ = r4 + 0x8u; W(a_ + 0) = r9;  }
    { u32 a_ = r4 + 0x10u; W(a_ + 0) = r1;  }
    { u32 a_ = r5 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[0] = FB(F(S[0]) * F(S[16]));
    { u32 a_ = r4 + 0x14u; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0x1cu; W(a_ + 0) = r0;  }
    r0 = S[0];
    { u32 a_ = r4 + 0x18u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x3cu; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r8;  }
    { u64 t = x___aeabi_f2lz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r9, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    if (!z) { goto L22040; }
    { u32 x_ = r8, y_ = 0x3fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L22040; }
    r2 = sp + 0x60u;
    r3 = 0x22u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r2 = r2 + (r8 << 5);
    { u32 a_ = r2 + 0x8u; W(a_ + 0) = r3;  }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r3;  }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r2 + 0x10u; W(a_ + 0) = r3;  }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = r2 + 0x14u; W(a_ + 0) = r3;  }
    { u32 a_ = r2 + 0x18u; W(a_ + 0) = r4; W(a_ + 4) = r3;  }
    { u32 a_ = r2 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
L22040:;
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r5, y_ = 0x2cu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L21fbc; }
L2204a:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata35setScalerAvailableMinFrameDurationsEPKNS_32ScalerAvailableMinFrameDurationsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L228be; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x808u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r0 = sp + 0x60u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x40u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r4, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r0 = r4; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x44u; W(a_ + 0) = r0;  }
    if (z) { goto L22118; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    r0 = r1 * r0 + r11;
    r5 = r0 + 0x18e0u;
L2208a:;
    { u32 a_ = r5 + 0xffffffe4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ImageFormatE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    r0 = r0 | 0x2u;
    { u32 x_ = r0, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2210e; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = sp + 0x60u;
    { u32 a_ = r5 + 0xffffffe8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[0] = W(r5 + 0);
    r4 = r0 + (r2 << 5);
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
    S[0] = FB(F(S[0]) * F(S[16]));
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r8 = r2 + 0x1u;
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r2;  }
    { u32 a_ = r4 + 0x8u; W(a_ + 0) = r9;  }
    { u32 a_ = r4 + 0x10u; W(a_ + 0) = r1;  }
    { u32 a_ = r5 + 0xffffffecu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[0] = FB(F(S[0]) * F(S[16]));
    { u32 a_ = r4 + 0x14u; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0x1cu; W(a_ + 0) = r0;  }
    r0 = S[0];
    { u32 a_ = r4 + 0x18u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x3cu; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r8;  }
    { u64 t = x___aeabi_f2lz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r9, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    if (!z) { goto L2210e; }
    { u32 x_ = r8, y_ = 0x3fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L2210e; }
    r2 = sp + 0x60u;
    r3 = 0x22u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r2 = r2 + (r8 << 5);
    { u32 a_ = r2 + 0x8u; W(a_ + 0) = r3;  }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r3;  }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r2 + 0x10u; W(a_ + 0) = r3;  }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = r2 + 0x14u; W(a_ + 0) = r3;  }
    { u32 a_ = r2 + 0x18u; W(a_ + 0) = r4; W(a_ + 4) = r3;  }
    { u32 a_ = r2 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
L2210e:;
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r5, y_ = 0x2cu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2208a; }
L22118:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32setScalerAvailableStallDurationsEPKNS_29ScalerAvailableStallDurationsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22906; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata21setScalerCroppingTypeENS_18ScalerCroppingTypeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2294e; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r8 = sp + 0x60u;
    r5 = r1 * r0 + r2;
    r0 = 0x2ec0u;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r0 = 0x2ebcu;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x2eb8u;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2ec4u;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = r8;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur4RectE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r3 = sp + 0x60u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = sp + 0x6cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata28setSensorInfoActiveArraySizeENS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22996; }
    r0 = 0x2eccu;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x2ec8u;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setSensorInfoSensitivityRangeENS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L229de; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r9 = r1 * r0 + r2;
    r0 = 0x2ed0u;
    r0 = r0 + r9;
    S[0] = W(r0 + 0);
    r0 = 0x2ed4u;
    { u32 a_ = r9 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    S[0] = FB(F(S[0]) * F(S[16]));
    S[16] = FB(F(S[0]) * F(S[16]));
    { u64 t = x___aeabi_f2lz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r0;
    r0 = S[16];
    r5 = r1;
    { u64 t = x___aeabi_f2lz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = 0x4240u;
    r2 = r0;
    r4 = (r4 & 0xffffu) | 0xf0000u;
    { u64 t_ = (u64)r6 * (u64)r4; r0 = (u32)t_; r3 = (u32)(t_ >> 32); }
    r3 = r5 * r4 + r3;
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r3;  }
    r3 = r1;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata30setSensorInfoExposureTimeRangeENS_9RangeLongE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22a26; }
    r0 = 0x2edcu;
    { u32 a_ = r9 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x___aeabi_f2lz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r2 = 0x4240u;
    r2 = (r2 & 0xffffu) | 0xf0000u;
    r3 = r2;
    { u64 t_ = (u64)r0 * (u64)r3; r2 = (u32)t_; r0 = (u32)(t_ >> 32); }
    r3 = r1 * r3 + r0;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setSensorInfoMaxFrameDurationEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22a6e; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r4 = r1 * r0 + r2;
    r0 = 0x2ee4u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x2ee0u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata25setSensorInfoPhysicalSizeENS_12PhysicalSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22ab6; }
    r0 = 0x2eecu;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x2ee8u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata27setSensorInfoPixelArraySizeENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22afe; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r2;
    r1 = 0x2ef0u;
    { u32 a_ = r0 + r1;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur15TimestampSourceE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata28setSensorInfoTimestampSourceENS_15TimestampSourceE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22b46; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setSensorOrientationEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22b8e; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = 0x18u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r8;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4); r1 += r0;
    r0 = 0x2f7cu;
    S[32] = 0x0u; S[33] = 0x0u;
    { u32 a_ = r1; W(a_ + 0) = r5;  }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    W(sp + 0x70u + 0) = S[32]; W(sp + 0x70u + 4) = S[33];
    r0 = r1 * r0 + r11;
    r1 = 0x2f0cu;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L222e8:;
    { u32 a_ = r4 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L22302;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11TestPatternE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L22302; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r8 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L22302:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x6u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L222e8; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = sp + 0x60u;
    r1 = r8;
    { u64 t = x__ZN9camerahal14CameraMetadata34setSensorAvailableTestPatternModesEPKNS_31SensorAvailableTestPatternModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22bd6; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L22c30; }
    r1 = r8 | 0x4u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2232e:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L22c0e; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2232e; }
    goto L22c30;
L22342:;
    r4 = 0x3dacbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22360;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22360:;
    r0 = 0x6e0u;
    r1 = 0x3d195u;
    r2 = 0x3e258u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3dda2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4850u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50f6au;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2238c:;
    r4 = 0x3da81u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L223aa;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L223aa:;
    r0 = 0x6e7u;
    r1 = 0x3d14bu;
    r2 = 0x3e239u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3dd58u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4893u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50f20u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L223d6:;
    r4 = 0x3da37u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L223f4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L223f4:;
    r0 = 0x6feu;
    r1 = 0x3d101u;
    r2 = 0x3e21bu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3dd0eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4937u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50ed6u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22420:;
    r4 = 0x3d9edu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2243e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2243e:;
    r0 = 0x705u;
    r1 = 0x3d0b7u;
    r2 = 0x3e202u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3dcc4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4986u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50e8cu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2246a:;
    r4 = 0x3d9a3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22488;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22488:;
    r0 = 0x717u;
    r1 = 0x3d06du;
    r2 = 0x3e1e6u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3dc7au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5032u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50e42u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L224b4:;
    r4 = 0x3d959u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L224d2;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L224d2:;
    r0 = 0x71eu;
    r1 = 0x3d023u;
    r2 = 0x3e1d3u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3dc30u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5087u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50df8u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L224fe:;
    r4 = 0x3d90fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2251c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2251c:;
    r0 = 0x72au;
    r1 = 0x3cfd9u;
    r2 = 0x3e1b0u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3dbe6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5126u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50daeu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22548:;
    r4 = 0x3d8c5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22566;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22566:;
    r0 = 0x73cu;
    r1 = 0x3cf8fu;
    r2 = 0x3e19fu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3db9cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5183u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50d64u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22592:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
L22596:;
    r4 = 0x3d877u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L225b4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L225b4:;
    r0 = 0x746u;
    r1 = 0x3cf41u;
    r2 = 0x3e192u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3db4eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5248u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50d16u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L225e0:;
    r4 = 0x3d82du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L225fe;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L225fe:;
    r0 = 0x750u;
    r1 = 0x3cef7u;
    r2 = 0x3e17eu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3db04u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5302u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50cccu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2262a:;
    r4 = 0x3d7e3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22648;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22648:;
    r0 = 0x75bu;
    r1 = 0x3ceadu;
    r2 = 0x3e16cu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3dabau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5358u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50c82u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22674:;
    r4 = 0x3d799u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22692;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22692:;
    r0 = 0x762u;
    r1 = 0x3ce63u;
    r2 = 0x3e15eu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3da70u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5418u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50c38u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L226be:;
    r4 = 0x3d74fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L226dc;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L226dc:;
    r0 = 0x774u;
    r1 = 0x3ce19u;
    r2 = 0x3e13au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3da26u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5456u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50beeu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22708:;
    r4 = 0x3d705u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22726;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22726:;
    r0 = 0x77fu;
    r1 = 0x3cdcfu;
    r2 = 0x3e135u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d9dcu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5525u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50ba4u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22752:;
    r4 = 0x3d6bbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22770;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22770:;
    r0 = 0x786u;
    r1 = 0x3cd85u;
    r2 = 0x3e121u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d992u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5579u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50b5au;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2279c:;
    r4 = 0x3d671u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L227ba;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L227ba:;
    r0 = 0x78du;
    r1 = 0x3cd3bu;
    r2 = 0x3e10au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d948u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5630u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50b10u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L227e6:;
    r4 = 0x3d627u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22804;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22804:;
    r0 = 0x7adu;
    r1 = 0x3ccf1u;
    r2 = 0x3e0f5u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d8feu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5683u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50ac6u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2282e:;
    r4 = 0x3d5dfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2284c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2284c:;
    r0 = 0x7b4u;
    r1 = 0x3cca9u;
    r2 = 0x3e0e5u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d8b6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5739u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50a7eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22876:;
    r4 = 0x3d597u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22894;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22894:;
    r0 = 0x7d0u;
    r1 = 0x3cc61u;
    r2 = 0x3e0d6u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d86eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5796u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50a36u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L228be:;
    r4 = 0x3d54fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L228dc;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L228dc:;
    r0 = 0x7ecu;
    r1 = 0x3cc19u;
    r2 = 0x3e0cdu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d826u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5859u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x509eeu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22906:;
    r4 = 0x3d507u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22924;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22924:;
    r0 = 0x808u;
    r1 = 0x3cbd1u;
    r2 = 0x3e0c1u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d7deu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5919u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x509a6u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2294e:;
    r4 = 0x3d4bfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2296c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2296c:;
    r0 = 0x80fu;
    r1 = 0x3cb89u;
    r2 = 0x3e0b2u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d796u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 5976u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x5095eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22996:;
    r4 = 0x3d477u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L229b4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L229b4:;
    r0 = 0x816u;
    r1 = 0x3cb41u;
    r2 = 0x3e098u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d74eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6022u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50916u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L229de:;
    r4 = 0x3d42fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L229fc;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L229fc:;
    r0 = 0x820u;
    r1 = 0x3caf9u;
    r2 = 0x3e085u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d706u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6075u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x508ceu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22a26:;
    r4 = 0x3d3e7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22a44;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22a44:;
    r0 = 0x82au;
    r1 = 0x3cab1u;
    r2 = 0x3e073u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d6beu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6129u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50886u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22a6e:;
    r4 = 0x3d39fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22a8c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22a8c:;
    r0 = 0x831u;
    r1 = 0x3ca69u;
    r2 = 0x3e062u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d676u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6184u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x5083eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22ab6:;
    r4 = 0x3d357u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22ad4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22ad4:;
    r0 = 0x83bu;
    r1 = 0x3ca21u;
    r2 = 0x3e050u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d62eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6238u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x507f6u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22afe:;
    r4 = 0x3d30fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22b1c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22b1c:;
    r0 = 0x845u;
    r1 = 0x3c9d9u;
    r2 = 0x3e03au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d5e6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6288u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x507aeu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22b46:;
    r4 = 0x3d2c7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22b64;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22b64:;
    r0 = 0x84cu;
    r1 = 0x3c991u;
    r2 = 0x3e026u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d59eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6340u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50766u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22b8e:;
    r4 = 0x3d27fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22bac;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22bac:;
    r0 = 0x853u;
    r1 = 0x3c949u;
    r2 = 0x3e013u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d556u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6393u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x5071eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22bd6:;
    r4 = 0x3d237u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22bf4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22bf4:;
    r0 = 0x865u;
    r1 = 0x3c903u;
    r2 = 0x3dffau;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d510u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6438u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L22e7a;
L22c0e:;
    { u32 x_ = r10, y_ = 0xau, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L22e44; }
    r0 = 0x17u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = sp + 0x8c0u;
    r0 = (r0 & 0xffffu) | 0xe0000u;
    { u32 a_ = r1 + (r10 << 2); W(a_ + 0) = r0;  }
    r1 = sp + 0x8e8u;
    { u32 a_ = r1 + (r10 << 2); W(a_ + 0) = r0;  }
    r10 = r10 + 0x1u;
L22c30:;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = r8;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); r0 += 8;
    W(r0 + 0) = S[32]; W(r0 + 4) = S[33];
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r6 = r0 + 0xe85u;
L22c4e:;
    { u32 a_ = r6 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L22c68;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur7LscModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L22c68; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r8 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L22c68:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L22c4e; }
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata24setShadingAvailableModesEPKNS_21ShadingAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22dc4; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r8 = 0x2f08u;
    { u32 a_ = sp + 0x68u; W(a_ + 0) = r1; W(a_ + 4) = r1;  }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r1 = 0x2f7cu;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r6 = r2 * r1 + r3;
    { u32 a_ = r6 + r8;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L22caa;
    { u32 a_ = sp + 0x68u; W(a_ + 0) = r0;  }
    r0 = 0x2u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L22caa:;
    r5 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata41setStatisticsInfoAvailableFaceDetectModesEPKNS_38StatisticsInfoAvailableFaceDetectModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22e0c; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L22cd8;
    { u32 x_ = r5, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L22cc8:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L22e8c; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L22cc8; }
L22cd8:;
    r9 = r10;
L22cda:;
    r0 = r6 + r8;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setStatisticsInfoMaxFaceCountEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22eba; }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r6; W(a_ + 4) = r6;  }
    r5 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata42setStatisticsInfoAvailableHotPixelMapModesEPKNS_39StatisticsInfoAvailableHotPixelMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22f02; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = r5;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); r0 += 8;
    { u32 a_ = r0; W(a_ + 0) = r6;  }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r4 = r0 + 0xe88u;
L22d2c:;
    { u32 a_ = r4 + r6;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L22d46;
    r0 = r6;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur10LscMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L22d46; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r5 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L22d46:;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L22d2c; }
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata45setStatisticsInfoAvailableLensShadingMapModesEPKNS_28AvailableLensShadingMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L22f82; }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r8 = sp + 0x60u;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r8;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata38setStatisticsInfoAvailableOisDataModesEPKNS_25InfoAvailableOisDataModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23018; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setInfoSupportedHardwareLevelENS_26InfoSupportedHardwareLevelE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23060; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L230a8; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r2;
    r1 = 0x2f14u;
    { u32 a_ = r0 + r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    goto L230ac;
L22dc4:;
    r4 = 0x3d049u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22de2;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22de2:;
    r0 = 0x88eu;
    r1 = 0x3c713u;
    r2 = 0x3de45u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d320u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6497u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x504e8u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22e0c:;
    r4 = 0x3d001u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22e2a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22e2a:;
    r0 = 0x89fu;
    r1 = 0x3c6cdu;
    r2 = 0x3de30u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d2dau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6546u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L23000;
L22e44:;
    r4 = 0x3cfc9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22e62;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22e62:;
    r0 = 0x86fu;
    r1 = 0x3c695u;
    r2 = 0x3d6e1u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d2a2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4731u);
    r0 = ((u32)rc_sec_rodata + 3646u);
L22e7a:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50468u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22e8c:;
    { u32 x_ = r10, y_ = 0xau, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L22f4a; }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = sp + 0x8c0u;
    r0 = (r0 & 0xffffu) | 0x110000u;
    { u32 a_ = r1 + (r10 << 2); W(a_ + 0) = r0;  }
    r1 = r10 + 0x1u;
    { u32 x_ = r1, y_ = 0x9u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L22fca; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = sp + 0x8c0u;
    r9 = r10 + 0x2u;
    { u32 a_ = r2 + (r1 << 2); W(a_ + 0) = r0;  }
    goto L22cda;
L22eba:;
    r4 = 0x3cf53u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22ed8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22ed8:;
    r0 = 0x8beu;
    r1 = 0x3c61du;
    r2 = 0x3ddc2u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d22au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6612u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x503f2u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22f02:;
    r4 = 0x3cf0bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22f20;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22f20:;
    r0 = 0x8cau;
    r1 = 0x3c5d5u;
    r2 = 0x3ddb0u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d1e2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6666u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x503aau;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22f4a:;
    r4 = 0x3cec3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22f68;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22f68:;
    r0 = 0x8a9u;
    r1 = 0x3c58fu;
    r2 = 0x3d617u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d19cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4791u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    goto L23000;
L22f82:;
    r4 = 0x3ce8bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22fa0;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22fa0:;
    r0 = 0x8dbu;
    r1 = 0x3c555u;
    r2 = 0x3dd73u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d162u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6733u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x5032au;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L22fca:;
    r4 = 0x3ce43u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L22fe8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L22fe8:;
    r0 = 0x8b1u;
    r1 = 0x3c50fu;
    r2 = 0x3d597u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d11cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 4791u);
    r0 = ((u32)rc_sec_rodata + 3646u);
L23000:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x502e2u;
    r10 = ((u32)&rc_got_732f4);
L23010:;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r9 = t0_; }
    goto L2114e;
L23018:;
    r4 = 0x3cdf5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23036;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23036:;
    r0 = 0x8e6u;
    r1 = 0x3c4bfu;
    r2 = 0x3dd23u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d0ccu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6803u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x50294u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23060:;
    r4 = 0x3cdadu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2307e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2307e:;
    r0 = 0x8f0u;
    r1 = 0x3c477u;
    r2 = 0x3dd1du;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3d084u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6869u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x5024cu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L230a8:;
    r1 = 0xffffffffu;
L230ac:;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setSyncMaxLatencyEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23c70; }
    r0 = r8 + 0x8u;
    r1 = 0xfcu; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x___aeabi_memclr4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r8;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata37setDistortionCorrectionAvailableModesEPKNS_34DistortionCorrectionAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23cba; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r0 = t1_; }
    r4 = 0x2f7cu;
    r0 = r0 * r4 + r1;
    r1 = 0x2f0cu;
    { u32 a_ = r0 + r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata24setTonemapMaxCurvePointsEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23d04; }
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r8;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); r1 += r0;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    W(sp + 0x68u + 0) = S[32]; W(sp + 0x68u + 4) = S[33];
    W(r1 + 0) = S[32]; W(r1 + 4) = S[33];
    r1 = 0x2f1cu;
    r0 = r0 * r4 + r11;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2312a:;
    { u32 a_ = r6 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L23144;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ToneMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L23144; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r8 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L23144:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2312a; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = sp + 0x60u;
    r1 = r8;
    { u64 t = x__ZN9camerahal14CameraMetadata31setTonemapAvailableToneMapModesEPKNS_28TonemapAvailableToneMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23d4e; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2339a; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = r8;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4); r0 += 16;
    { u32 a_ = r0; W(a_ + 0) = r5;  }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r4 = r0 + 0xe82u;
L2318e:;
    { u32 a_ = r4 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L231a8;
    r0 = r5;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6EeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L231a8; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r8 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L231a8:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2318e; }
    r5 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata25setEdgeAvailableEdgeModesEPKNS_22EdgeAvailableEdgeModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23de2; }
    r0 = ((u32)rc_text_23a20);
    r1 = r5;
    __builtin_memcpy(&S[32], P(r0 + 0), 4); __builtin_memcpy(&S[33], P(r0 + 4), 4); __builtin_memcpy(&S[34], P(r0 + 8), 4); __builtin_memcpy(&S[35], P(r0 + 12), 4);
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    __builtin_memcpy(P(r5 + 0), &S[32], 4); __builtin_memcpy(P(r5 + 4), &S[33], 4); __builtin_memcpy(P(r5 + 8), &S[34], 4); __builtin_memcpy(P(r5 + 12), &S[35], 4);
    { u64 t = x__ZN9camerahal14CameraMetadata33setHotPixelAvailableHotPixelModesEPKNS_30HotPixelAvailableHotPixelModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23e76; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r0 = t1_; }
    r6 = 0x2f7cu;
    r0 = r0 * r6 + r1;
    r1 = 0x1288u;
    { u32 a_ = r0 + r1;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r5 = sp + 0x60u;
    r1 = 0x104u;
    r0 = r5;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L23232;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x1298u;
    r0 = r0 * r6 + r11;
    r1 = r1 + r0;
    r0 = ~(r4); n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = ~(0x40u);
    { u32 x_ = r0, y_ = 0x41u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r4 = r0; }
    r0 = ~(0x3u);
    r2 = r0 - (r4 << 2);
    r0 = r5 | 0x4u;
    { u64 t = x___aeabi_memcpy4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(r4); n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23232:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setLensInfoAvailableAperturesEPKNS_26LensInfoAvailableAperturesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23f0a; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r0 = t1_; }
    r6 = 0x2f7cu;
    r0 = r0 * r6 + r1;
    r1 = 0x148cu;
    { u32 a_ = r0 + r1;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r5 = sp + 0x60u;
    r1 = 0x104u;
    r0 = r5;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L23294;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x149cu;
    r0 = r0 * r6 + r11;
    r1 = r1 + r0;
    r0 = ~(r4); n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = ~(0x40u);
    { u32 x_ = r0, y_ = 0x41u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r4 = r0; }
    r0 = ~(0x3u);
    r2 = r0 - (r4 << 2);
    r0 = r5 | 0x4u;
    { u64 t = x___aeabi_memcpy4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(r4); n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23294:;
    r5 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata35setLensInfoAvailableFilterDensitiesEPKNS_32LensInfoAvailableFilterDensitiesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23f9e; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x1u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata25setLensInfoShadingMapSizeENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24032; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata28setRequestMaxNumInputStreamsEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L240c6; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r4 = r1 * r0 + r2;
    r0 = 0x2ef4u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setSensorMaxAnalogSensitivityEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2415a; }
    r0 = 0x2f18u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur22ColorFilterArrangementE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L241ee; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata35setSensorInfoColorFilterArrangementENS_22ColorFilterArrangementE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24282; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r4 = r1 * r0 + r2;
    r0 = 0x2f1cu;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23setSensorInfoWhiteLevelEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24316; }
    r0 = 0x2f20u;
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r1 = r5;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4); r1 += 16;
    { u32 a_ = r1; W(a_ + 0) = r2;  }
    if (r0 == 0) goto L23388;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = ~(r0); n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x2f7cu;
    r4 = ~(0x4u);
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r4 = r0; }
    r0 = ~(0x3u);
    r1 = r2 * r1 + r11;
    r2 = 0x2f30u;
    r1 = r1 + r2;
    r2 = r0 - (r4 << 2);
    r0 = r5 | 0x4u;
    { u64 t = x___aeabi_memcpy4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(r4); n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23388:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26setSensorBlackLevelPatternEPKNS_17BlackLevelPatternE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L243aa; }
L2339a:;
    r0 = r8;
    r1 = 0x190u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x4ff74u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = ((u32)&rc_got_7332c);
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x4ff70u;
    r1 = ((u32)&rc_got_73330);
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (!z) { r1 = r2; }
    r2 = 0x26u;
    if (!z) { r2 = 0x33u; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 x_ = r2, y_ = r3, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = r8 + (r3 << 2);
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L233d8:;
    { u32 a_ = r1; r1 = r1 + 0x4u; u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3; W(a_ + 0) = r5; r3 = r3 + 0x4u; }
    if (!z) { goto L233d8; }
    r1 = 0x63u - r0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 x_ = r10, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r10; }
    if (r1 == 0) goto L23422;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = r0 - 0x64u;
    r6 = ~(r10);
    r0 = r8 + (r0 << 2);
    r5 = sp + 0x8e8u;
    { u32 x_ = r3, y_ = r6, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r3 = r6; }
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L23410:;
    { u32 a_ = r5; r5 = r5 + 0x4u; u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r0; W(a_ + 0) = r4; r0 = r0 + 0x4u; }
    if (!c) { goto L23410; }
    { u32 x_ = r2, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23422:;
    r2 = 0x63u - r0;
    r1 = 0x16u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r2, y_ = 0x16u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r2; }
    if (r1 == 0) goto L23464;
    r6 = 0x4fee4u;
    r3 = r0 - 0x64u;
    r2 = ~(0x16u);
    { u32 x_ = r3, y_ = 0x17u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r2 = r3; }
    r3 = r8 + (r0 << 2);
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r6 = ((u32)&rc_got_73334);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r6 = t0_; }
L23450:;
    { u32 a_ = r6; r6 = r6 + 0x4u; u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3; W(a_ + 0) = r4; r3 = r3 + 0x4u; }
    if (!c) { goto L23450; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23464:;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = sp + 0x60u;
    r1 = r8;
    { u64 t = x__ZN9camerahal14CameraMetadata30setRequestAvailableRequestKeysEPKNS_20AvailableRequestKeysE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23d98; }
    r0 = r8;
    r1 = 0x190u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x4fe9eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = ((u32)&rc_got_73338);
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x4fe9au;
    r1 = ((u32)&rc_got_7333c);
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (!z) { r1 = r2; }
    r2 = 0x31u;
    if (!z) { r2 = 0x41u; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 x_ = r2, y_ = r3, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = r8 + (r3 << 2);
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L234ba:;
    { u32 a_ = r1; r1 = r1 + 0x4u; u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3; W(a_ + 0) = r5; r3 = r3 + 0x4u; }
    if (!z) { goto L234ba; }
    r1 = 0x63u - r0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 x_ = r9, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r9; }
    if (r1 == 0) goto L23504;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = r0 - 0x64u;
    r6 = ~(r9);
    r0 = r8 + (r0 << 2);
    r5 = sp + 0x8c0u;
    { u32 x_ = r3, y_ = r6, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r3 = r6; }
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L234f2:;
    { u32 a_ = r5; r5 = r5 + 0x4u; u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r0; W(a_ + 0) = r4; r0 = r0 + 0x4u; }
    if (!c) { goto L234f2; }
    { u32 x_ = r2, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23504:;
    r2 = 0x63u - r0;
    r1 = 0x1du; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r2, y_ = 0x1du, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r2; }
    if (r1 == 0) goto L23546;
    r6 = 0x4fe0eu;
    r3 = r0 - 0x64u;
    r2 = ~(0x1du);
    { u32 x_ = r3, y_ = 0x1eu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r2 = r3; }
    r3 = r8 + (r0 << 2);
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r6 = ((u32)&rc_got_73340);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r6 = t0_; }
L23532:;
    { u32 a_ = r6; r6 = r6 + 0x4u; u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3; W(a_ + 0) = r4; r3 = r3 + 0x4u; }
    if (!c) { goto L23532; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23546:;
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata29setRequestAvailableResultKeysEPKNS_19AvailableResultKeysE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23e2c; }
    r0 = r4;
    r1 = 0x190u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x4fdcau;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = ((u32)&rc_got_73344);
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x4fdc6u;
    r1 = ((u32)&rc_got_73348);
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (!z) { r1 = r2; }
    r2 = 0x39u;
    if (!z) { r2 = 0x43u; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 x_ = r2, y_ = r3, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = r4 + (r3 << 2);
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2359a:;
    { u32 a_ = r1; r1 = r1 + 0x4u; u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3; W(a_ + 0) = r5; r3 = r3 + 0x4u; }
    if (!z) { goto L2359a; }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x63u - r0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 x_ = r2, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r2; }
    if (r1 == 0) goto L235d4;
    { u32 a_ = sp + 0x30u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = r4 + (r0 << 2);
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r2;  }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = r0 - 0x64u;
    r1 = ~(r1); n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r2, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r2 = r1; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L235d4:;
    r2 = 0x63u - r0;
    r1 = 0x1au; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r2, y_ = 0x1au, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r2; }
    if (r1 == 0) goto L23616;
    r6 = 0x4fd4au;
    r3 = r0 - 0x64u;
    r2 = ~(0x1au);
    { u32 x_ = r3, y_ = 0x1bu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r2 = r3; }
    r3 = r4 + (r0 << 2);
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r6 = ((u32)&rc_got_7334c);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r6 = t0_; }
L23602:;
    { u32 a_ = r6; r6 = r6 + 0x4u; u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3; W(a_ + 0) = r4; r3 = r3 + 0x4u; }
    if (!c) { goto L23602; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23616:;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r9 = sp + 0x60u;
    r1 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata38setRequestAvailableCharacteristicsKeysEPKNS_19AvailableStaticKeysE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23ec0; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r2;
    r1 = 0x2f3bu;
    { u32 a_ = r0 + r1;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata47setSonyTagStatisticsInfoAvailableObjectTrackingENS_35SonyTagStatisticsInfoObjectTrackingE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23f54; }
    S[16] = 0x0u; S[17] = 0x0u;
    r0 = r9;
    r1 = r9;
    __builtin_memcpy(P(r0 + 0), &S[16], 4); __builtin_memcpy(P(r0 + 4), &S[17], 4); r0 += 8;
    W(r0 + 0) = S[16]; W(r0 + 4) = S[17];
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata41getStatisticsInfoAvailableFaceDetectModesEPNS_38StatisticsInfoAvailableFaceDetectModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L23fe8; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = sp + 0x868u;
    r12 = 0x0u;
    __builtin_memcpy(P(r0 + 0), &S[16], 4); __builtin_memcpy(P(r0 + 4), &S[17], 4); r0 += 8;
    { u32 a_ = r0; W(a_ + 0) = r12;  }
    if (r1 == 0) goto L236d6;
    r2 = r9 | 0x4u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r6 = 0x0u; n = (int32_t)r6 < 0; z = r6 == 0;
L23698:;
    { u32 a_ = r2 + (r6 << 2);  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L236b8;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r0 | r5; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L236d0; }
    r4 = sp + 0x868u;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r5 = r4 + (r5 << 2);
    { u32 a_ = sp + 0x868u; W(a_ + 0) = r0;  }
    { u32 a_ = r5 + 0x4u; W(a_ + 0) = r3;  }
    goto L236ce;
L236b8:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L236d0; }
    r4 = sp + 0x868u;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r5 = r4 + (r5 << 2);
    { u32 a_ = sp + 0x868u; W(a_ + 0) = r0;  }
    { u32 a_ = r5 + 0x4u; W(a_ + 0) = r12;  }
L236ce:;
    r5 = r0;
L236d0:;
    { u32 x_ = r6, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r6, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L23698; }
L236d6:;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x868u;
    { u64 t = x__ZN9camerahal14CameraMetadata52setSonyTagStatisticsInfoAvailableFaceSmileScoresModeEPKNS_49SonyTagStatisticsInfoAvailableFaceSmileScoresModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2407c; }
    S[32] = 0x0u; S[33] = 0x0u;
    r1 = r9;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r8 = 0x2f37u;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); r1 += 8;
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r1 = 0x2f7cu;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r5 = r2 * r1 + r3;
    { u32 a_ = r5 + r8;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L23716;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23716:;
    r6 = 0x2f38u;
    { u32 a_ = r5 + r6;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L2372a;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r9 | (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L2372a:;
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata48setSonyTagStatisticsInfoAvailableSceneDetectModeEPKNS_45SonyTagStatisticsInfoAvailableSceneDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24110; }
    r1 = r5 + r8;
    S[32] = 0x0u; S[33] = 0x0u;
    r2 = r4;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r9 = r5 + r6;
    { u32 a_ = r1;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    __builtin_memcpy(P(r2 + 0), &S[32], 4); __builtin_memcpy(P(r2 + 4), &S[33], 4); r2 += 8;
    { u32 a_ = r2; W(a_ + 0) = r0;  }
    if (r1 == 0) goto L23760;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23760:;
    { u32 a_ = r9;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L23772;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 | (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L23772:;
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata52setSonyTagStatisticsInfoAvailableConditionDetectModeEPKNS_49SonyTagStatisticsInfoAvailableConditionDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L241a4; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r5 = r1 * r0 + r2;
    r0 = 0x2f5eu;
    { u32 a_ = r5 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata56setSonyTagStatisticsInfoAvailableTrackingFocusDuringLockENS_53SonyTagStatisticsInfoAvailableTrackingFocusDuringLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24238; }
    r0 = 0x2f74u;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagStatisticsInfoMaxTofAreaCountEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L242cc; }
    S[32] = 0x0u; S[33] = 0x0u;
    r1 = r4;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); r1 += 8;
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r1 = 0x2f7cu;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = r2 * r1 + r3;
    r2 = 0x2f71u;
    { u32 a_ = r1 + r2;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    if (r2 == 0) goto L237f2;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L237f2:;
    r2 = 0x2f72u;
    { u32 a_ = r1 + r2;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L23806;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 | (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L23806:;
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata47setSonyTagStatisticsInfoAvailableTofMeasureModeEPKNS_45SonyTagStatisticsInfoAvailableTofMeasureModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24360; }
    S[32] = 0x0u; S[33] = 0x0u;
    r1 = r4;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); r1 += 8;
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r1 = 0x2f7cu;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = r2 * r1 + r3;
    r2 = 0x2f78u;
    { u32 a_ = r1 + r2;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    if (r2 == 0) goto L23844;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L23844:;
    r2 = 0x2f79u;
    { u32 a_ = r1 + r2;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L23858;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 | (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L23858:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata50setSonyTagStatisticsInfoAvailableRgbcirMeasureModeEPKNS_47SonyTagStatisticsInfoAvailableRgbcirMeasureModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L243f4; }
    r4 = sp + 0x60u;
    r1 = 0x48u; n = (int32_t)r1 < 0; z = r1 == 0;
    r0 = r4;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r2;
    { u32 a_ = r0 + 0x7u;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    if (r1 == 0) goto L2388e;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L2388e:;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L244bc; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r2 = r2 * r1 + r3;
    { u32 a_ = r2 + 0xcu;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2443e; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 | (r0 << 2);
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r3;  }
    goto L24440;
L23c70:;
    r4 = 0x3c19du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23c8e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23c8e:;
    r0 = 0x8fau;
    r1 = 0x3b867u;
    r2 = 0x3d143u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c474u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6923u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f63cu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23cba:;
    r4 = 0x3c153u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23cd8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23cd8:;
    r0 = 0x905u;
    r1 = 0x3b81du;
    r2 = 0x3d123u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c42au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 6965u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f5f2u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23d04:;
    r4 = 0x3c109u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23d22;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23d22:;
    r0 = 0x90du;
    r1 = 0x3b7d3u;
    r2 = 0x3d117u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c3e0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7027u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f5a8u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23d4e:;
    r4 = 0x3c0bfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23d6c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23d6c:;
    r0 = 0x91eu;
    r1 = 0x3b789u;
    r2 = 0x3d0feu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c396u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7076u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f55eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23d98:;
    r4 = 0x3c075u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23db6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23db6:;
    r0 = 0x9acu;
    r1 = 0x3b73fu;
    r2 = 0x3d347u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c34cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7735u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f514u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23de2:;
    r4 = 0x3c02bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23e00;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23e00:;
    r0 = 0x930u;
    r1 = 0x3b6f5u;
    r2 = 0x3d0a2u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c302u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7132u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f4cau;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23e2c:;
    r4 = 0x3bfe1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23e4a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23e4a:;
    r0 = 0x9cbu;
    r1 = 0x3b6abu;
    r2 = 0x3d2eau;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c2b8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7790u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f480u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23e76:;
    r4 = 0x3bf97u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23e94;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23e94:;
    r0 = 0x93eu;
    r1 = 0x3b661u;
    r2 = 0x3d040u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c26eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7182u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f436u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23ec0:;
    r4 = 0x3bf4du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23ede;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23ede:;
    r0 = 0x9eau;
    r1 = 0x3b617u;
    r2 = 0x3d28cu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c224u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7844u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f3ecu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23f0a:;
    r4 = 0x3bf03u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23f28;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23f28:;
    r0 = 0x94au;
    r1 = 0x3b5cdu;
    r2 = 0x3cfe6u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c1dau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7240u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f3a2u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23f54:;
    r4 = 0x3beb9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23f72;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23f72:;
    r0 = 0x9f3u;
    r1 = 0x3b583u;
    r2 = 0x3d237u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c190u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7907u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f358u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23f9e:;
    r4 = 0x3be6fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L23fbc;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L23fbc:;
    r0 = 0x956u;
    r1 = 0x3b539u;
    r2 = 0x3cf88u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c146u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7294u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f30eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L23fe8:;
    r4 = 0x3be25u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24006;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24006:;
    r0 = 0x9fcu;
    r1 = 0x3b4efu;
    r2 = 0x3d1ebu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c0fcu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7979u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f2c4u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24032:;
    r4 = 0x3bddbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24050;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24050:;
    r0 = 0x95fu;
    r1 = 0x3b4a5u;
    r2 = 0x3cf30u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c0b2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7354u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f27au;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2407c:;
    r4 = 0x3bd91u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2409a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2409a:;
    r0 = 0xa12u;
    r1 = 0x3b45bu;
    r2 = 0x3d199u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c068u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8045u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f230u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L240c6:;
    r4 = 0x3bd47u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L240e4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L240e4:;
    r0 = 0x966u;
    r1 = 0x3b411u;
    r2 = 0x3ceceu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c01eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7404u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f1e6u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24110:;
    r4 = 0x3bcfdu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2412e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2412e:;
    r0 = 0xa24u;
    r1 = 0x3b3c7u;
    r2 = 0x3d152u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bfd4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8122u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f19cu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2415a:;
    r4 = 0x3bcb3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24178;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24178:;
    r0 = 0x96du;
    r1 = 0x3b37du;
    r2 = 0x3ce6fu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bf8au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7457u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f152u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L241a4:;
    r4 = 0x3bc69u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L241c2;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L241c2:;
    r0 = 0xa34u;
    r1 = 0x3b333u;
    r2 = 0x3d107u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bf40u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8195u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f108u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L241ee:;
    r4 = 0x3bc1fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2420c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2420c:;
    r0 = 0x978u;
    r1 = 0x3b2e9u;
    r2 = 0x3ce4du;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bef6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7571u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f0beu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24238:;
    r4 = 0x3bbd5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24256;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24256:;
    r0 = 0xa3cu;
    r1 = 0x3b29fu;
    r2 = 0x3d0c0u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3beacu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8272u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f074u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24282:;
    r4 = 0x3bb8bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L242a0;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L242a0:;
    r0 = 0x975u;
    r1 = 0x3b255u;
    r2 = 0x3cd7du;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3be62u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7511u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4f02au;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L242cc:;
    r4 = 0x3bb41u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L242ea;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L242ea:;
    r0 = 0xa43u;
    r1 = 0x3b20bu;
    r2 = 0x3d07du;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3be18u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8353u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4efe0u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24316:;
    r4 = 0x3baf7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24334;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24334:;
    r0 = 0x980u;
    r1 = 0x3b1c1u;
    r2 = 0x3cd66u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bdceu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7636u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4ef96u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24360:;
    r4 = 0x3baadu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2437e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2437e:;
    r0 = 0xa53u;
    r1 = 0x3b177u;
    r2 = 0x3d022u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bd84u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8410u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4ef4cu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L243aa:;
    r4 = 0x3ba63u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L243c8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L243c8:;
    r0 = 0x98cu;
    r1 = 0x3b12du;
    r2 = 0x3cd02u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bd3au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 7684u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4ef02u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L243f4:;
    r4 = 0x3ba19u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24412;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24412:;
    r0 = 0xa63u;
    r1 = 0x3b0e3u;
    r2 = 0x3cfd6u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bcf0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8482u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4eeb8u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2443e:;
    r1 = r0;
L24440:;
    { u32 a_ = r2 + 0xdu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L24452;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    r2 = 0x2u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r2;  }
    goto L24454;
L24452:;
    r0 = r1;
L24454:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r2 = r2 * r1 + r3;
    { u32 a_ = r2 + 0xfu;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L24472;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 + (r0 << 2);
    r3 = 0x3u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r3;  }
    goto L24474;
L24472:;
    r1 = r0;
L24474:;
    { u32 a_ = r2 + 0xeu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L24486;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    r2 = 0x4u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r2;  }
    goto L24488;
L24486:;
    r0 = r1;
L24488:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r2 = r2 * r1 + r3;
    { u32 a_ = r2 + 0x11u;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L244a6;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 + (r0 << 2);
    r3 = 0xfu; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r3;  }
    goto L244a8;
L244a6:;
    r1 = r0;
L244a8:;
    { u32 a_ = r2 + 0x12u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L244ba;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    r2 = 0x10u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r2;  }
    goto L244bc;
L244ba:;
    r0 = r1;
L244bc:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r1 = r2 * r1 + r3;
    { u32 a_ = r1 + 0x9u;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    if (r2 == 0) goto L24534;
    { u32 a_ = r1 + 0xcu;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    if (r2 == 0) goto L244de;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 + (r0 << 2);
    r3 = 0x5u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r3;  }
    goto L244e0;
L244de:;
    r2 = r0;
L244e0:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r6 = t0_; r3 = t1_; }
    r0 = 0x2f7cu;
    r3 = r3 * r0 + r6;
    { u32 a_ = r3 + 0xdu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L244fe;
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = r4 + (r2 << 2);
    r6 = 0x6u; n = (int32_t)r6 < 0; z = r6 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = r2 + 0x4u; W(a_ + 0) = r6;  }
    goto L24500;
L244fe:;
    r0 = r2;
L24500:;
    { u32 a_ = r3 + 0xfu;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    if (r2 == 0) goto L24512;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 + (r0 << 2);
    r3 = 0x7u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r3;  }
    goto L24514;
L24512:;
    r2 = r0;
L24514:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r6 = t0_; r3 = t1_; }
    r0 = 0x2f7cu;
    r0 = r3 * r0 + r6;
    { u32 a_ = r0 + 0xeu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L24532;
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = r4 + (r2 << 2);
    r3 = 0x8u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = r2 + 0x4u; W(a_ + 0) = r3;  }
    goto L24534;
L24532:;
    r0 = r2;
L24534:;
    { u32 a_ = r1 + 0xau;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L245a0;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r2 = r2 * r1 + r3;
    { u32 a_ = r2 + 0xcu;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L24556;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 + (r0 << 2);
    r3 = 0x9u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r3;  }
    goto L24558;
L24556:;
    r1 = r0;
L24558:;
    { u32 a_ = r2 + 0xdu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2456a;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    r2 = 0xau; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r2;  }
    goto L2456c;
L2456a:;
    r0 = r1;
L2456c:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r2 = r2 * r1 + r3;
    { u32 a_ = r2 + 0xfu;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L2458a;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 + (r0 << 2);
    r3 = 0xbu; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r3;  }
    goto L2458c;
L2458a:;
    r1 = r0;
L2458c:;
    { u32 a_ = r2 + 0xeu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2459e;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    r2 = 0xcu; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r2;  }
    goto L245a0;
L2459e:;
    r0 = r1;
L245a0:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r1 = r2 * r1 + r3;
    { u32 a_ = r1 + 0xbu;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    if (r2 == 0) goto L245e0;
    { u32 a_ = r1 + 0xcu;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L245c2;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 + (r0 << 2);
    r2 = 0xdu; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r2;  }
    goto L245c4;
L245c2:;
    r1 = r0;
L245c4:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r0 = 0x2f7cu;
    r0 = r2 * r0 + r3;
    { u32 a_ = r0 + 0xfu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L245e0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    r0 = r4 + (r1 << 2);
    r1 = 0xeu; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L245e0:;
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata33setSonyTagControlAeAvailableModesEPKNS_30SonyTagControlAeAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24c38; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = 0x18u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r4;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4); r1 += r0;
    r0 = 0x2f7cu;
    S[32] = 0x0u; S[33] = 0x0u;
    { u32 a_ = r1; W(a_ + 0) = r5;  }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    W(sp + 0x70u + 0) = S[32]; W(sp + 0x70u + 4) = S[33];
    r0 = r1 * r0 + r11;
    r6 = r0 + 0x1fu;
L2461c:;
    { u32 a_ = r6 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L24636;
    r0 = r5;
    { u64 t = x__ZN9camerahal18SonyTagConvertUtil7convertEN9excalibur12AeRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L24636; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L24636:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x6u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2461c; }
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagControlAeAvailableRegionModesEPKNS_36SonyTagControlAeAvailableRegionModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24c82; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u; S[34] = 0x0u; S[35] = 0x0u;
    r0 = r4;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4); r0 += 16;
    { u32 a_ = r0; W(a_ + 0) = r5;  }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r6 = r0 + 0xc46u;
L2466e:;
    { u32 a_ = r6 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L24688;
    r0 = r5;
    { u64 t = x__ZN9camerahal18SonyTagConvertUtil7convertEN9excalibur12AfRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L24688; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L24688:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2466e; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = sp + 0x60u;
    r1 = r8;
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagControlAfAvailableRegionModesEPKNS_36SonyTagControlAfAvailableRegionModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24ccc; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r4 = r1 * r0 + r2;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r4 + 0xc78u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r4 + 0xc7cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata44setSonyTagControlAwbColorCompensationAbRangeENS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24d16; }
    { u32 a_ = r4 + 0xc80u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r4 + 0xc84u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata44setSonyTagControlAwbColorCompensationGmRangeENS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24d60; }
    r0 = r8;
    r1 = 0x84u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r0 = r1 * r0 + r11;
    r4 = r0 + 0xc53u;
L246fe:;
    { u32 a_ = r4 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L24718;
    r0 = r5;
    { u64 t = x__ZN9camerahal18SonyTagConvertUtil7convertEN9excalibur9SceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L24718; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r8 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L24718:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x1eu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L246fe; }
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata36setSonyTagControlAvailableSceneModesEPKNS_33SonyTagControlAvailableSceneModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24daa; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r5 = r1 * r0 + r2;
    r0 = 0x2f44u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata51setSonyTagControlAvailableStillSkinSmoothLevelRangeENS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24df4; }
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = r4;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); r0 += 8;
    W(r0 + 0) = S[32]; W(r0 + 4) = S[33];
    r0 = 0x2f34u;
    { u32 a_ = r5 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    if (r1 == 0) goto L24778;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L24778:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r1 = r2 * r1 + r3;
    r2 = 0x2f36u;
    { u32 a_ = r1 + r2;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L247b0;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r2 = r4 | (r0 << 2);
    { u32 x_ = r1, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    { u32 a_ = r2 + 0x4u; W(a_ + 0) = r3;  }
    if (z) { goto L247b0; }
    { u32 a_ = r9;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    if (r2 == 0) goto L247b0;
    r0 = r0 | 0x2u;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
    r0 = r4 + (r1 << 2);
    r1 = 0x2u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L247b0:;
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagControlAvailableStillHdrModesEPKNS_36SonyTagControlAvailableStillHdrModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24e3e; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = r4;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); r0 += 8;
    W(r0 + 0) = S[32]; W(r0 + 4) = S[33];
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r11;
    r1 = 0x2f6bu;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L247e6:;
    { u32 a_ = r6 + r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L24800;
    r0 = r5;
    { u64 t = x__ZN9camerahal18SonyTagConvertUtil7convertEN9excalibur13PowerSaveModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L24800; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r4 + (r1 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r0;  }
L24800:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L247e6; }
    r4 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata40setSonyTagControlAvailablePowerSaveModesEPKNS_37SonyTagControlAvailablePowerSaveModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24e88; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r5 = r1 * r0 + r2;
    r0 = 0x2f64u;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x___aeabi_f2ulz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r2 = r0;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r3 = r1;
    { u64 t = x__ZN9camerahal14CameraMetadata37setSonyTagControlMinExposureTimeLimitEy(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24ed2; }
    S[32] = 0x0u; S[33] = 0x0u;
    r1 = r4;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); r1 += 8;
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r1 = 0x2f7au;
    { u32 a_ = r5 + r1;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L24864;
    { u32 a_ = sp + 0x64u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r0;  }
L24864:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r2 = t1_; }
    r1 = 0x2f7cu;
    r1 = r2 * r1 + r3;
    r2 = 0x2f7bu;
    { u32 a_ = r1 + r2;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L24884;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4 | (r0 << 2);
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x4u; W(a_ + 0) = r1;  }
L24884:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata51setSonyTagControlAvailableDistortionCorrectionModesEPKNS_48SonyTagControlAvailableDistortionCorrectionModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24f1c; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x808u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r0 = sp + 0x60u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x40u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r4, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r0 = r4; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x48u; W(a_ + 0) = r0;  }
    if (z) { goto L24960; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r9 = 0x0u;
    r0 = r1 * r0 + r11;
    r1 = 0x18c4u;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L248c8:;
    { u32 a_ = r4 + 0x28u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L24954; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ImageFormatE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    r0 = r5 | 0x2u;
    { u32 x_ = r0, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L24954; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r0 = sp + 0x60u;
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r8 = r0 + (r6 << 5);
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x44u; W(a_ + 0) = r1;  }
    r10 = r6 + 0x1u;
    { u32 a_ = r8 + 0x8u; W(a_ + 0) = r5;  }
    { u32 a_ = r8 + 0x10u; W(a_ + 0) = r1;  }
    { u32 a_ = r8 + 0x14u; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r8 + 0x1cu; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r8 + 0x18u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r10;  }
    { u64 t = x___aeabi_f2lz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r2 = 0x4240u;
    { u32 x_ = r5, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = (r2 & 0xffffu) | 0xf0000u;
    r3 = r2;
    { u64 t_ = (u64)r0 * (u64)r3; r0 = (u32)t_; r2 = (u32)(t_ >> 32); }
    r1 = r1 * r3 + r2;
    { u32 a_ = r8 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    if (!z) { goto L24954; }
    { u32 x_ = r10, y_ = 0x3fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L24954; }
    r2 = sp + 0x60u;
    r3 = 0x22u; n = (int32_t)r3 < 0; z = r3 == 0;
    r2 = r2 + (r10 << 5);
    { u32 a_ = r2 + 0x8u; W(a_ + 0) = r3;  }
    { u32 x_ = r6, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r3;  }
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r2 + 0x10u; W(a_ + 0) = r3;  }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = r2 + 0x14u; W(a_ + 0) = r3;  }
    { u32 a_ = r2 + 0x18u; W(a_ + 0) = r6; W(a_ + 4) = r3;  }
    { u32 a_ = r2 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
L24954:;
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r4, y_ = 0x2cu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = r9 + 0x1u;
    { u32 x_ = r9, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L248c8; }
L24960:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata49setSonyTagScalerAvailableStillHdrConfigurationMapEPKNS_38SonyTagScalerAvailableConfigurationMapE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24f66; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x808u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r0 = sp + 0x60u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x40u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r4, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r0 = r4; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x48u; W(a_ + 0) = r0;  }
    if (z) { goto L24a3c; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r9 = 0x0u;
    r0 = r1 * r0 + r11;
    r1 = 0x18c4u;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L249a4:;
    { u32 a_ = r4 + 0x2au;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L24a30; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ImageFormatE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    r0 = r5 | 0x2u;
    { u32 x_ = r0, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L24a30; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r0 = sp + 0x60u;
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r8 = r0 + (r6 << 5);
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x44u; W(a_ + 0) = r1;  }
    r10 = r6 + 0x1u;
    { u32 a_ = r8 + 0x8u; W(a_ + 0) = r5;  }
    { u32 a_ = r8 + 0x10u; W(a_ + 0) = r1;  }
    { u32 a_ = r8 + 0x14u; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r8 + 0x1cu; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r8 + 0x18u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r10;  }
    { u64 t = x___aeabi_f2lz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r2 = 0x4240u;
    { u32 x_ = r5, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = (r2 & 0xffffu) | 0xf0000u;
    r3 = r2;
    { u64 t_ = (u64)r0 * (u64)r3; r0 = (u32)t_; r2 = (u32)(t_ >> 32); }
    r1 = r1 * r3 + r2;
    { u32 a_ = r8 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    if (!z) { goto L24a30; }
    { u32 x_ = r10, y_ = 0x3fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L24a30; }
    r2 = sp + 0x60u;
    r3 = 0x22u; n = (int32_t)r3 < 0; z = r3 == 0;
    r2 = r2 + (r10 << 5);
    { u32 a_ = r2 + 0x8u; W(a_ + 0) = r3;  }
    { u32 x_ = r6, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r3;  }
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r2 + 0x10u; W(a_ + 0) = r3;  }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = r2 + 0x14u; W(a_ + 0) = r3;  }
    { u32 a_ = r2 + 0x18u; W(a_ + 0) = r6; W(a_ + 4) = r3;  }
    { u32 a_ = r2 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
L24a30:;
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r4, y_ = 0x2cu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = r9 + 0x1u;
    { u32 x_ = r9, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L249a4; }
L24a3c:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata50setSonyTagScalerAvailableManualIsoConfigurationMapEPKNS_38SonyTagScalerAvailableConfigurationMapE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24fb0; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x808u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r0 = sp + 0x60u;
    { u64 t = x___aeabi_memclr8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x40u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r4, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r0 = r4; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x48u; W(a_ + 0) = r0;  }
    if (z) { goto L24b18; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x2f7cu;
    r9 = 0x0u;
    r0 = r1 * r0 + r11;
    r1 = 0x18c4u;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24a80:;
    { u32 a_ = r4 + 0x2bu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L24b0c; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ImageFormatE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    r0 = r5 | 0x2u;
    { u32 x_ = r0, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L24b0c; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r0 = sp + 0x60u;
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r8 = r0 + (r6 << 5);
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x44u; W(a_ + 0) = r1;  }
    r10 = r6 + 0x1u;
    { u32 a_ = r8 + 0x8u; W(a_ + 0) = r5;  }
    { u32 a_ = r8 + 0x10u; W(a_ + 0) = r1;  }
    { u32 a_ = r8 + 0x14u; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r8 + 0x1cu; W(a_ + 0) = r0;  }
    { u32 a_ = r4 + 0xcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r8 + 0x18u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r10;  }
    { u64 t = x___aeabi_f2lz(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r2 = 0x4240u;
    { u32 x_ = r5, y_ = 0x23u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = (r2 & 0xffffu) | 0xf0000u;
    r3 = r2;
    { u64 t_ = (u64)r0 * (u64)r3; r0 = (u32)t_; r2 = (u32)(t_ >> 32); }
    r1 = r1 * r3 + r2;
    { u32 a_ = r8 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    if (!z) { goto L24b0c; }
    { u32 x_ = r10, y_ = 0x3fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L24b0c; }
    r2 = sp + 0x60u;
    r3 = 0x22u; n = (int32_t)r3 < 0; z = r3 == 0;
    r2 = r2 + (r10 << 5);
    { u32 a_ = r2 + 0x8u; W(a_ + 0) = r3;  }
    { u32 x_ = r6, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = sp + 0x60u; W(a_ + 0) = r3;  }
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r2 + 0x10u; W(a_ + 0) = r3;  }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u32 a_ = r2 + 0x14u; W(a_ + 0) = r3;  }
    { u32 a_ = r2 + 0x18u; W(a_ + 0) = r6; W(a_ + 4) = r3;  }
    { u32 a_ = r2 + 0x20u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
L24b0c:;
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r4, y_ = 0x2cu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = r9 + 0x1u;
    { u32 x_ = r9, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L24a80; }
L24b18:;
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata46setSonyTagScalerAvailableSceneConfigurationMapEPKNS_38SonyTagScalerAvailableConfigurationMapE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L24ffa; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r4 = r1 * r0 + r2;
    r0 = 0x2f4cu;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x2f48u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata41setSonyTagScalerPreferredStillPreviewSizeENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L25044; }
    r0 = 0x2f54u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x2f50u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata41setSonyTagScalerPreferredVideoPreviewSizeENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2508e; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r1 = t1_; }
    r0 = 0x2f7cu;
    r0 = r1 * r0 + r2;
    r1 = 0x2f58u;
    { u32 a_ = r0 + r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata35setSonyTagScalerWideZoomTargetRatioEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L250d8; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x5f08u;
    r2 = 0x5f10u;
    { u32 a_ = r0 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r0 + (r0 << 1);
    r0 = r11 + (r0 << 3);
    r1 = r1 + r0;
    { u32 a_ = r0 + r2;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    __builtin_memcpy(&S[32], P(r1 + 0), 4); __builtin_memcpy(&S[33], P(r1 + 4), 4);
    { u32 a_ = sp + 0x68u; B(a_ + 0) = r0;  }
    W(sp + 0x60u + 0) = S[32]; W(sp + 0x60u + 4) = S[33];
    r1 = sp + 0x60u;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata24setSonyTagInfoSensorNameEPKNS_21SonyTagInfoSensorNameE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L25122; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x868u;
    { u64 t = x__ZN9camerahal14CameraMetadata31getSonyTagSensorSensitivityHintEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L25164; }
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L25164; }
    r4 = 0x3b21fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24c0c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24c0c:;
    r0 = 0xbc8u;
    r1 = 0x3a8e9u;
    r2 = 0x3ccccu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b4f6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9746u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e6beu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24c38:;
    r4 = 0x3b1d5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24c56;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24c56:;
    r0 = 0xab6u;
    r1 = 0x3a89fu;
    r2 = 0x3c7ddu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b4acu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8557u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e674u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24c82:;
    r4 = 0x3b18bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24ca0;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24ca0:;
    r0 = 0xac7u;
    r1 = 0x3a855u;
    r2 = 0x3c7cdu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b462u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8615u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e62au;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24ccc:;
    r4 = 0x3b141u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24cea;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24cea:;
    r0 = 0xad8u;
    r1 = 0x3a80bu;
    r2 = 0x3c7c3u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b418u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8679u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e5e0u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24d16:;
    r4 = 0x3b0f7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24d34;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24d34:;
    r0 = 0xae1u;
    r1 = 0x3a7c1u;
    r2 = 0x3c7b9u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b3ceu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8743u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e596u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24d60:;
    r4 = 0x3b0adu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24d7e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24d7e:;
    r0 = 0xaeau;
    r1 = 0x3a777u;
    r2 = 0x3c7b4u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b384u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8812u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e54cu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24daa:;
    r4 = 0x3b063u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24dc8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24dc8:;
    r0 = 0xafbu;
    r1 = 0x3a72du;
    r2 = 0x3c7afu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b33au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8881u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e502u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24df4:;
    r4 = 0x3b019u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24e12;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24e12:;
    r0 = 0xb04u;
    r1 = 0x3a6e3u;
    r2 = 0x3c7a2u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b2f0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 8942u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e4b8u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24e3e:;
    r4 = 0x3afcfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24e5c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24e5c:;
    r0 = 0xb19u;
    r1 = 0x3a699u;
    r2 = 0x3c7a4u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b2a6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9018u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e46eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24e88:;
    r4 = 0x3af85u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24ea6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24ea6:;
    r0 = 0xb2au;
    r1 = 0x3a64fu;
    r2 = 0x3c79au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b25cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9082u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e424u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24ed2:;
    r4 = 0x3af3bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24ef0;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24ef0:;
    r0 = 0xb31u;
    r1 = 0x3a605u;
    r2 = 0x3c791u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b212u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9147u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e3dau;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24f1c:;
    r4 = 0x3aef1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24f3a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24f3a:;
    r0 = 0xb41u;
    r1 = 0x3a5bbu;
    r2 = 0x3c785u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b1c8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9209u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e390u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24f66:;
    r4 = 0x3aea7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24f84;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24f84:;
    r0 = 0xb5fu;
    r1 = 0x3a571u;
    r2 = 0x3c787u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b17eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9285u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e346u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24fb0:;
    r4 = 0x3ae5du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L24fce;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L24fce:;
    r0 = 0xb7du;
    r1 = 0x3a527u;
    r2 = 0x3c787u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b134u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9359u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e2fcu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L24ffa:;
    r4 = 0x3ae13u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25018;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25018:;
    r0 = 0xb9bu;
    r1 = 0x3a4ddu;
    r2 = 0x3c788u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b0eau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9434u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e2b2u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L25044:;
    r4 = 0x3adc9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25062;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25062:;
    r0 = 0xba4u;
    r1 = 0x3a493u;
    r2 = 0x3c785u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b0a0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9505u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e268u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2508e:;
    r4 = 0x3ad7fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L250ac;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L250ac:;
    r0 = 0xbadu;
    r1 = 0x3a449u;
    r2 = 0x3c77du;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b056u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9571u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e21eu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L250d8:;
    r4 = 0x3ad35u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L250f6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L250f6:;
    r0 = 0xbb5u;
    r1 = 0x3a3ffu;
    r2 = 0x3c775u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b00cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9637u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e1d4u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L25122:;
    r4 = 0x3acedu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2513e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2513e:;
    r0 = 0xbbeu;
    r1 = 0x3a3bdu;
    r2 = 0x3c76fu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3afcau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9697u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e192u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L25164:;
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L251d0; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x60u;
    { u64 t = x__ZN9camerahal14CameraMetadata29getSensorInfoSensitivityRangeEPNS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L252dc; }
    { u32 a_ = sp + 0x868u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L25192; }
    { u32 a_ = sp + 0x64u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L251d0; }
L25192:;
    r4 = 0x3ac7du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L251ae;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L251ae:;
    { u32 a_ = sp + 0x868u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r3 = sp + 0x8u;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; r3 = a_ + 12; }
    r0 = 0x3af5au;
    r1 = 0x3a347u;
    r2 = 0x3c78au;
    r0 = ((u32)rc_sec_rodata + 3646u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9842u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xbd7u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    goto L2530c;
L251d0:;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x868u;
    { u64 t = x__ZN9camerahal14CameraMetadata32getSonyTagSensorExposureTimeHintEPx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2522a; }
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2522a; }
    r4 = 0x3ac27u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25204;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25204:;
    r0 = 0xbe4u;
    r1 = 0x3a2f7u;
    r2 = 0x3c782u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3af04u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9914u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e0ccu;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2522a:;
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L252b0; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x60u;
    { u64 t = x__ZN9camerahal14CameraMetadata30getSensorInfoExposureTimeRangeEPNS_9RangeLongE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2531e; }
    { u32 a_ = sp + 0x868u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x86cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 x_ = r0, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = r3; u64 w_ = (u64)x_ + (u32)~y_ + (c ? 1u : 0u); u32 t_ = (u32)w_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; c = (w_ >> 32) != 0; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L25266; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r1; u64 w_ = (u64)x_ + (u32)~y_ + (c ? 1u : 0u); u32 t_ = (u32)w_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; c = (w_ >> 32) != 0; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { goto L252b0; }
L25266:;
    r4 = 0x3aba9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L25282;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L25282:;
    { u32 a_ = sp + 0x868u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x86cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r6 = sp + 0x60u;
    r12 = sp + 0x8u;
    { u32 a_ = r6; r2 = W(a_ + 0); r3 = W(a_ + 4); r6 = W(a_ + 8); }
    { u32 a_ = sp + 0x6cu;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r5;  }
    { u32 a_ = r12; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; W(a_ + 12) = r3; W(a_ + 16) = r6; }
    r0 = 0x3ae7au;
    r1 = 0x3a267u;
    r2 = 0x3c756u;
    r0 = ((u32)rc_sec_rodata + 3646u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10014u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xbf3u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    goto L2534e;
L252b0:;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17createRawMetadataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L25360; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r4 = t0_; r0 = t1_; }
    { u32 a_ = r4 + 0x138u; W(a_ + 0) = r0;  }
    r0 = r11;
    { u64 t = x_free(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4e01au;
    { u32 a_ = r4 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r10 = ((u32)&rc_got_732f4);
    goto L20b18;
L252dc:;
    r4 = 0x3ab33u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L252f8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L252f8:;
    r0 = 0xbd2u;
    r1 = 0x3a205u;
    r2 = 0x3c615u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ae12u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9791u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
L2530c:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4dfd8u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L2531e:;
    r4 = 0x3aaf1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2533a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2533a:;
    r0 = 0xbeeu;
    r1 = 0x3a1c3u;
    r2 = 0x3c67du;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3add0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9961u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
L2534e:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4df96u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
L25360:;
    r4 = 0x3aaafu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2537c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2537c:;
    r0 = 0xbfdu;
    r1 = 0x3a17fu;
    r2 = 0x3c6beu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ad8cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10094u);
    r0 = ((u32)rc_sec_rodata + 3646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x4df54u;
    r10 = ((u32)&rc_got_732f4);
    goto L23010;
    __builtin_trap();
}
