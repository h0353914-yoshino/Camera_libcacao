// 由 lift/lift.py 依原廠 camera.qcom.so 指令逐條轉寫（暫存器層級），請勿手改。
#include "lifted_decl.h"
// 原廠 0x4ebcc（35120 位元組）_ZN9camerahal10ReqClient312updateResultEPNS0_9ResultMsgEPNS0_6CapReqE
u64 x__ZN9camerahal10ReqClient312updateResultEPNS0_9ResultMsgEPNS0_6CapReqE(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[68064];
    u32 sp = (u32)frame + 68016;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    r7 = sp + 0xcu;
    sp = sp - 0x4u;
    sp -= 8; W(sp + 0) = S[16]; W(sp + 4) = S[17];
    sp = sp - 0x10800u;
    sp = sp - 0xf0u;
    r4 = sp;
    r4 &= ~0xfu;
    sp = r4;
    r9 = 0x246feu;
    r6 = r0;
    r11 = sp + 0x3cu;
    r4 = r2;
    r9 = ((u32)&rc_got_732f4);
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r11; W(a_ + 0) = r0;  }
    { u32 a_ = r1 + 0xb8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r4 + 0x20cu;  u32 t0_ = W(a_ + 0); r8 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x38u; W(a_ + 0) = r0;  }
    if (z) { goto L4edf0; }
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4edf0; }
    { u32 a_ = r4 + 0xacu;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4ee7c; }
    { u32 a_ = r4 + 0x1e8u;  u32 t0_ = W(a_ + 0); r9 = t0_; }
    { u32 x_ = r9, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4eee8; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r4 + 0x204u;  u32 t0_ = W(a_ + 0); r10 = t0_; }
    lr = sp + 0xf8u;
    { u32 a_ = sp + 0x34u; W(a_ + 0) = r6;  }
    r6 = lr + 0x9900u;
    r1 = r6;
    { u32 a_ = r0 + 0x40u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r9;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4ef5c; }
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0x9f8u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f098; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    lr = sp + 0x18u;
    r1 = lr + 0x1580u;
    { u32 a_ = r0 + 0x54u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r9;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4f132; }
    lr = sp + 0x1000u;
    { u32 a_ = lr + 0x598u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f1ce; }
    r0 = 0x3ea4u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur14AberrationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f26a; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32setColorCorrectionAberrationModeENS_14AberrationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4f306; }
    r0 = 0x29c8u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur15AntibandingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f3a2; }
    r6 = r10;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r10 = t0_; }
    { u32 a_ = sp + 0x30u; W(a_ + 0) = r6;  }
    r0 = r10;
    { u64 t = x__ZN9camerahal14CameraMetadata27setControlAeAntibandingModeENS_24ControlAeAntibandingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4f43e; }
    lr = sp + 0xf8u;
    r0 = 0x29ccu;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r10;
    { u64 t = x__ZN9camerahal14CameraMetadata32setControlAeExposureCompensationEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4f4da; }
    lr = sp + 0xf8u;
    r0 = 0x29ecu;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    r0 = r10;
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u64 t = x__ZN9camerahal14CameraMetadata16setControlAeLockENS_13ControlAeLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4f574; }
    { u32 a_ = r4 + 0x1f8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r10;
    { u64 t = x__ZN9camerahal14CameraMetadata16setControlAeModeENS_13ControlAeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4f60e; }
    lr = sp + 0xcu;
    r0 = r8;
    r1 = lr + 0x1440u;
    { u64 t = x__ZN9camerahal14CameraMetadata20getControlMaxRegionsEPNS_17ControlMaxRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4f6a8; }
    lr = sp + 0xcu;
    r12 = 0x17a4u;
    { u32 a_ = sp + 0x28u; W(a_ + 0) = r5;  }
    r2 = lr + 0x1440u;
    lr = sp + 0x18u;
    r3 = lr + 0x1580u;
    { u32 a_ = r3 + r12;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f82a; }
    r10 = sp + 0x40u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x504u;
    r5 = r3 + r12;
    r0 = r10;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    lr = sp + 0xcu;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = lr + 0x1440u;
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L4f762; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f7dc; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x24550u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19a60u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x12c4u;
    r0 = ((u32)rc_sec_rodata + 38248u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x187a1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4edf0:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L4ee62;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r6;
    r6 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x14u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0; W(a_ + 4) = r8;  }
    r0 = 0x1c8c5u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r6; W(a_ + 4) = r5;  }
    r6 = r4;
    r0 = ((u32)rc_sec_rodata + 50239u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1872fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4ee76;
L4ee62:;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r8; W(a_ + 4) = r0;  }
    r0 = 0x1c8fcu;
    r0 = ((u32)rc_sec_rodata + 50316u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18719u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4ee76:;
    r1 = 0x125bu;
    goto L4efe4;
L4ee7c:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4efd2; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ea93u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 59027u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x186a9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe0;
L4eee8:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f10e; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x243e2u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ea5eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1269u;
    r0 = ((u32)rc_sec_rodata + 59090u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18635u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4ef5c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f1aa; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2436cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ea2bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1270u;
    r0 = ((u32)rc_sec_rodata + 59157u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x185bfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4efd2:;
    r0 = 0x1e9c5u;
    r0 = ((u32)rc_sec_rodata + 59071u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x185afu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4efe0:;
    r1 = 0x1262u;
L4efe4:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L4efee:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L4f052;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L4f06e;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x20811u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 66939u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1853fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4f060;
L4f052:;
    r0 = 0x2082fu;
    r0 = ((u32)rc_sec_rodata + 66985u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1852fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4f060:;
    r1 = 0x1868u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L4f06e:;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L4f078;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L4f078:;
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r11;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L50994; }
    r4 = r7 - 0x18u;
    sp = r4;
    S[16] = W(sp + 0); S[17] = W(sp + 4); sp += 8;
    sp = sp + 0x4u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L4f098:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f246; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x24230u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1e936u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1275u;
    r0 = ((u32)rc_sec_rodata + 59228u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18483u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f10e:;
    r0 = 0x1e8c0u;
    r1 = 0x1269u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59136u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18469u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x241c2u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f132:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f2e2; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x24196u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1e8dbu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x127cu;
    r0 = ((u32)rc_sec_rodata + 59293u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x183e7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f1aa:;
    r0 = 0x1e869u;
    r1 = 0x1270u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59205u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x183cdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x24126u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f1ce:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f37e; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x240fau;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1e878u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1281u;
    r0 = ((u32)rc_sec_rodata + 59350u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1834bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f246:;
    r0 = 0x1e811u;
    r1 = 0x1275u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59273u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18331u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2408au;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f26a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f41a; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2405eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ac78u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x128du;
    r0 = ((u32)rc_sec_rodata + 44146u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x182afu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f2e2:;
    r0 = 0x1e7b2u;
    r1 = 0x127cu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59334u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18295u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23feeu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f306:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f4b6; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23fc2u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1aaeau;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x128au;
    r0 = ((u32)rc_sec_rodata + 43904u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18213u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f37e:;
    r0 = 0x1e750u;
    r1 = 0x1281u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59392u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x181f9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23f52u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f3a2:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f550; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23f26u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19102u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1299u;
    r0 = ((u32)rc_sec_rodata + 37428u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18177u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f41a:;
    r0 = 0x1ab69u;
    r1 = 0x128du;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 44213u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1815du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23eb6u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f43e:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f5ea; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23e8au;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18f88u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1296u;
    r0 = ((u32)rc_sec_rodata + 37206u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x180dbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f4b6:;
    r0 = 0x1a9dfu;
    r1 = 0x128au;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 43975u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x180c1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23e1au;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f4da:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f684; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23df0u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x190aau;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x12a1u;
    r0 = ((u32)rc_sec_rodata + 37650u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18041u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f550:;
    r0 = 0x18ff6u;
    r1 = 0x1299u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 37496u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x18027u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23d80u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f574:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f71a; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23d56u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19155u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x12a9u;
    r0 = ((u32)rc_sec_rodata + 37975u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17fa7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f5ea:;
    r0 = 0x18e7cu;
    r1 = 0x1296u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 37272u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17f8du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23ce6u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f60e:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f73e; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23cbcu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x199fau;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x12afu;
    r0 = ((u32)rc_sec_rodata + 40342u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17f0du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f684:;
    r0 = 0x18fa3u;
    r1 = 0x12a1u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 37721u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17ef3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23c4cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f6a8:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23c3au;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4f7c6; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18c48u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 36986u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17e77u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4f7d4;
L4f71a:;
    r0 = 0x19042u;
    r1 = 0x12a9u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 38030u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17e5du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23bb6u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f73e:;
    r0 = 0x1995du;
    r1 = 0x12afu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 40397u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17e39u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23b92u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f762:;
    r2 = r5;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f802; }
    lr = sp + 0x18u;
    r0 = 0x17b8u;
    r10 = r10 + 0x4u;
    r11 = 0x0u;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r2;  }
    r1 = lr + 0x1580u;
    { u32 x_ = r1, y_ = r0, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L4f780:;
    r3 = r5 - 0x10u;
    lr = sp + 0x10u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = r5 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r12;  }
    r0 = lr + 0x1480u;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    lr = sp + 0x10u;
    { u32 x_ = r5, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r11 + 0x1u;
    r0 = lr + 0x1480u;
    __builtin_memcpy(&S[32], P(r0 + 0), 4); __builtin_memcpy(&S[33], P(r0 + 4), 4); __builtin_memcpy(&S[34], P(r0 + 8), 4); __builtin_memcpy(&S[35], P(r0 + 12), 4); r0 += 16;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r10 + 0x10u; W(a_ + 0) = r0;  }
    r0 = 0x14u; n = (int32_t)r0 < 0; z = r0 == 0;
    __builtin_memcpy(P(r10 + 0), &S[32], 4); __builtin_memcpy(P(r10 + 4), &S[33], 4); __builtin_memcpy(P(r10 + 8), &S[34], 4); __builtin_memcpy(P(r10 + 12), &S[35], 4); r10 += r0;
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r11, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L4f780; }
    goto L4f804;
L4f7c6:;
    r0 = 0x18bc7u;
    r0 = ((u32)rc_sec_rodata + 37045u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17dbbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4f7d4:;
    r1 = 0x12b7u;
    goto L4efe4;
L4f7dc:;
    r0 = 0x19083u;
    r1 = 0x12c4u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 38289u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17d9bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23af4u;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f802:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
L4f804:;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r0;  }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setControlAeRegionsEPKNS_16ControlAeRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4f932; }
    lr = sp + 0xcu;
    r11 = sp + 0x3cu;
    r2 = lr + 0x1440u;
    lr = sp + 0x18u;
    r3 = lr + 0x1580u;
L4f82a:;
    { u32 a_ = r2 + 0x4d0u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f9ea; }
    r10 = sp + 0x40u;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x504u;
    r0 = r10;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    lr = sp + 0xcu;
    r2 = lr + 0x1440u;
    r1 = r2;
    { u32 a_ = r1 + 0x4d0u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L4f8c2; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f9aa; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4f9c2; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1906fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 38475u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17ccfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4f9b4;
L4f8c2:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x24u; W(a_ + 0) = r4;  }
    if (z) { goto L4f9cc; }
    lr = sp + 0x18u;
    r11 = r10 + 0x4u;
    r10 = 0x0u;
    r0 = lr + 0x1580u;
    r5 = r0 + 0x398u;
L4f8de:;
    r3 = r5 - 0x10u;
    lr = sp + 0x10u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = r5 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    r4 = lr + 0x1480u;
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r12;  }
    r0 = r4;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    __builtin_memcpy(&S[32], P(r4 + 0), 4); __builtin_memcpy(&S[33], P(r4 + 4), 4); __builtin_memcpy(&S[34], P(r4 + 8), 4); __builtin_memcpy(&S[35], P(r4 + 12), 4); r4 += 16;
    lr = sp + 0xcu;
    { u32 x_ = r5, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r10 = r10 + 0x1u;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r11 + 0x10u; W(a_ + 0) = r0;  }
    r0 = 0x14u; n = (int32_t)r0 < 0; z = r0 == 0;
    __builtin_memcpy(P(r11 + 0), &S[32], 4); __builtin_memcpy(P(r11 + 4), &S[33], 4); __builtin_memcpy(P(r11 + 8), &S[34], 4); __builtin_memcpy(P(r11 + 12), &S[35], 4); r11 += r0;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x4d0u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r10, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L4f8de; }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r11 = sp + 0x3cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { goto L4f9d0; }
    goto L4f9c2;
L4f932:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4fd32; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23994u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18edfu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x12cbu;
    r0 = ((u32)rc_sec_rodata + 38305u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17be9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L4f9aa:;
    r0 = 0x18fa4u;
    r0 = ((u32)rc_sec_rodata + 38516u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17bdbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4f9b4:;
    r1 = 0x12d9u;
L4f9b8:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L4f9c2:;
    r9 = 0x2392au;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4f9cc:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r0;  }
L4f9d0:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setControlAfRegionsEPKNS_16ControlAfRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L4fcbc; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    lr = sp + 0x18u;
    r3 = lr + 0x1580u;
L4f9ea:;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
    r0 = 0x2bd0u;
    { u32 a_ = r3 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4fa82; }
    r10 = sp + 0x40u;
    { u32 x_ = r3, y_ = r0, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x504u;
    r0 = r10;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    lr = sp + 0xcu;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r2 = r5;
    r1 = lr + 0x1440u;
    { u32 a_ = r1 + 0x4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L4fa86; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4fd5c; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4fd78; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1911eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 39098u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17b0fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4fd6a;
L4fa82:;
    { u32 a_ = sp + 0x24u; W(a_ + 0) = r4;  }
    goto L4fd9a;
L4fa86:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x24u; W(a_ + 0) = r4;  }
    if (z) { goto L4fd86; }
    lr = sp + 0x18u;
    r0 = 0x2be4u;
    r11 = r10 + 0x4u;
    r10 = 0x0u;
    r4 = r2;
    r1 = lr + 0x1580u;
    lr = sp + 0x10u;
    { u32 x_ = r1, y_ = r0, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r6 = lr + 0x1480u;
L4faae:;
    r3 = r5 - 0x10u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = r5 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r12;  }
    r0 = r6;
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r6;
    { u32 x_ = r5, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r10 = r10 + 0x1u;
    __builtin_memcpy(&S[32], P(r0 + 0), 4); __builtin_memcpy(&S[33], P(r0 + 4), 4); __builtin_memcpy(&S[34], P(r0 + 8), 4); __builtin_memcpy(&S[35], P(r0 + 12), 4); r0 += 16;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r11 + 0x10u; W(a_ + 0) = r0;  }
    r0 = 0x14u; n = (int32_t)r0 < 0; z = r0 == 0;
    __builtin_memcpy(P(r11 + 0), &S[32], 4); __builtin_memcpy(P(r11 + 4), &S[33], 4); __builtin_memcpy(P(r11 + 8), &S[34], 4); __builtin_memcpy(P(r11 + 12), &S[35], 4); r11 += r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r10, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L4faae; }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { goto L4fd8a; }
    goto L4fd78;
L4fcbc:;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L503a0; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    if (z) { goto L4f9c2; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18c3au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x12e0u;
    r0 = ((u32)rc_sec_rodata + 38532u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1785fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4f9b8;
L4fd32:;
    r0 = 0x18b77u;
    r1 = 0x12cbu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 38363u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17845u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2359au;
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4fd5c:;
    r0 = 0x18e60u;
    r0 = ((u32)rc_sec_rodata + 39140u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17825u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L4fd6a:;
    r1 = 0x12eeu;
L4fd6e:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L4fd78:;
    r9 = 0x23570u;
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L4fd86:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r0;  }
L4fd8a:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setControlAwbRegionsEPKNS_17ControlAwbRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50290; }
L4fd9a:;
    lr = sp + 0xf8u;
    r0 = 0x29e4u;
    r1 = lr + 0x9900u;
    r2 = r1;
    r1 = 0x29e8u;
    r0 = r0 + r2;
    r1 = r1 + r2;
    S[0] = W(r1 + 0);
    S[2] = W(r0 + 0);
    S[0] = F2I(F(S[0]));
    S[2] = F2I(F(S[2]));
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = S[0];
    r2 = S[2];
    { u64 t = x__ZN9camerahal14CameraMetadata26setControlAeTargetFpsRangeENS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5019c; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1f0u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r0;
    if (!z) { r1 = 0x0u; }
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r1 = r0; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setControlAePrecaptureTriggerENS_26ControlAePrecaptureTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50216; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1fcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata16setControlAfModeENS_13ControlAfModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L502fe; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1ecu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r1, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r0 = 0x1u; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { { u32 x_ = r0; r1 = x_ << 1; } }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setControlAfTriggerENS_16ControlAfTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L503c2; }
    lr = sp + 0xf8u;
    r0 = 0x3e34u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setControlAwbLockENS_14ControlAwbLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5070c; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x200u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setControlAwbModeENS_14ControlAwbModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L507b6; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23getControlCaptureIntentEPNS_20ControlCaptureIntentE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50860; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23setControlCaptureIntentENS_20ControlCaptureIntentE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L508fa; }
    lr = sp + 0xf8u;
    r0 = 0x3ea0u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur10EffectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50998; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setControlEffectModeENS_17ControlEffectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50a2a; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x204u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setControlModeENS_11ControlModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50ad4; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x208u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setControlSceneModeENS_16ControlSceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50b7e; }
    lr = sp + 0xf8u;
    r0 = 0x3eb8u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur14StreamStabModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50c28; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32setControlVideoStabilizationModeENS_29ControlVideoStabilizationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50cd2; }
    lr = sp + 0x18u;
    r0 = 0x179cu;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur7AeStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50d7c; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setControlAeStateENS_14ControlAeStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50e26; }
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x4ccu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur7AfStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50ed0; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setControlAfStateENS_14ControlAfStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L50f7a; }
    lr = sp + 0x18u;
    r0 = 0x2bccu;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur8AwbStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51024; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata18setControlAwbStateENS_15ControlAwbStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L510ce; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata12getFlashModeEPNS_9FlashModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51178; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata12setFlashModeENS_9FlashModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51212; }
    lr = sp + 0x18u;
    r0 = 0x17a0u;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur10FlashStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L512ac; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata13setFlashStateENS_10FlashStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5133e; }
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xa10u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5006e; }
    lr = sp + 0x18u;
    r0 = lr + 0x9a00u;
    r12 = r0 + 0x8u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = r12; r1 = W(a_ + 0); r5 = W(a_ + 4); r12 = W(a_ + 8); }
    { u32 a_ = r0 + 0x14u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r1; W(a_ + 4) = r5; W(a_ + 8) = r12; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata21setJpegGpsCoordinatesENS_18JpegGpsCoordinatesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51414; }
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xa30u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L50046;
    r10 = sp + 0x40u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x21u; n = (int32_t)r2 < 0; z = r2 == 0;
    r0 = r10;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    lr = sp + 0xf8u;
    r2 = 0x21u; n = (int32_t)r2 < 0; z = r2 == 0;
    r0 = lr + 0x9900u;
    r1 = r0 + 0x39u;
    r0 = r10;
    { u64 t = x_PAL_StrNCopy(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r3 = sp + 0x40u;
    lr = sp + 0x4cu;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = lr; r0 = W(a_ + 0); r5 = W(a_ + 4); r12 = W(a_ + 8); lr = W(a_ + 12); }
    { u32 a_ = sp + 0x5cu;  u32 t0_ = W(a_ + 0); r10 = t0_; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = B(a_ + 0); r11 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r5; W(a_ + 8) = r12; W(a_ + 12) = lr; }
    { u32 a_ = sp + 0x10u; W(a_ + 0) = r10; W(a_ + 4) = r11;  }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26setJpegGpsProcessingMethodENS_23JpegGpsProcessingMethodE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L515ba; }
L50046:;
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xb31u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L5006e;
    lr = sp + 0x9000u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = lr + 0xb38u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xb3cu;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setJpegGpsTimestampEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51758; }
L5006e:;
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xb40u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L5009a;
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xb44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur8RotationE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L514be; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata18setJpegOrientationEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51628; }
L5009a:;
    lr = sp + 0x9000u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = lr + 0xb58u;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setJpegQualityEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5153c; }
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xb48u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L516d2; }
    lr = sp + 0x9000u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = lr + 0xb4cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xb50u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setJpegThumbnailSizeENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L517d6; }
    lr = sp + 0x9000u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = lr + 0xb54u;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23setJpegThumbnailQualityEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51974; }
L500f2:;
    lr = sp + 0xf8u;
    r0 = 0x6eccu;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata18setLensFocalLengthEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51a4a; }
    lr = sp + 0x18u;
    r0 = 0x1790u;
    S[16] = 0x447a0000u;
    S[2] = 0x0u;
    r1 = lr + 0x1580u;
    r0 = r0 + r1;
    S[0] = W(r0 + 0);
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    S[4] = FB(F(S[16]) / F(S[0]));
    n = fn; z = fz; c = fc; v = fv;
    S[0] = z ? S[2] : S[4];
    r1 = S[0];
    { u64 t = x__ZN9camerahal14CameraMetadata20setLensFocusDistanceEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51ba6; }
    lr = sp + 0xf8u;
    r0 = 0x3ebcu;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur19OpticalLensStabModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51cbc; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata31setLensOpticalStabilizationModeENS_28LensOpticalStabilizationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51d66; }
    lr = sp + 0x18u;
    r0 = 0x1788u;
    r1 = lr + 0x1580u;
    r0 = r0 + r1;
    S[0] = W(r0 + 0);
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L51e3c; }
    S[0] = FB(F(S[16]) / F(S[0]));
    r1 = S[0];
    goto L51e3e;
L5019c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50378; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x23128u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18ff4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1300u;
    r0 = ((u32)rc_sec_rodata + 40738u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1737du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50216:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5043c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x230aeu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18852u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x130du;
    r0 = ((u32)rc_sec_rodata + 38906u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17303u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50290:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50464; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L4fd78; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x188ddu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x12f5u;
    r0 = ((u32)rc_sec_rodata + 39157u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17293u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4fd6e;
L502fe:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5078a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22fc6u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x190eeu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1313u;
    r0 = ((u32)rc_sec_rodata + 41342u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1721bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50378:;
    r0 = 0x18ebbu;
    r1 = 0x1300u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 40803u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17203u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22f56u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L503a0:;
    r0 = 0x185eeu;
    r1 = 0x12e0u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 38590u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x171dbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    goto L4f9c2;
L503c2:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50834; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22f02u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1858bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x131fu;
    r0 = ((u32)rc_sec_rodata + 38623u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17157u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5043c:;
    r0 = 0x186d2u;
    r1 = 0x130du;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 38974u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1713fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22e92u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50464:;
    r0 = 0x1879cu;
    r1 = 0x12f5u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 39216u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x17117u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    goto L4fd78;
L5070c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L508ce; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22bb8u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18303u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1327u;
    r0 = ((u32)rc_sec_rodata + 38819u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16e09u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5078a:;
    r0 = 0x18cf9u;
    r1 = 0x1313u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 41397u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16dedu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22b40u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L507b6:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50968; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22b0eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18cf4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x132du;
    r0 = ((u32)rc_sec_rodata + 41534u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16d5fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50834:;
    r0 = 0x181b3u;
    r1 = 0x131fu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 38681u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16d43u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22a96u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50860:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50a16; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50ac4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x16e6cu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 33874u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16cc3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L50a24;
L508ce:;
    r0 = 0x181dbu;
    r1 = 0x1327u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 38875u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16ca9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x229fcu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L508fa:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50aa8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50ac4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18cd3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 41811u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16c29u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L50ab6;
L50968:;
    r0 = 0x18bdcu;
    r1 = 0x132du;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 41590u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16c0fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22962u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50994:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
L50998:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50b52; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2292cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18349u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1347u;
    r0 = ((u32)rc_sec_rodata + 39541u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16b7du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50a16:;
    r0 = 0x16d52u;
    r0 = ((u32)rc_sec_rodata + 33936u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16b6bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L50a24:;
    r1 = 0x1335u;
    goto L50aba;
L50a2a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50bfc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2289au;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x181fdu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1344u;
    r0 = ((u32)rc_sec_rodata + 39355u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16aebu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50aa8:;
    r0 = 0x18bc1u;
    r0 = ((u32)rc_sec_rodata + 41873u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16ad9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L50ab6:;
    r1 = 0x133bu;
L50aba:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L50ac4:;
    r9 = 0x22822u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50ad4:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50ca6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x227f0u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18bb3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x134eu;
    r0 = ((u32)rc_sec_rodata + 42011u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16a41u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50b52:;
    r0 = 0x18230u;
    r1 = 0x1347u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 39604u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16a25u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22778u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50b7e:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50d50; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22746u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x181c8u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1354u;
    r0 = ((u32)rc_sec_rodata + 39642u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16997u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50bfc:;
    r0 = 0x180c8u;
    r1 = 0x1344u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 39414u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1697bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x226ceu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50c28:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50dfa; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2269cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x182f4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x135fu;
    r0 = ((u32)rc_sec_rodata + 40112u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x168edu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50ca6:;
    r0 = 0x18a78u;
    r1 = 0x134eu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 42064u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x168d1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22624u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50cd2:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50ea4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x225f2u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18158u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x135cu;
    r0 = ((u32)rc_sec_rodata + 39870u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16843u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50d50:;
    r0 = 0x18092u;
    r1 = 0x1354u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 39700u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16827u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2257au;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50d7c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50f4e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22548u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1cd58u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x136cu;
    r0 = ((u32)rc_sec_rodata + 59496u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16799u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50dfa:;
    r0 = 0x181cfu;
    r1 = 0x135fu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 40187u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1677du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x224d0u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50e26:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L50ff8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2249eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1cc57u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1369u;
    r0 = ((u32)rc_sec_rodata + 59409u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x166efu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50ea4:;
    r0 = 0x1802fu;
    r1 = 0x135cu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 39941u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x166d3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22426u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50ed0:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L510a2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x223f4u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ccbau;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1379u;
    r0 = ((u32)rc_sec_rodata + 59678u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16645u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50f4e:;
    r0 = 0x1cc24u;
    r1 = 0x136cu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59556u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16629u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2237cu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L50f7a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5114c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2234au;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1cbb9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1376u;
    r0 = ((u32)rc_sec_rodata + 59591u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1659bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L50ff8:;
    r0 = 0x1cb1fu;
    r1 = 0x1369u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59465u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1657fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x222d2u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51024:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L511e6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x222a0u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1cc1eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1386u;
    r0 = ((u32)rc_sec_rodata + 59862u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x164f1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L510a2:;
    r0 = 0x1cb86u;
    r1 = 0x1379u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59738u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x164d5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22228u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L510ce:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51280; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x221f6u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1cb1bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1383u;
    r0 = ((u32)rc_sec_rodata + 59773u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16447u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5114c:;
    r0 = 0x1ca81u;
    r1 = 0x1376u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59647u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1642bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2217eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51178:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5132a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L513d8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1aacdu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 51659u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x163abu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L51338;
L511e6:;
    r0 = 0x1cafbu;
    r1 = 0x1386u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59923u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16391u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x220e4u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51212:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L513bc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L513d8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18590u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42280u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16311u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L513ca;
L51280:;
    r0 = 0x1ca04u;
    r1 = 0x1383u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 59830u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x162f7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2204au;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L512ac:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L513e8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x22018u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ca46u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x13a1u;
    r0 = ((u32)rc_sec_rodata + 60038u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16269u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5132a:;
    r0 = 0x1a9acu;
    r0 = ((u32)rc_sec_rodata + 51710u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16257u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L51338:;
    r1 = 0x138fu;
    goto L513ce;
L5133e:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51492; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21f86u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1c965u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x139eu;
    r0 = ((u32)rc_sec_rodata + 59959u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x161d7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L513bc:;
    r0 = 0x18477u;
    r0 = ((u32)rc_sec_rodata + 42331u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x161c5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L513ca:;
    r1 = 0x1395u;
L513ce:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L513d8:;
    r9 = 0x21f0eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L513e8:;
    r0 = 0x1c9abu;
    r1 = 0x13a1u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60101u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1618fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21ee2u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51414:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L516a6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21eb0u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1c943u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x13aeu;
    r0 = ((u32)rc_sec_rodata + 60139u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16101u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L51492:;
    r0 = 0x1c8a7u;
    r1 = 0x139eu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60011u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x160e5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21e38u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L514be:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51854; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21e06u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1aa8du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x13d2u;
    r0 = ((u32)rc_sec_rodata + 52447u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x16057u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5153c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51880; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21d88u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x182a5u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x13dbu;
    r0 = ((u32)rc_sec_rodata + 42357u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15fd9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L515ba:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51948; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51964; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1c80au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 60234u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15f69u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L51956;
L51628:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L519f2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21c9cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1c852u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x13cfu;
    r0 = ((u32)rc_sec_rodata + 60430u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15eedu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L516a6:;
    r0 = 0x1c74fu;
    r1 = 0x13aeu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60199u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15ed1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21c24u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L516d2:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20getJpegThumbnailSizeEPNS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L518ac; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L518ac; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51b7a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51b96; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a984u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 52724u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15e39u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L51b88;
L51758:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51a1e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21b6cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1c6c7u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x13c3u;
    r0 = ((u32)rc_sec_rodata + 60339u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15dbdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L517d6:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51ac8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21aeeu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18130u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x13e6u;
    r0 = ((u32)rc_sec_rodata + 42650u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15d3fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L51854:;
    r0 = 0x1a796u;
    r1 = 0x13d2u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 52508u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15d23u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21a76u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51880:;
    r0 = 0x17ff8u;
    r1 = 0x13dbu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 42410u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15cf7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21a4au;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L518ac:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L518c2; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setJpegThumbnailSizeENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L51c50; }
L518c2:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23getJpegThumbnailQualityEPh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L51af4; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51af4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51de4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51e00; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a731u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 52625u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15c49u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L51df2;
L51948:;
    r0 = 0x1c51bu;
    r0 = ((u32)rc_sec_rodata + 60299u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15c39u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L51956:;
    r1 = 0x13bau;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L51964:;
    r9 = 0x21982u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51974:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51c24; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21950u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17ebeu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x13edu;
    r0 = ((u32)rc_sec_rodata + 42438u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15ba1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L519f2:;
    r0 = 0x1c523u;
    r1 = 0x13cfu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60487u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15b85u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x218d8u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51a1e:;
    r0 = 0x1c49du;
    r1 = 0x13c3u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60397u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15b59u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x218acu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51a4a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51d3a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2187au;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17f8eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x141du;
    r0 = ((u32)rc_sec_rodata + 42860u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15acbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L51ac8:;
    r0 = 0x17edbu;
    r1 = 0x13e6u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 42709u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15aafu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21802u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51af4:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L500f2; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23setJpegThumbnailQualityEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L500f2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L522d4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51e00; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17d34u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42438u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15a17u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L522e2;
L51b7a:;
    r0 = 0x1a58du;
    r0 = ((u32)rc_sec_rodata + 52783u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15a07u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L51b88:;
    r1 = 0x13f8u;
L51b8c:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L51b96:;
    r9 = 0x21750u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51ba6:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51e10; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2171eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17e8bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1428u;
    r0 = ((u32)rc_sec_rodata + 42949u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1596fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L51c24:;
    r0 = 0x17caeu;
    r1 = 0x13edu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 42500u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15953u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x216a6u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51c50:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52160; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L51b96; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17cc6u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 42650u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x158d5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5216e;
L51cbc:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52174; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21608u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18302u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1434u;
    r0 = ((u32)rc_sec_rodata + 44370u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15859u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L51d3a:;
    r0 = 0x17d39u;
    r1 = 0x141du;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 42917u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1583du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21590u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51d66:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5220e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2155eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x181e5u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1431u;
    r0 = ((u32)rc_sec_rodata + 44255u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x157afu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L51de4:;
    r0 = 0x1a2c3u;
    r0 = ((u32)rc_sec_rodata + 52687u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1579du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L51df2:;
    r1 = 0x140bu;
L51df6:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L51e00:;
    r9 = 0x214e6u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51e10:;
    r0 = 0x17cbeu;
    r1 = 0x1428u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 43008u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15767u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x214bau;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L51e3c:;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
L51e3e:;
    lr = sp + 0x18u;
    r0 = 0x178cu;
    r2 = lr + 0x1580u;
    r0 = r0 + r2;
    S[0] = W(r0 + 0);
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L51e64; }
    S[0] = FB(F(S[16]) / F(S[0]));
    r2 = S[0];
    goto L51e66;
L51e64:;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L51e66:;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setLensFocusRangeENS_14LensFocusRangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L520e2; }
    r6 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r6;
    { u64 t = x__ZN9camerahal14CameraMetadata12getRequestIdEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L521a0; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata12setRequestIdEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5223a; }
    lr = sp + 0x18u;
    r0 = 0x7034u;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23setRequestPipelineDepthEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L522e8; }
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    r3 = r0 + 0x158u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = r0 + 0x164u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setScalerCropRegionENS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5237a; }
    lr = sp + 0xf8u;
    r5 = 0x29f0u;
    r0 = lr + 0x9900u;
    { u32 a_ = r0 + r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11TestPatternE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52424; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata24setSensorTestPatternModeENS_21SensorTestPatternModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L524c6; }
    lr = sp + 0xf8u;
    r0 = lr + 0x9900u;
    r0 = r0 + r5;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L51f32; }
    lr = sp + 0xf8u;
    r0 = 0x29f4u;
    r1 = lr + 0x9900u;
    r0 = r0 + r1;
    r1 = r6;
    __builtin_memcpy(&S[32], P(r0 + 0), 4); __builtin_memcpy(&S[33], P(r0 + 4), 4); __builtin_memcpy(&S[34], P(r0 + 8), 4); __builtin_memcpy(&S[35], P(r0 + 12), 4);
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    __builtin_memcpy(P(r6 + 0), &S[32], 4); __builtin_memcpy(P(r6 + 4), &S[33], 4); __builtin_memcpy(P(r6 + 8), &S[34], 4); __builtin_memcpy(P(r6 + 12), &S[35], 4);
    { u64 t = x__ZN9camerahal14CameraMetadata24setSensorTestPatternDataEPKNS_15TestPatternDataE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L52a20; }
L51f32:;
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x70u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r9;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r2 = r0;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r3 = r1;
    { u64 t = x__ZN9camerahal14CameraMetadata18setSensorTimestampEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L52590; }
    lr = sp + 0x18u;
    r0 = 0x2bacu;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r0 = 0x2ba8u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata27setSensorRollingShutterSkewEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L52632; }
    lr = sp + 0x9000u;
    { u32 a_ = lr + 0xb60u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r0;  }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52a8e; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata27setStatisticsFaceDetectModeENS_28StatisticsInfoFaceDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L52b38; }
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r11 = sp + 0x3cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52e7e; }
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x16cu;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52e7e; }
    r11 = 0xau;
    { u32 x_ = r4, y_ = 0xau, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r11 = r4; }
    { u32 x_ = r11, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52022; }
    lr = sp + 0xcu;
    r10 = 0x0u;
    r0 = lr + 0x1440u;
    lr = sp + 0x10u;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
    r0 = lr + 0x1480u;
    { u32 x_ = r0, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
L51fe0:;
    lr = sp + 0x18u;
    r2 = r10 + (r10 << 2);
    r1 = lr + 0x1580u;
    r2 = r2 + r1;
    lr = r2 + 0x2cu;
    { u32 a_ = r2 + 0x24u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r3 = t0_; r1 = t1_; }
    { u32 a_ = lr; r9 = W(a_ + 0); r12 = W(a_ + 4); lr = W(a_ + 8); }
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 a_ = r2 + 0x38u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = r5 + (r0 << 2); W(a_ + 0) = lr;  }
    r5 = r6 + r10;
    lr = r9 + r3;
    r12 = r12 + r1;
    r10 = r10 + 0x10u;
    { u32 a_ = r5 + 0x4u; W(a_ + 0) = r3; W(a_ + 4) = r1;  }
    { u32 a_ = r5 + 0xcu; W(a_ + 0) = lr; W(a_ + 4) = r12;  }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + r0; B(a_ + 0) = r2;  }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = r11, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L51fe0; }
L52022:;
    lr = sp + 0xcu;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r4;  }
    r0 = lr + 0x1440u;
    lr = sp + 0x10u;
    { u32 a_ = r0 + 0x44u; W(a_ + 0) = r4;  }
    { u32 a_ = r0; W(a_ + 0) = r4;  }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = lr + 0x1480u;
    { u64 t = x__ZN9camerahal14CameraMetadata20setStatisticsFaceIdsEPKNS_17StatisticsFaceIdsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L52c64; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata27setStatisticsFaceRectanglesEPKNS_24StatisticsFaceRectanglesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L52cce; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    lr = sp + 0xcu;
    r1 = lr + 0x1440u;
    { u64 t = x__ZN9camerahal14CameraMetadata23setStatisticsFaceScoresEPKNS_20StatisticsFaceScoresE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L52d7a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52d5e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52d7a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1c11au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r9; W(a_ + 4) = r10;  }
    r0 = ((u32)rc_sec_rodata + 61202u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x154b1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L52d6c;
L520e2:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L522a8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x211e2u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1bdf1u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1444u;
    r0 = ((u32)rc_sec_rodata + 60519u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15433u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L52160:;
    r0 = 0x1784du;
    r0 = ((u32)rc_sec_rodata + 42709u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15421u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5216e:;
    r1 = 0x1400u;
    goto L51b8c;
L52174:;
    r0 = 0x17ef9u;
    r1 = 0x1434u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 44447u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15403u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21156u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L521a0:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52366; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52414; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a054u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 53114u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15383u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L52374;
L5220e:;
    r0 = 0x17de5u;
    r1 = 0x1431u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 44325u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15369u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x210bcu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L5223a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L523f8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52414; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17862u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 43042u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x152e9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L52406;
L522a8:;
    r0 = 0x1bcc5u;
    r1 = 0x1444u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60575u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x152cfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x21022u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L522d4:;
    r0 = 0x17608u;
    r0 = ((u32)rc_sec_rodata + 42500u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x152adu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L522e2:;
    r1 = 0x1413u;
    goto L51df6;
L522e8:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5249e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20fdcu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1bc42u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x145au;
    r0 = ((u32)rc_sec_rodata + 60606u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1522du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L52366:;
    r0 = 0x19f1fu;
    r0 = ((u32)rc_sec_rodata + 53165u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1521bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L52374:;
    r1 = 0x144cu;
    goto L5240a;
L5237a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52540; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20f4au;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17761u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1465u;
    r0 = ((u32)rc_sec_rodata + 43119u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1519bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L523f8:;
    r0 = 0x17735u;
    r0 = ((u32)rc_sec_rodata + 43093u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15189u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L52406:;
    r1 = 0x1452u;
L5240a:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L52414:;
    r9 = 0x20ed2u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52424:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52568; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20ea0u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17d68u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1470u;
    r0 = ((u32)rc_sec_rodata + 44830u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x150f5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5249e:;
    r0 = 0x1bb2eu;
    r1 = 0x145au;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60668u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x150ddu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20e30u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L524c6:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5260a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20dfeu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17bf4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x146du;
    r0 = ((u32)rc_sec_rodata + 44620u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15053u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L52540:;
    r0 = 0x17639u;
    r1 = 0x1465u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 43177u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1503bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20d8eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52568:;
    r0 = 0x17ccau;
    r1 = 0x1470u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 44898u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x15013u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20d66u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52590:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52b0c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20d34u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ba64u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1484u;
    r0 = ((u32)rc_sec_rodata + 60806u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14f89u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5260a:;
    r0 = 0x17b51u;
    r1 = 0x146du;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 44683u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14f71u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20cc4u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52632:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52bb4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20c92u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ba1bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x148bu;
    r0 = ((u32)rc_sec_rodata + 60895u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14ee7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L52a20:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52be0; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52bfc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1b57bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 60705u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14b03u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L52bee;
L52a8e:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52c0c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20836u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17268u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1497u;
    r0 = ((u32)rc_sec_rodata + 43658u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14a87u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L52b0c:;
    r0 = 0x1b581u;
    r1 = 0x1484u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60863u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14a6bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x207beu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52b38:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52c38; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x2078eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x170dau;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1494u;
    r0 = ((u32)rc_sec_rodata + 43428u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x149dfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L52bb4:;
    r0 = 0x1b53bu;
    r1 = 0x148bu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 60961u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x149c3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20716u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52be0:;
    r0 = 0x1b458u;
    r0 = ((u32)rc_sec_rodata + 60768u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x149a1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L52bee:;
    r1 = 0x147cu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L52bfc:;
    r9 = 0x206eau;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52c0c:;
    r0 = 0x1718fu;
    r1 = 0x1497u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 43725u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1496bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x206beu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52c38:;
    r0 = 0x1707cu;
    r1 = 0x1494u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 43494u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1493fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x20692u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L52c64:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52d36; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52d7a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1b464u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r9; W(a_ + 4) = r10;  }
    r0 = ((u32)rc_sec_rodata + 61002u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x148c3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L52d44;
L52cce:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L52d4a;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52d7a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1b459u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r9; W(a_ + 4) = r10;  }
    r0 = ((u32)rc_sec_rodata + 61095u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1485bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L52d58;
L52d36:;
    r0 = 0x1b427u;
    r0 = ((u32)rc_sec_rodata + 61061u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1484bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L52d44:;
    r1 = 0x14b4u;
    goto L52d70;
L52d4a:;
    r0 = 0x1b477u;
    r0 = ((u32)rc_sec_rodata + 61161u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14837u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L52d58:;
    r1 = 0x14bau;
    goto L52d70;
L52d5e:;
    r0 = 0x1b4cau;
    r0 = ((u32)rc_sec_rodata + 61264u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14823u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L52d6c:;
    r1 = 0x14c0u;
L52d70:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L52d7a:;
    { u32 a_ = sp + 0x1cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L52e6c; }
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L52e6c; }
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    lr = 0xau;
    { u32 a_ = r0 + 0x16cu;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 x_ = r12, y_ = 0xau, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { lr = r12; }
    { u32 x_ = lr, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52dd6; }
    r0 = sp + 0x18u;
    r3 = r6 + 0x14u;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r0 = r0 + 0x1580u;
    r2 = r0 + 0x58u;
L52db2:;
    r0 = r2 - 0x1cu;
    { u32 a_ = r2;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    __builtin_memcpy(&S[32], P(r0 + 0), 4); __builtin_memcpy(&S[33], P(r0 + 4), 4); __builtin_memcpy(&S[34], P(r0 + 8), 4); __builtin_memcpy(&S[35], P(r0 + 12), 4);
    r0 = r3 - 0x10u;
    __builtin_memcpy(P(r0 + 0), &S[32], 4); __builtin_memcpy(P(r0 + 4), &S[33], 4); __builtin_memcpy(P(r0 + 8), &S[34], 4); __builtin_memcpy(P(r0 + 12), &S[35], 4);
    { u32 a_ = r2 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r2, y_ = 0x50u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    { u32 x_ = r3, y_ = 0x18u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = lr, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L52db2; }
L52dd6:;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r12;  }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26setStatisticsFaceLandmarksEPKNS_23StatisticsFaceLandmarksE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L52e6c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L52e50;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L52e6c;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1b40du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r9; W(a_ + 4) = r10;  }
    r0 = ((u32)rc_sec_rodata + 61301u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14741u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L52e5e;
L52e50:;
    r0 = 0x1b43eu;
    r0 = ((u32)rc_sec_rodata + 61366u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14731u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L52e5e:;
    r1 = 0x14d4u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L52e6c:;
    r9 = 0x20478u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = sp + 0x3cu;
    r9 = ((u32)&rc_got_732f4);
    if ((n != v)) { goto L4efee; }
L52e7e:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r10 = r11;
    { u64 t = x__ZN9camerahal14CameraMetadata28getStatisticsHotPixelMapModeEPNS_25StatisticsHotPixelMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L52f02; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52f02; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53032; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5304e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1953du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 53591u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1468fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L53040;
L52f02:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L52f16; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata28setStatisticsHotPixelMapModeENS_25StatisticsHotPixelMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5305c; }
L52f16:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata31getStatisticsLensShadingMapModeEPNS_28StatisticsLensShadingMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L52f98; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L52f98; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L533f6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53412; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19514u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 53700u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x145f9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L53404;
L52f98:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L52fac; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata31setStatisticsLensShadingMapModeENS_28StatisticsLensShadingMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53420; }
L52fac:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata24getStatisticsOisDataModeEPNS_21StatisticsOisDataModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L530c8; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L530c8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L534a0; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L534bc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x194edu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 53815u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1455fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L534ae;
L53032:;
    r0 = 0x19440u;
    r0 = ((u32)rc_sec_rodata + 53658u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1454fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L53040:;
    r1 = 0x14e1u;
L53044:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L5304e:;
    r9 = 0x2029au;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L5305c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5348c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5304e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17236u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45078u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x144c9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5349a;
L530c8:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L530dc; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata24setStatisticsOisDataModeENS_21StatisticsOisDataModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53546; }
L530dc:;
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x4c4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur12FlickerStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L534ca; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata25setStatisticsSceneFlickerENS_22StatisticsSceneFlickerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L535c6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x424u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    lr = sp + 0xcu;
    r2 = ~(0x1u);
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r3 = 0xffffffffu;
    r1 = lr + 0x1440u;
    { u32 a_ = r1 + 0x150u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (!z) { r2 = r1; }
    if (!z) { r3 = 0x0u; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata18setSyncFrameNumberEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53642; }
    lr = sp + 0xf8u;
    r0 = 0x3eb0u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6NrModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L536fc; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata21setNoiseReductionModeENS_18NoiseReductionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L537a2; }
    lr = sp + 0x10u;
    r0 = r8;
    r1 = lr + 0x1480u;
    { u64 t = x__ZN9camerahal14CameraMetadata24getTonemapMaxCurvePointsEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53848; }
    lr = sp + 0xcu;
    r9 = sp + 0x40u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x404u;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r0 = r9;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r12 = 0x80u;
    { u32 x_ = r5, y_ = 0x80u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r12 = r5; }
    { u32 x_ = r12, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L531e6; }
    lr = sp + 0x18u;
    r1 = 0x6038u;
    r5 = 0x1u; n = (int32_t)r5 < 0; z = r5 == 0;
    S[0] = 0x3f800000u;
    r0 = lr + 0x1580u;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r3 = r9 + (r1 << 3);
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L531bc:;
    { u32 a_ = r2 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r2;  u32 t0_ = W(a_ + 0); lr = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    S[2] = r0;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = lr;  }
    { float x_ = F(S[2]), y_ = F(S[0]); fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L531e4; }
    { u32 x_ = r2, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = r12, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r5 = r0;
    if (!c) { goto L531bc; }
L531e4:;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
L531e6:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata19setTonemapCurveBlueEPKNS_16TonemapCurveBlueE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L538e0; }
    lr = sp + 0xcu;
    r9 = sp + 0x40u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x404u;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r0 = r9;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r12 = 0x80u;
    { u32 x_ = r5, y_ = 0x80u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r12 = r5; }
    { u32 x_ = r12, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53266; }
    lr = sp + 0x18u;
    r1 = 0x5038u;
    r5 = 0x1u; n = (int32_t)r5 < 0; z = r5 == 0;
    S[0] = 0x3f800000u;
    r0 = lr + 0x1580u;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r3 = r9 + (r1 << 3);
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L5323c:;
    { u32 a_ = r2 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r2;  u32 t0_ = W(a_ + 0); lr = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    S[2] = r0;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = lr;  }
    { float x_ = F(S[2]), y_ = F(S[0]); fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L53264; }
    { u32 x_ = r2, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = r12, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r5 = r0;
    if (!c) { goto L5323c; }
L53264:;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
L53266:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setTonemapCurveGreenEPKNS_17TonemapCurveGreenE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53978; }
    lr = sp + 0xcu;
    r9 = sp + 0x40u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x404u;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r0 = r9;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r12 = 0x80u;
    { u32 x_ = r5, y_ = 0x80u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r12 = r5; }
    { u32 x_ = r12, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L532e6; }
    lr = sp + 0x18u;
    r1 = 0x4038u;
    r5 = 0x1u; n = (int32_t)r5 < 0; z = r5 == 0;
    S[0] = 0x3f800000u;
    r0 = lr + 0x1580u;
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r3 = r9 + (r1 << 3);
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L532bc:;
    { u32 a_ = r2 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r2;  u32 t0_ = W(a_ + 0); lr = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    S[2] = r0;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = lr;  }
    { float x_ = F(S[2]), y_ = F(S[0]); fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L532e4; }
    { u32 x_ = r2, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = r12, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r5 = r0;
    if (!c) { goto L532bc; }
L532e4:;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
L532e6:;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r9 = sp + 0x40u;
    r1 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata18setTonemapCurveRedEPKNS_15TonemapCurveRedE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L539fa; }
    lr = sp + 0xf8u;
    r0 = 0x3ec0u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur11ToneMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53a7c; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setTonemapModeENS_11TonemapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53b22; }
    lr = sp + 0x18u;
    r0 = 0x1794u;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r1 = 0x1u; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata12setLensStateENS_9LensStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53bc8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x424u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5449e; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x200u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53cc0; }
L53360:;
    lr = sp + 0xf8u;
    r0 = 0x3ea8u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6CcModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L53cd6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53f06; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1ff4cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1b223u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x159au;
    r0 = ((u32)rc_sec_rodata + 62255u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1419du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L533f6:;
    r0 = 0x190ecu;
    r0 = ((u32)rc_sec_rodata + 53770u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1418bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L53404:;
    r1 = 0x14f4u;
L53408:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L53412:;
    r9 = 0x1fed6u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53420:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L535b2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53412; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x16febu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 45455u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x14105u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L535c0;
L5348c:;
    r0 = 0x16ea5u;
    r0 = ((u32)rc_sec_rodata + 45145u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x140f5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5349a:;
    r1 = 0x14e9u;
    goto L53044;
L534a0:;
    r0 = 0x190aeu;
    r0 = ((u32)rc_sec_rodata + 53878u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x140e1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L534ae:;
    r1 = 0x1507u;
L534b2:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L534bc:;
    r9 = 0x1fe2cu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L534ca:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L536be; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1fdfcu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ae4eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x151bu;
    r0 = ((u32)rc_sec_rodata + 61610u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1404du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L53546:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L536e8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L534bc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ad14u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 61406u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13fdfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L536f6;
L535b2:;
    r0 = 0x16efbu;
    r0 = ((u32)rc_sec_rodata + 45525u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13fcfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L535c0:;
    r1 = 0x14fcu;
    goto L53408;
L535c6:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53778; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1fd00u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1acebu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1518u;
    r0 = ((u32)rc_sec_rodata + 61507u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13f51u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L53642:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5381e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1fc84u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ad3fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1526u;
    r0 = ((u32)rc_sec_rodata + 61715u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13ed5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L536be:;
    r0 = 0x1acfbu;
    r1 = 0x151bu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 61675u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13eb9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1fc0eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L536e8:;
    r0 = 0x1ac0du;
    r0 = ((u32)rc_sec_rodata + 61469u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13e99u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L536f6:;
    r1 = 0x150fu;
    goto L534b2;
L536fc:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L538b6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1fbcau;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x16f64u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1530u;
    r0 = ((u32)rc_sec_rodata + 46066u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13e1bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L53778:;
    r0 = 0x1abd9u;
    r1 = 0x1518u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 61571u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13dffu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1fb54u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L537a2:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5394e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1fb24u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x16ddeu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1537u;
    r0 = ((u32)rc_sec_rodata + 45842u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13d75u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5381e:;
    r0 = 0x1abfcu;
    r1 = 0x1526u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 61772u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13d59u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1faaeu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53848:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L539e6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53b14; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ab9eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 61804u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13cdbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L539f4;
L538b6:;
    r0 = 0x16e51u;
    r1 = 0x1530u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 46137u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13cc1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1fa16u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L538e0:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53a68; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53b14; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ab6bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 61905u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13c43u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L53a76;
L5394e:;
    r0 = 0x16cceu;
    r1 = 0x1537u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 45902u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13c29u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f97eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53978:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53af8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53b14; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ab2eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 61996u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13babu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L53b06;
L539e6:;
    r0 = 0x1aa9du;
    r0 = ((u32)rc_sec_rodata + 61867u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13b9bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L539f4:;
    r1 = 0x1541u;
    goto L53b0a;
L539fa:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53b9e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53bba; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1ab09u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 62089u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13b29u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L53bac;
L53a68:;
    r0 = 0x1aa7bu;
    r0 = ((u32)rc_sec_rodata + 61963u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13b19u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L53a76:;
    r1 = 0x1551u;
    goto L53b0a;
L53a7c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53c42; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f84au;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x176feu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x157cu;
    r0 = ((u32)rc_sec_rodata + 48908u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13a9bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L53af8:;
    r0 = 0x1aa47u;
    r0 = ((u32)rc_sec_rodata + 62055u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13a89u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L53b06:;
    r1 = 0x1561u;
L53b0a:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L53b14:;
    r9 = 0x1f7d4u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53b22:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53c6c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f7a4u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x16c26u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1583u;
    r0 = ((u32)rc_sec_rodata + 46298u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x139f5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L53b9e:;
    r0 = 0x1a9fcu;
    r0 = ((u32)rc_sec_rodata + 62146u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x139e3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L53bac:;
    r1 = 0x1571u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L53bba:;
    r9 = 0x1f72eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53bc8:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53c96; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f700u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a98au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x158bu;
    r0 = ((u32)rc_sec_rodata + 62178u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13951u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L53c42:;
    r0 = 0x175d8u;
    r1 = 0x157cu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 48972u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13935u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f68au;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53c6c:;
    r0 = 0x16b71u;
    r1 = 0x1583u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 46351u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1390bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f660u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53c96:;
    r0 = 0x1a94du;
    r1 = 0x158bu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 62229u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x138e1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f636u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53cc0:;
    lr = sp + 0xf8u;
    r0 = 0x3e41u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53360; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
L53cd6:;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata22setColorCorrectionModeENS_19ColorCorrectionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53e1c; }
    r0 = r9;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x4cu; n = (int32_t)r2 < 0; z = r2 == 0;
    r11 = 0x0u;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    lr = sp + 0x18u;
    r0 = 0x3fd8u;
    r1 = lr + 0x1580u;
    r12 = r1 + r0;
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
L53d04:;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    r3 = r12;
L53d08:;
    { u32 x_ = r1, y_ = 0x8u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L53d1e; }
    { u32 a_ = r3 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r5 = r9 + (r1 << 3);
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r5 + 0x4u; W(a_ + 0) = r0;  }
    { u32 a_ = r3;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r1;  }
    { u32 a_ = r5 + 0x8u; W(a_ + 0) = r0;  }
L53d1e:;
    { u32 x_ = r3, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L53d08; }
    r11 = r11 + 0x1u;
    r12 = r12 + 0x18u;
    { u32 x_ = r11, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L53d04; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r9 = sp + 0x40u;
    r1 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata27setColorCorrectionTransformEPKNS_24ColorCorrectionTransformE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53e98; }
    lr = sp + 0x18u;
    r0 = 0x401cu;
    r1 = lr + 0x1580u;
    r0 = r0 + r1;
    r1 = r9;
    __builtin_memcpy(&S[32], P(r0 + 0), 4); __builtin_memcpy(&S[33], P(r0 + 4), 4); __builtin_memcpy(&S[34], P(r0 + 8), 4); __builtin_memcpy(&S[35], P(r0 + 12), 4);
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    __builtin_memcpy(P(r9 + 0), &S[32], 4); __builtin_memcpy(P(r9 + 4), &S[33], 4); __builtin_memcpy(P(r9 + 8), &S[34], 4); __builtin_memcpy(P(r9 + 12), &S[35], 4);
    { u64 t = x__ZN9camerahal14CameraMetadata23setColorCorrectionGainsEPKNS_20ColorCorrectionGainsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L53f30; }
    lr = sp + 0xf8u;
    r0 = 0x3eacu;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertEN9excalibur6EeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53fc8; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata11setEdgeModeENS_8EdgeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L54098; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata15getHotPixelModeEPNS_12HotPixelModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L54114; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54114; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L541f2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55572; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18aa3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 54743u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13775u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L54200;
L53e1c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L53f9e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f4aau;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x169e4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x15a2u;
    r0 = ((u32)rc_sec_rodata + 46482u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x136fbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L53e98:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54044; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54060; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a76eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 62348u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1368bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L54052;
L53f06:;
    r0 = 0x1a732u;
    r1 = 0x159au;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 62314u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13671u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f3c6u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53f30:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5406e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5408a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a741u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 62455u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x135f3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5407c;
L53f9e:;
    r0 = 0x168ffu;
    r1 = 0x15a2u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 46543u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x135d9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f32eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L53fc8:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L541c8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f2feu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x16a1du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x15c8u;
    r0 = ((u32)rc_sec_rodata + 46967u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1354fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L54044:;
    r0 = 0x1a662u;
    r0 = ((u32)rc_sec_rodata + 62414u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1353du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L54052:;
    r1 = 0x15b3u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L54060:;
    r9 = 0x1f288u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L5406e:;
    r0 = 0x1a69fu;
    r0 = ((u32)rc_sec_rodata + 62517u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13513u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5407c:;
    r1 = 0x15beu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L5408a:;
    r9 = 0x1f25eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L54098:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54208; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f22eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x168a7u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x15cfu;
    r0 = ((u32)rc_sec_rodata + 46801u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1347fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L54114:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L54128; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata15setHotPixelModeENS_12HotPixelModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L54f02; }
L54128:;
    lr = sp + 0x18u;
    r0 = 0x2bc4u;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata15setLensApertureEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L54232; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20getLensFilterDensityEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L542ae; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L542ae; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L543a6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5559c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1879du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 54909u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x133c9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L543b4;
L541c8:;
    r0 = 0x168bau;
    r1 = 0x15c8u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 47028u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x133afu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f104u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L541f2:;
    r0 = 0x186f3u;
    r0 = ((u32)rc_sec_rodata + 54797u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1338fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L54200:;
    r1 = 0x15dau;
    goto L55568;
L54208:;
    r0 = 0x167c9u;
    r1 = 0x15cfu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 46851u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1336fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f0c4u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L54232:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L543bc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1f094u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x169b8u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x15eau;
    r0 = ((u32)rc_sec_rodata + 47484u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x132e5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L542ae:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L542c2; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setLensFilterDensityEf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L54f70; }
L542c2:;
    lr = sp + 0x18u;
    r0 = 0x2bb4u;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r0 = 0x2bb0u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata21setSensorExposureTimeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L54fde; }
    lr = sp + 0x18u;
    r0 = 0x2bbcu;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r0 = 0x2bb8u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata22setSensorFrameDurationEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5505a; }
    lr = sp + 0x18u;
    r0 = 0x2bc0u;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata20setSensorSensitivityEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L550d6; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14getShadingModeEPNS_11ShadingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L543e6; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L543e6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55152; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55644; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1873bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 55287u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x131edu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L55160;
L543a6:;
    r0 = 0x185eau;
    r0 = ((u32)rc_sec_rodata + 54968u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x131dbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L543b4:;
    r1 = 0x15f4u;
    goto L55592;
L543bc:;
    r0 = 0x168c4u;
    r1 = 0x15eau;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 47538u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x131bbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1ef10u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L543e6:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L543fa; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata14setShadingModeENS_11ShadingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L55166; }
L543fa:;
    lr = sp + 0x10u;
    r0 = r8;
    r1 = lr + 0x1480u;
    { u64 t = x__ZN9camerahal14CameraMetadata25getLensInfoShadingMapSizeEPNS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L551d4; }
    lr = sp + 0xcu;
    r9 = sp + 0x40u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x404u;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r5 = t0_; r4 = t1_; }
    r0 = r9;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r4 * r5;
    r0 = 0x40u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r1, y_ = 0x40u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r0 = r1; }
    if (r0 == 0) goto L54466;
    r2 = ~(r1); n = (int32_t)r2 < 0; z = r2 == 0;
    r1 = ~(0x40u);
    S[32] = 0x3f800000u; S[33] = 0x3f800000u; S[34] = 0x3f800000u; S[35] = 0x3f800000u;
    { u32 x_ = r2, y_ = 0x41u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r1 = r2; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r3 = r9 + (r2 << 4);
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L54456:;
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    __builtin_memcpy(P(r3 + 0), &S[32], 4); __builtin_memcpy(P(r3 + 4), &S[33], 4); __builtin_memcpy(P(r3 + 8), &S[34], 4); __builtin_memcpy(P(r3 + 12), &S[35], 4); r3 += 16;
    { u32 x_ = r5, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L54456; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r0;  }
L54466:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata27setStatisticsLensShadingMapEPKNS_24StatisticsLensShadingMapE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L55242; }
    lr = sp + 0x18u;
    r0 = 0x7038u;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal11ConvertUtil21convertBlackLevelLockEh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54cb0; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17setBlackLevelLockENS_14BlackLevelLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L552b0; }
L5449e:;
    lr = sp + 0x1000u;
    { u32 a_ = lr + 0x8f0u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L544be;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x7c64u;
    { u32 a_ = r1 + r0;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    if (r2 == 0) goto L544d2;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r0 + r2;
    { u32 a_ = r0; B(a_ + 0) = r1;  }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    goto L544d2;
L544be:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x7c65u;
    { u32 a_ = r1 + r0;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    if (r2 == 0) goto L544d2;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r0 + r2;
    { u32 a_ = r0; B(a_ + 0) = r1;  }
    r1 = 0x2u; n = (int32_t)r1 < 0; z = r1 == 0;
L544d2:;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagStatisticsObjectSelectTriggerENS_36SonyTagStatisticsObjectSelectTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1ee0eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if ((n != v)) { goto L4efee; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata43getSonyTagStatisticsObjectSelectTriggerAreaEPNS_6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L5456a; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5456a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5464c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54668; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18707u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 55689u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x13027u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5465a;
L5456a:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L54584; }
    r3 = sp + 0x40u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata43setSonyTagStatisticsObjectSelectTriggerAreaENS_6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5470c; }
L54584:;
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x4a8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L545ca;
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    lr = sp + 0x1000u;
    r3 = r0;
    { u32 a_ = lr + 0x908u;  u32 t0_ = B(a_ + 0); r5 = t0_; }
    { u32 a_ = r3 + 0x4acu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r3 + 0x4b0u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = r3 + 0x4b4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r3 + 0x4b8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r3 = r3 + r2;
    { u32 a_ = sp; W(a_ + 0) = r3; W(a_ + 4) = r5;  }
    { u32 x_ = r0, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata36setSonyTagStatisticsObjectSelectAreaENS_17MeteringRectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L54774; }
L545ca:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata37getSonyTagStatisticsFaceSelectTriggerEPNS_34SonyTagStatisticsFaceSelectTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L54676; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54676; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L547ec; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54e24; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x186b0u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 55828u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12f45u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L547f6;
L5464c:;
    r0 = 0x18667u;
    r0 = ((u32)rc_sec_rodata + 55771u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12f35u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5465a:;
    r1 = 0x167cu;
L5465e:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L54668:;
    r9 = 0x1ec80u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L54676:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L5468a; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata37setSonyTagStatisticsFaceSelectTriggerENS_34SonyTagStatisticsFaceSelectTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L54c2c; }
L5468a:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata41getSonyTagStatisticsFaceSelectTriggerAreaEPNS_6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L547fc; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L547fc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54c9a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L556ec; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1866du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 55955u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12e85u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L54ca8;
L5470c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L548b2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54668; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a09eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 62764u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12e1du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L548bc;
L54774:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L548c2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1eb52u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a0b3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1691u;
    r0 = ((u32)rc_sec_rodata + 62903u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12da7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L547ec:;
    r0 = 0x1854eu;
    r0 = ((u32)rc_sec_rodata + 55904u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12d99u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L547f6:;
    r1 = 0x169bu;
    goto L54e1a;
L547fc:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L54816; }
    r3 = sp + 0x40u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata41setSonyTagStatisticsFaceSelectTriggerAreaENS_6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5532c; }
L54816:;
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x16cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54d5c; }
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x490u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0xau, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L54d2c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54dde; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1ea8cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1a170u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x16bdu;
    r0 = ((u32)rc_sec_rodata + 63290u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12ce1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L548b2:;
    r0 = 0x19fa6u;
    r0 = ((u32)rc_sec_rodata + 62846u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12cd3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L548bc:;
    r1 = 0x1684u;
    goto L5465e;
L548c2:;
    r0 = 0x1a010u;
    r1 = 0x1691u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 62978u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12cb9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1ea0eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L54c2c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54e08; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54e24; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19c82u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 63028u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x128f7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L54e16;
L54c9a:;
    r0 = 0x18121u;
    r0 = ((u32)rc_sec_rodata + 56035u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x128e7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L54ca8:;
    r1 = 0x16aeu;
    goto L556e2;
L54cb0:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54e32; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1e616u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x16588u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1647u;
    r0 = ((u32)rc_sec_rodata + 49098u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12867u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L54d2c:;
    lr = sp + 0x18u;
    r0 = r0 + (r0 << 2);
    r5 = 0x1u; n = (int32_t)r5 < 0; z = r5 == 0;
    r1 = lr + 0x1580u;
    r0 = r1 + (r0 << 4);
    r3 = r0 + 0x24u;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = r0 + 0x30u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r0 = r0 + r2;
    r3 = r3 + r1;
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r5;  }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata34setSonyTagStatisticsFaceSelectAreaENS_17MeteringRectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5539a; }
L54d5c:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata35getSonyTagStatisticsSceneDetectModeEPNS_32SonyTagStatisticsSceneDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L54e5c; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54e5c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L54eee; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55548; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18202u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 56568u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x127b3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L54efc;
L54dde:;
    r0 = 0x19c5du;
    r1 = 0x16bdu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 63341u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12799u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1e4eeu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L54e08:;
    r0 = 0x19b50u;
    r0 = ((u32)rc_sec_rodata + 63104u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12779u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L54e16:;
    r1 = 0x16a3u;
L54e1a:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L54e24:;
    r9 = 0x1e4c4u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L54e32:;
    r0 = 0x164a9u;
    r1 = 0x1647u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 49165u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12745u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1e49au;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L54e5c:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55416; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r8 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r8;
    { u64 t = x__ZN9camerahal14CameraMetadata35setSonyTagStatisticsSceneDetectModeENS_32SonyTagStatisticsSceneDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r8 = 0x1u; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L5541a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5552c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55548; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19bfau;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 63488u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x126a3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5553a;
L54eee:;
    r0 = 0x1812cu;
    r0 = ((u32)rc_sec_rodata + 56642u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12693u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L54efc:;
    r1 = 0x16d5u;
    goto L5553e;
L54f02:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55556; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55572; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x15bc7u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47183u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12621u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L55564;
L54f70:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55580; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5559c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x15d54u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 47690u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x125b3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5558e;
L54fde:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L555aa; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1e2e8u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x15e17u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1604u;
    r0 = ((u32)rc_sec_rodata + 48007u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12539u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5505a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L555d4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1e26cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x15e75u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x160bu;
    r0 = ((u32)rc_sec_rodata + 48225u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x124bdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L550d6:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L555fe; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1e1f0u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x15f38u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1612u;
    r0 = ((u32)rc_sec_rodata + 48544u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12441u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L55152:;
    r0 = 0x179b2u;
    r0 = ((u32)rc_sec_rodata + 55340u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1242fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L55160:;
    r1 = 0x161cu;
    goto L5563a;
L55166:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55628; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55644; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x15f76u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 48738u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x123bdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L55636;
L551d4:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55652; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5566e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19500u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 62554u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1234fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L55660;
L55242:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5567c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55698; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x194f9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 62657u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x122e1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5568a;
L552b0:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L556a6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1e016u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x15f31u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x164eu;
    r0 = ((u32)rc_sec_rodata + 49011u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12267u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5532c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L556d0; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L556ec; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19601u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 63155u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x121f7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L556de;
L5539a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L556fa; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1df2cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1965bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x16cau;
    r0 = ((u32)rc_sec_rodata + 63367u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1217du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L55416:;
    r8 = 0x0u;
L5541a:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagStatisticsConditionDetectModeEPNS_36SonyTagStatisticsConditionDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L5549c; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5549c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55724; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55ff4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17bbfu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 56691u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x120f5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L55732;
L5549c:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L5573a; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagStatisticsConditionDetectModeENS_36SonyTagStatisticsConditionDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r4 = 0x1u; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r4;  }
    if ((!z && n == v)) { goto L5573e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55fd8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55ff4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19639u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 63611u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12067u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L55fe6;
L5552c:;
    r0 = 0x195f6u;
    r0 = ((u32)rc_sec_rodata + 63562u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12055u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5553a:;
    r1 = 0x16e0u;
L5553e:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L55548:;
    r9 = 0x1dda0u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L55556:;
    r0 = 0x15607u;
    r0 = ((u32)rc_sec_rodata + 47237u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1202bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L55564:;
    r1 = 0x15e2u;
L55568:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L55572:;
    r9 = 0x1dd76u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L55580:;
    r0 = 0x157ddu;
    r0 = ((u32)rc_sec_rodata + 47749u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x12001u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5558e:;
    r1 = 0x15fcu;
L55592:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L5559c:;
    r9 = 0x1dd4cu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L555aa:;
    r0 = 0x158e7u;
    r1 = 0x1604u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 48067u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11fcdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1dd22u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L555d4:;
    r0 = 0x15998u;
    r1 = 0x160bu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 48286u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11fa3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1dcf8u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L555fe:;
    r0 = 0x15aabu;
    r1 = 0x1612u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 48603u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11f79u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1dcceu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L55628:;
    r0 = 0x15b47u;
    r0 = ((u32)rc_sec_rodata + 48791u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11f59u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L55636:;
    r1 = 0x1624u;
L5563a:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L55644:;
    r9 = 0x1dca4u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L55652:;
    r0 = 0x19120u;
    r0 = ((u32)rc_sec_rodata + 62618u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11f2fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L55660:;
    r1 = 0x162du;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L5566e:;
    r9 = 0x1dc7au;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L5567c:;
    r0 = 0x1915fu;
    r0 = ((u32)rc_sec_rodata + 62723u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11f05u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5568a:;
    r1 = 0x163cu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L55698:;
    r9 = 0x1dc50u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L556a6:;
    r0 = 0x15bd3u;
    r1 = 0x164eu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 49067u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11ed1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1dc26u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L556d0:;
    r0 = 0x1930bu;
    r0 = ((u32)rc_sec_rodata + 63235u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11eb1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L556de:;
    r1 = 0x16b6u;
L556e2:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L556ec:;
    r9 = 0x1dbfcu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L556fa:;
    r0 = 0x193a4u;
    r1 = 0x16cau;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 63440u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11e7du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1dbd2u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L55724:;
    r0 = 0x17975u;
    r0 = ((u32)rc_sec_rodata + 56769u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11e5du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L55732:;
    r1 = 0x16ebu;
    goto L55fea;
L5573a:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x2cu; W(a_ + 0) = r0;  }
L5573e:;
    r4 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata34getSonyTagStatisticsTofMeasureModeEPNS_31SonyTagStatisticsTofMeasureModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L557c4; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L557c4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56002; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56850; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19424u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 63742u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11dcfu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56010;
L557c4:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L557d8; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata34setSonyTagStatisticsTofMeasureModeENS_31SonyTagStatisticsTofMeasureModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56018; }
L557d8:;
    lr = sp + 0x18u;
    r0 = 0x7040u;
    r1 = lr + 0x1580u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    { u32 x_ = r12, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55838; }
    lr = sp + 0x18u;
    r2 = 0x7054u;
    r1 = sp + 0x40u;
    r3 = r4 + 0xcu;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r12;  }
    r0 = lr + 0x1580u;
    r2 = r2 + r0;
L55808:;
    { u32 a_ = r2 + 0xfffffff0u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r4 = t0_; lr = t1_; }
    { u32 a_ = r2 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r9 = t1_; }
    { u32 a_ = r2;  u32 t0_ = W(a_ + 0); r11 = t0_; }
    { u32 x_ = r2, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3 + 0xfffffff8u; W(a_ + 0) = r4; W(a_ + 4) = r0;  }
    { u32 a_ = r3; W(a_ + 0) = lr; W(a_ + 4) = r9;  }
    { u32 a_ = r3 + 0x8u; W(a_ + 0) = r11;  }
    { u32 x_ = r3, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = r12, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L55808; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata34setSonyTagStatisticsTofMeasureAreaEPKNS_31SonyTagStatisticsTofMeasureAreaE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56086; }
L55838:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata37getSonyTagStatisticsRgbcirMeasureModeEPNS_34SonyTagStatisticsRgbcirMeasureModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L558bc; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L558bc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L560f4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L568a4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17634u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 56326u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11cd7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56102;
L558bc:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L558d0; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata37setSonyTagStatisticsRgbcirMeasureModeENS_34SonyTagStatisticsRgbcirMeasureModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56108; }
L558d0:;
    lr = sp + 0x18u;
    r0 = 0x844cu;
    r5 = 0x8458u;
    r1 = lr + 0x1580u;
    r6 = r1;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r0 = 0x8450u;
    { u32 a_ = r6 + r5;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x8448u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = 0x8454u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r5;  }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata38setSonyTagStatisticsRgbcirMeasureColorENS_34SonyTagStatisticsRgbcirMeasureInfoE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56176; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23getSonyTagControlAeModeEPNS_20SonyTagControlAeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L5598e; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5598e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L561f2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L568f8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17752u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 56822u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11c05u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56200;
L5598e:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L559a2; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata23setSonyTagControlAeModeENS_20SonyTagControlAeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56206; }
L559a2:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29getSonyTagControlAeRegionModeEPNS_26SonyTagControlAeRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L55a26; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55a26; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56274; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56922; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17805u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 57153u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11b6du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56282;
L55a26:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55a3a; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setSonyTagControlAeRegionModeENS_26SonyTagControlAeRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56288; }
L55a3a:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29getSonyTagControlAfRegionModeEPNS_26SonyTagControlAfRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L55abe; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55abe; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L562f6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5694c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17853u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 57383u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11ad5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56304;
L55abe:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55ad2; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setSonyTagControlAfRegionModeENS_26SonyTagControlAfRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5630a; }
L55ad2:;
    lr = sp + 0xf8u;
    r0 = 0x3e38u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagControlAwbColorCompensationAbEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56378; }
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagControlAwbColorCompensationGmEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L55b72; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55b72; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L563f4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L569a0; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17908u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 57744u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11a21u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56402;
L55b72:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55b86; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagControlAwbColorCompensationGmEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56408; }
L55b86:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26getSonyTagControlSceneModeEPNS_16SonyTagSceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L55c0a; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55c0a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56476; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L569ca; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x178f3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 57875u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11989u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56484;
L55c0a:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55c1e; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26setSonyTagControlSceneModeENS_16SonyTagSceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5648a; }
L55c1e:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata37getSonyTagControlStillSkinSmoothLevelEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L55ca2; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55ca2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L564f8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L569f4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x179a4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 58204u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x118f1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56506;
L55ca2:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55cb6; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata37setSonyTagControlStillSkinSmoothLevelEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5650c; }
L55cb6:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29getSonyTagControlStillHdrModeEPNS_26SonyTagControlStillHdrModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L55d3a; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55d3a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5657a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a1e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1789du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 58093u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11859u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56588;
L55d3a:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55d4e; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setSonyTagControlStillHdrModeENS_26SonyTagControlStillHdrModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5658e; }
L55d4e:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata30getSonyTagControlPowerSaveModeEPNS_27SonyTagControlPowerSaveModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L55dd2; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55dd2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L565fc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a48; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x178f3u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 58331u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x117c1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5660a;
L55dd2:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55de6; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata30setSonyTagControlPowerSaveModeENS_27SonyTagControlPowerSaveModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56610; }
L55de6:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata34getSonyTagControlExposureTimeLimitEPy(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L55e6a; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55e6a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5667e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a72; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x17945u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 58565u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11729u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5668c;
L55e6a:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L55e80; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata34setSonyTagControlExposureTimeLimitEy(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56692; }
L55e80:;
    lr = sp + 0xf8u;
    r0 = 0x6ee0u;
    r1 = lr + 0x9900u;
    { u32 a_ = r1 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal18SonyTagConvertUtil7convertEN9excalibur24DistortionCorrectionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L55f36; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata41setSonyTagControlDistortionCorrectionModeENS_38SonyTagControlDistortionCorrectionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = r0;
    { u32 x_ = r11, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56700; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    lr = sp + 0x10u;
    r1 = lr + 0x1480u;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagStatisticsFaceSmileScoresModeEPNS_36SonyTagStatisticsFaceSmileScoresModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L5677c; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5677c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5680a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56826; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x19491u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 65757u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1165du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56818;
L55f36:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L55fae;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1d394u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x193b4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x17f5u;
    r0 = ((u32)rc_sec_rodata + 65656u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x115e5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L55fae:;
    r0 = 0x193d7u;
    r1 = 0x17f5u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 65719u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x115c9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1d31eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L55fd8:;
    r0 = 0x18bc9u;
    r0 = ((u32)rc_sec_rodata + 63689u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x115a9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L55fe6:;
    r1 = 0x16f6u;
L55fea:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L55ff4:;
    r9 = 0x1d2f4u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56002:;
    r0 = 0x18c1du;
    r0 = ((u32)rc_sec_rodata + 63815u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1157fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56010:;
    r1 = 0x1701u;
    goto L56846;
L56018:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56834; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56850; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18bd9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 63863u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1150bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56842;
L56086:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5685e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5687a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18be4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 63984u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1149du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5686c;
L560f4:;
    r0 = 0x16e36u;
    r0 = ((u32)rc_sec_rodata + 56402u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1148du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56102:;
    r1 = 0x1723u;
    goto L5689a;
L56108:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56888; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L568a4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18bdbu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 64105u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1141bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56896;
L56176:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L568b2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1d150u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18be0u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1738u;
    r0 = ((u32)rc_sec_rodata + 64232u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x113a1u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L561f2:;
    r0 = 0x16f1au;
    r0 = ((u32)rc_sec_rodata + 56884u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1138fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56200:;
    r1 = 0x1742u;
    goto L568ee;
L56206:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L568dc; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L568f8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18bddu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 64361u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1131du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L568ea;
L56274:;
    r0 = 0x16fe9u;
    r0 = ((u32)rc_sec_rodata + 57221u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1130du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56282:;
    r1 = 0x1755u;
    goto L56918;
L56288:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56906; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56922; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18bbeu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 64460u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1129bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56914;
L562f6:;
    r0 = 0x1704du;
    r0 = ((u32)rc_sec_rodata + 57451u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1128bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56304:;
    r1 = 0x1768u;
    goto L56942;
L5630a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56930; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5694c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18babu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 64571u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11219u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L5693e;
L56378:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5695a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1cf4eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18ba0u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1778u;
    r0 = ((u32)rc_sec_rodata + 64682u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1119fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L563f4:;
    r0 = 0x170c2u;
    r0 = ((u32)rc_sec_rodata + 57822u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1118du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56402:;
    r1 = 0x1782u;
    goto L56996;
L56408:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56984; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L569a0; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18b9fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 64813u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1111bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56992;
L56476:;
    r0 = 0x170b6u;
    r0 = ((u32)rc_sec_rodata + 57940u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1110bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56484:;
    r1 = 0x1795u;
    goto L569c0;
L5648a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L569ae; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L569ca; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18ba0u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 64944u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11099u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L569bc;
L564f8:;
    r0 = 0x17188u;
    r0 = ((u32)rc_sec_rodata + 58280u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11089u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56506:;
    r1 = 0x17a8u;
    goto L569ea;
L5650c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L569d8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L569f4; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18b87u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 65049u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11017u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L569e6;
L5657a:;
    r0 = 0x1708fu;
    r0 = ((u32)rc_sec_rodata + 58161u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x11007u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56588:;
    r1 = 0x17bbu;
    goto L56a14;
L5658e:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a02; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a1e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18b84u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 65176u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10f95u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56a10;
L565fc:;
    r0 = 0x170fcu;
    r0 = ((u32)rc_sec_rodata + 58400u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10f85u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5660a:;
    r1 = 0x17ceu;
    goto L56a3e;
L56610:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a2c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a48; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18b71u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 65287u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10f13u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56a3a;
L5667e:;
    r0 = 0x17168u;
    r0 = ((u32)rc_sec_rodata + 58638u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10f03u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5668c:;
    r1 = 0x17e1u;
    goto L56a68;
L56692:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a56; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a72; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18b60u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 65400u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10e91u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56a64;
L56700:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56a80; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1cbc6u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18b5fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x17f2u;
    r0 = ((u32)rc_sec_rodata + 65521u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10e17u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L5677c:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L56c7c; }
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata39setSonyTagStatisticsFaceSmileScoresModeENS_36SonyTagStatisticsFaceSmileScoresModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = r0;
    { u32 x_ = r11, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L56b78; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56b5c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56b78; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18c3eu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r9;  }
    r0 = ((u32)rc_sec_rodata + 65888u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10d87u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56b6a;
L5680a:;
    r0 = 0x18bf9u;
    r0 = ((u32)rc_sec_rodata + 65835u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10d77u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56818:;
    r1 = 0x1800u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L56826:;
    r9 = 0x1cac2u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56834:;
    r0 = 0x18464u;
    r0 = ((u32)rc_sec_rodata + 63936u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10d4du;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56842:;
    r1 = 0x1709u;
L56846:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L56850:;
    r9 = 0x1ca98u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L5685e:;
    r0 = 0x184b3u;
    r0 = ((u32)rc_sec_rodata + 64057u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10d23u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5686c:;
    r1 = 0x1719u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L5687a:;
    r9 = 0x1ca6eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56888:;
    r0 = 0x18505u;
    r0 = ((u32)rc_sec_rodata + 64181u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10cf9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56896:;
    r1 = 0x172bu;
L5689a:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L568a4:;
    r9 = 0x1ca44u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L568b2:;
    r0 = 0x18551u;
    r1 = 0x1738u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 64309u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10cc5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1ca1au;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L568dc:;
    r0 = 0x185a3u;
    r0 = ((u32)rc_sec_rodata + 64423u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10ca5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L568ea:;
    r1 = 0x174au;
L568ee:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L568f8:;
    r9 = 0x1c9f0u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56906:;
    r0 = 0x185e2u;
    r0 = ((u32)rc_sec_rodata + 64528u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10c7bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56914:;
    r1 = 0x175du;
L56918:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L56922:;
    r9 = 0x1c9c6u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56930:;
    r0 = 0x18627u;
    r0 = ((u32)rc_sec_rodata + 64639u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10c51u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L5693e:;
    r1 = 0x1770u;
L56942:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L5694c:;
    r9 = 0x1c99cu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L5695a:;
    r0 = 0x1866cu;
    r1 = 0x1778u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 64760u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10c1du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c972u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56984:;
    r0 = 0x186cfu;
    r0 = ((u32)rc_sec_rodata + 64891u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10bfdu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56992:;
    r1 = 0x178au;
L56996:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L569a0:;
    r9 = 0x1c948u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L569ae:;
    r0 = 0x1871bu;
    r0 = ((u32)rc_sec_rodata + 65009u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10bd3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L569bc:;
    r1 = 0x179du;
L569c0:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L569ca:;
    r9 = 0x1c91eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L569d8:;
    r0 = 0x18765u;
    r0 = ((u32)rc_sec_rodata + 65125u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10ba9u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L569e6:;
    r1 = 0x17b0u;
L569ea:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L569f4:;
    r9 = 0x1c8f4u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56a02:;
    r0 = 0x187b2u;
    r0 = ((u32)rc_sec_rodata + 65244u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10b7fu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56a10:;
    r1 = 0x17c3u;
L56a14:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L56a1e:;
    r9 = 0x1c8cau;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56a2c:;
    r0 = 0x187f8u;
    r0 = ((u32)rc_sec_rodata + 65356u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10b55u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56a3a:;
    r1 = 0x17d6u;
L56a3e:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L56a48:;
    r9 = 0x1c8a0u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56a56:;
    r0 = 0x18843u;
    r0 = ((u32)rc_sec_rodata + 65473u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10b2bu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56a64:;
    r1 = 0x17e9u;
L56a68:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L56a72:;
    r9 = 0x1c876u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56a80:;
    r0 = 0x1888fu;
    r1 = 0x17f2u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 65601u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10af7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c84cu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L56b5c:;
    r0 = 0x1892au;
    r0 = ((u32)rc_sec_rodata + 65966u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10a25u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56b6a:;
    r1 = 0x1808u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L56b78:;
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56c7c; }
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x16cu;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56c7c; }
    r4 = sp + 0x40u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x104u;
    r0 = r4;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0xau; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r5, y_ = 0xau, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { r0 = r5; }
    if (r0 == 0) goto L56bea;
    r2 = ~(r5); n = (int32_t)r2 < 0; z = r2 == 0;
    r1 = ~(0xau);
    lr = sp + 0x18u;
    { u32 x_ = r2, y_ = 0xbu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { r1 = r2; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r12 = t0_; }
    r2 = lr + 0x1580u;
    r5 = r2 + 0x60u;
    r3 = r4 + (r12 << 2);
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    { u32 x_ = r3, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L56bd4:;
    { u32 a_ = r5; r5 = r5 + 0x50u; u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r4, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r4, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r3; W(a_ + 0) = r2; r3 = r3 + 0x4u; }
    if (!c) { goto L56bd4; }
    r0 = r12 - 0x1u;
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x40u; W(a_ + 0) = r0;  }
L56bea:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata35setSonyTagStatisticsFaceSmileScoresEPKNS_32SonyTagStatisticsFaceSmileScoresE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = r0;
    { u32 x_ = r11, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L56c7c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L56c60;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L56c7c;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1886bu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r9; W(a_ + 4) = r4;  }
    r0 = ((u32)rc_sec_rodata + 66019u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10931u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L56c6e;
L56c60:;
    r0 = 0x188a5u;
    r0 = ((u32)rc_sec_rodata + 66093u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10921u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L56c6e:;
    r1 = 0x1817u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L56c7c:;
    { u32 a_ = sp + 0x30u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L571e8; }
    { u32 x_ = r11, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L571e8; }
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56cb8; }
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x498u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal18SonyTagConvertUtil7convertEN9excalibur9SceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56d6a; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata25setSonyTagStatisticsSceneENS_16SonyTagSceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = r0;
    { u32 x_ = r11, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56de6; }
L56cb8:;
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L56ce4;
    lr = sp + 0xcu;
    r0 = lr + 0x1440u;
    { u32 a_ = r0 + 0x49cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal18SonyTagConvertUtil7convertEN9excalibur14SceneCondStateE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56e62; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29setSonyTagStatisticsConditionENS_26SonyTagStatisticsConditionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = r0;
    { u32 x_ = r11, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L56ede; }
L56ce4:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32getSonyTagSensorExposureTimeHintEPx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L56f5a; }
    { u32 x_ = r0, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56f5a; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L56ffa; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L571c2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1644au;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 57036u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10827u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L57008;
L56d6a:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5700e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c55cu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x187c9u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1824u;
    r0 = ((u32)rc_sec_rodata + 66245u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x107adu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L56de6:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L57038; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c4e0u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x186e6u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1821u;
    r0 = ((u32)rc_sec_rodata + 66142u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10731u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L56e62:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5705e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c464u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x187afu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x1830u;
    r0 = ((u32)rc_sec_rodata + 66467u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x106b5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L56ede:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L57088; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c3e8u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x186c4u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x182du;
    r0 = ((u32)rc_sec_rodata + 66356u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10639u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L56f5a:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L56f72; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32setSonyTagSensorExposureTimeHintEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = r0;
    { u32 x_ = r11, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L570ae; }
L56f72:;
    r1 = sp + 0x40u;
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata31getSonyTagSensorSensitivityHintEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L57114; }
    { u32 x_ = r4, y_ = 0x68u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L57114; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L5718e; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L571a6; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1877du;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r9; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 66703u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10597u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L57198;
L56ffa:;
    r0 = 0x161f1u;
    r0 = ((u32)rc_sec_rodata + 57107u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10587u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L57008:;
    r1 = 0x183bu;
    goto L571b8;
L5700e:;
    r0 = 0x185c9u;
    r1 = 0x1824u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 66313u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10569u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c2beu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L57038:;
    r0 = 0x18536u;
    r1 = 0x1821u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 66206u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10543u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c298u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L5705e:;
    r0 = 0x1865bu;
    r1 = 0x1830u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 66539u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10519u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c26eu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L57088:;
    r0 = 0x185c0u;
    r1 = 0x182du;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 66424u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x104f3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c248u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L570ae:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L571aa; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L571c2; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x185ecu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 66586u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x1047du;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L571b4;
L57114:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L571e8; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata31setSonyTagSensorSensitivityHintEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r11 = r0;
    { u32 x_ = r11, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L571e8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L571d0; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L571e8; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x18660u;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r0 = ((u32)rc_sec_rodata + 66824u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x10403u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L571da;
L5718e:;
    r0 = 0x18624u;
    r0 = ((u32)rc_sec_rodata + 66776u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x103f7u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L57198:;
    r1 = 0x184eu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L571a6:;
    r11 = r4;
    goto L571e8;
L571aa:;
    r0 = 0x18591u;
    r0 = ((u32)rc_sec_rodata + 66657u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x103dbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
L571b4:;
    r1 = 0x1843u;
L571b8:;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L571c2:;
    r9 = 0x1c126u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
L571d0:;
    r0 = 0x18658u;
    r0 = ((u32)rc_sec_rodata + 66894u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x103b5u;
    r0 = ((u32)rc_sec_rodata + 33457u);
L571da:;
    r1 = 0x1856u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L571e8:;
    r9 = 0x1c0fcu;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r11, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if ((n != v)) { goto L4efee; }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata17createRawMetadataEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L5723c; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r4 = r0 + 0x768u;
    r0 = r4;
    { u64 t = x__ZN9excalibur8CompBase9DebugBase14isDebugEnabledEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c0d4u;
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4f078; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0xa4u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x424u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = x__ZN9camerahal10ReqClient35Debug17dumpFrameMetadataEPNS_14CameraMetadataEjjh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L4f078;
L5723c:;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L572b0;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c08eu;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    if (z) { goto L4efee; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r6;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x1406fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r4; W(a_ + 4) = r5;  }
    r1 = 0x185fu;
    r0 = ((u32)rc_sec_rodata + 49207u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x102e3u;
    r0 = ((u32)rc_sec_rodata + 33457u);
    goto L4efe4;
L572b0:;
    r0 = 0x14088u;
    r1 = 0x185fu;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    r0 = ((u32)rc_sec_rodata + 49256u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x102cbu;
    r0 = ((u32)rc_sec_rodata + 33457u);
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = 0x1c020u;
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    r11 = r10;
    r9 = ((u32)&rc_got_732f4);
    goto L4efee;
    __builtin_trap();
}
