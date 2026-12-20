// 由 lift/lift.py 依原廠 camera.qcom.so 指令逐條轉寫（暫存器層級），請勿手改。
#include "lifted_decl.h"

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
