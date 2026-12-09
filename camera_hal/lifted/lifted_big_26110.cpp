// 由 lift/lift.py 依原廠 camera.qcom.so 指令逐條轉寫（暫存器層級），請勿手改。
#include "lifted_decl.h"
// 原廠 0x26110（23912 位元組）_ZN9camerahal12CameraDevice23validateCaptureSettingsEPNS_14CameraMetadataE
u64 x__ZN9camerahal12CameraDevice23validateCaptureSettingsEPNS_14CameraMetadataE(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[1760];
    u32 sp = (u32)frame + 1712;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x600u;
    sp = sp - 0x4u;
    r8 = 0x4d1ceu;
    r11 = r0;
    r9 = r1;
    r8 = ((u32)&rc_got_732f4);
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x28u; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r9, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x58u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x50u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    if (z) { goto L2620c; }
    { u32 a_ = r11 + 0x138u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x64u;
    { u64 t = x__ZN9camerahal14CameraMetadata29getInfoSupportedHardwareLevelEPNS_26InfoSupportedHardwareLevelE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26252; }
    r5 = r11 + 0x138u;
    r10 = sp + 0x5c4u;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r10;
    { u64 t = x__ZN9camerahal14CameraMetadata31getRequestAvailableCapabilitiesEPNS_28RequestAvailableCapabilitiesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2628a; }
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata12getRequestIdEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L262c2; }
    r1 = sp + 0x60u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata14getControlModeEPNS_11ControlModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L262fa; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata24getControlAvailableModesEPNS_21ControlAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26332; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L261ce;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L261be:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L263d4; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L261be; }
L261ce:;
    r4 = 0x39c3fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L261ec;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L261ec:;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3930du;
    r2 = 0x3c143u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3c08cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12389u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xee6u;
L26208:;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    goto L26244;
L2620c:;
    r4 = 0x39c01u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2622a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2622a:;
    r0 = 0xeb8u;
    r1 = 0x392cdu;
    r2 = 0x39f3cu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c04cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 3742u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L26242:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
L26244:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L26372;
L26252:;
    r5 = 0x39bbbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26270;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26270:;
    r0 = 0xebfu;
    r1 = 0x39287u;
    r2 = 0x3c020u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3c006u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12232u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26368;
L2628a:;
    r5 = 0x39b83u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L262a8;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L262a8:;
    r0 = 0xec5u;
    r1 = 0x3924fu;
    r2 = 0x3b85du;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bfceu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 10301u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26368;
L262c2:;
    r5 = 0x39b4bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L262e0;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L262e0:;
    r0 = 0xeccu;
    r1 = 0x39217u;
    r2 = 0x3bfdeu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bf96u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12278u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26368;
L262fa:;
    r5 = 0x39b13u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26318;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26318:;
    r0 = 0xed3u;
    r1 = 0x391dfu;
    r2 = 0x3bfc6u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bf5eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12310u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26368;
L26332:;
    r5 = 0x39adbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26350;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26350:;
    r0 = 0xedbu;
    r1 = 0x391a7u;
    r2 = 0x3bfb0u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bf26u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12344u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L26368:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r5;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L26372:;
    r5 = 0x39a9bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26390;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26390:;
    r0 = 0x1724u;
    r1 = 0x39165u;
    r2 = 0x3e051u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bee4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20763u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L263b2:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { r0 = 0x1u; }
    { u32 a_ = r8;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x28u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r1, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L27810; }
    sp = sp + 0x600u;
    sp = sp + 0x4u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L263d4:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata23getControlCaptureIntentEPNS_20ControlCaptureIntentE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26426; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2645e; }
    r4 = 0x39a1fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2640c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2640c:;
    r0 = 0xef6u;
    r1 = 0x390ebu;
    r2 = 0x3bf6du;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3be6au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12465u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26242;
L26426:;
    r5 = 0x399e7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26444;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26444:;
    r0 = 0xef1u;
    r1 = 0x390b3u;
    r2 = 0x3bf11u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3be32u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12429u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26368;
L2645e:;
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L264d0; }
    { u32 a_ = sp + 0x5c4u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L26494;
    r2 = r10 + 0x4u;
    r3 = 0x0u; n = (int32_t)r3 < 0; z = r3 == 0;
L26470:;
    { u32 x_ = r0, y_ = 0x6u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26486; }
    { u32 x_ = r0, y_ = 0x5u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2648e; }
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { { u32 x_ = r7, y_ = 0x7u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (!z) { goto L2648e; }
    goto L264d0;
L26486:;
    { u32 a_ = r2 + (r3 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r7, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L264d0; }
L2648e:;
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L26470; }
L26494:;
    r4 = 0x39979u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L264b2;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L264b2:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x39047u;
    r2 = 0x3beebu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3bdc6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12499u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xf05u;
    goto L26208;
L264d0:;
    r1 = sp + 0x48u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata27getStatisticsFaceDetectModeEPNS_28StatisticsInfoFaceDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L26520; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26520; }
    r5 = 0x39925u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26506;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26506:;
    r0 = 0xf11u;
    r1 = 0x38ff1u;
    r2 = 0x3bebfu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bd70u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12541u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26368;
L26520:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L26590; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata41getStatisticsInfoAvailableFaceDetectModesEPNS_38StatisticsInfoAvailableFaceDetectModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26640; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L26554;
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L26546:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26590; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L26546; }
L26554:;
    r4 = 0x398b9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26572;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26572:;
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x38f87u;
    r2 = 0x3beacu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3bd06u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12628u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xf26u;
    goto L26208;
L26590:;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x4cu;
    { u64 t = x__ZN9camerahal14CameraMetadata31getLensInfoMinimumFocusDistanceEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26678; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x24u; W(a_ + 0) = r5;  }
    { u32 x_ = r0, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L266b0; }
    r1 = sp + 0x5cu;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata19getControlSceneModeEPNS_16ControlSceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2675a; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata29getControlAvailableSceneModesEPNS_26ControlAvailableSceneModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26794; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L265f6;
    { u32 a_ = sp + 0x5cu;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L265e6:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26b54; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L265e6; }
L265f6:;
    r4 = 0x39817u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26614;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26614:;
    { u32 a_ = sp + 0x5cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x38ee5u;
    r2 = 0x3beb5u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3bc64u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12799u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xf4cu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
L26632:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L267d6;
L26640:;
    r5 = 0x397cdu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2665e;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2665e:;
    r0 = 0xf1bu;
    r1 = 0x38e99u;
    r2 = 0x3bd8du;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bc18u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12579u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26368;
L26678:;
    r5 = 0x39795u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26696;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26696:;
    r0 = 0xf32u;
    r1 = 0x38e61u;
    r2 = 0x3bdb2u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bbe0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12672u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L26368;
L266b0:;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r2 = 0x1u; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r1 = 0x1u; }
    r1 = r1 | r2; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { { u32 a_ = sp + 0x64u;  u32 t0_ = W(a_ + 0); r1 = t0_; } }
    if (z) { { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (!z) { goto L267e6; }
    r2 = 0x49efau;
    { u32 a_ = sp + 0x5c4u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = r10 + 0x4u;
    r12 = 0x0u;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    r2 = ((u32)rc_sec_rodata + 70400u);
L266e4:;
    if (r3 == 0) goto L26700;
    { u32 a_ = r2;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
L266ea:;
    { u32 a_ = r1 + (r5 << 2);  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r6, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L266fa; }
    { u32 x_ = r5, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r5, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L266ea; }
    goto L266fe;
L266fa:;
    r12 = r12 + 0x1u;
L266fe:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
L26700:;
    { u32 x_ = r2, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r7, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L266e4; }
    { u32 x_ = r12, y_ = 0x2u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L267de; }
    r4 = 0x396ffu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2672c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2672c:;
    r0 = 0xf64u;
    r1 = 0x38dc9u;
    r2 = 0x3bde3u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bb48u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12873u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4cb9au;
    r4 = ~(0x15u);
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2675a:;
    r8 = 0x396b3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r8 = ((u32)rc_sec_rodata + 2873u);
    r0 = r8;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2677a;
    r0 = r8;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0 + 0x1u;
L2677a:;
    r0 = 0xf3bu;
    r1 = 0x38d7du;
    r2 = 0x3bcfau;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bafcu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12716u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L267cc;
L26794:;
    r8 = 0x39679u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r8 = ((u32)rc_sec_rodata + 2873u);
    r0 = r8;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L267b4;
    r0 = r8;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0 + 0x1u;
L267b4:;
    r0 = 0xf41u;
    r1 = 0x38d43u;
    r2 = 0x3bce8u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3bac2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12756u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L267cc:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r8;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L267d6:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
L267d8:;
    r8 = 0x4cb14u;
    r8 = ((u32)&rc_got_732f4);
L267de:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L26372; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
L267e6:;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L2683e; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { { u32 a_ = sp + 0x5cu;  u32 t0_ = W(a_ + 0); r0 = t0_; } }
    if (!z) { { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (!z) { goto L268e6; }
    r1 = sp + 0x58u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata16getControlAeModeEPNS_13ControlAeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26a96; }
    r1 = sp + 0x54u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata16getControlAfModeEPNS_13ControlAfModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26cee; }
    r1 = sp + 0x50u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata17getControlAwbModeEPNS_14ControlAwbModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26d78; }
    r8 = r4;
    goto L26e3c;
L2683e:;
    r8 = r4;
L26840:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (!z) { goto L2693e; }
L26848:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (!z) { goto L269e6; }
L26852:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x68u;
    { u64 t = x__ZN9camerahal14CameraMetadata21getFlashInfoAvailableEPNS_18FlashInfoAvailableE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L269a4; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2687e;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26c22; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L26c22; }
L2687e:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata18getJpegOrientationEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L26ae0; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26ae0; }
    r4 = 0x39571u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L268ba;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L268ba:;
    r0 = 0x1128u;
    r1 = 0x38c3bu;
    r2 = 0x3c2d7u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b9bau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14539u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r8;
    r8 = 0x4ca0eu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L268e6:;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x570u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata29getControlAvailableSceneModesEPNS_26ControlAvailableSceneModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L26e7c; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r4 = sp + 0x68u;
    r1 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata28getControlSceneModeOverridesEPNS_25ControlSceneModeOverridesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L26d38; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r2, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26d74; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r3 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x5cu;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    r1 = r4 + 0x8u;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
L2692a:;
    { u32 a_ = r3 + (r0 << 2);  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r7, y_ = r6, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26e28; }
    { u32 x_ = r1, y_ = 0xcu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2692a; }
    goto L26e36;
L2693e:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata20getControlEffectModeEPNS_17ControlEffectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L26b96; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26b96; }
    r5 = 0x394b1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2697a;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2697a:;
    r0 = 0xfa0u;
    r1 = 0x38b7bu;
    r2 = 0x3bc5cu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b8fau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13072u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4c950u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L269a4:;
    r5 = 0x39469u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L269c2;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L269c2:;
    r0 = 0x110eu;
    r1 = 0x38b33u;
    r2 = 0x3c185u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b8b2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14465u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L26c84;
L269e6:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x3cu;
    { u64 t = x__ZN9camerahal14CameraMetadata20getControlMaxRegionsEPNS_17ControlMaxRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26d3c; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x2cu;
    { u64 t = x__ZN9camerahal14CameraMetadata28getSensorInfoActiveArraySizeEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26eec; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAeAvailableModesEPNS_23ControlAeAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27538; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L26a4a;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L26a3a:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L275ea; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L26a3a; }
L26a4a:;
    r4 = 0x393c3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26a68;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26a68:;
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x38a91u;
    r2 = 0x3bcecu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3b810u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13450u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xffdu;
L26a84:;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
L26a86:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L27578;
L26a96:;
    r5 = 0x39377u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26ab4;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26ab4:;
    r0 = 0xf6fu;
    r1 = 0x38a41u;
    r2 = 0x3ba80u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b7c0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12910u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4c816u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L26ae0:;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26c8e; }
    r1 = 0x3881cu;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = ((u32)rc_sec_rodata + 48u);
L26af2:;
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r2, y_ = r3, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26c8e; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L26af2; }
    r4 = 0x3930bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26b20;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26b20:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x389d7u;
    r2 = 0x3c099u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3b756u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14577u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1136u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4c7a2u;
    r4 = ~(0x15u);
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L26b54:;
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u32 x_ = r3, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L267d8; }
    r4 = 0x392b1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26b7a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26b7a:;
    r0 = 0xf52u;
    r1 = 0x3897du;
    r2 = 0x3b973u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b6fcu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12837u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    goto L26632;
L26b96:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L26e86; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAvailableEffectsEPNS_23ControlAvailableEffectsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L274ee; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L26bd4;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L26bc4:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26e88; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L26bc4; }
L26bd4:;
    r4 = 0x39239u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26bf2;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26bf2:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x38903u;
    r2 = 0x3ba2cu;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3b682u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13144u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xfb5u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2752e;
L26c22:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata12getFlashModeEPNS_9FlashModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2687e; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2687e; }
    r4 = 0x391cbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26c60;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26c60:;
    r0 = 0x111au;
    r1 = 0x38895u;
    r2 = 0x3bf11u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b614u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14507u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r8;
L26c84:;
    r8 = 0x4c668u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L26c8e:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata14getJpegQualityEPh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L26dc2; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L26dc2; }
    r4 = 0x39161u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26cca;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26cca:;
    r0 = 0x1142u;
    r1 = 0x3882bu;
    r2 = 0x3bf19u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b5aau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14621u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L26e1c;
L26cee:;
    r5 = 0x3911fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26d0c;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26d0c:;
    r0 = 0xf75u;
    r1 = 0x387e9u;
    r2 = 0x3b851u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b568u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12951u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4c5beu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L26d38:;
    r4 = r8;
    goto L26e7c;
L26d3c:;
    r5 = 0x390d1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26d5a;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26d5a:;
    r0 = 0xfe4u;
    r1 = 0x3879du;
    r2 = 0x3b988u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b51cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13338u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2756e;
L26d74:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    goto L26e36;
L26d78:;
    r5 = 0x39095u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26d96;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26d96:;
    r0 = 0xf7bu;
    r1 = 0x3875fu;
    r2 = 0x3b7f0u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b4deu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12992u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4c534u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L26dc2:;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L26f1c; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r0 & 0xffu;
    { u32 x_ = r0, y_ = 0x64u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L26f1c; }
    r4 = 0x39035u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26df6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26df6:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    r1 = 0x38705u;
    r2 = 0x3be15u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3b484u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14655u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1149u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = ~(0x15u);
L26e1c:;
    r4 = r8;
    r8 = 0x4c4ceu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L26e28:;
    { u32 a_ = r1 + 0xfffffffcu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x58u; W(a_ + 0) = r2;  }
    { u32 a_ = r1 + 0x4u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x54u; W(a_ + 0) = r2;  }
    { u32 a_ = sp + 0x50u; W(a_ + 0) = r1;  }
L26e36:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L26e40; }
L26e3c:;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    goto L26840;
L26e40:;
    r4 = 0x38fcfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26e5c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26e5c:;
    r0 = 0xf92u;
    r1 = 0x3869fu;
    r2 = 0x3b75au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b41eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13034u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
L26e7c:;
    r8 = 0x4c470u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L26e86:;
    r4 = r8;
L26e88:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata32getControlVideoStabilizationModeEPNS_29ControlVideoStabilizationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L27464; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27464; }
    r4 = 0x38f67u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26ec4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26ec4:;
    r0 = 0xfc2u;
    r1 = 0x38637u;
    r2 = 0x3b787u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b3b6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13183u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r8;
    r8 = 0x4c40au;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L26eec:;
    r5 = 0x38f23u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26f08;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26f08:;
    r0 = 0xfeau;
    r1 = 0x385f5u;
    r2 = 0x3b801u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b374u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13371u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2756e;
L26f1c:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata23getJpegThumbnailQualityEPh(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L27582; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27582; }
    r4 = 0x38ed5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L26f56;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L26f56:;
    r0 = 0x1155u;
    r1 = 0x385a5u;
    r2 = 0x3bcddu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3b324u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14695u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L275de;
L27464:;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L276f2; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata42getControlAvailableVideoStabilizationModesEPNS_39ControlAvailableVideoStabilizationModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L276b0; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L274a2;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L27492:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L276f2; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L27492; }
L274a2:;
    r4 = 0x3896bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L274c0;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L274c0:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x38035u;
    r2 = 0x3b1ecu;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3adb4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13286u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0xfd7u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L276f2;
L274ee:;
    r5 = 0x3891fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2750c;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2750c:;
    r0 = 0xfaau;
    r1 = 0x37fe9u;
    r2 = 0x3b0ebu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ad68u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13105u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2752e:;
    r8 = 0x4bdbeu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L27538:;
    r5 = 0x388d5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27556;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27556:;
    r0 = 0xff2u;
    r1 = 0x37fa1u;
    r2 = 0x3b1d4u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ad20u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13410u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L2756e:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r5;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L27578:;
    r8 = 0x4bd74u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L27582:;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L27648; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r0 & 0xffu;
    { u32 x_ = r0, y_ = 0x64u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L27648; }
    r4 = 0x38879u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L275b2;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L275b2:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    r1 = 0x37f43u;
    r2 = 0x3b6a7u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3acc2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14739u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x115cu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = ~(0x15u);
L275de:;
    r4 = r8;
    r8 = 0x4bd0cu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L275ea:;
    { u32 x_ = r3, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28118; }
    r7 = sp + 0x68u;
    r0 = r9;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata19getControlAeRegionsEPNS_16ControlAeRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L277a0; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L277a0; }
    r4 = 0x387fdu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2762e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2762e:;
    r0 = 0x100au;
    r1 = 0x37ec9u;
    r2 = 0x3b147u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3ac48u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13485u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L27802;
L27648:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata20getJpegThumbnailSizeEPNS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L27704; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27704; }
    r4 = 0x387a9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27682;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27682:;
    r0 = 0x1168u;
    r1 = 0x37e73u;
    r2 = 0x3b609u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3abf2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14789u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r8;
    r8 = 0x4bc46u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L276b0:;
    r8 = 0x3875du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r8 = ((u32)rc_sec_rodata + 2873u);
    r0 = r8;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L276d0;
    r0 = r8;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0 + 0x1u;
L276d0:;
    r0 = 0xfccu;
    r1 = 0x37e25u;
    r2 = 0x3afa3u;
    r3 = r8;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3aba4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13229u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L276f2:;
    r8 = 0x4bbf8u;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    if ((n != v)) { goto L26372; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    goto L26848;
L27704:;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27814; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = sp + 0x68u;
    r1 = r8;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata30getJpegAvailableThumbnailSizesEPNS_27JpegAvailableThumbnailSizesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L278fc; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2774e;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
L27736:;
    r7 = r8 + (r1 << 3);
    { u32 a_ = r7 + 0x4u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r2, y_ = r6, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { { u32 a_ = r7 + 0x8u;  u32 t0_ = W(a_ + 0); r7 = t0_; } }
    if (z) { { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (z) { goto L27814; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L27736; }
L2774e:;
    r4 = 0x386bfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2776c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2776c:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x3b578u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r0 = 0x3ab04u;
    r1 = 0x37d7fu;
    r2 = ((u32)rc_sec_rodata + 14882u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x117eu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2793c;
L277a0:;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r1 = t0_; } }
    if ((n == v)) { { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if ((n == v)) { goto L279ea; }
L277b0:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata27getControlAeAntibandingModeEPNS_24ControlAeAntibandingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2787e; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2787e; }
    r4 = 0x38641u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L277ea;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L277ea:;
    r0 = 0x1032u;
    r1 = 0x37d0du;
    r2 = 0x3b00eu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3aa8cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13616u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L27802:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r8;
    goto L27578;
L27810:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
L27814:;
    r1 = sp + 0x570u;
    r0 = r9;
    r7 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata18getLensFocalLengthEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L27946; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27946; }
    r5 = 0x385d9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27852;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27852:;
    r0 = 0x118bu;
    r1 = 0x37ca3u;
    r2 = 0x3b4ccu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3aa22u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14936u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4ba78u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2787e:;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27a32; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata37getControlAeAvailableAntibandingModesEPNS_34ControlAeAvailableAntibandingModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27bea; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L278bc;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L278ac:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27a32; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L278ac; }
L278bc:;
    r4 = 0x38551u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L278da;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L278da:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x37c1du;
    r2 = 0x3af7bu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3a99cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13709u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1047u;
    goto L26a84;
L278fc:;
    r5 = 0x38511u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2791a;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2791a:;
    r0 = 0x1172u;
    r1 = 0x37bdbu;
    r2 = 0x3b39au;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a95au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14830u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2793c:;
    r8 = 0x4b9b0u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L27946:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27ac4; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = sp + 0x68u;
    r1 = r8;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata32getLensInfoAvailableFocalLengthsEPNS_29LensInfoAvailableFocalLengthsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27c22; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L27994;
    r1 = sp + 0x570u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    S[0] = W(r1 + 0);
    r1 = r8 + 0x4u;
L2797c:;
    S[2] = W(r1 + 0);
    { float x_ = F(S[0]), y_ = F(S[2]); fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L27ac6; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2797c; }
L27994:;
    r4 = 0x38479u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L279b2;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L279b2:;
    r0 = sp + 0x570u;
    r1 = 0x11a0u;
    r2 = 0x3b3bbu;
    r3 = r4;
    S[0] = W(r0 + 0);
    r0 = 0x3a8c2u;
    r2 = ((u32)rc_sec_rodata + 15015u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u64 t_ = __builtin_bit_cast(u64, (double)F(S[0])); S[32] = (u32)t_; S[33] = (u32)(t_ >> 32); }
    { u32 a_ = sp; W(a_ + 0) = r1; W(a_ + 4) = r0;  }
    r1 = 0x37b2bu;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    W(sp + 0x8u + 0) = S[32]; W(sp + 0x8u + 4) = S[33];
    r1 = ((u32)rc_sec_rodata + 557u);
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L27c62;
L279ea:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27a8a; }
    r4 = 0x3841du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27a0e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27a0e:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x3cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x3ad87u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r0 = 0x3a868u;
    r1 = 0x37ae3u;
    r2 = ((u32)rc_sec_rodata + 13517u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1013u;
    goto L26a84;
L27a32:;
    r1 = sp + 0x570u;
    r0 = r9;
    r7 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata32getControlAeExposureCompensationEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L27b76; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27b76; }
    r5 = 0x383bbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27a70;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27a70:;
    r0 = 0x1054u;
    r1 = 0x37a87u;
    r2 = 0x3ae11u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a806u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13753u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2756e;
L27a8a:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L277b0; }
    { u32 x_ = r7, y_ = 0xcu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = 0x0u;
L27a96:;
    { u32 a_ = r7 + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L27ab8; }
    { u32 a_ = r7 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r1 = t1_; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r6 = t0_; r5 = t1_; }
    { u32 a_ = sp; W(a_ + 0) = r6; W(a_ + 4) = r5;  }
    { u64 t = x__ZN9camerahal12CameraDevice28validateRegionIncludedInAreaENS_6RegionENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27cce; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
L27ab8:;
    { u32 x_ = r7, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = r8 + 0x1u;
    { u32 x_ = r8, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L27a96; }
    goto L277b0;
L27ac4:;
    r4 = r7;
L27ac6:;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r2 = 0x1u; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = 0x0u;
    if (z) { r0 = 0x1u; }
    r0 = r0 | r2; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 x_ = r2, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r1 = 0x1u; }
    r0 = r0 | r1; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L27ec6; }
    S[0] = W(sp + 0x4cu + 0);
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if ((z || n != v)) { goto L27ec6; }
    { u32 a_ = sp + 0x5c4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L27b1a;
    r1 = r10 + 0x4u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L27b0a:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27da8; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L27b0a; }
L27b1a:;
    { u32 a_ = r11 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27eba; }
    r4 = 0x382e5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27b46;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27b46:;
    r0 = 0x11c5u;
    r1 = 0x379afu;
    r2 = 0x3b2a8u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a72eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15144u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4b780u;
    r4 = ~(0x12u);
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L27b76:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27c6c; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x68u;
    { u64 t = x__ZN9camerahal14CameraMetadata29getControlAeCompensationRangeEPNS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27e04; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L27ba4; }
    { u32 a_ = sp + 0x6cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27c6e; }
L27ba4:;
    r4 = 0x38269u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27bc2;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27bc2:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r3 = sp + 0x8u;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; r3 = a_ + 12; }
    r0 = 0x3a6b2u;
    r1 = 0x3792du;
    r2 = 0x3ad10u;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13842u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1063u;
    goto L26a84;
L27bea:;
    r5 = 0x38223u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27c08;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27c08:;
    r0 = 0x103cu;
    r1 = 0x378efu;
    r2 = 0x3ac1au;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a66eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13658u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2756e;
L27c22:;
    r5 = 0x381ebu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27c40;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27c40:;
    r0 = 0x1195u;
    r1 = 0x378b5u;
    r2 = 0x3b100u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a634u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14970u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L27c62:;
    r8 = 0x4b68au;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L27c6c:;
    r4 = r7;
L27c6e:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAeTargetFpsRangeEPNS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L27d0a; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27d0a; }
    r4 = 0x38183u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27ca8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27ca8:;
    r0 = 0x1070u;
    r1 = 0x3784du;
    r2 = 0x3ac70u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a5ccu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13906u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r8;
    goto L28118;
L27cce:;
    r4 = 0x3813fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27cec;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27cec:;
    r0 = 0x101eu;
    r1 = 0x3780bu;
    r2 = 0x3aae9u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a58au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13581u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    goto L26a86;
L27d0a:;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L28118; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = sp + 0x68u;
    r1 = r8;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata36getControlAeAvailableTargetFpsRangesEPNS_33ControlAeAvailableTargetFpsRangesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L280d6; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L27d56;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
L27d3c:;
    r7 = r8 + (r1 << 3);
    { u32 a_ = r7 + 0x4u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r2, y_ = r6, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { { u32 a_ = r7 + 0x8u;  u32 t0_ = W(a_ + 0); r7 = t0_; } }
    if (z) { { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (z) { goto L28118; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L27d3c; }
L27d56:;
    r4 = 0x380b7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27d74;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27d74:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x3abfcu;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r0 = 0x3a4fcu;
    r1 = 0x37777u;
    r2 = ((u32)rc_sec_rodata + 13998u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1086u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L28118;
L27da8:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata20getLensFocusDistanceEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L27e3e; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27e3e; }
    r4 = 0x3804du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27dde;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27dde:;
    r0 = 0x11b8u;
    r1 = 0x37717u;
    r2 = 0x3afb7u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a496u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15055u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r7;
    goto L27eba;
L27e04:;
    r5 = 0x38009u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27e22;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27e22:;
    r0 = 0x105eu;
    r1 = 0x376d5u;
    r2 = 0x3aa8du;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a454u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13799u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2756e;
L27e3e:;
    { u32 x_ = r7, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L27eba; }
    S[0] = W(sp + 0x68u + 0);
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (n) { goto L27e5e; }
    S[2] = W(sp + 0x4cu + 0);
    { float x_ = F(S[0]), y_ = F(S[2]); fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if ((z || n != v)) { goto L27eba; }
L27e5e:;
    r4 = 0x37fafu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27e7c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27e7c:;
    r0 = 0x3a3fau;
    r1 = 0x11bfu;
    r2 = 0x3af33u;
    S[0] = W(sp + 0x68u + 0);
    S[2] = W(sp + 0x4cu + 0);
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u64 t_ = __builtin_bit_cast(u64, (double)F(S[2])); S[32] = (u32)t_; S[33] = (u32)(t_ >> 32); }
    { u64 t_ = __builtin_bit_cast(u64, (double)F(S[0])); S[34] = (u32)t_; S[35] = (u32)(t_ >> 32); }
    r2 = ((u32)rc_sec_rodata + 15091u);
    { u32 a_ = sp; W(a_ + 0) = r1; W(a_ + 4) = r0;  }
    r1 = 0x37659u;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    W(sp + 0x8u + 0) = S[34]; W(sp + 0x8u + 4) = S[35];
    W(sp + 0x10u + 0) = S[32]; W(sp + 0x10u + 4) = S[33];
    r1 = ((u32)rc_sec_rodata + 557u);
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
L27eba:;
    r8 = 0x4b430u;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    if ((n != v)) { goto L26372; }
L27ec6:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata31getLensOpticalStabilizationModeEPNS_28LensOpticalStabilizationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L27f2c; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27f2c; }
    r4 = 0x37f2du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27efe;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27efe:;
    r0 = 0x11d1u;
    r1 = 0x375f7u;
    r2 = 0x3af16u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a376u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15182u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4b3cau;
    r4 = r7;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L27f2c:;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L27fb2; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata40getLensInfoAvailableOpticalStabilizationEPNS_37LensInfoAvailableOpticalStabilizationE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2808c; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L27f66;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L27f58:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L27fb2; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L27f58; }
L27f66:;
    r4 = 0x37ea7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27f84;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27f84:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x37571u;
    r2 = 0x3aef0u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3a2f0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15278u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x11e6u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L280cc;
L27fb2:;
    r1 = sp + 0x68u;
    r0 = r9;
    r7 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata19getScalerCropRegionEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L28016; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28016; }
    r5 = 0x37e41u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L27fea;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L27fea:;
    r0 = 0x11f4u;
    r1 = 0x3750bu;
    r2 = 0x3aebbu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a28au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15327u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4b2e0u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28016:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28410; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x570u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata28getSensorInfoActiveArraySizeEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2846a; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x3cu;
    { u64 t = x__ZN9camerahal14CameraMetadata32getScalerAvailableMaxDigitalZoomEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L284a2; }
    r3 = sp + 0x68u;
    { u32 a_ = r3; r0 = W(a_ + 0); r1 = W(a_ + 4); r2 = W(a_ + 8); r3 = W(a_ + 12); }
    { u32 a_ = sp + 0x578u;  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 a_ = sp + 0x57cu;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    S[0] = W(sp + 0x3cu + 0);
    r5 = sp + 0x2cu;
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r5;  }
    W(sp + 0x8u + 0) = S[0];
    { u32 a_ = sp; W(a_ + 0) = r7; W(a_ + 4) = r6;  }
    { u64 t = x__ZN9camerahal12CameraDevice24adjustRectIncludedInAreaENS_9RectangleENS_9ImageSizeEfPS1_(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2851e; }
    r3 = sp + 0x2cu;
    { u32 a_ = r3; r1 = W(a_ + 0); r2 = W(a_ + 4); r3 = W(a_ + 8); }
    { u32 a_ = sp + 0x38u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata19setScalerCropRegionENS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    goto L28562;
L2808c:;
    r5 = 0x37d81u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L280aa;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L280aa:;
    r0 = 0x11dbu;
    r1 = 0x3744bu;
    r2 = 0x3ad95u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a1cau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15225u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L280cc:;
    r8 = 0x4b220u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L280d6:;
    r8 = 0x37d37u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r8 = ((u32)rc_sec_rodata + 2873u);
    r0 = r8;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L280f6;
    r0 = r8;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0 + 0x1u;
L280f6:;
    r0 = 0x107au;
    r1 = 0x373ffu;
    r2 = 0x3a84au;
    r3 = r8;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a17eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13946u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L28118:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L27578; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata27getControlAwbAvailableModesEPNS_24ControlAwbAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2818c; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2814e;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L28140:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L281c6; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L28140; }
L2814e:;
    r4 = 0x37cbfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2816c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2816c:;
    { u32 a_ = sp + 0x50u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3738du;
    r2 = 0x3a867u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3a10cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14089u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x109du;
    goto L26a84;
L2818c:;
    r5 = 0x37c81u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L281aa;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L281aa:;
    r0 = 0x1092u;
    r1 = 0x3734du;
    r2 = 0x3a7feu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a0ccu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14048u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2756e;
L281c6:;
    if (r3 == 0) goto L28236;
    r7 = sp + 0x68u;
    r0 = r9;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata20getControlAwbRegionsEPNS_17ControlAwbRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L28226; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28226; }
    r4 = 0x37c29u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28202;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28202:;
    r0 = 0x10a9u;
    r1 = 0x372f3u;
    r2 = 0x3a7f1u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3a072u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14125u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L28238;
L28226:;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; } }
    if ((n == v)) { { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if ((n == v)) { goto L28384; }
L28236:;
    r8 = r4;
L28238:;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L28372; }
    S[0] = W(sp + 0x4cu + 0);
    r4 = r8;
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if ((z || n != v)) { goto L28374; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x570u;
    r1 = r7;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAfAvailableModesEPNS_23ControlAfAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L282d0; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L28286;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L28278:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28314; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L28278; }
L28286:;
    r4 = 0x37b87u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L282a4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L282a4:;
    { u32 a_ = sp + 0x54u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x37255u;
    r2 = 0x3a801u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x39fd4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14299u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x10dau;
L282c0:;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
L282c2:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L28374;
L282d0:;
    r8 = 0x37b3du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r8 = ((u32)rc_sec_rodata + 2873u);
    r0 = r8;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L282f0;
    r0 = r8;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0 + 0x1u;
L282f0:;
    r0 = 0x10cfu;
    r1 = 0x37205u;
    r2 = 0x3a789u;
    r3 = r8;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39f84u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14259u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L28374;
L28314:;
    if (r3 == 0) goto L28374;
    r7 = sp + 0x68u;
    r0 = r9;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata19getControlAfRegionsEPNS_16ControlAfRegionsE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L28414; }
    { u32 x_ = r8, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28414; }
    r4 = 0x37adbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28350;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28350:;
    r0 = 0x10e5u;
    r1 = 0x371a5u;
    r2 = 0x3a774u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39f24u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14334u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L28372:;
    r4 = r8;
L28374:;
    r8 = 0x4af76u;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    if ((n == v)) { goto L26852; }
    goto L26372;
L28384:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L283d8; }
    r4 = 0x37a83u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L283a8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L283a8:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x40u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x3a66eu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r0 = 0x39eceu;
    r1 = 0x37149u;
    r2 = ((u32)rc_sec_rodata + 14158u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x10b2u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
L283ca:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = ~(0x15u);
    goto L28238;
L283d8:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28236; }
    { u32 x_ = r7, y_ = 0xcu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = 0x0u;
L283e4:;
    { u32 a_ = r7 + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L28404; }
    { u32 a_ = r7 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r1 = t1_; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r6 = t0_; r5 = t1_; }
    { u32 a_ = sp; W(a_ + 0) = r6; W(a_ + 4) = r5;  }
    { u64 t = x__ZN9camerahal12CameraDevice28validateRegionIncludedInAreaENS_6RegionENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L284e4; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
L28404:;
    { u32 x_ = r7, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = r8 + 0x1u;
    { u32 x_ = r8, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L283e4; }
    goto L28236;
L28410:;
    r4 = r7;
    goto L2856e;
L28414:;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r1 = t0_; } }
    if ((n == v)) { { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if ((n != v)) { goto L28374; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28792; }
    r4 = 0x379e3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28448;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28448:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x44u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x3a69eu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r1;  }
    r0 = 0x39e2eu;
    r1 = 0x370a9u;
    r2 = ((u32)rc_sec_rodata + 14366u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x10eeu;
    goto L282c0;
L2846a:;
    r7 = 0x379a3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r7 = ((u32)rc_sec_rodata + 2873u);
    r0 = r7;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28488;
    r0 = r7;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28488:;
    r0 = 0x11ffu;
    r1 = 0x3706fu;
    r2 = 0x3a27bu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39deeu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13371u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L284d8;
L284a2:;
    r7 = 0x3796bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r7 = ((u32)rc_sec_rodata + 2873u);
    r0 = r7;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L284c0;
    r0 = r7;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L284c0:;
    r0 = 0x1205u;
    r1 = 0x37037u;
    r2 = 0x3aa08u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39db6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15360u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L284d8:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r7;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L28562;
L284e4:;
    r4 = 0x37929u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28502;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28502:;
    r0 = 0x10bdu;
    r1 = 0x36ff5u;
    r2 = 0x3a555u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39d74u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14223u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    goto L283ca;
L2851e:;
    r4 = 0x378efu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2853c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2853c:;
    r0 = 0x120du;
    r1 = 0x36fb9u;
    r2 = 0x3a9b0u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39d38u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15398u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
L28562:;
    r8 = 0x4ad88u;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    if ((n != v)) { goto L26372; }
L2856e:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata32getColorCorrectionAberrationModeEPNS_14AberrationModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L285d4; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L285d4; }
    r4 = 0x37885u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L285a6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L285a6:;
    r0 = 0x121du;
    r1 = 0x36f4fu;
    r2 = 0x3a96au;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39cceu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15434u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4ad22u;
    r4 = r7;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L285d4:;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2865a; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata42getColorCorrectionAvailableAberrationModesEPNS_39ColorCorrectionAvailableAberrationModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28748; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2860e;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L28600:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2865a; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L28600; }
L2860e:;
    r4 = 0x377ffu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2862c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2862c:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x36ec9u;
    r2 = 0x3a939u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x39c48u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15519u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1232u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L28788;
L2865a:;
    r1 = sp + 0x570u;
    r0 = r9;
    r7 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata21getNoiseReductionModeEPNS_18NoiseReductionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L286c0; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L286c0; }
    r5 = 0x37797u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28694;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28694:;
    r0 = 0x123fu;
    r1 = 0x36e61u;
    r2 = 0x3a8fcu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39be0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15562u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4ac36u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L286c0:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2884e; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata44getNoiseReductionAvailableNoiseReductionModeEPNS_41NoiseReductionAvailableNoiseReductionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L287c8; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L286fc;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L286ec:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2884c; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L286ec; }
L286fc:;
    r4 = 0x37711u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2871a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2871a:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x36ddbu;
    r2 = 0x3a8e4u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x39b5au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15672u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1254u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L28808;
L28748:;
    r5 = 0x376c5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28766;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28766:;
    r0 = 0x1227u;
    r1 = 0x36d8fu;
    r2 = 0x3a7cfu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39b0eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15471u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L28788:;
    r8 = 0x4ab64u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28792:;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28374; }
    { u32 x_ = r7, y_ = 0xcu, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = 0x0u;
L2879e:;
    { u32 a_ = r7 + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L287bc; }
    { u32 a_ = r7 + 0xfffffff8u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r1 = t1_; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 a_ = sp + 0x34u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r6 = t0_; r5 = t1_; }
    { u32 a_ = sp; W(a_ + 0) = r6; W(a_ + 4) = r5;  }
    { u64 t = x__ZN9camerahal12CameraDevice28validateRegionIncludedInAreaENS_6RegionENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28812;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
L287bc:;
    { u32 x_ = r7, y_ = 0x14u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = r8 + 0x1u;
    { u32 x_ = r8, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2879e; }
    goto L28374;
L287c8:;
    r5 = 0x37645u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L287e6;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L287e6:;
    r0 = 0x1249u;
    r1 = 0x36d0fu;
    r2 = 0x3a7d4u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39a8eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15604u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L28808:;
    r8 = 0x4aae4u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28812:;
    r4 = 0x375fbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28830;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28830:;
    r0 = 0x10f9u;
    r1 = 0x36cc7u;
    r2 = 0x3a2f6u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39a46u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 14430u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    goto L282c2;
L2884c:;
    r7 = r4;
L2884e:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata14getTonemapModeEPNS_11TonemapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L288b2; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L288b2; }
    r5 = 0x375a5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28886;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28886:;
    r0 = 0x1262u;
    r1 = 0x36c71u;
    r2 = 0x3a7aau;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x399f0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15720u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L2889e:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r5;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L288a8:;
    r8 = 0x4aa44u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L288b2:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28938; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata31getTonemapAvailableToneMapModesEPNS_28TonemapAvailableToneMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2899e; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L288ec;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L288dc:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28aac; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L288dc; }
L288ec:;
    r4 = 0x37521u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2890a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2890a:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x36bebu;
    r2 = 0x3a77bu;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3996au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15807u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1278u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L288a8;
L28938:;
    r4 = r7;
L2893a:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata16getControlAeLockEPNS_13ControlAeLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L289d6; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L289d6; }
    r4 = 0x374bbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28970;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28970:;
    r0 = 0x12cbu;
    r1 = 0x36b85u;
    r2 = 0x3a894u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39904u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16190u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4a958u;
    r4 = r7;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2899e:;
    r5 = 0x3746fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L289bc;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L289bc:;
    r0 = 0x126du;
    r1 = 0x36b3bu;
    r2 = 0x3a696u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x398bau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15754u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2889e;
L289d6:;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28a48; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x570u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata25getControlAeLockAvailableEPNS_22ControlAeLockAvailableE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28b92; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 != 0) goto L28a48;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L28a48; }
    r4 = 0x3740bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28a20;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28a20:;
    r0 = 0x12dau;
    r1 = 0x36ad5u;
    r2 = 0x3a828u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39854u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16258u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L28bd2;
L28a48:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata17getControlAwbLockEPNS_14ControlAwbLockE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L28b1e; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28b1e; }
    r4 = 0x373adu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28a7e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28a7e:;
    r0 = 0x12e7u;
    r1 = 0x36a77u;
    r2 = 0x3a7edu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x397f6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16293u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4a84au;
    r4 = r7;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28aac:;
    { u32 x_ = r3, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L28fe2; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x2cu;
    { u64 t = x__ZN9camerahal14CameraMetadata24getTonemapMaxCurvePointsEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28ccc; }
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata19getTonemapCurveBlueEPNS_16TonemapCurveBlueE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L28d58; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28d58; }
    r4 = 0x37327u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28b04;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28b04:;
    r0 = 0x128cu;
    r1 = 0x369f3u;
    r2 = 0x3a5d9u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39772u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15893u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L28fd6;
L28b1e:;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28bdc; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x570u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata26getControlAwbLockAvailableEPNS_23ControlAwbLockAvailableE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28d0e; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L28bdc; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L28bdc; }
    r4 = 0x372c1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28b6a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28b6a:;
    r0 = 0x12f6u;
    r1 = 0x3698bu;
    r2 = 0x3a747u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3970au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16363u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L28d4e;
L28b92:;
    r5 = 0x3727bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28bb0;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28bb0:;
    r0 = 0x12d5u;
    r1 = 0x36945u;
    r2 = 0x3a671u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x396c4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16219u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L28bd2:;
    r8 = 0x4a71au;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28bdc:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata14getShadingModeEPNS_11ShadingModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L28c42; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28c42; }
    r4 = 0x37217u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28c14;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28c14:;
    r0 = 0x1303u;
    r1 = 0x368e1u;
    r2 = 0x3a6c1u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39660u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16399u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4a6b4u;
    r4 = r7;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28c42:;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28da2; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata24getShadingAvailableModesEPNS_21ShadingAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28ee6; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L28c80;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L28c70:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28da2; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L28c70; }
L28c80:;
    r4 = 0x3718du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28c9e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28c9e:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x36857u;
    r2 = 0x3a686u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x395d6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16478u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1318u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L28f26;
L28ccc:;
    r7 = 0x37141u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r7 = ((u32)rc_sec_rodata + 2873u);
    r0 = r7;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28cea;
    r0 = r7;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28cea:;
    r0 = 0x1282u;
    r1 = 0x3680bu;
    r2 = 0x3a3c3u;
    r3 = r7;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3958au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15847u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L28fe2;
L28d0e:;
    r5 = 0x370ffu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28d2c;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28d2c:;
    r0 = 0x12f1u;
    r1 = 0x367c9u;
    r2 = 0x3a55du;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39548u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16323u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L28d4e:;
    r8 = 0x4a59eu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28d58:;
    { u32 x_ = r7, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L28e08; }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x7fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L28e08; }
    r4 = 0x370abu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28d80;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28d80:;
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3677bu;
    r2 = 0x3a389u;
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x80u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15933u);
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x394f4u;
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1294u;
    goto L28f78;
L28da2:;
    r1 = sp + 0x570u;
    r0 = r9;
    r7 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata31getStatisticsLensShadingMapModeEPNS_28StatisticsLensShadingMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L28e5c; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28e5c; }
    r5 = 0x3704fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28ddc;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28ddc:;
    r0 = 0x1325u;
    r1 = 0x36719u;
    r2 = 0x3a570u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39498u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16518u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4a4eeu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28e08:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata20getTonemapCurveGreenEPNS_17TonemapCurveGreenE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L28f30; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L28f30; }
    r4 = 0x36fe9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28e42;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28e42:;
    r0 = 0x12a0u;
    r1 = 0x366b5u;
    r2 = 0x3a2feu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39434u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 15992u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L28fd6;
L28e5c:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29090; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata45getStatisticsInfoAvailableLensShadingMapModesEPNS_28AvailableLensShadingMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L28ff2; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L28e9a;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L28e8a:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2908e; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L28e8a; }
L28e9a:;
    r4 = 0x36f73u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28eb8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28eb8:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3663du;
    r2 = 0x3a4f1u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x393bcu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16611u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x133au;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L29032;
L28ee6:;
    r5 = 0x36f27u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28f04;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28f04:;
    r0 = 0x130du;
    r1 = 0x365f1u;
    r2 = 0x3a3f3u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39370u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16433u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L28f26:;
    r8 = 0x4a3c6u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L28f30:;
    { u32 x_ = r7, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L28f88; }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x7fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L28f88; }
    r4 = 0x36ed3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28f58;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28f58:;
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x365a3u;
    r2 = 0x3a215u;
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x80u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16033u);
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3931cu;
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x12a8u;
L28f78:;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = ~(0x15u);
    goto L28fe0;
L28f88:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata18getTonemapCurveRedEPNS_15TonemapCurveRedE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2903c; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2903c; }
    r4 = 0x36e6du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L28fbe;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L28fbe:;
    r0 = 0x12b4u;
    r1 = 0x36539u;
    r2 = 0x3a1e7u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x392b8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16093u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L28fd6:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L28fe0:;
    r4 = r7;
L28fe2:;
    r8 = 0x4a308u;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    if ((n == v)) { goto L2893a; }
    goto L26372;
L28ff2:;
    r5 = 0x36e1bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29010;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29010:;
    r0 = 0x132fu;
    r1 = 0x364e5u;
    r2 = 0x3a365u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x39264u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16559u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L29032:;
    r8 = 0x4a2bau;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2903c:;
    { u32 x_ = r7, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L28fe2; }
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x7fu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L28fe2; }
    r4 = 0x36dc7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29064;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29064:;
    { u32 a_ = sp + 0x2cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x36499u;
    r2 = 0x3a16eu;
    r3 = r4;
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x80u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16132u);
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x39214u;
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x12bcu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L28fe2;
L2908e:;
    r7 = r4;
L29090:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata24getStatisticsOisDataModeEPNS_21StatisticsOisDataModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L290ec; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L290ec; }
    r5 = 0x36d65u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L290c6;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L290c6:;
    r0 = 0x1347u;
    r1 = 0x36435u;
    r2 = 0x3a318u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x391b4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16658u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4a20au;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L290ec:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L296fa; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata38getStatisticsInfoAvailableOisDataModesEPNS_25InfoAvailableOisDataModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2916c; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L29128;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L29118:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L296f8; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L29118; }
L29128:;
    r4 = 0x36ce7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29144;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29144:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x363b7u;
    r2 = 0x3a2e9u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x39136u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16737u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x135cu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L291a4;
L2916c:;
    r5 = 0x36ca3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29188;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29188:;
    r0 = 0x1351u;
    r1 = 0x36373u;
    r2 = 0x3a278u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x390f2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16692u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L291a4:;
    r8 = 0x4a148u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L296f8:;
    r7 = r4;
L296fa:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata27getDistortionCorrectionModeEPNS_24DistortionCorrectionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2975e; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2975e; }
    r5 = 0x366f9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29732;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29732:;
    r0 = 0x1369u;
    r1 = 0x35dc3u;
    r2 = 0x39d1du;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38b42u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16777u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x49b98u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2975e:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2982e; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata37getDistortionCorrectionAvailableModesEPNS_34DistortionCorrectionAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L297e2; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L29796;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L29788:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2982c; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L29788; }
L29796:;
    r4 = 0x36677u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L297b4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L297b4:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x35d41u;
    r2 = 0x39d06u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x38ac0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16884u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x137eu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L29822;
L297e2:;
    r5 = 0x3662bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29800;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29800:;
    r0 = 0x1373u;
    r1 = 0x35cf5u;
    r2 = 0x39c7fu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38a74u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16825u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L29822:;
    r8 = 0x49acau;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2982c:;
    r7 = r4;
L2982e:;
    { u32 a_ = r11 + 0x94u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal10ConfigUtil13isHwLevelFullEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a37a; }
    { u32 a_ = sp + 0x58u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2984c;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (!z) { goto L29d4e; }
L2984c:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata15getLensApertureEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L298b0; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L298b0; }
    r5 = 0x365a7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29884;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29884:;
    r0 = 0x138fu;
    r1 = 0x35c71u;
    r2 = 0x39c6cu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x389f0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16938u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x49a46u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L298b0:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29950; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata29getLensInfoAvailableAperturesEPNS_26LensInfoAvailableAperturesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29a50; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L2994e; }
    r1 = sp + 0x570u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    S[0] = W(r1 + 0);
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L298e2:;
    S[2] = W(r1 + 0);
    { float x_ = F(S[0]), y_ = F(S[2]); fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L2994e; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L298e2; }
    r4 = 0x36515u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29916;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29916:;
    r0 = sp + 0x570u;
    r1 = 0x13a4u;
    r2 = 0x39c30u;
    r3 = r4;
    S[0] = W(r0 + 0);
    r0 = 0x3895eu;
    r2 = ((u32)rc_sec_rodata + 17024u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u64 t_ = __builtin_bit_cast(u64, (double)F(S[0])); S[32] = (u32)t_; S[33] = (u32)(t_ >> 32); }
    { u32 a_ = sp; W(a_ + 0) = r1; W(a_ + 4) = r0;  }
    r1 = 0x35bc7u;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    W(sp + 0x8u + 0) = S[32]; W(sp + 0x8u + 4) = S[33];
    r1 = ((u32)rc_sec_rodata + 557u);
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L29a90;
L2994e:;
    r7 = r4;
L29950:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata21getSensorExposureTimeEPx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L299b4; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L299b4; }
    r5 = 0x364a3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29988;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29988:;
    r0 = 0x13b1u;
    r1 = 0x35b6du;
    r2 = 0x39be7u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x388ecu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17065u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x49942u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L299b4:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29ae6; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x68u;
    { u64 t = x__ZN9camerahal14CameraMetadata30getSensorInfoExposureTimeRangeEPNS_9RangeLongE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29a9a; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 x_ = r0, y_ = r2, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = r3; u64 w_ = (u64)x_ + (u32)~y_ + (c ? 1u : 0u); u32 t_ = (u32)w_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; c = (w_ >> 32) != 0; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L299f2; }
    { u32 a_ = sp + 0x70u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r1; u64 w_ = (u64)x_ + (u32)~y_ + (c ? 1u : 0u); u32 t_ = (u32)w_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; c = (w_ >> 32) != 0; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { goto L29ae4; }
L299f2:;
    r4 = 0x3641bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29a10;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29a10:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r7 = sp + 0x68u;
    r12 = sp + 0x8u;
    { u32 a_ = r7; r2 = W(a_ + 0); r3 = W(a_ + 4); r7 = W(a_ + 8); }
    { u32 a_ = sp + 0x74u;  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 a_ = sp + 0x1cu; W(a_ + 0) = r6;  }
    { u32 a_ = r12; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; W(a_ + 12) = r3; W(a_ + 16) = r7; }
    r0 = 0x38856u;
    r1 = 0x35ad1u;
    r2 = 0x39b75u;
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17107u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x13c0u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L29ada;
L29a50:;
    r5 = 0x363bdu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29a6e;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29a6e:;
    r0 = 0x1399u;
    r1 = 0x35a87u;
    r2 = 0x39aa5u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38806u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 16973u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L29a90:;
    r8 = 0x4985cu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29a9a:;
    r5 = 0x36373u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29ab8;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29ab8:;
    r0 = 0x13bbu;
    r1 = 0x35a3du;
    r2 = 0x37ef7u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x387bcu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9961u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L29ada:;
    r8 = 0x49812u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29ae4:;
    r7 = r4;
L29ae6:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata22getSensorFrameDurationEPx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L29b48; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L29b48; }
    r5 = 0x3630fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29b1c;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29b1c:;
    r0 = 0x13cdu;
    r1 = 0x359d9u;
    r2 = 0x39ac8u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38758u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17182u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x497aeu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29b48:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29c20; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x570u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata29getSensorInfoMaxFrameDurationEPx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29bd4; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r1 = t1_; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r1; u64 w_ = (u64)x_ + (u32)~y_ + (c ? 1u : 0u); u32 t_ = (u32)w_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; c = (w_ >> 32) != 0; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n == v)) { goto L29c1e; }
    r4 = 0x36293u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29b98;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29b98:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r1 = t1_; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r12 = sp + 0x8u;
    { u32 a_ = r12; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; W(a_ + 12) = r3; }
    r0 = 0x386d2u;
    r1 = 0x3594du;
    r2 = 0x39a9bu;
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17277u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x13dcu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L29c14;
L29bd4:;
    r5 = 0x36239u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29bf2;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29bf2:;
    r0 = 0x13d7u;
    r1 = 0x35903u;
    r2 = 0x39a1du;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38682u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17225u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L29c14:;
    r8 = 0x496d8u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29c1e:;
    r7 = r4;
L29c20:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata20getSensorSensitivityEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L29c84; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L29c84; }
    r5 = 0x361d3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29c58;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29c58:;
    r0 = 0x13e9u;
    r1 = 0x3589du;
    r2 = 0x39a2du;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3861cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17343u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x49672u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29c84:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29d4e; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x68u;
    { u64 t = x__ZN9camerahal14CameraMetadata29getSensorInfoSensitivityRangeEPNS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29d02; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L29cb0; }
    { u32 a_ = sp + 0x6cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29d4c; }
L29cb0:;
    r4 = 0x3615du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29cce;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29cce:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r3 = sp + 0x8u;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; r3 = a_ + 12; }
    r0 = 0x385a4u;
    r1 = 0x3581fu;
    r2 = 0x399d7u;
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17383u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x13f8u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L29d42;
L29d02:;
    r5 = 0x3610bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29d20;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29d20:;
    r0 = 0x13f3u;
    r1 = 0x357d5u;
    r2 = 0x37be5u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38554u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 9791u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L29d42:;
    r8 = 0x495aau;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29d4c:;
    r7 = r4;
L29d4e:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata11getEdgeModeEPNS_8EdgeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L29db2; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L29db2; }
    r5 = 0x360a5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29d86;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29d86:;
    r0 = 0x1406u;
    r1 = 0x3576fu;
    r2 = 0x3996au;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x384eeu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17450u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x49544u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29db2:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29e82; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata25getEdgeAvailableEdgeModesEPNS_22EdgeAvailableEdgeModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29e36; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L29dea;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L29ddc:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L29e80; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L29ddc; }
L29dea:;
    r4 = 0x36023u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29e08;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29e08:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x356edu;
    r2 = 0x39937u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3846cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17529u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x141bu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L29e76;
L29e36:;
    r5 = 0x35fd7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29e54;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29e54:;
    r0 = 0x1410u;
    r1 = 0x356a1u;
    r2 = 0x398bcu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38420u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17482u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L29e76:;
    r8 = 0x49476u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29e80:;
    r7 = r4;
L29e82:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata15getHotPixelModeEPNS_12HotPixelModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L29ee6; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L29ee6; }
    r5 = 0x35f71u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29eba;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29eba:;
    r0 = 0x1428u;
    r1 = 0x3563bu;
    r2 = 0x398aau;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x383bau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17566u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x49410u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29ee6:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29fb6; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata33getHotPixelAvailableHotPixelModesEPNS_30HotPixelAvailableHotPixelModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L29f6a; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L29f1e;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L29f10:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L29fb4; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L29f10; }
L29f1e:;
    r4 = 0x35eefu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29f3c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29f3c:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x355b9u;
    r2 = 0x39885u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x38338u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17659u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x143du;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L29faa;
L29f6a:;
    r5 = 0x35ea3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29f88;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29f88:;
    r0 = 0x1432u;
    r1 = 0x3556du;
    r2 = 0x39800u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x382ecu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17602u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L29faa:;
    r8 = 0x49342u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L29fb4:;
    r7 = r4;
L29fb6:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata20getLensFilterDensityEPf(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a01a; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a01a; }
    r5 = 0x35e3du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L29fee;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L29fee:;
    r0 = 0x144au;
    r1 = 0x35507u;
    r2 = 0x397fdu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38286u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17701u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x492dcu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a01a:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a112; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata35getLensInfoAvailableFilterDensitiesEPNS_32LensInfoAvailableFilterDensitiesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a0c6; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((c && !z)) { goto L2a04e; }
    S[0] = W(sp + 0x6cu + 0);
    { float x_ = F(S[0]), y_ = 0.0f; fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L2a110; }
    if (r0 == 0) goto L2a070;
L2a04e:;
    r1 = sp + 0x570u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    S[0] = W(r1 + 0);
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a05a:;
    S[2] = W(r1 + 0);
    { float x_ = F(S[0]), y_ = F(S[2]); fn = x_ < y_; fz = x_ == y_; fc = !(x_ < y_); fv = x_ != x_ || y_ != y_; }
    n = fn; z = fz; c = fc; v = fv;
    if (z) { goto L2a110; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r1, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2a05a; }
L2a070:;
    r4 = 0x35d9du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a08e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a08e:;
    r0 = sp + 0x570u;
    r1 = 0x1460u;
    r2 = 0x397c0u;
    r3 = r4;
    S[0] = W(r0 + 0);
    r0 = 0x381e6u;
    r2 = ((u32)rc_sec_rodata + 17800u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u64 t_ = __builtin_bit_cast(u64, (double)F(S[0])); S[32] = (u32)t_; S[33] = (u32)(t_ >> 32); }
    { u32 a_ = sp; W(a_ + 0) = r1; W(a_ + 4) = r0;  }
    r1 = 0x3544fu;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    W(sp + 0x8u + 0) = S[32]; W(sp + 0x8u + 4) = S[33];
    r1 = ((u32)rc_sec_rodata + 557u);
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2a106;
L2a0c6:;
    r5 = 0x35d47u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a0e4;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a0e4:;
    r0 = 0x1454u;
    r1 = 0x35411u;
    r2 = 0x39730u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x38190u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17742u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2a106:;
    r8 = 0x491e6u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a110:;
    r7 = r4;
L2a112:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata24getSensorTestPatternModeEPNS_21SensorTestPatternModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a176; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a176; }
    r5 = 0x35ce1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a14a;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a14a:;
    r0 = 0x146eu;
    r1 = 0x353abu;
    r2 = 0x39733u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3812au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17847u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x49180u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a176:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a246; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata34getSensorAvailableTestPatternModesEPNS_31SensorAvailableTestPatternModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a1fa; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2a1ae;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2a1a0:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a244; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2a1a0; }
L2a1ae:;
    r4 = 0x35c5fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a1cc;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a1cc:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x35329u;
    r2 = 0x39718u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x380a8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17950u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1483u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2a23a;
L2a1fa:;
    r5 = 0x35c13u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a218;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a218:;
    r0 = 0x1478u;
    r1 = 0x352ddu;
    r2 = 0x39693u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3805cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 17893u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2a23a:;
    r8 = 0x490b2u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a244:;
    r7 = r4;
L2a246:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata28getStatisticsHotPixelMapModeEPNS_25StatisticsHotPixelMapModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a2aa; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a2aa; }
    r5 = 0x35badu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a27e;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a27e:;
    r0 = 0x1490u;
    r1 = 0x35277u;
    r2 = 0x3969au;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37ff6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18002u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4904cu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a2aa:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a37a; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata42getStatisticsInfoAvailableHotPixelMapModesEPNS_39StatisticsInfoAvailableHotPixelMapModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a32e; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2a2e2;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2a2d4:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a378; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2a2d4; }
L2a2e2:;
    r4 = 0x35b2bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a300;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a300:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x351f5u;
    r2 = 0x3968eu;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x37f74u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18120u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x14a5u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2a36e;
L2a32e:;
    r5 = 0x35adfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a34c;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a34c:;
    r0 = 0x149au;
    r1 = 0x351a9u;
    r2 = 0x395ffu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37f28u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18053u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2a36e:;
    r8 = 0x48f7eu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a378:;
    r7 = r4;
L2a37a:;
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r11 + 0x144u; W(a_ + 0) = r0;  }
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagStatisticsObjectSelectTriggerEPNS_36SonyTagStatisticsObjectSelectTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a3da; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a3da; }
    r5 = 0x35a75u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a3b6;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a3b6:;
    r0 = 0x14b7u;
    r1 = 0x3513fu;
    r2 = 0x39606u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37ebeu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18166u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L2a42c;
L2a3da:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2a436; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2a436; }
    r4 = 0x35a29u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a402;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a402:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x350f5u;
    r2 = 0x395e7u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x37e74u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18209u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x14c0u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
L2a42c:;
    r8 = 0x48ec0u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a436:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata43getSonyTagStatisticsObjectSelectTriggerAreaEPNS_6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a498; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a498; }
    r5 = 0x359bfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a46c;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a46c:;
    r0 = 0x14cdu;
    r1 = 0x3508bu;
    r2 = 0x395aeu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37e0au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18258u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L2a484:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r5;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x48e5eu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a498:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2a4cc; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x570u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata28getSensorInfoActiveArraySizeEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a582; }
    r3 = sp + 0x68u;
    { u32 a_ = r3; r0 = W(a_ + 0); r1 = W(a_ + 4); r2 = W(a_ + 8); r3 = W(a_ + 12); }
    { u32 a_ = sp + 0x578u;  u32 t0_ = W(a_ + 0); r8 = t0_; }
    { u32 a_ = sp + 0x57cu;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r8; W(a_ + 4) = r4;  }
    { u64 t = x__ZN9camerahal12CameraDevice28validateRegionIncludedInAreaENS_6RegionENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a5ba; }
L2a4cc:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata37getSonyTagStatisticsFaceSelectTriggerEPNS_34SonyTagStatisticsFaceSelectTriggerE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a526; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a526; }
    r5 = 0x35929u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a502;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a502:;
    r0 = 0x14ebu;
    r1 = 0x34ff3u;
    r2 = 0x395a9u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37d72u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18405u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L2a578;
L2a526:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2a618; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2a618; }
    r4 = 0x358ddu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a54e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a54e:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x34fa9u;
    r2 = 0x39588u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x37d28u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18446u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x14f4u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
L2a578:;
    r8 = 0x48d74u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a582:;
    r5 = 0x3588bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a5a0;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a5a0:;
    r0 = 0x14d5u;
    r1 = 0x34f57u;
    r2 = 0x38163u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37cd6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13371u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2a484;
L2a5ba:;
    r5 = 0x35853u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a5d8;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a5d8:;
    r3 = sp + 0x68u;
    r12 = sp + 0x10u;
    { u32 a_ = r3; r0 = W(a_ + 0); r1 = W(a_ + 4); r2 = W(a_ + 8); r3 = W(a_ + 12); }
    { u32 a_ = r12; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; W(a_ + 12) = r3; }
    r0 = 0x37c96u;
    r1 = 0x34f11u;
    r2 = 0x39464u;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r8; W(a_ + 4) = r4;  }
    r3 = r5;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18306u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x14dfu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x48cdeu;
    r4 = ~(0x15u);
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a618:;
    r1 = sp + 0x68u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata41getSonyTagStatisticsFaceSelectTriggerAreaEPNS_6RegionE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a672; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a672; }
    r7 = 0x357ddu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r7 = ((u32)rc_sec_rodata + 2873u);
    r0 = r7;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a64e;
    r0 = r7;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a64e:;
    r0 = 0x1501u;
    r1 = 0x34ea9u;
    r2 = 0x394b7u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37c28u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18493u);
    r0 = ((u32)rc_sec_rodata + 12208u);
L2a666:;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r7;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L2a702;
L2a672:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2a700; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x570u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata28getSensorInfoActiveArraySizeEPNS_9RectangleE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a80a; }
    r3 = sp + 0x68u;
    { u32 a_ = r3; r0 = W(a_ + 0); r1 = W(a_ + 4); r2 = W(a_ + 8); r3 = W(a_ + 12); }
    { u32 a_ = sp + 0x578u;  u32 t0_ = W(a_ + 0); r8 = t0_; }
    { u32 a_ = sp + 0x57cu;  u32 t0_ = W(a_ + 0); r10 = t0_; }
    { u32 a_ = sp; W(a_ + 0) = r8; W(a_ + 4) = r10;  }
    { u64 t = x__ZN9camerahal12CameraDevice28validateRegionIncludedInAreaENS_6RegionENS_9ImageSizeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r4 = r7;
    if (!z) { goto L2a702; }
    r4 = 0x35763u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a6c8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a6c8:;
    r3 = sp + 0x68u;
    r12 = sp + 0x10u;
    { u32 a_ = r3; r0 = W(a_ + 0); r1 = W(a_ + 4); r2 = W(a_ + 8); r3 = W(a_ + 12); }
    { u32 a_ = r12; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; W(a_ + 12) = r3; }
    r0 = 0x37ba6u;
    r1 = 0x34e21u;
    r2 = 0x3945du;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r8; W(a_ + 4) = r10;  }
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18539u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1513u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2a702;
L2a700:;
    r4 = r7;
L2a702:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2a772; }
    { u32 a_ = sp + 0x60u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2a772; }
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagStatisticsFaceSmileScoresModeEPNS_36SonyTagStatisticsFaceSmileScoresModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a784; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a784; }
    r4 = 0x356e7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a744;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a744:;
    r0 = 0x1520u;
    r1 = 0x34db1u;
    r2 = 0x3944eu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37b30u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18636u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x48b84u;
    r4 = r7;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a772:;
    r8 = 0x48b76u;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    if ((!z && n == v)) { goto L263b2; }
    goto L26372;
L2a784:;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a8d2; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata52getSonyTagStatisticsInfoAvailableFaceSmileScoresModeEPNS_49SonyTagStatisticsInfoAvailableFaceSmileScoresModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a842; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2a7be;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2a7b0:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a88c; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2a7b0; }
L2a7be:;
    r4 = 0x3564fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a7dc;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a7dc:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x34d1bu;
    r2 = 0x3941bu;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x37a9au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18735u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1535u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
L2a7fc:;
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    r3 = r4;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2a882;
L2a80a:;
    r7 = 0x35603u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r7 = ((u32)rc_sec_rodata + 2873u);
    r0 = r7;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a828;
    r0 = r7;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a828:;
    r0 = 0x1509u;
    r1 = 0x34ccfu;
    r2 = 0x37edbu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37a4eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13371u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    goto L2a666;
L2a842:;
    r5 = 0x355cbu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a860;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a860:;
    r0 = 0x152au;
    r1 = 0x34c95u;
    r2 = 0x3935eu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37a14u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18680u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2a882:;
    r8 = 0x48a6au;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a88c:;
    { u32 x_ = r3, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L2a8d2; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!c || z)) { goto L2a8d2; }
    r4 = 0x35575u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a8b6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a8b6:;
    r0 = 0x153eu;
    r1 = 0x34c41u;
    r2 = 0x39373u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x379c0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18785u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    goto L2a7fc;
L2a8d2:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata35getSonyTagStatisticsSceneDetectModeEPNS_32SonyTagStatisticsSceneDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = r0;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2a938; }
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a938; }
    r4 = 0x35521u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a90a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a90a:;
    r0 = 0x154cu;
    r1 = 0x34bebu;
    r2 = 0x39367u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3796au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18859u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x489beu;
    r4 = r7;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2a938:;
    { u32 x_ = r7, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2a9c2; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r8 = sp + 0x68u;
    r1 = r8;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata48getSonyTagStatisticsInfoAvailableSceneDetectModeEPNS_45SonyTagStatisticsInfoAvailableSceneDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2aab2; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2a976;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = r8 + 0x4u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2a968:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r3, y_ = r6, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2a9c2; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2a968; }
L2a976:;
    r4 = 0x35497u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a994;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a994:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x34b61u;
    r2 = 0x39336u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x378e0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18948u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1561u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2aaf2;
L2a9c2:;
    r1 = sp + 0x570u;
    r0 = r9;
    r8 = r4;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagStatisticsConditionDetectModeEPNS_36SonyTagStatisticsConditionDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2aa28; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2aa28; }
    r5 = 0x3542fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2a9fc;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2a9fc:;
    r0 = 0x156du;
    r1 = 0x34af9u;
    r2 = 0x392fbu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37878u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18993u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x488ceu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2aa28:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2aafc; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r10 = sp + 0x68u;
    r1 = r10;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata52getSonyTagStatisticsInfoAvailableConditionDetectModeEPNS_49SonyTagStatisticsInfoAvailableConditionDetectModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2abbc; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2aa66;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = r10 + 0x4u;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2aa58:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r6 = t0_; }
    { u32 x_ = r3, y_ = r6, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2aafc; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2aa58; }
L2aa66:;
    r4 = 0x353a7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2aa84;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2aa84:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x34a71u;
    r2 = 0x392d4u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x377f0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19090u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1582u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = ~(0x15u);
    goto L2abfc;
L2aab2:;
    r5 = 0x3535bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2aad0;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2aad0:;
    r0 = 0x1556u;
    r1 = 0x34a25u;
    r2 = 0x391c8u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x377a4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 18898u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2aaf2:;
    r8 = 0x487fau;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2aafc:;
    if (r7 != 0) goto L2ab02;
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2ab6e; }
L2ab02:;
    { u32 x_ = r7, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; } }
    if (z) { goto L2ab6e; }
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata34getSonyTagStatisticsTofMeasureModeEPNS_31SonyTagStatisticsTofMeasureModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2ac08; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2ac08; }
    r5 = 0x352e9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ab42;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ab42:;
    r0 = 0x1596u;
    r1 = 0x349b3u;
    r2 = 0x39283u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37732u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19199u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x48788u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2ab6e:;
    r4 = 0x3529fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ab8c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ab8c:;
    r0 = 0x158au;
    r1 = 0x34969u;
    r2 = 0x391fdu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x376e8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19139u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4873au;
    r4 = ~(0x15u);
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2abbc:;
    r4 = 0x35251u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2abda;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2abda:;
    r0 = 0x1577u;
    r1 = 0x3491bu;
    r2 = 0x39148u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3769au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19036u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2abfc:;
    r4 = r8;
    r8 = 0x486eeu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2ac08:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2acd8; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata47getSonyTagStatisticsInfoAvailableTofMeasureModeEPNS_45SonyTagStatisticsInfoAvailableTofMeasureModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2ac8c; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2ac40;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2ac32:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2acd6; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2ac32; }
L2ac40:;
    r4 = 0x351cdu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ac5e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ac5e:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x34897u;
    r2 = 0x391beu;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x37616u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19286u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x15abu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2accc;
L2ac8c:;
    r5 = 0x35181u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2acaa;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2acaa:;
    r0 = 0x15a0u;
    r1 = 0x3484bu;
    r2 = 0x39141u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x375cau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19237u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2accc:;
    r8 = 0x48620u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2acd6:;
    r8 = r4;
L2acd8:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata37getSonyTagStatisticsRgbcirMeasureModeEPNS_34SonyTagStatisticsRgbcirMeasureModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2ad3c; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2ad3c; }
    r5 = 0x3511bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ad10;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ad10:;
    r0 = 0x15b8u;
    r1 = 0x347e5u;
    r2 = 0x39138u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37564u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19330u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x485bau;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2ad3c:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2ae0c; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata50getSonyTagStatisticsInfoAvailableRgbcirMeasureModeEPNS_47SonyTagStatisticsInfoAvailableRgbcirMeasureModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2adc0; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2ad74;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2ad66:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2ae0a; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2ad66; }
L2ad74:;
    r4 = 0x35099u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ad92;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ad92:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x34763u;
    r2 = 0x39112u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x374e2u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19422u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x15cdu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2ae00;
L2adc0:;
    r5 = 0x3504du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2adde;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2adde:;
    r0 = 0x15c2u;
    r1 = 0x34717u;
    r2 = 0x39093u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37496u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19371u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2ae00:;
    r8 = 0x484ecu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2ae0a:;
    r8 = r4;
L2ae0c:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata23getSonyTagControlAeModeEPNS_20SonyTagControlAeModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2ae70; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2ae70; }
    r5 = 0x34fe7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ae44;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ae44:;
    r0 = 0x15dau;
    r1 = 0x346b1u;
    r2 = 0x3908fu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37430u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19469u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x48486u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2ae70:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2af44; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata33getSonyTagControlAeAvailableModesEPNS_30SonyTagControlAeAvailableModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2aef4; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2aea8;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2ae9a:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2af3e; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2ae9a; }
L2aea8:;
    r4 = 0x34f65u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2aec6;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2aec6:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3462fu;
    r2 = 0x3788au;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x373aeu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13450u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x15f0u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2af34;
L2aef4:;
    r5 = 0x34f19u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2af12;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2af12:;
    r0 = 0x15e4u;
    r1 = 0x345e3u;
    r2 = 0x37816u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37362u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 13410u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2af34:;
    r8 = 0x483b8u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2af3e:;
    r8 = r4;
    { u32 a_ = r11 + 0x14cu; W(a_ + 0) = r3;  }
L2af44:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata29getSonyTagControlAeRegionModeEPNS_26SonyTagControlAeRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2afa8; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2afa8; }
    r5 = 0x34eafu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2af7c;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2af7c:;
    r0 = 0x15fdu;
    r1 = 0x34579u;
    r2 = 0x38f74u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x372f8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19498u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4834eu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2afa8:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b078; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagControlAeAvailableRegionModesEPNS_36SonyTagControlAeAvailableRegionModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b02c; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2afe0;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2afd2:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b076; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2afd2; }
L2afe0:;
    r4 = 0x34e2du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2affe;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2affe:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x344f7u;
    r2 = 0x38f45u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x37276u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19581u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1612u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2b06c;
L2b02c:;
    r5 = 0x34de1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b04a;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b04a:;
    r0 = 0x1607u;
    r1 = 0x344abu;
    r2 = 0x38ecau;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x3722au;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19534u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2b06c:;
    r8 = 0x48280u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b076:;
    r8 = r4;
L2b078:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata29getSonyTagControlAfRegionModeEPNS_26SonyTagControlAfRegionModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2b0dc; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b0dc; }
    r5 = 0x34d7bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b0b0;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b0b0:;
    r0 = 0x161fu;
    r1 = 0x34445u;
    r2 = 0x38ebdu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x371c4u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19623u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x4821au;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b0dc:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b1ac; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagControlAfAvailableRegionModesEPNS_36SonyTagControlAfAvailableRegionModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b160; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2b114;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2b106:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b1aa; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2b106; }
L2b114:;
    r4 = 0x34cf9u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b132;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b132:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x343c3u;
    r2 = 0x38e8eu;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x37142u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19706u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1634u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2b1a0;
L2b160:;
    r5 = 0x34cadu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b17e;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b17e:;
    r0 = 0x1629u;
    r1 = 0x34377u;
    r2 = 0x38e13u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x370f6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19659u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2b1a0:;
    r8 = 0x4814cu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b1aa:;
    r8 = r4;
L2b1ac:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagControlAwbColorCompensationAbEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2b210; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b210; }
    r5 = 0x34c47u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b1e4;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b1e4:;
    r0 = 0x1641u;
    r1 = 0x34311u;
    r2 = 0x38e06u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x37090u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19748u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x480e6u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b210:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b2da; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x68u;
    { u64 t = x__ZN9camerahal14CameraMetadata44getSonyTagControlAwbColorCompensationAbRangeEPNS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b28e; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2b23c; }
    { u32 a_ = sp + 0x6cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b2d8; }
L2b23c:;
    r4 = 0x34bd1u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b25a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b25a:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r3 = sp + 0x8u;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; r3 = a_ + 12; }
    r0 = 0x37018u;
    r1 = 0x34293u;
    r2 = 0x38decu;
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19848u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1650u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2b2ce;
L2b28e:;
    r5 = 0x34b7fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b2ac;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b2ac:;
    r0 = 0x164bu;
    r1 = 0x34249u;
    r2 = 0x38d6du;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36fc8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19795u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2b2ce:;
    r8 = 0x4801eu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b2d8:;
    r8 = r4;
L2b2da:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagControlAwbColorCompensationGmEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2b33e; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b33e; }
    r5 = 0x34b19u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b312;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b312:;
    r0 = 0x165du;
    r1 = 0x341e3u;
    r2 = 0x38d86u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36f62u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19922u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x47fb8u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b33e:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b5ba; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x68u;
    { u64 t = x__ZN9camerahal14CameraMetadata44getSonyTagControlAwbColorCompensationGmRangeEPNS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b3c0; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2b36e; }
    { u32 a_ = sp + 0x6cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b5b8; }
L2b36e:;
    r4 = 0x34a9fu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b38c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b38c:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r3 = sp + 0x8u;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; r3 = a_ + 12; }
    r0 = 0x36ee6u;
    r1 = 0x34161u;
    r2 = 0x38d68u;
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20022u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x166cu;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2b400;
L2b3c0:;
    r5 = 0x34a4du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b3de;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b3de:;
    r0 = 0x1667u;
    r1 = 0x34117u;
    r2 = 0x38ce9u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36e96u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 19969u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2b400:;
    r8 = 0x47eecu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b5b8:;
    r8 = r4;
L2b5ba:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata26getSonyTagControlSceneModeEPNS_16SonyTagSceneModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2b616; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b616; }
    r5 = 0x34839u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b5f2;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b5f2:;
    r0 = 0x1679u;
    r1 = 0x33f03u;
    r2 = 0x38b54u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36c82u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20096u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    goto L2b664;
L2b616:;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2b66e; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 != 0) goto L2b66e;
    r4 = 0x347edu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b63e;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b63e:;
    r0 = 0x167fu;
    r1 = 0x33eb7u;
    r2 = 0x36eadu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36c36u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12837u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
L2b664:;
    r8 = 0x47c88u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b66e:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b73e; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata36getSonyTagControlAvailableSceneModesEPNS_33SonyTagControlAvailableSceneModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b6f2; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2b6a6;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2b698:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b73c; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2b698; }
L2b6a6:;
    r4 = 0x34767u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b6c4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b6c4:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x33e31u;
    r2 = 0x36e01u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x36bb0u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12799u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1695u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2b732;
L2b6f2:;
    r5 = 0x3471bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b710;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b710:;
    r0 = 0x168au;
    r1 = 0x33de5u;
    r2 = 0x36d8au;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36b64u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 12756u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2b732:;
    r8 = 0x47bbau;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b73c:;
    r8 = r4;
L2b73e:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata29getSonyTagControlStillHdrModeEPNS_26SonyTagControlStillHdrModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2b7a2; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b7a2; }
    r5 = 0x346b5u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b776;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b776:;
    r0 = 0x16a3u;
    r1 = 0x33d7fu;
    r2 = 0x389f0u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36afeu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20128u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x47b54u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b7a2:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b876; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r7 = sp + 0x68u;
    r1 = r7;
    { u64 t = x__ZN9camerahal14CameraMetadata39getSonyTagControlAvailableStillHdrModesEPNS_36SonyTagControlAvailableStillHdrModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b826; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2b7da;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r7, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2b7cc:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b870; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2b7cc; }
L2b7da:;
    r4 = 0x34633u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b7f8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b7f8:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x33cfdu;
    r2 = 0x389c1u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x36a7cu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20211u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x16b9u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2b866;
L2b826:;
    r5 = 0x345e7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b844;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b844:;
    r0 = 0x16adu;
    r1 = 0x33cb1u;
    r2 = 0x38946u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36a30u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20164u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2b866:;
    r8 = 0x47a86u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b870:;
    r8 = r4;
    { u32 a_ = r11 + 0x148u; W(a_ + 0) = r3;  }
L2b876:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata37getSonyTagControlStillSkinSmoothLevelEPi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2b8da; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b8da; }
    r5 = 0x3457du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b8ae;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b8ae:;
    r0 = 0x16c7u;
    r1 = 0x33c47u;
    r2 = 0x38935u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x369c6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20253u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x47a1cu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b8da:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b99c; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x68u;
    { u64 t = x__ZN9camerahal14CameraMetadata51getSonyTagControlAvailableStillSkinSmoothLevelRangeEPNS_5RangeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b958; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L2b906; }
    { u32 a_ = sp + 0x6cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2b99a; }
L2b906:;
    r4 = 0x34507u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b924;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b924:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r3 = sp + 0x8u;
    { u32 a_ = r3; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; r3 = a_ + 12; }
    r0 = 0x3694eu;
    r1 = 0x33bc9u;
    r2 = 0x38917u;
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20349u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x16d6u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2b990;
L2b958:;
    r5 = 0x344b7u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b974;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b974:;
    r0 = 0x16d1u;
    r1 = 0x33b87u;
    r2 = 0x388a2u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36906u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20298u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2b990:;
    r8 = 0x4795cu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b99a:;
    r8 = r4;
L2b99c:;
    r1 = sp + 0x570u;
    r0 = r9;
    { u64 t = x__ZN9camerahal14CameraMetadata30getSonyTagControlPowerSaveModeEPNS_27SonyTagControlPowerSaveModeE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2b9f8; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2b9f8; }
    r5 = 0x34459u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2b9d2;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2b9d2:;
    r0 = 0x16e3u;
    r1 = 0x33b29u;
    r2 = 0x388bfu;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x368a8u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20421u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x478feu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2b9f8:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2bab8; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r6 = sp + 0x68u;
    r1 = r6;
    { u64 t = x__ZN9camerahal14CameraMetadata40getSonyTagControlAvailablePowerSaveModesEPNS_37SonyTagControlAvailablePowerSaveModesE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2ba74; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L2ba30;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    { u32 x_ = r6, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
L2ba22:;
    { u32 a_ = r1 + (r2 << 2);  u32 t0_ = W(a_ + 0); r7 = t0_; }
    { u32 x_ = r3, y_ = r7, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2bab6; }
    { u32 x_ = r2, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r2 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!c) { goto L2ba22; }
L2ba30:;
    r4 = 0x343dfu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ba4c;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ba4c:;
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x33aafu;
    r2 = 0x3889au;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = 0x3682eu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20506u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x16f8u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2baac;
L2ba74:;
    r5 = 0x3439bu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2ba90;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2ba90:;
    r0 = 0x16edu;
    r1 = 0x33a6bu;
    r2 = 0x38826u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x367eau;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20458u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2baac:;
    r8 = 0x47840u;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2bab6:;
    r8 = r4;
L2bab8:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x68u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x68u;
    { u64 t = x__ZN9camerahal14CameraMetadata34getSonyTagControlExposureTimeLimitEPy(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L2bb1a; }
    { u32 x_ = r4, y_ = 0x2u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L2bb1a; }
    r5 = 0x34337u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2baf4;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2baf4:;
    r0 = 0x1705u;
    r1 = 0x33a07u;
    r2 = 0x3881du;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36786u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20549u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x477dcu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2bb1a:;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2bb9e; }
    { u32 a_ = sp + 0x24u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = sp + 0x570u;
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u64 t = x__ZN9camerahal14CameraMetadata37getSonyTagControlMinExposureTimeLimitEPy(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal11ConvertUtil7convertE9PAL_Err_t(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L2bbf8; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r2 = t0_; r3 = t1_; }
    { u32 x_ = r2, y_ = r0, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 x_ = r3, y_ = r1; u64 w_ = (u64)x_ + (u32)~y_ + (c ? 1u : 0u); u32 t_ = (u32)w_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; c = (w_ >> 32) != 0; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L2bba0; }
    r4 = 0x342c3u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2bb68;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2bb68:;
    { u32 a_ = sp + 0x68u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r1 = t1_; }
    { u32 a_ = sp + 0x570u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    { u32 a_ = sp + 0x574u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r12 = sp + 0x8u;
    { u32 a_ = r12; W(a_ + 0) = r0; W(a_ + 4) = r1; W(a_ + 8) = r2; W(a_ + 12) = r3; }
    r0 = 0x36708u;
    r1 = 0x33983u;
    r2 = 0x387efu;
    r3 = r4;
    r0 = ((u32)rc_sec_rodata + 12208u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20635u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x1715u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x15u);
    goto L2bc30;
L2bb9e:;
    r4 = r8;
L2bba0:;
    r0 = r11;
    { u64 t = x__ZN9camerahal12CameraDevice31validateSonyTagWithStreamConfigEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x47744u;
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r8 = ((u32)&rc_got_732f4);
    if (!z) { goto L263b2; }
    r4 = 0x3425du;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 2873u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2bbce;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2bbce:;
    r0 = 0x171du;
    r1 = 0x3392du;
    r2 = 0x387efu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x366acu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20721u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = 0x476feu;
    r4 = ~(0x15u);
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
L2bbf8:;
    r5 = 0x34217u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 2873u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L2bc14;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x38u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L2bc14:;
    r0 = 0x170fu;
    r1 = 0x338e7u;
    r2 = 0x38726u;
    r3 = r5;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x36666u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 20590u);
    r0 = ((u32)rc_sec_rodata + 12208u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L2bc30:;
    r8 = 0x476bcu;
    r8 = ((u32)&rc_got_732f4);
    goto L26372;
    __builtin_trap();
}
