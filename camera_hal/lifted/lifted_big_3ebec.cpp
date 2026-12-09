// 由 lift/lift.py 依原廠 camera.qcom.so 指令逐條轉寫（暫存器層級），請勿手改。
#include "lifted_decl.h"
// 原廠 0x3ebec（24904 位元組）_ZN9camerahal10ReqClient325doMakeTemplateMetadataCmdEPN9excalibur7MsgBaseE
u64 x__ZN9camerahal10ReqClient325doMakeTemplateMetadataCmdEPN9excalibur7MsgBaseE(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[31040];
    u32 sp = (u32)frame + 30992;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x7800u;
    sp = sp - 0x64u;
    r11 = r0;
    r0 = 0x346ecu;
    r4 = sp + 0x28u;
    r7 = r1;
    r6 = sp + 0x868u;
    r0 = ((u32)&rc_got_732f4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r6;
    { u32 a_ = r7 + 0xb0u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r5 = t0_; r8 = t1_; }
    { u64 t = rc_498b4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r11 + 0xa38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r6;
    { u64 t = x__ZN9excalibur8CompBase9getConfigEPNS_14CompConfigBaseE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r10 = 0x7c48u;
    r1 = r11 + (r0 << 2);
    { u32 a_ = r1 + r10;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L3ec4a;
    r9 = 0x0u;
L3ec36:;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r11 + (r0 << 2);
    { u32 a_ = r0 + r10;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r7 + 0xb8u; W(a_ + 0) = r0;  }
    goto L3f50c;
L3ec4a:;
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3ed5a; }
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3ed5a; }
    { u32 x_ = r0, y_ = 0x6u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { goto L3ed5a; }
    r0 = 0xcae0u;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal14CameraMetadataC1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u; W(a_ + 0) = r0;  }
    { u64 t = x__ZN9camerahal14CameraMetadata7isValidEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3ede6; }
    r1 = sp + 0x3cu;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata20getControlMaxRegionsEPNS_17ControlMaxRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3ee94; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L3ef40; }
L3ec90:;
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAeAvailableModesEPNS_23ControlAeAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f018; }
    r0 = 0x1664u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x1658u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6AeModeENS1_11AeFlashModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f11a; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r1 = 0x0u; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L3ecde;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L3ecce:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f256; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L3ecce; }
L3ecde:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f3f6; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f214; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2a379u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x6cau;
    r0 = ((u32)rc_sec_rodata + 40427u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28837u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f20a;
L3ed5a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3ee70; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L3ede0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r4;
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x294cau;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r4 = r6;
    r1 = 0x55fu;
    r0 = ((u32)rc_sec_rodata + 36794u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x287b9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3edd6:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L3ede0:;
    r9 = ~(0x66u);
    goto L3f468;
L3ede6:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3ef1e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    if (r0 == 0) goto L3ee6a;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r4;
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x294abu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x569u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r4 = r6;
    r0 = ((u32)rc_sec_rodata + 36907u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28729u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L3ee6a:;
    r9 = ~(0x65u);
    goto L3f468;
L3ee70:;
    r0 = 0x2945du;
    r1 = 0x55fu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 36863u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28707u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = ~(0x66u);
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    goto L3f468;
L3ee94:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3effa; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f468; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r4;
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2944eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r4 = r6;
    r1 = 0x572u;
    r0 = ((u32)rc_sec_rodata + 36986u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2867du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3ef12:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L3f468;
L3ef1e:;
    r0 = 0x2940fu;
    r1 = 0x569u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 36959u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28659u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = ~(0x65u);
    goto L3f466;
L3ef40:;
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata37getControlAeAvailableAntibandingModesEPNS_34ControlAeAvailableAntibandingModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f094; }
    r0 = 0x2a70u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur15AntibandingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f194; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L3ef7e;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L3ef6e:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f340; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L3ef6e; }
L3ef7e:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f40a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f214; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x294afu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x58fu;
    r0 = ((u32)rc_sec_rodata + 37313u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28597u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f20a;
L3effa:;
    r0 = 0x2938fu;
    r1 = 0x572u;
    r0 = ((u32)rc_sec_rodata + 37045u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28583u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3f00c:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L3f466;
L3f018:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f21a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f440; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29f81u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x6b2u;
    r0 = ((u32)rc_sec_rodata + 40237u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x284fdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f10e;
L3f094:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f238; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f440; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x292afu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x57bu;
    r0 = ((u32)rc_sec_rodata + 37079u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28481u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3f10e:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L3f440;
L3f11a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f41e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f214; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29f9cu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x6ceu;
    r0 = ((u32)rc_sec_rodata + 40520u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x283fdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f20a;
L3f194:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f444; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    if (r0 == 0) goto L3f214;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29310u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x593u;
    r0 = ((u32)rc_sec_rodata + 37428u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28385u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3f20a:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L3f214:;
    r9 = ~(0x67u);
    goto L3f440;
L3f21a:;
    r0 = 0x29e28u;
    r1 = 0x6b2u;
    r0 = ((u32)rc_sec_rodata + 40302u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28363u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3f22c:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L3f43e;
L3f238:;
    r0 = 0x291bfu;
    r1 = 0x57bu;
    r0 = ((u32)rc_sec_rodata + 37155u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28345u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3f24a:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L3f464;
L3f256:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata16setControlAeModeENS_13ControlAeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f532; }
    r1 = sp + 0x48u;
    r0 = r5;
    r4 = r1;
    { u64 t = x__ZN9camerahal14CameraMetadata36getControlAeAvailableTargetFpsRangesEPNS_33ControlAeAvailableTargetFpsRangesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f62e; }
    r0 = 0x2a90u;
    r1 = 0x2a8cu;
    lr = r4;
    r0 = r0 + r6;
    r1 = r1 + r6;
    S[0] = W(r1 + 0);
    S[2] = W(r0 + 0);
    S[0] = F2I(F(S[0]));
    S[2] = F2I(F(S[2]));
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 x_ = r12, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f2c6; }
    r2 = S[0];
    r1 = S[2];
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L3f2ac:;
    r4 = lr + (r3 << 3);
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { { u32 a_ = r4 + 0x8u;  u32 t0_ = W(a_ + 0); r0 = t0_; } }
    if (z) { { u32 x_ = r0, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (z) { goto L3f8aa; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r12, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L3f2ac; }
L3f2c6:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f752; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f214; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29f33u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x6ecu;
    r0 = ((u32)rc_sec_rodata + 40843u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28251u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f20a;
L3f340:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata27setControlAeAntibandingModeENS_24ControlAeAntibandingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f5ae; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata29getControlAeCompensationRangeEPNS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    r4 = sp + 0x28u;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f6aa; }
    r0 = 0x2a74u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r1, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L3f378; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r1, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f788; }
L3f378:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f766; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3ede0; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29279u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r4 = sp + 0x28u;
    r1 = 0x5a8u;
    r0 = ((u32)rc_sec_rodata + 37767u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2819bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3edd6;
L3f3f6:;
    r0 = 0x29d04u;
    r1 = 0x6cau;
    r0 = ((u32)rc_sec_rodata + 40486u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28187u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f430;
L3f40a:;
    r0 = 0x290d1u;
    r1 = 0x58fu;
    r0 = ((u32)rc_sec_rodata + 37383u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28173u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f456;
L3f41e:;
    r0 = 0x29d39u;
    r1 = 0x6ceu;
    r0 = ((u32)rc_sec_rodata + 40579u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2815fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3f430:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L3f43a:;
    r9 = ~(0x67u);
L3f43e:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
L3f440:;
    r4 = sp + 0x28u;
    goto L3f468;
L3f444:;
    r0 = 0x29108u;
    r1 = 0x593u;
    r0 = ((u32)rc_sec_rodata + 37496u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x28139u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3f456:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L3f460:;
    r9 = ~(0x67u);
L3f464:;
    r4 = sp + 0x28u;
L3f466:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
L3f468:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L3f4e0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L3f502;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r4;
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x10u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r4; W(a_ + 4) = r0;  }
    r0 = 0x2be88u;
    r4 = r6;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r5;  }
    r0 = ((u32)rc_sec_rodata + 49280u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x280b1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f4f4;
L3f4e0:;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x2beb5u;
    r0 = ((u32)rc_sec_rodata + 49347u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2809bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3f4f4:;
    r1 = 0xa62u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L3f502:;
    if (r7 == 0) goto L3f50c;
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r7;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L3f50c:;
    r0 = sp + 0x868u;
    { u64 t = x__ZN9excalibur10ObjectBaseD2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x33dd8u;
    r0 = ((u32)&rc_got_732f4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L40d7e; }
    r0 = r9;
    sp = sp + 0x7800u;
    sp = sp + 0x64u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L3f532:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f72a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f440; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29ad0u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x6c7u;
    r0 = ((u32)rc_sec_rodata + 40342u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27fe3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f10e;
L3f5ae:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r4 = sp + 0x28u;
    if (z) { goto L3f73e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f468; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28e10u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r4 = sp + 0x28u;
    r1 = 0x58cu;
    r0 = ((u32)rc_sec_rodata + 37206u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27f63u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3ef12;
L3f62e:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f888; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f440; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29ae3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x6d8u;
    r0 = ((u32)rc_sec_rodata + 40613u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27ee7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f10e;
L3f6aa:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f898; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f468; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28e63u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r4 = sp + 0x28u;
    r1 = 0x59du;
    r0 = ((u32)rc_sec_rodata + 37539u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27e69u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3ef12;
L3f72a:;
    r0 = 0x29977u;
    r1 = 0x6c7u;
    r0 = ((u32)rc_sec_rodata + 40397u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27e53u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f22c;
L3f73e:;
    r0 = 0x28d2eu;
    r1 = 0x58cu;
    r0 = ((u32)rc_sec_rodata + 37272u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27e3fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f00c;
L3f752:;
    r0 = 0x29b48u;
    r1 = 0x6ecu;
    r0 = ((u32)rc_sec_rodata + 40902u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27e2bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f430;
L3f766:;
    r0 = 0x28f30u;
    r1 = 0x5a8u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 37832u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27e11u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = ~(0x66u);
    goto L3f466;
L3f788:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32setControlAeExposureCompensationEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f8fc; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata25getControlAeLockAvailableEPNS_22ControlAeLockAvailableE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f9e4; }
    r0 = 0x2a94u;
    { u32 a_ = r6 + r0;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r0 = 0x1u; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x0u; }
    r1 = r1 & r0; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata16setControlAeLockENS_13ControlAeLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3fa56; }
    { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L4053e; }
    r4 = 0x166cu;
    { u32 a_ = r6 + r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4053e; }
    r1 = sp + 0x2cu;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata28getSensorInfoActiveArraySizeEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3fe4a; }
    r9 = sp + 0x48u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x504u;
    r4 = r4 + r6;
    r0 = r9;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r4;  }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L40268; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40514; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c74; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28fc8u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38248u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27d0bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40522;
L3f888:;
    r0 = 0x2993eu;
    r1 = 0x6d8u;
    r0 = ((u32)rc_sec_rodata + 40688u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27cf9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f22c;
L3f898:;
    r0 = 0x28d25u;
    r1 = 0x59du;
    r0 = ((u32)rc_sec_rodata + 37607u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27ce9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f00c;
L3f8aa:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26setControlAeTargetFpsRangeENS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3f972; }
    r4 = sp + 0x850u;
    S[32] = 0x0u; S[33] = 0x0u;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = r4;
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); r1 += 8;
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3fedc; }
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
    r1 = sp + 0x2cu;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata31getLensInfoMinimumFocusDistanceEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L3fd84; }
    S[0] = W(sp + 0x2cu + 0);
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (!z) { goto L3fe0e; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    goto L3fed4;
L3f8fc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3fac8; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28c86u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x5a5u;
    r0 = ((u32)rc_sec_rodata + 37650u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27c1fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f24a;
L3f972:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3fada; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f43e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29824u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 40738u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27badu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3fae4;
L3f9e4:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3fdf8; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f43e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28c80u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 37872u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27b3bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3fe06;
L3fa56:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3fe1e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f43e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28c75u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 37975u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27ac9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3fe2c;
L3fac8:;
    r0 = 0x28b67u;
    r1 = 0x5a5u;
    r0 = ((u32)rc_sec_rodata + 37721u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27ab9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3f00c;
L3fada:;
    r0 = 0x29763u;
    r0 = ((u32)rc_sec_rodata + 40803u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27aabu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3fae4:;
    r1 = 0x6e9u;
    goto L3f22c;
L3fd84:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3fe34; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f43e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x294d8u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 40936u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27799u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L3fe42;
L3fdf8:;
    r0 = 0x28910u;
    r0 = ((u32)rc_sec_rodata + 37936u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27789u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3fe06:;
    r1 = 0x5b2u;
    goto L3f22c;
L3fe0e:;
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r0 & ~0x1u;
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L3fec0; }
    r0 = 0x3u; n = (int32_t)r0 < 0; z = r0 == 0;
    goto L3fece;
L3fe1e:;
    r0 = 0x28948u;
    r0 = ((u32)rc_sec_rodata + 38030u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27763u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3fe2c:;
    r1 = 0x5bcu;
    goto L3f22c;
L3fe34:;
    r0 = 0x294d2u;
    r0 = ((u32)rc_sec_rodata + 41006u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2774du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L3fe42:;
    r1 = 0x6fau;
    goto L3f22c;
L3fe4a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40472; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x288d4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38060u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x276d1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40480;
L3fec0:;
    { u32 a_ = sp + 0xaa8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6AfModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4049e; }
L3fece:;
    { u32 a_ = sp + 0x850u; W(a_ + 0) = r0;  }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
L3fed4:;
    r0 = r4 | (r0 << 2);
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0; W(a_ + 0) = r1;  }
L3fedc:;
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAfAvailableModesEPNS_23ControlAfAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40066; }
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r12 = 0x0u;
    lr = sp + 0x850u;
L3fefc:;
    if (r4 == 0) goto L3ff12;
    { u32 a_ = lr;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L3ff04:;
    { u32 a_ = r0 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3ff98; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L3ff04; }
L3ff12:;
    r12 = r12 + 0x1u;
    lr = lr + 0x4u;
    { u32 x_ = r12, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L3fefc; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40b16; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f43a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29473u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41249u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x275fbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40b24;
L3ff98:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata16setControlAfModeENS_13ControlAfModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L400da; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata27getControlAwbAvailableModesEPNS_24ControlAwbAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40166; }
    r0 = 0x2ad0u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur7AwbModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L401dc; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r1 = 0x0u; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L3fff0;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L3ffe0:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40306; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L3ffe0; }
L3fff0:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L403e6; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29517u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41621u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2752bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L403f4;
L40066:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40150; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f43e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x292c6u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41144u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x274b7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4015e;
L400da:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40252; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f43e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29316u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41342u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27441u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40260;
L40150:;
    r0 = 0x29281u;
    r0 = ((u32)rc_sec_rodata + 41209u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27431u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4015e:;
    r1 = 0x713u;
    goto L3f22c;
L40166:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L402f0; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x292dfu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41427u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x273b5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L402fe;
L401dc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40488; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2938au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41716u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2733fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40496;
L40252:;
    r0 = 0x2923bu;
    r0 = ((u32)rc_sec_rodata + 41397u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2732fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40260:;
    r1 = 0x72bu;
    goto L3f22c;
L40268:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40528; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = r6 + 0x1680u;
    r9 = r9 + 0x8u;
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r0;  }
L4027a:;
    r3 = r4 - 0x10u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = r4 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r12;  }
    r0 = sp + 0x850u;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = sp + 0x850u;
    r1 = r9 - 0x4u;
    __builtin_memcpy(&S[32], P(r0 + 0), 4); __builtin_memcpy(&S[33], P(r0 + 4), 4); __builtin_memcpy(&S[34], P(r0 + 8), 4); __builtin_memcpy(&S[35], P(r0 + 12), 4); r0 += 16;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4);
    { u32 a_ = r9 + 0xcu; W(a_ + 0) = r0;  }
    { u32 a_ = r9 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L403fc; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L403fc; }
    { u32 a_ = r9 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L403fc; }
    { u32 a_ = r9 + 0x8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L403fc; }
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r4, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = r9 + 0x14u;
    r2 = r0;
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r2;
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r1;  }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L4027a; }
    goto L4052a;
L402f0:;
    r0 = 0x291fdu;
    r0 = ((u32)rc_sec_rodata + 41493u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x27291u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L402fe:;
    r1 = 0x734u;
    goto L3f24a;
L40306:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setControlAwbModeENS_14ControlAwbModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40aa0; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r1 = r0; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23setControlCaptureIntentENS_20ControlCaptureIntentE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40bcc; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r5;
    if (!z) { r4 = 0x1u; }
    r1 = sp + 0x48u;
    { u64 t = x__ZN9camerahal14CameraMetadata24getControlAvailableModesEPNS_21ControlAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40d08; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L4036e;
    r1 = sp + 0x48u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 x_ = r1, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L4035e:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40ebc; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L4035e; }
L4036e:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40f1a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x29370u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42092u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x271adu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40f28;
L403e6:;
    r0 = 0x291c3u;
    r0 = ((u32)rc_sec_rodata + 41681u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2719bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L403f4:;
    r1 = 0x74bu;
    goto L3f456;
L403fc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40b2c; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c74; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2838fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38169u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2711fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40b3a;
L40472:;
    r0 = 0x28355u;
    r0 = ((u32)rc_sec_rodata + 38127u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2710fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40480:;
    r1 = 0x5c6u;
    goto L3f24a;
L40488:;
    r0 = 0x29180u;
    r0 = ((u32)rc_sec_rodata + 41776u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x270f9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40496:;
    r1 = 0x74fu;
    goto L3f456;
L4049e:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c42; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f43a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28e2fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41051u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2707du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40c50;
L40514:;
    r0 = 0x28355u;
    r0 = ((u32)rc_sec_rodata + 38289u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2706du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40522:;
    r1 = 0x5dau;
    goto L40c6a;
L40528:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
L4052a:;
    { u32 a_ = sp + 0x48u; W(a_ + 0) = r0;  }
    r1 = sp + 0x48u;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setControlAeRegionsEPKNS_16ControlAeRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40b56; }
L4053e:;
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L40786; }
    { u32 a_ = sp + 0xab0u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40786; }
    r1 = sp + 0x2cu;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata28getSensorInfoActiveArraySizeEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L405ec; }
    r0 = sp + 0x48u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x504u;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xab0u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L40662; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4075c; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c74; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28347u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38475u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26fa5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4076a;
L405ec:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40746; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28132u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38060u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26f2fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40754;
L40662:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40770; }
    r9 = 0x0u;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
L4066e:;
    r0 = r6 + r9;
    r12 = r0 + 0x24cu;
    { u32 a_ = r12; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); r12 = W(a_ + 12); }
    { u32 a_ = r0 + 0x25cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r12; W(a_ + 4) = r0;  }
    r0 = sp + 0x850u;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = sp + 0x850u;
    __builtin_memcpy(&S[32], P(r1 + 0), 4); __builtin_memcpy(&S[33], P(r1 + 4), 4); __builtin_memcpy(&S[34], P(r1 + 8), 4); __builtin_memcpy(&S[35], P(r1 + 12), 4); r1 += 16;
    r0 = sp + 0x48u;
    r0 = r0 + r9;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    __builtin_memcpy(P(r2 + 0), &S[32], 4); __builtin_memcpy(P(r2 + 4), &S[33], 4); __builtin_memcpy(P(r2 + 8), &S[34], 4); __builtin_memcpy(P(r2 + 12), &S[35], 4);
    { u32 a_ = r0 + 0x14u; W(a_ + 0) = r1;  }
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L406d0; }
    { u32 a_ = r0 + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L406d0; }
    { u32 a_ = r0 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r1, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { { u32 a_ = r0 + 0x10u;  u32 t0_ = W(a_ + 0); r0 = t0_; } }
    if ((z || n != v)) { { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r1 = t0_; } }
    if ((z || n != v)) { { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if ((!z && n == v)) { goto L406d0; }
    { u32 a_ = sp + 0xab0u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r4, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = r9 + 0x14u;
    { u32 x_ = r4, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L4066e; }
    goto L40772;
L406d0:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c58; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c74; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2819eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38396u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26e4bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40c66;
L40746:;
    r0 = 0x28081u;
    r0 = ((u32)rc_sec_rodata + 38127u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26e3bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40754:;
    r1 = 0x5eeu;
    goto L3f24a;
L4075c:;
    r0 = 0x281f0u;
    r0 = ((u32)rc_sec_rodata + 38516u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26e25u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4076a:;
    r1 = 0x602u;
    goto L40c6a;
L40770:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
L40772:;
    { u32 a_ = sp + 0x48u; W(a_ + 0) = r0;  }
    r1 = sp + 0x48u;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setControlAfRegionsEPKNS_16ControlAfRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40c7c; }
L40786:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata19setControlAfTriggerENS_16ControlAfTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4089c; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAwbLockAvailableEPNS_23ControlAwbLockAvailableE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40912; }
    r0 = 0x3edcu;
    { u32 a_ = r6 + r0;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r0 = 0x1u; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x0u; }
    r1 = r1 & r0; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setControlAwbLockENS_14ControlAwbLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40988; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata29setControlAePrecaptureTriggerENS_26ControlAePrecaptureTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40a14; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L40ffc; }
    r4 = 0x2ad8u;
    { u32 a_ = r6 + r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40ffc; }
    r1 = sp + 0x2cu;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata28getSensorInfoActiveArraySizeEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L40d98; }
    r9 = sp + 0x48u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x504u;
    r4 = r4 + r6;
    r0 = r9;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r4;  }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L40e24; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40fd2; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c74; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28306u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39098u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26cf5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40fe0;
L4089c:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L409fe; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x280b5u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38623u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26c7fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40a0c;
L40912:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40a8a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2809au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38714u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26c09u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40a98;
L40988:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40b40; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2808du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38819u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26b93u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40b4e;
L409fe:;
    r0 = 0x27ff3u;
    r0 = ((u32)rc_sec_rodata + 38681u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26b83u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40a0c:;
    r1 = 0x614u;
    goto L3f24a;
L40a14:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40cf2; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28058u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38906u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26b07u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40d00;
L40a8a:;
    r0 = 0x27fc9u;
    r0 = ((u32)rc_sec_rodata + 38779u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26af7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40a98:;
    r1 = 0x61cu;
    goto L3f24a;
L40aa0:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40d82; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28a10u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41534u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26a7bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40d90;
L40b16:;
    r0 = 0x2891eu;
    r0 = ((u32)rc_sec_rodata + 41308u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26a6bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40b24:;
    r1 = 0x724u;
    goto L3f430;
L40b2c:;
    r0 = 0x27cf9u;
    r0 = ((u32)rc_sec_rodata + 38221u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26a55u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40b3a:;
    r1 = 0x5d4u;
    goto L40c6a;
L40b40:;
    r0 = 0x27f73u;
    r0 = ((u32)rc_sec_rodata + 38875u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26a41u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40b4e:;
    r1 = 0x626u;
    goto L3f24a;
L40b56:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40e0e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27cbdu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38305u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x269c5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40e1c;
L40bcc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40ea6; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x289f9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41811u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2694fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40eb4;
L40c42:;
    r0 = 0x2872cu;
    r0 = ((u32)rc_sec_rodata + 41110u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2693fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40c50:;
    r1 = 0x70au;
    goto L3f430;
L40c58:;
    r0 = 0x27cb0u;
    r0 = ((u32)rc_sec_rodata + 38448u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26929u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40c66:;
    r1 = 0x5fcu;
L40c6a:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L40c74:;
    r9 = ~(0x66u);
    goto L3f464;
L40c7c:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40f04; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27c7au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38532u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2689fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40f12;
L40cf2:;
    r0 = 0x27e24u;
    r0 = ((u32)rc_sec_rodata + 38974u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2688fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40d00:;
    r1 = 0x62eu;
    goto L3f24a;
L40d08:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40f30; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x28920u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41910u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26813u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40f3e;
L40d7e:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
L40d82:;
    r0 = 0x287ccu;
    r0 = ((u32)rc_sec_rodata + 41590u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x267ffu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40d90:;
    r1 = 0x748u;
    goto L3f24a;
L40d98:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40fbc; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27986u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38060u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26783u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L40fca;
L40e0e:;
    r0 = 0x27aa5u;
    r0 = ((u32)rc_sec_rodata + 38363u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26773u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40e1c:;
    r1 = 0x5e2u;
    goto L3f24a;
L40e24:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40fe6; }
    r0 = 0x2aecu;
    r9 = r9 + 0x8u;
    { u32 x_ = r6, y_ = r0, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r0;  }
L40e38:;
    r3 = r4 - 0x10u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = r4 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r12;  }
    r0 = sp + 0x850u;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = sp + 0x850u;
    r1 = r9 - 0x4u;
    __builtin_memcpy(&S[32], P(r0 + 0), 4); __builtin_memcpy(&S[33], P(r0 + 4), 4); __builtin_memcpy(&S[34], P(r0 + 8), 4); __builtin_memcpy(&S[35], P(r0 + 12), 4); r0 += 16;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    __builtin_memcpy(P(r1 + 0), &S[32], 4); __builtin_memcpy(P(r1 + 4), &S[33], 4); __builtin_memcpy(P(r1 + 8), &S[34], 4); __builtin_memcpy(P(r1 + 12), &S[35], 4);
    { u32 a_ = r9 + 0xcu; W(a_ + 0) = r0;  }
    { u32 a_ = r9 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L40f46; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L40f46; }
    { u32 a_ = r9 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L40f46; }
    { u32 a_ = r9 + 0x8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L40f46; }
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r4, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = r9 + 0x14u;
    r2 = r0;
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r2;
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r1;  }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L40e38; }
    goto L40fe8;
L40ea6:;
    r0 = 0x287c3u;
    r0 = ((u32)rc_sec_rodata + 41873u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x266dbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40eb4:;
    r1 = 0x76eu;
    goto L3f24a;
L40ebc:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata14setControlModeENS_11ControlModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L412c4; }
    r1 = sp + 0x48u;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata16getControlAeModeEPNS_13ControlAeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4143a; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L41708; }
    r0 = 0x2ab4u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L416f8; }
    { u32 x_ = r1, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L416f6; }
    { u32 x_ = r1, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L4195e; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    goto L416f8;
L40f04:;
    r0 = 0x27a92u;
    r0 = ((u32)rc_sec_rodata + 38590u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2667du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40f12:;
    r1 = 0x60au;
    goto L3f24a;
L40f1a:;
    r0 = 0x28863u;
    r0 = ((u32)rc_sec_rodata + 42149u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26667u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40f28:;
    r1 = 0x78bu;
    goto L3f456;
L40f30:;
    r0 = 0x2879du;
    r0 = ((u32)rc_sec_rodata + 41973u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26651u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40f3e:;
    r1 = 0x77au;
    goto L3f24a;
L40f46:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L413b0; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c74; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27b95u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39017u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x265d5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L413be;
L40fbc:;
    r0 = 0x2780bu;
    r0 = ((u32)rc_sec_rodata + 38127u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x265c5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40fca:;
    r1 = 0x637u;
    goto L3f24a;
L40fd2:;
    r0 = 0x27beau;
    r0 = ((u32)rc_sec_rodata + 39140u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x265afu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L40fe0:;
    r1 = 0x64bu;
    goto L40c6a;
L40fe6:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
L40fe8:;
    { u32 a_ = sp + 0x48u; W(a_ + 0) = r0;  }
    r1 = sp + 0x48u;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setControlAwbRegionsEPKNS_17ControlAwbRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L413c4; }
L40ffc:;
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAvailableEffectsEPNS_23ControlAvailableEffectsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L410ae; }
    r0 = 0x3f48u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur10EffectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41122; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L41038;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L41028:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L411ae; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L41028; }
L41038:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41298; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27c52u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39448u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x264e3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L412a6;
L410ae:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41198; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27b18u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39250u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2646fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L411a6;
L41122:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L412ae; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27bc5u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39541u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x263f9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L412bc;
L41198:;
    r0 = 0x27ad3u;
    r0 = ((u32)rc_sec_rodata + 39315u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x263e9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L411a6:;
    r1 = 0x65eu;
    goto L3f24a;
L411ae:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setControlEffectModeENS_17ControlEffectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4133a; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata29getControlAvailableSceneModesEPNS_26ControlAvailableSceneModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L414b0; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setControlSceneModeENS_16ControlSceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4153c; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata42getControlAvailableVideoStabilizationModesEPNS_39ControlAvailableVideoStabilizationModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L415f4; }
    r0 = 0x3f60u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur14StreamStabModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41680; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L41220;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L41210:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41af2; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L41210; }
L41220:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41b86; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27c85u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39987u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x262fbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41b90;
L41298:;
    r0 = 0x27a93u;
    r0 = ((u32)rc_sec_rodata + 39507u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x262e9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L412a6:;
    r1 = 0x672u;
    goto L3f456;
L412ae:;
    r0 = 0x27adeu;
    r0 = ((u32)rc_sec_rodata + 39604u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x262d3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L412bc:;
    r1 = 0x676u;
    goto L3f456;
L412c4:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41526; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x283c9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42011u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26257u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41534;
L4133a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L415b2; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x278f3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39355u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x261e1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L415c0;
L413b0:;
    r0 = 0x277c6u;
    r0 = ((u32)rc_sec_rodata + 39070u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x261d1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L413be:;
    r1 = 0x645u;
    goto L40c6a;
L413c4:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L415c8; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x277a3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39157u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x26157u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L415d6;
L4143a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L415de; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26348u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 34064u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x260e1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L415ec;
L414b0:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4166a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x263d3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 34321u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2606bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41678;
L41526:;
    r0 = 0x28202u;
    r0 = ((u32)rc_sec_rodata + 42064u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2605bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41534:;
    r1 = 0x788u;
    goto L3f24a;
L4153c:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L419d4; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27810u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39642u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25fdfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L419e2;
L415b2:;
    r0 = 0x2771cu;
    r0 = ((u32)rc_sec_rodata + 39414u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25fcfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L415c0:;
    r1 = 0x66fu;
    goto L3f24a;
L415c8:;
    r0 = 0x27640u;
    r0 = ((u32)rc_sec_rodata + 39216u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25fb9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L415d6:;
    r1 = 0x653u;
    goto L3f24a;
L415de:;
    r0 = 0x26241u;
    r0 = ((u32)rc_sec_rodata + 34119u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25fa3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L415ec:;
    r1 = 0x795u;
    goto L3f24a;
L415f4:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41a6e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x277b3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39733u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25f27u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41a78;
L4166a:;
    r0 = 0x262c3u;
    r0 = ((u32)rc_sec_rodata + 34389u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25f17u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41678:;
    r1 = 0x680u;
    goto L3f24a;
L41680:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41baa; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x278a2u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 40112u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25e9bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41bb4;
L416f6:;
    r1 = 0x2u; n = (int32_t)r1 < 0; z = r1 == 0;
L416f8:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata12setFlashModeENS_9FlashModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L418e8; }
L41708:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x55u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata14setJpegQualityEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L417fc; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x55u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata23setJpegThumbnailQualityEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L41872; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata30getJpegAvailableThumbnailSizesEPNS_27JpegAvailableThumbnailSizesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L419ea; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setJpegThumbnailSizeENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L41a80; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata32getLensInfoAvailableFocalLengthsEPNS_29LensInfoAvailableFocalLengthsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L41bce; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata18setLensFocalLengthEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L41c52; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata31getLensInfoMinimumFocusDistanceEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L42008; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42120; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27ad6u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 40936u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25d97u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4212e;
L417fc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41a5c; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27febu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42357u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25d1fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41a66;
L41872:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41b74; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27fc6u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42438u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25ca9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41b7e;
L418e8:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41b98; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27eb2u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42280u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25c33u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41ba2;
L4195e:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41bbc; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27dd9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42181u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25bbdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41bc6;
L419d4:;
    r0 = 0x27418u;
    r0 = ((u32)rc_sec_rodata + 39700u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25badu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L419e2:;
    r1 = 0x686u;
    goto L3f24a;
L419ea:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41c40; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27eb3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42537u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25b35u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41c4a;
L41a5c:;
    r0 = 0x27e28u;
    r0 = ((u32)rc_sec_rodata + 42410u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25b29u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41a66:;
    r1 = 0x7b9u;
    goto L3f24a;
L41a6e:;
    r0 = 0x273f2u;
    r0 = ((u32)rc_sec_rodata + 39814u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25b17u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41a78:;
    r1 = 0x68fu;
    goto L3f24a;
L41a80:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L41cc4; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27e8eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42650u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25a9fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L41cce;
L41af2:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32setControlVideoStabilizationModeENS_29ControlVideoStabilizationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L3ec90; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4210a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27330u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39870u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25a1du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42118;
L41b74:;
    r0 = 0x27d6au;
    r0 = ((u32)rc_sec_rodata + 42500u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25a11u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41b7e:;
    r1 = 0x7c0u;
    goto L3f24a;
L41b86:;
    r0 = 0x273d2u;
    r0 = ((u32)rc_sec_rodata + 40062u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x259ffu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41b90:;
    r1 = 0x6a3u;
    goto L3f456;
L41b98:;
    r0 = 0x27c9du;
    r0 = ((u32)rc_sec_rodata + 42331u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x259edu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41ba2:;
    r1 = 0x7afu;
    goto L3f24a;
L41baa:;
    r0 = 0x2742bu;
    r0 = ((u32)rc_sec_rodata + 40187u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x259dbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41bb4:;
    r1 = 0x6a7u;
    goto L3f456;
L41bbc:;
    r0 = 0x27c21u;
    r0 = ((u32)rc_sec_rodata + 42243u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x259c9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41bc6:;
    r1 = 0x7a7u;
    goto L3f456;
L41bce:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L420de; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27d9du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42743u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25951u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L420ec;
L41c40:;
    r0 = 0x27d08u;
    r0 = ((u32)rc_sec_rodata + 42606u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25945u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41c4a:;
    r1 = 0x7c8u;
    goto L3f24a;
L41c52:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L420f4; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27d8eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42860u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x258cdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42102;
L41cc4:;
    r0 = 0x27cebu;
    r0 = ((u32)rc_sec_rodata + 42709u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x258c1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L41cce:;
    r1 = 0x7cfu;
    goto L3f24a;
L42008:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L4201e; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setLensFocusDistanceEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L421ac; }
L4201e:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata12setRequestIdEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L42136; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata28getSensorInfoActiveArraySizeEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L42222; }
    { u32 a_ = sp + 0x914u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x918u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r2 | r1;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L42068; }
    { u32 a_ = sp + 0x91cu;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L42068; }
    { u32 a_ = sp + 0x920u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r0, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L422ee; }
L42068:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L422ac; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L40c74; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27ad4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43210u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x254b3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L422ba;
L420de:;
    r0 = 0x27938u;
    r0 = ((u32)rc_sec_rodata + 42814u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x254a3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L420ec:;
    r1 = 0x7d8u;
    goto L3f24a;
L420f4:;
    r0 = 0x27989u;
    r0 = ((u32)rc_sec_rodata + 42917u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2548du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42102:;
    r1 = 0x7dfu;
    goto L3f24a;
L4210a:;
    r0 = 0x26dd3u;
    r0 = ((u32)rc_sec_rodata + 39941u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25477u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42118:;
    r1 = 0x6a0u;
    goto L3f24a;
L42120:;
    r0 = 0x271e6u;
    r0 = ((u32)rc_sec_rodata + 41006u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25461u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4212e:;
    r1 = 0x7eau;
    goto L3f456;
L42136:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42296; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2795eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43042u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x253e5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L422a4;
L421ac:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L422c2; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2788bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42949u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2536fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L422d0;
L42222:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L422d8; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x264feu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38060u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x252fbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L422e6;
L42296:;
    r0 = 0x27897u;
    r0 = ((u32)rc_sec_rodata + 43093u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x252ebu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L422a4:;
    r1 = 0x7fau;
    goto L3f24a;
L422ac:;
    r0 = 0x2792cu;
    r0 = ((u32)rc_sec_rodata + 43264u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x252d5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L422ba:;
    r1 = 0x815u;
    goto L40c6a;
L422c2:;
    r0 = 0x27816u;
    r0 = ((u32)rc_sec_rodata + 43008u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x252bfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L422d0:;
    r1 = 0x7f2u;
    goto L3f24a;
L422d8:;
    r0 = 0x264efu;
    r0 = ((u32)rc_sec_rodata + 38127u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x252a9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L422e6:;
    r1 = 0x802u;
    goto L3f24a;
L422ee:;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setScalerCropRegionENS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L423b0; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata41getStatisticsInfoAvailableFaceDetectModesEPNS_38StatisticsInfoAvailableFaceDetectModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L42426; }
    { u32 a_ = sp + 0xa78u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4249a; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L4233a;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L4232a:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4253c; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L4232a; }
L4233a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L425fe; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27947u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43535u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x251e1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4260c;
L423b0:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42510; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27731u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43119u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2516bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4251e;
L42426:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42526; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2776bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43293u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x250f7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42534;
L4249a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42614; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27862u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43658u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25081u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42622;
L42510:;
    r0 = 0x27671u;
    r0 = ((u32)rc_sec_rodata + 43177u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x25071u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4251e:;
    r1 = 0x812u;
    goto L3f24a;
L42526:;
    r0 = 0x2771fu;
    r0 = ((u32)rc_sec_rodata + 43373u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2505bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42534:;
    r1 = 0x81fu;
    goto L3f24a;
L4253c:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata27setStatisticsFaceDetectModeENS_28StatisticsInfoFaceDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4262a; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata42getColorCorrectionAvailableAberrationModesEPNS_39ColorCorrectionAvailableAberrationModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L426a0; }
    r0 = 0x3f4cu;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur14AberrationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42714; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L42588;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L42578:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L427b6; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L42578; }
L42588:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4289c; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x278dfu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44021u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24f93u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L428aa;
L425fe:;
    r0 = 0x27733u;
    r0 = ((u32)rc_sec_rodata + 43609u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24f83u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4260c:;
    r1 = 0x833u;
    goto L3f456;
L42614:;
    r0 = 0x27791u;
    r0 = ((u32)rc_sec_rodata + 43725u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24f6du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42622:;
    r1 = 0x837u;
    goto L3f456;
L4262a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4278a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x275ecu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43428u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24ef1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42798;
L426a0:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L427a0; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x276cbu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43767u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24e7du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L427ae;
L42714:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L428b2; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x277d0u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44146u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24e07u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L428c0;
L4278a:;
    r0 = 0x27534u;
    r0 = ((u32)rc_sec_rodata + 43494u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24df7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42798:;
    r1 = 0x830u;
    goto L3f24a;
L427a0:;
    r0 = 0x27680u;
    r0 = ((u32)rc_sec_rodata + 43848u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24de1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L427ae:;
    r1 = 0x841u;
    goto L3f24a;
L427b6:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32setColorCorrectionAberrationModeENS_14AberrationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L428c8; }
    r0 = 0x3f64u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur19OpticalLensStabModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4293e; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata31setLensOpticalStabilizationModeENS_28LensOpticalStabilizationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L429b4; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata34getSensorAvailableTestPatternModesEPNS_31SensorAvailableTestPatternModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L42a40; }
    r0 = 0x2a98u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11TestPatternE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42acc; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L42826;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L42816:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42b6e; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L42816; }
L42826:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42c1e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x278fdu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44721u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24cf5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42c2c;
L4289c:;
    r0 = 0x2767cu;
    r0 = ((u32)rc_sec_rodata + 44096u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24ce5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L428aa:;
    r1 = 0x855u;
    goto L3f456;
L428b2:;
    r0 = 0x276dbu;
    r0 = ((u32)rc_sec_rodata + 44213u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24ccfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L428c0:;
    r1 = 0x859u;
    goto L3f456;
L428c8:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42a2a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2752au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43904u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24c53u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42a38;
L4293e:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42ab6; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27686u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44370u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24bddu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42ac4;
L429b4:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42b42; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2759du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44255u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24b67u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42b50;
L42a2a:;
    r0 = 0x27475u;
    r0 = ((u32)rc_sec_rodata + 43975u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24b57u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42a38:;
    r1 = 0x852u;
    goto L3f24a;
L42a40:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42b58; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27605u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44499u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24adbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42b66;
L42ab6:;
    r0 = 0x275c1u;
    r0 = ((u32)rc_sec_rodata + 44447u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24acbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42ac4:;
    r1 = 0x866u;
    goto L3f456;
L42acc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42c34; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x276c4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44830u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24a4fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42c42;
L42b42:;
    r0 = 0x274bbu;
    r0 = ((u32)rc_sec_rodata + 44325u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24a3fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42b50:;
    r1 = 0x863u;
    goto L3f24a;
L42b58:;
    r0 = 0x2759cu;
    r0 = ((u32)rc_sec_rodata + 44572u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24a29u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42b66:;
    r1 = 0x86fu;
    goto L3f24a;
L42b6e:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata24setSensorTestPatternModeENS_21SensorTestPatternModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L42c4a; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata42getStatisticsInfoAvailableHotPixelMapModesEPNS_39StatisticsInfoAvailableHotPixelMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L42cbe; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L42ba8;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L42b98:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42d4a; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L42b98; }
L42ba8:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42dfc; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2774du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45187u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24973u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42e0a;
L42c1e:;
    r0 = 0x275aeu;
    r0 = ((u32)rc_sec_rodata + 44788u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24963u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42c2c:;
    r1 = 0x883u;
    goto L3f456;
L42c34:;
    r0 = 0x27606u;
    r0 = ((u32)rc_sec_rodata + 44898u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2494du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42c42:;
    r1 = 0x887u;
    goto L3f456;
L42c4a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42d34; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27476u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44620u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x248d3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42d42;
L42cbe:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42e12; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27541u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 44941u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2485du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42e20;
L42d34:;
    r0 = 0x2742fu;
    r0 = ((u32)rc_sec_rodata + 44683u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2484du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42d42:;
    r1 = 0x880u;
    goto L3f24a;
L42d4a:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata28setStatisticsHotPixelMapModeENS_25StatisticsHotPixelMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L42e28; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata45getStatisticsInfoAvailableLensShadingMapModesEPNS_28AvailableLensShadingMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L42e9c; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L42d86;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L42d76:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42f28; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L42d76; }
L42d86:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42ffa; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x276eeu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45570u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24795u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43008;
L42dfc:;
    r0 = 0x275aau;
    r0 = ((u32)rc_sec_rodata + 45262u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24785u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42e0a:;
    r1 = 0x8a4u;
    goto L3f456;
L42e12:;
    r0 = 0x274a4u;
    r0 = ((u32)rc_sec_rodata + 45022u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2476fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42e20:;
    r1 = 0x891u;
    goto L3f24a;
L42e28:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L42f12; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27462u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45078u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x246f5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L42f20;
L42e9c:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43010; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x274d6u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45312u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2467fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4301e;
L42f12:;
    r0 = 0x2741fu;
    r0 = ((u32)rc_sec_rodata + 45145u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2466fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L42f20:;
    r1 = 0x8a1u;
    goto L3f24a;
L42f28:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x__ZN9camerahal14CameraMetadata31setStatisticsLensShadingMapModeENS_28StatisticsLensShadingMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43026; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata44getNoiseReductionAvailableNoiseReductionModeEPNS_41NoiseReductionAvailableNoiseReductionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4309c; }
    r0 = 0x3f58u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6NrModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43110; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r0 | 0x2u;
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L42f84;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L42f74:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L431b2; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L42f74; }
L42f84:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43282; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2765fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45937u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24597u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43290;
L42ffa:;
    r0 = 0x2752eu;
    r0 = ((u32)rc_sec_rodata + 45648u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24587u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43008:;
    r1 = 0x8c0u;
    goto L3f456;
L43010:;
    r0 = 0x2741cu;
    r0 = ((u32)rc_sec_rodata + 45396u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24571u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4301e:;
    r1 = 0x8afu;
    goto L3f24a;
L43026:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43186; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x273dbu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45455u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x244f5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43194;
L4309c:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4319c; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2745du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45701u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x24481u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L431aa;
L43110:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43298; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27554u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46066u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2440bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L432a6;
L43186:;
    r0 = 0x27327u;
    r0 = ((u32)rc_sec_rodata + 45525u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x243fbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43194:;
    r1 = 0x8bdu;
    goto L3f24a;
L4319c:;
    r0 = 0x27414u;
    r0 = ((u32)rc_sec_rodata + 45784u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x243e5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L431aa:;
    r1 = 0x8cau;
    goto L3f24a;
L431b2:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata21setNoiseReductionModeENS_18NoiseReductionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L432ae; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata31getTonemapAvailableToneMapModesEPNS_28TonemapAvailableToneMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L433ee; }
    lr = 0x2d404u;
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r12 = 0x0u;
    lr = ((u32)rc_sec_rodata + 70408u);
    { u32 a_ = sp + 0x20u; W(a_ + 0) = lr;  }
L431e6:;
    if (r3 == 0) goto L431fe;
    { u32 a_ = lr;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L431ee:;
    { u32 a_ = r0 + (r2 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43324; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L431ee; }
L431fe:;
    r12 = r12 + 0x1u;
    lr = lr + 0x4u;
    { u32 x_ = r12, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L431e6; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L437a4; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27591u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46379u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2430fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L437b2;
L43282:;
    r0 = 0x27414u;
    r0 = ((u32)rc_sec_rodata + 46014u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x242ffu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43290:;
    r1 = 0x8e1u;
    goto L3f456;
L43298:;
    r0 = 0x27479u;
    r0 = ((u32)rc_sec_rodata + 46137u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x242e9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L432a6:;
    r1 = 0x8e5u;
    goto L3f456;
L432ae:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x272d6u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45842u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2426du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43472;
L43324:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setTonemapModeENS_11TonemapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4347a; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata31getTonemapAvailableToneMapModesEPNS_28TonemapAvailableToneMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43608; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r12 = 0x0u;
L43350:;
    if (r3 == 0) goto L43368;
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
L43358:;
    { u32 a_ = r0 + (r4 << 2);  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r2, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L434f0; }
    { u32 x_ = r4, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r4, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L43358; }
L43368:;
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r12 = r12 + 0x1u;
    { u32 x_ = r1, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r12, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r1;  }
    if (!c) { goto L43350; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43930; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27425u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46379u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x241a3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4393e;
L433ee:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L435f2; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x272ebu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46183u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2412du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43600;
L43464:;
    r0 = 0x271c2u;
    r0 = ((u32)rc_sec_rodata + 45902u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2411du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43472:;
    r1 = 0x8deu;
    goto L3f24a;
L4347a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4367c; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x272d2u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46298u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x240a1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4368a;
L434f0:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setTonemapModeENS_11TonemapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43692; }
    { u32 a_ = r11 + 0x424u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4491e; }
    r0 = 0x3f50u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6CcModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43730; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata22setColorCorrectionModeENS_19ColorCorrectionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L437ba; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata25getEdgeAvailableEdgeModesEPNS_22EdgeAvailableEdgeModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43846; }
    r0 = 0x3f54u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6EeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L438bc; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r0 | 0x2u;
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L4357c;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L4356c:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4399e; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L4356c; }
L4357c:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4395c; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27412u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46876u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23f9fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4396a;
L435f2:;
    r0 = 0x27193u;
    r0 = ((u32)rc_sec_rodata + 46253u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23f8fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43600:;
    r1 = 0x8f0u;
    goto L3f24a;
L43608:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43704; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x270d3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46183u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23f15u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43712;
L4367c:;
    r0 = 0x2716bu;
    r0 = ((u32)rc_sec_rodata + 46351u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23f05u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4368a:;
    r1 = 0x905u;
    goto L3f24a;
L43692:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L4371a;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x270beu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46298u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23e8du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43728;
L43704:;
    r0 = 0x27081u;
    r0 = ((u32)rc_sec_rodata + 46253u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23e7du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43712:;
    r1 = 0x914u;
    goto L3f24a;
L4371a:;
    r0 = 0x270cdu;
    r0 = ((u32)rc_sec_rodata + 46351u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23e67u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43728:;
    r1 = 0x929u;
    goto L3f24a;
L43730:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43830; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27137u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46579u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23dedu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4383e;
L437a4:;
    r0 = 0x2709fu;
    r0 = ((u32)rc_sec_rodata + 46443u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23dddu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L437b2:;
    r1 = 0x908u;
    goto L3f456;
L437ba:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43946; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2704au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46482u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23d61u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43954;
L43830:;
    r0 = 0x270e3u;
    r0 = ((u32)rc_sec_rodata + 46651u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23d51u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4383e:;
    r1 = 0x93au;
    goto L3f456;
L43846:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43972; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27096u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46698u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23cd5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43980;
L438bc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43988; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2712fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46967u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23c61u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43996;
L43930:;
    r0 = 0x26f13u;
    r0 = ((u32)rc_sec_rodata + 46443u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23c51u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4393e:;
    r1 = 0x92cu;
    goto L3f456;
L43946:;
    r0 = 0x26f61u;
    r0 = ((u32)rc_sec_rodata + 46543u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23c3bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43954:;
    r1 = 0x937u;
    goto L3f24a;
L4395c:;
    r0 = 0x270d2u;
    r0 = ((u32)rc_sec_rodata + 46934u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23c25u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4396a:;
    r1 = 0x95au;
    goto L3f456;
L43972:;
    r0 = 0x27010u;
    r0 = ((u32)rc_sec_rodata + 46762u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23c0fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43980:;
    r1 = 0x943u;
    goto L3f24a;
L43988:;
    r0 = 0x27104u;
    r0 = ((u32)rc_sec_rodata + 47028u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23bf9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43996:;
    r1 = 0x95eu;
    goto L3f456;
L4399e:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata11setEdgeModeENS_8EdgeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L439d8; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata33getHotPixelAvailableHotPixelModesEPNS_30HotPixelAvailableHotPixelModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43a4e; }
    r0 = 0x3u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x854u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x850u; W(a_ + 0) = r0;  }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r0 | 0x2u;
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L43ac4; }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    goto L43acc;
L439d8:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43b88; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26f6bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46801u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23b43u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43b96;
L43a4e:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43b9e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26ffcu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47064u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23acdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43bac;
L43ac4:;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x854u; W(a_ + 0) = r0;  }
    r0 = 0x2u; n = (int32_t)r0 < 0; z = r0 == 0;
L43acc:;
    { u32 a_ = sp + 0x850u; W(a_ + 0) = r0;  }
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    lr = 0x0u;
    r12 = sp + 0x850u;
L43adc:;
    if (r4 == 0) goto L43af2;
    { u32 a_ = r12;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L43ae4:;
    { u32 a_ = r0 + (r3 << 2);  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r2, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L43bb4; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L43ae4; }
L43af2:;
    lr = lr + 0x1u;
    r12 = r12 + 0x4u;
    { u32 x_ = lr, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L43adc; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L43b72;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x27018u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47266u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23a1fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L43b80;
L43b72:;
    r0 = 0x2704au;
    r0 = ((u32)rc_sec_rodata + 47332u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23a0fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43b80:;
    r1 = 0x986u;
    goto L3f456;
L43b88:;
    r0 = 0x26e53u;
    r0 = ((u32)rc_sec_rodata + 46851u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x239f9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43b96:;
    r1 = 0x957u;
    goto L3f24a;
L43b9e:;
    r0 = 0x26f5au;
    r0 = ((u32)rc_sec_rodata + 47136u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x239e3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L43bac:;
    r1 = 0x968u;
    goto L3f24a;
L43bb4:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata15setHotPixelModeENS_12HotPixelModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43c9a; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata29getLensInfoAvailableAperturesEPNS_26LensInfoAvailableAperturesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43d10; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata15setLensApertureEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43d86; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata35getLensInfoAvailableFilterDensitiesEPNS_32LensInfoAvailableFilterDensitiesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L43dfc; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L43c24;
    r1 = 0x6f70u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r1 = r1 + r6;
    S[0] = W(r1 + 0);
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L43c0c:;
    S[2] = W(r1 + 0);
    { float x_ = F(S[2]), y_ = F(S[0]); fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L43fb8; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L43c0c; }
L43c24:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L440b6; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x270f5u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47783u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x238f7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L440c4;
L43c9a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L440cc; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26e27u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47183u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23881u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L440da;
L43d10:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L440e2; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26e6fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47373u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2380bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L440f0;
L43d86:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L440f8; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26e68u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47484u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23795u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44106;
L43dfc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4410e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26e45u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47567u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2371fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4411c;
L43fb8:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = S[0];
    { u64 t = x__ZN9camerahal14CameraMetadata20setLensFilterDensityEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L44124; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata30getSensorInfoExposureTimeRangeEPNS_9RangeLongE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4419a; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata21setSensorExposureTimeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L44210; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata35getScalerAvailableMinFrameDurationsEPNS_32ScalerAvailableMinFrameDurationsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L44286; }
    lr = 0x2c5d8u;
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r12 = r4 + 0x20u;
    r9 = 0x0u;
    lr = ((u32)rc_sec_rodata + 70416u);
L44016:;
    if (r3 == 0) goto L44032;
    { u32 a_ = lr;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = r12;
L44020:;
    { u32 a_ = r2 + 0xffffffe8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L442fc; }
    { u32 x_ = r2, y_ = 0x20u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L44020; }
L44032:;
    r9 = r9 + 0x1u;
    lr = lr + 0x4u;
    { u32 x_ = r9, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L44016; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44362; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26ef4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48322u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x234dbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44370;
L440b6:;
    r0 = 0x26d0du;
    r0 = ((u32)rc_sec_rodata + 47851u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x234cbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L440c4:;
    r1 = 0x9b2u;
    goto L3f456;
L440cc:;
    r0 = 0x26a91u;
    r0 = ((u32)rc_sec_rodata + 47237u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x234b5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L440da:;
    r1 = 0x983u;
    goto L3f24a;
L440e2:;
    r0 = 0x26b47u;
    r0 = ((u32)rc_sec_rodata + 47441u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2349fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L440f0:;
    r1 = 0x990u;
    goto L3f24a;
L440f8:;
    r0 = 0x26b92u;
    r0 = ((u32)rc_sec_rodata + 47538u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23489u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44106:;
    r1 = 0x997u;
    goto L3f24a;
L4410e:;
    r0 = 0x26be3u;
    r0 = ((u32)rc_sec_rodata + 47641u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23473u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4411c:;
    r1 = 0x9a0u;
    goto L3f24a;
L44124:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44378; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26b98u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47690u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x233f7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44386;
L4419a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4438e; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26beeu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47894u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23381u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4439c;
L44210:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L443a4; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26be9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48007u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2330bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L443b2;
L44286:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L443ba; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26bd2u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48102u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23295u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L443c8;
L442fc:;
    { u32 a_ = r2;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata22setSensorFrameDurationEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L443d0; }
    r1 = sp + 0x48u;
    r0 = r5;
    { u64 t = x__ZN9camerahal14CameraMetadata29getSensorMaxAnalogSensitivityEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L44446; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setSensorSensitivityEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L444bc; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata24getShadingAvailableModesEPNS_21ShadingAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L44532; }
    r0 = 0x3u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x854u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x850u; W(a_ + 0) = r0;  }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r0 | 0x2u;
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L445a8; }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    goto L445b0;
L44362:;
    r0 = 0x26c7cu;
    r0 = ((u32)rc_sec_rodata + 48390u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2321fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44370:;
    r1 = 0x9e5u;
    goto L3f456;
L44378:;
    r0 = 0x269e5u;
    r0 = ((u32)rc_sec_rodata + 47749u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x23209u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44386:;
    r1 = 0x9afu;
    goto L3f24a;
L4438e:;
    r0 = 0x26aa5u;
    r0 = ((u32)rc_sec_rodata + 47963u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x231f3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4439c:;
    r1 = 0x9bcu;
    goto L3f24a;
L443a4:;
    r0 = 0x26af7u;
    r0 = ((u32)rc_sec_rodata + 48067u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x231ddu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L443b2:;
    r1 = 0x9c3u;
    goto L3f24a;
L443ba:;
    r0 = 0x26b4eu;
    r0 = ((u32)rc_sec_rodata + 48176u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x231c7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L443c8:;
    r1 = 0x9ccu;
    goto L3f24a;
L443d0:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4465a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26b03u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48225u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2314bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44668;
L44446:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44670; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26b5du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48433u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x230d5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4467e;
L444bc:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44686; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26b56u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48544u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x2305fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44694;
L44532:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4469c; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26b3du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48637u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22fe9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L446aa;
L445a8:;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x854u; W(a_ + 0) = r0;  }
    r0 = 0x2u; n = (int32_t)r0 < 0; z = r0 == 0;
L445b0:;
    { u32 a_ = sp + 0x850u; W(a_ + 0) = r0;  }
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    lr = 0x0u;
    r12 = sp + 0x850u;
L445c0:;
    if (r4 == 0) goto L445d6;
    { u32 a_ = r12;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L445c8:;
    { u32 a_ = r0 + (r3 << 2);  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r2, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L446b2; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L445c8; }
L445d6:;
    lr = lr + 0x1u;
    r12 = r12 + 0x4u;
    { u32 x_ = lr, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L445c0; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44774; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26b41u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48819u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22f37u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44782;
L4465a:;
    r0 = 0x2691cu;
    r0 = ((u32)rc_sec_rodata + 48286u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22f27u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44668:;
    r1 = 0x9e2u;
    goto L3f24a;
L44670:;
    r0 = 0x269ddu;
    r0 = ((u32)rc_sec_rodata + 48501u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22f11u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4467e:;
    r1 = 0x9efu;
    goto L3f24a;
L44686:;
    r0 = 0x26a2du;
    r0 = ((u32)rc_sec_rodata + 48603u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22efbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44694:;
    r1 = 0x9f5u;
    goto L3f24a;
L4469c:;
    r0 = 0x26a78u;
    r0 = ((u32)rc_sec_rodata + 48700u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22ee5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L446aa:;
    r1 = 0x9feu;
    goto L3f24a;
L446b2:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setShadingModeENS_11ShadingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4478a; }
    r4 = sp + 0x48u;
    r0 = r5;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata31getTonemapAvailableToneMapModesEPNS_28TonemapAvailableToneMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L44800; }
    r0 = 0x3f68u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ToneMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44876; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L446fe;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L446ee:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L448ec; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L446ee; }
L446fe:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L449ee; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2609fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46379u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22e1du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L449f8;
L44774:;
    r0 = 0x26a50u;
    r0 = ((u32)rc_sec_rodata + 48876u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22e0du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44782:;
    r1 = 0xa1cu;
    goto L3f456;
L4478a:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44a00; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2694au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48738u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22d91u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44a0a;
L44800:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44a12; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x25ed9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46183u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22d1bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44a1c;
L44876:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44a24; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26908u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48908u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22ca5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44a2e;
L448ec:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setTonemapModeENS_11TonemapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L44a36; }
    r0 = 0x6f6cu;
    { u32 a_ = r6 + r0;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44aa8; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setBlackLevelLockENS_14BlackLevelLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L44b18; }
L4491e:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17createRawMetadataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4496e; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r6 = 0x7c48u;
    r4 = r11 + 0x768u;
    r0 = r11 + (r0 << 2);
    { u32 a_ = r0 + r6; W(a_ + 0) = r1;  }
    r0 = r4;
    { u64 t = x__ZN9excalibur8CompBase9DebugBase14isDebugEnabledEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L44968;
    { u32 a_ = r11 + 0x424u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    r1 = r5;
    { u64 t = x__ZN9camerahal10ReqClient35Debug18dumpStaticMetadataEPNS_14CameraMetadataEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = r11 + 0x424u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r11 + (r3 << 2);
    { u32 a_ = r0 + r6;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = x__ZN9camerahal10ReqClient35Debug20dumpTemplateMetadataEPNS_14CameraMetadataEjNS0_12TemplateTypeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L44968:;
    r4 = sp + 0x28u;
    goto L3ec36;
L4496e:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L449dc;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26941u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 49207u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22bb5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L449e6;
L449dc:;
    r0 = 0x26966u;
    r0 = ((u32)rc_sec_rodata + 49256u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22ba9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L449e6:;
    r1 = 0xa55u;
    goto L3f24a;
L449ee:;
    r0 = 0x25e57u;
    r0 = ((u32)rc_sec_rodata + 46443u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22b97u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L449f8:;
    r1 = 0xa3au;
    goto L3f456;
L44a00:;
    r0 = 0x26771u;
    r0 = ((u32)rc_sec_rodata + 48791u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22b85u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44a0a:;
    r1 = 0xa19u;
    goto L3f24a;
L44a12:;
    r0 = 0x25d75u;
    r0 = ((u32)rc_sec_rodata + 46253u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22b73u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44a1c:;
    r1 = 0xa26u;
    goto L3f24a;
L44a24:;
    r0 = 0x26802u;
    r0 = ((u32)rc_sec_rodata + 48972u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22b61u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44a2e:;
    r1 = 0xa3eu;
    goto L3f456;
L44a36:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44b88; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x25d18u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 46298u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22ae9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44b92;
L44aa8:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44b9a; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f460; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x26798u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 49098u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22a79u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44ba4;
L44b18:;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L44bac; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L3f464; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r11;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x266d1u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 49011u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x22a09u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L44bb6;
L44b88:;
    r0 = 0x25c61u;
    r0 = ((u32)rc_sec_rodata + 46351u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x229fdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44b92:;
    r1 = 0xa37u;
    goto L3f24a;
L44b9a:;
    r0 = 0x2674du;
    r0 = ((u32)rc_sec_rodata + 49165u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x229ebu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44ba4:;
    r1 = 0xa4cu;
    goto L3f456;
L44bac:;
    r0 = 0x266d9u;
    r0 = ((u32)rc_sec_rodata + 49067u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x229d9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L44bb6:;
    r1 = 0xa49u;
    goto L3f24a;
    __builtin_trap();
}
