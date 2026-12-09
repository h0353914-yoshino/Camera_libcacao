// 由 lift/lift.py 依原廠 camera.qcom.so 指令逐條轉寫（暫存器層級），請勿手改。
#include "lifted_decl.h"
// 原廠 0x1e7b0（92 位元組）_ZL32module_api_get_number_of_camerasv
HID u64 rc_1e7b0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    sp = sp - 0x10u;
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal12CameraModule18getNumberOfCamerasEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = 0x40d6eu;
    r4 = r0;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 598u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1e7da;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1e7da:;
    r0 = 0x92u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40d21u;
    r2 = 0x40dd6u;
    r3 = r5;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r4;  }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40de6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 740u);
    r0 = ((u32)rc_sec_rodata + 758u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1e80c（104 位元組）_ZL26module_api_get_camera_infoiP11camera_info
HID u64 rc_1e80c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r4 = r1;
    r5 = r0;
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r5;
    r2 = r4;
    { u64 t = x__ZN9camerahal12CameraModule13getCameraInfoEiP11camera_info(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = 0x40d0au;
    r4 = r0;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r6 = ((u32)rc_sec_rodata + 598u);
    r0 = r6;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1e83e;
    r0 = r6;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r6 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1e83e:;
    r0 = 0x9cu; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r5; W(a_ + 4) = r4;  }
    r1 = 0x40cbbu;
    r2 = 0x40da3u;
    r3 = r6;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40dbfu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 791u);
    r0 = ((u32)rc_sec_rodata + 821u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1e874（18 位元組）_ZL24module_api_set_callbacksPK23camera_module_callbacks
HID u64 rc_1e874(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZN9camerahal12CameraModule12setCallbacksEPK23camera_module_callbacks(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x1e886（18 位元組）_ZL29module_api_get_vendor_tag_opsP14vendor_tag_ops
HID u64 rc_1e886(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZN9camerahal12CameraModule15getVendorTagOpsEP14vendor_tag_ops(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x1e898（112 位元組）_ZL25module_api_set_torch_modePKcb
HID u64 rc_1e898(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    sp = sp - 0x8u;
    r4 = r1;
    if (r0 == 0) goto L1e8b8;
    { u64 t = x_atoi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r5;
    r2 = r4;
    sp = sp + 0x8u;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); lr = W(sp + 12); sp += 16;
    return x__ZN9camerahal12CameraModule12setTorchModeEib(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L1e8b8:;
    r4 = 0x40c74u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1e8d4;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1e8d4:;
    r0 = 0xb9u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40c29u;
    r2 = 0x40cafu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40d48u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 693u);
    r0 = ((u32)rc_sec_rodata + 848u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(0x15u);
    sp = sp + 0x8u;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1e908（200 位元組）_ZL18device_api_3_closeP11hw_device_t
HID u64 rc_1e908(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r4 = r0;
    if (r4 == 0) goto L1e936;
    { u32 a_ = r4 + 0x44u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r0 = r5;
    { u64 t = x__ZN9camerahal12CameraDevice5closeEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r0;
    r0 = r5;
    { u64 t = x__ZN9camerahal12CameraDevice11getCameraIdEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    r0 = r6;
    { u64 t = x__ZN9camerahal12CameraModule16unregisterCameraEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    { u64 t = x_free(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L1e970;
L1e936:;
    r4 = 0x40bf4u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = 0x2fu; n = (int32_t)r5 < 0; z = r5 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1e954;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1e954:;
    r0 = 0x40cfeu;
    r1 = 0x40ba9u;
    r2 = 0x40ce4u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r5;  }
    r0 = ((u32)rc_sec_rodata + 896u);
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 874u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = ~(0x12u);
L1e970:;
    r5 = 0x40bbcu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r5 = ((u32)rc_sec_rodata + 598u);
    r0 = r5;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1e98c;
    r0 = r5;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r5 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1e98c:;
    r0 = 0x32u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40b6fu;
    r2 = 0x40c12u;
    r3 = r5;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r4;  }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40cbeu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 722u);
    r0 = ((u32)rc_sec_rodata + 896u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1e9d0（436 位元組）_ZL24module_api_open_device_3PK11hw_module_tPKcPP11hw_device_t
HID u64 rc_1e9d0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[224];
    u32 sp = (u32)frame + 176;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 28; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = lr;
    sp = sp - 0xcu;
    r4 = r0;
    r7 = r2;
    if (r4 == 0) goto L1ea34;
    if (r1 == 0) goto L1ea34;
    if (r7 == 0) goto L1ea34;
    r0 = r1;
    { u64 t = x_atoi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r8;
    { u64 t = x__ZN9camerahal12CameraModule14registerCameraEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 x_ = r5, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L1ea6e; }
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x48u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x_calloc(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r9 = r0;
    { u32 x_ = r9, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1eaae; }
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r8;
    { u64 t = x__ZN9camerahal12CameraModule10openDeviceEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r0;
    { u32 x_ = r6, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L1eaf4; }
    r0 = 0x548d0u;
    r2 = 0x44u; n = (int32_t)r2 < 0; z = r2 == 0;
    r0 = ((u32)&rc_got_732f0);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r9;
    { u64 t = x___aeabi_memcpy4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r9 + 0x44u; W(a_ + 0) = r6;  }
    { u32 a_ = r9 + 0x8u; W(a_ + 0) = r4;  }
    { u32 a_ = r7; W(a_ + 0) = r9;  }
    goto L1ea6e;
L1ea34:;
    r4 = 0x40af8u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ea50;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ea50:;
    r0 = 0xdeu; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40aadu;
    r2 = 0x40b33u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40b02u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 693u);
    r0 = ((u32)rc_sec_rodata + 646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = ~(0x15u);
L1ea6e:;
    r4 = 0x40abeu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ea8a;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ea8a:;
    r0 = 0xe1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40a71u;
    r2 = 0x40b14u;
    r3 = r4;
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r5;  }
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40ac6u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 722u);
    r0 = ((u32)rc_sec_rodata + 646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r5;
    sp = sp + 0xcu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); sp += 28; return (u64)r0 | ((u64)r1 << 32);
L1eaae:;
    r4 = 0x40a7eu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1eaca;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1eaca:;
    r0 = 0xd8u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40a33u;
    r2 = 0x40aa3u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40a88u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 671u);
    r0 = ((u32)rc_sec_rodata + 646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r8;
    { u64 t = x__ZN9camerahal12CameraModule16unregisterCameraEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = ~(0xbu);
    goto L1ea6e;
L1eaf4:;
    r4 = 0x40a38u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1eb10;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1eb10:;
    r0 = 0xd2u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x409edu;
    r2 = 0x409f6u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40a42u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 568u);
    r0 = ((u32)rc_sec_rodata + 646u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u64 t = x__ZN9camerahal12CameraModule9getModuleEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r8;
    { u64 t = x__ZN9camerahal12CameraModule16unregisterCameraEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r9;
    { u64 t = x_free(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = ~(0x12u);
    goto L1ea6e;
    __builtin_trap();
}

// 原廠 0x1eb84（92 位元組）_ZL23device_api_3_initializePK14camera3_devicePK20camera3_callback_ops
HID u64 rc_1eb84(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    if (r0 == 0) goto L1eb8c;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    return x__ZN9camerahal12CameraDevice10initializeEPK20camera3_callback_ops(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L1eb8c:;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    sp = sp - 0x8u;
    r4 = 0x4099cu;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ebac;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ebac:;
    r0 = 0x40u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40951u;
    r2 = 0x40a8cu;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40ab3u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 874u);
    r0 = ((u32)rc_sec_rodata + 915u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(0x12u);
    sp = sp + 0x8u;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1ebe0（92 位元組）_ZL30device_api_3_configure_streamsPK14camera3_deviceP28camera3_stream_configuration
HID u64 rc_1ebe0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    if (r0 == 0) goto L1ebe8;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    return x__ZN9camerahal12CameraDevice16configureStreamsEP28camera3_stream_configuration(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L1ebe8:;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    sp = sp - 0x8u;
    r4 = 0x40940u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ec08;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ec08:;
    r0 = 0x50u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x408f5u;
    r2 = 0x40a30u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40a6fu;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 874u);
    r0 = ((u32)rc_sec_rodata + 939u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(0x12u);
    sp = sp + 0x8u;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1ec3c（12 位元組）_ZL47device_api_3_construct_default_request_settingsPK14camera3_devicei
HID u64 rc_1ec3c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    if (r0 == 0) goto L1ec44;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    return x__ZN9camerahal12CameraDevice20makeTemplateMetadataEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L1ec44:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1ec48（92 位元組）_ZL36device_api_3_process_capture_requestPK14camera3_deviceP23camera3_capture_request
HID u64 rc_1ec48(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    if (r0 == 0) goto L1ec50;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    return x__ZN9camerahal12CameraDevice14processRequestEPK23camera3_capture_request(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L1ec50:;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    sp = sp - 0x8u;
    r4 = 0x408d8u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ec70;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ec70:;
    r0 = 0x6du; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x4088du;
    r2 = 0x409c8u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x40a26u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 874u);
    r0 = ((u32)rc_sec_rodata + 970u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(0x12u);
    sp = sp + 0x8u;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1eca4（10 位元組）_ZL17device_api_3_dumpPK14camera3_devicei
HID u64 rc_1eca4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    if (r0 == 0) goto L1ecac;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    return x__ZN9camerahal12CameraDevice4dumpEi(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L1ecac:;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1ecb0（92 位元組）_ZL18device_api_3_flushPK14camera3_device
HID u64 rc_1ecb0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    if (r0 == 0) goto L1ecb8;
    { u32 a_ = r0 + 0x44u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    return x__ZN9camerahal12CameraDevice13flushRequestsEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L1ecb8:;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    sp = sp - 0x8u;
    r4 = 0x40870u;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    r4 = ((u32)rc_sec_rodata + 598u);
    r0 = r4;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L1ecd8;
    r0 = r4;
    r1 = 0x2fu; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x30u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u64 t = x___strrchr_chk(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r4 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
L1ecd8:;
    r0 = 0x87u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x40825u;
    r2 = 0x40960u;
    r3 = r4;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x409e3u;
    r1 = ((u32)rc_sec_rodata + 557u);
    r2 = ((u32)rc_sec_rodata + 874u);
    r0 = ((u32)rc_sec_rodata + 1007u);
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r0;  }
    r0 = 0x6u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x___android_log_print(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = ~(0x12u);
    sp = sp + 0x8u;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x1f78c（16 位元組）_ZN9camerahalL15ledNotifyStatusEjN9excalibur9LedStatusE
HID u64 rc_1f78c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r2 = r1;
    r1 = r0;
    r0 = 0x54952u;
    r0 = ((u32)rc_sec_bss + 0u);
    return x__ZN9camerahal12CameraModule11handleEventEjN9excalibur9LedStatusE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x47548（256 位元組）_ZN9excalibur10CaptureReqC2Ev
HID u64 rc_47548(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r4 = r0;
    { u64 t = rc_576bc(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0xf494u;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    r6 = 0xf490u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x4u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r4 + r0; W(a_ + 0) = r5;  }
    r0 = 0xf498u;
    { u32 a_ = r4 + r0; W(a_ + 0) = r5;  }
    r0 = 0x2be36u;
    r0 = ((u32)&rc_got_733a4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + r6; W(a_ + 0) = r0;  }
    r0 = 0x2be30u;
    r0 = ((u32)&rc_got_733a8);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = 0xf49cu;
    r0 = r0 + r4;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0xf4a4u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x8460u;
    { u32 a_ = r4 + r0; W(a_ + 0) = r5;  }
    r0 = 0xf4a0u;
    { u32 a_ = r4 + r0; W(a_ + 0) = r5;  }
    r0 = 0x7030u;
    r0 = r0 + r4;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r4, y_ = r6, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = 0x9u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = rc_57708(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L47628; }
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L47610;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x8u;  u32 t0_ = W(a_ + 0); r3 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r3)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L47628;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x14u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r6 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x1cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x10u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = 0x2832fu;
    { u32 a_ = sp + 0x4u; W(a_ + 0) = r5; W(a_ + 4) = r6;  }
    r0 = ((u32)rc_sec_rodata + 67161u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x282dbu;
    r0 = ((u32)rc_sec_rodata + 67083u);
    goto L4761a;
L47610:;
    r0 = 0x28346u;
    r0 = ((u32)rc_sec_rodata + 67196u);
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x282cfu;
    r0 = ((u32)rc_sec_rodata + 67083u);
L4761a:;
    r1 = 0x2a7u;
    r2 = 0x200u;
    r3 = 0x1u; n = (int32_t)r3 < 0; z = r3 == 0;
    { u64 t = x_PAL_LogPrint(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L47628:;
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x485b0（36 位元組）_ZN9excal_pal14PtrLockListDelIN9excalibur11SnapshotReqEED2Ev
HID u64 rc_485b0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x2ae26u;
    r0 = ((u32)&rc_got_733e0);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return rc_5844c(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x485d4（36 位元組）_ZN9excal_pal14PtrLockListDelIN9excalibur11AutoLockReqEED2Ev
HID u64 rc_485d4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x2adf6u;
    r0 = ((u32)&rc_got_733d4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return rc_582e4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x490ec（52 位元組）_ZN9excalibur16ReqCtrlCancelCmdC2Ev
HID u64 rc_490ec(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = x__ZN9excalibur7MsgBaseC2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x2a312u;
    r0 = ((u32)&rc_got_7340c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = x__ZN9excalibur10ObjectBase13registerClassEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x4u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r4 + 0xb0u; W(a_ + 0) = r0;  }
    r0 = 0x2a300u;
    r0 = ((u32)&rc_got_73410);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x49120（72 位元組）_ZN9excal_pal11PtrLockListIN9excalibur11SnapshotReqEE8pushLastEPS2_
HID u64 rc_49120(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 20; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = lr;
    sp = sp - 0xcu;
    r7 = 0x2a1c2u;
    r5 = r0;
    r6 = sp;
    r4 = r1;
    { u32 x_ = r5, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = r6;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r5 + 0x8cu;
    r1 = r4;
    { u64 t = rc_584dc(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    r0 = r6;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L4915e; }
    r0 = r4;
    sp = sp + 0xcu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); sp += 20; return (u64)r0 | ((u64)r1 << 32);
L4915e:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x49898（28 位元組）_ZN9excal_pal5ArrayIPN9excalibur11AutoLockReqEED2Ev
HID u64 rc_49898(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x29aeau;
    r0 = ((u32)&rc_got_7338c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d658(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x498b4（76 位元組）_ZN9excalibur27ReqCtrlDefaultSettingConfigC2Ev
HID u64 rc_498b4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = x__ZN9excalibur10ObjectBaseC2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x29b62u;
    r0 = ((u32)&rc_got_73424);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = x__ZN9excalibur10ObjectBase13registerClassEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x29b52u;
    r2 = 0x6ef0u;
    r0 = ((u32)&rc_got_73428);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r0 + 0x8u;
    r0 = r4;
    { u32 a_ = r0; W(a_ + 0) = r1; r0 = r0 + 0xa8u; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x6f98u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x54u; n = (int32_t)r2 < 0; z = r2 == 0;
    r0 = r0 + r4;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x49900（40 位元組）_ZN9excalibur9StreamReqC2Ev
HID u64 rc_49900(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = rc_576bc(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x29b1au;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x54u; n = (int32_t)r2 < 0; z = r2 == 0;
    r0 = ((u32)&rc_got_7342c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = 0x702cu;
    r0 = r0 + r4;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x49adc（52 位元組）_ZN9excalibur17ReqCtrlRequestCmdC2Ev
HID u64 rc_49adc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = x__ZN9excalibur7MsgBaseC2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x29922u;
    r0 = ((u32)&rc_got_7340c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = x__ZN9excalibur10ObjectBase13registerClassEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r4 + 0xb0u; W(a_ + 0) = r0;  }
    r0 = 0x29930u;
    r0 = ((u32)&rc_got_73430);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x4eb5c（40 位元組）_ZN9excalibur11AutoLockReqC2Ev
HID u64 rc_4eb5c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = rc_576bc(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x248c6u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x1u; n = (int32_t)r2 < 0; z = r2 == 0;
    r0 = ((u32)&rc_got_73434);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = 0x702cu;
    r0 = r0 + r4;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x4eb84（72 位元組）_ZN9excal_pal11PtrLockListIN9excalibur11AutoLockReqEE8pushLastEPS2_
HID u64 rc_4eb84(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 20; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = lr;
    sp = sp - 0xcu;
    r7 = 0x2475eu;
    r5 = r0;
    r6 = sp;
    r4 = r1;
    { u32 x_ = r5, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r7 = ((u32)&rc_got_732f4);
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = r6;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r5 + 0x8cu;
    r1 = r4;
    { u64 t = rc_58374(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    r0 = r6;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L4ebc2; }
    r0 = r4;
    sp = sp + 0xcu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); sp += 20; return (u64)r0 | ((u64)r1 << 32);
L4ebc2:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57518（56 位元組）_ZN9camerahal19ReqClient3ResultEvtC2Ev
HID u64 rc_57518(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r4 = r0;
    { u64 t = x__ZN9excalibur7MsgBaseC2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x1bed0u;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    { u32 a_ = r4 + 0xb0u; W(a_ + 0) = r5;  }
    r0 = ((u32)&rc_got_733fc);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = x__ZN9excalibur10ObjectBase13registerClassEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x1bef8u;
    { u32 a_ = r4 + 0xb4u; W(a_ + 0) = r5;  }
    r0 = ((u32)&rc_got_73438);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x5755c（40 位元組）_ZN9excalibur18ProcResultMetadataC2Ev
HID u64 rc_5755c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = x__ZN9excalibur12MetadataBaseC2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x1bed0u;
    r2 = 0x18u; n = (int32_t)r2 < 0; z = r2 == 0;
    r0 = ((u32)&rc_got_7343c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r0 + 0x8u;
    r0 = r4;
    { u32 a_ = r0; W(a_ + 0) = r1; r0 = r0 + 0xa4u; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x576b0（12 位元組）_ZNK9camerahal17ReqClient3Factory12getClassNameEv
HID u64 rc_576b0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x18420u;
    r0 = ((u32)rc_sec_rodata + 67574u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x576bc（76 位元組）_ZN9excalibur7ReqBaseC2Ev
HID u64 rc_576bc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u64 t = x__ZN9excalibur10ObjectBaseC2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x1bd7au;
    r0 = ((u32)&rc_got_73444);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4 + 0xa4u;
    { u64 t = x__ZN9excal_pal5MutexC1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x7028u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r4 + r0; W(a_ + 0) = r1;  }
    r0 = 0xffffffffu;
    { u32 a_ = r4 + 0x12cu; W(a_ + 0) = r1; W(a_ + 4) = r0;  }
    { u32 a_ = r4 + 0x134u; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = x__ZN9excalibur10ObjectBase13registerClassEv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4 + 0x138u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r2 = 0x6ef0u;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57754（76 位元組）_ZN9excalibur10CaptureReqD2Ev
HID u64 rc_57754(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1bc42u;
    r1 = 0xf490u;
    r0 = ((u32)&rc_got_733a4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4 + r1; W(a_ + 0) = r0;  }
    r0 = 0x1bc3cu;
    r0 = ((u32)&rc_got_733a8);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    { u32 x_ = r4, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u64 t = rc_2d658(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x1bcc8u;
    r0 = ((u32)&rc_got_73444);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r0 + 0x8u;
    r0 = r4;
    { u32 a_ = r0; W(a_ + 0) = r1; r0 = r0 + 0xa4u; }
    { u64 t = x__ZN9excal_pal5MutexD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZN9excalibur10ObjectBaseD2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x577a0（16 位元組）_ZN9excalibur10CaptureReqD0Ev
HID u64 rc_577a0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r7; W(sp + 4) = lr;
    { u64 t = rc_57754(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r7 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x577b0（4 位元組）_ZN9excalibur10CaptureReq4dumpEj
HID u64 rc_577b0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    return x__ZN9excalibur10ObjectBase4dumpEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x577b4（12 位元組）_ZNK9excalibur10CaptureReq12getClassNameEv
HID u64 rc_577b4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x181b4u;
    r0 = ((u32)rc_sec_rodata + 67214u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x577c0（4 位元組）_ZNK9excalibur10CaptureReq7getTypeEv
HID u64 rc_577c0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x3u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x577c4（76 位元組）_ZN9excalibur7ReqBase8setStateENS0_5StateE
HID u64 rc_577c4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1bb1eu;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r4, y_ = 0x3u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L577ea; }
    r4 = ~(0x66u);
    goto L577f0;
L577ea:;
    { u32 a_ = r5 + 0x12cu; W(a_ + 0) = r4;  }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
L577f0:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57806; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57806:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57810（60 位元組）_ZN9excalibur7ReqBase8getStateEv
HID u64 rc_57810(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r5 = 0x1bad4u;
    r4 = r0;
    r1 = r4 + 0xa4u;
    r5 = ((u32)&rc_got_732f4);
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x12cu;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57842; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57842:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x5784c（60 位元組）_ZN9excalibur7ReqBase5setIdEx
HID u64 rc_5784c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 20; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = lr;
    sp = sp - 0xcu;
    r7 = 0x1ba94u;
    r6 = r0;
    r4 = r3;
    r5 = r2;
    r1 = r6 + 0xa4u;
    r7 = ((u32)&rc_got_732f4);
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = sp;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6 + 0x130u; W(a_ + 0) = r5; W(a_ + 4) = r4;  }
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57880; }
    sp = sp + 0xcu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); sp += 20; return (u64)r0 | ((u64)r1 << 32);
L57880:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57888（60 位元組）_ZN9excalibur7ReqBase5getIdEv
HID u64 rc_57888(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1ba5cu;
    r4 = r0;
    r1 = r4 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r4 + 0x130u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r5 = t0_; r4 = t1_; }
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L578bc; }
    r0 = r5;
    r1 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L578bc:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x578c4（60 位元組）_ZN9excalibur7ReqBase11setUserDataEPv
HID u64 rc_578c4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1ba1eu;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x7028u;
    { u32 a_ = r5 + r1; W(a_ + 0) = r4;  }
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L578f8; }
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L578f8:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57900（60 位元組）_ZN9excalibur7ReqBase11getUserDataEv
HID u64 rc_57900(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r5 = 0x1b9e4u;
    r4 = r0;
    r1 = r4 + 0xa4u;
    r5 = ((u32)&rc_got_732f4);
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x7028u;
    { u32 a_ = r4 + r1;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57934; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57934:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x5793c（84 位元組）_ZN9excalibur7ReqBase14setBaseSettingEPKNS0_11BaseSettingE
HID u64 rc_5793c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b9a6u;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L5796c;
    r0 = r5 + 0x138u;
    r1 = r4;
    r2 = 0x6ef0u;
    { u64 t = x___aeabi_memcpy8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L57970;
L5796c:;
    r4 = ~(0x66u);
L57970:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57986; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57986:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57990（84 位元組）_ZN9excalibur7ReqBase14getBaseSettingEPNS0_11BaseSettingE
HID u64 rc_57990(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b952u;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L579c0;
    r1 = r5 + 0x138u;
    r0 = r4;
    r2 = 0x6ef0u;
    { u64 t = x___aeabi_memcpy8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L579c4;
L579c0:;
    r4 = ~(0x66u);
L579c4:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L579da; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L579da:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x579e4（6 位元組）_ZN9excalibur7ReqBase14hasBaseSettingEv
HID u64 rc_579e4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    { u32 a_ = r0 + 0x138u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x579ea（78 位元組）_ZN9excalibur10CaptureReq7isEmptyEv
HID u64 rc_579ea(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u32 a_ = r4 + 0x12cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 != 0) goto L57a16;
    { u32 a_ = r4 + 0x130u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r1 = t1_; }
    r0 = r0 & r1; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57a16; }
    { u32 a_ = r4 + 0x138u;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    if (r0 != 0) goto L57a16;
    r0 = 0x7028u;
    { u32 a_ = r4 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 != 0) goto L57a16;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x60u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L57a1a;
L57a16:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
L57a1a:;
    r0 = 0x7030u;
    { u32 a_ = r4 + r0;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    if (r1 != 0) goto L57a36;
    r1 = 0xf4a4u;
    r2 = 0xf4a0u;
    { u32 a_ = r4 + r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r4 + r2;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r1 = r1 | r2; n = (int32_t)r1 < 0; z = r1 == 0;
    if (z) { r0 = 0x1u; }
L57a36:;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57a38（84 位元組）_ZN9excalibur10CaptureReq7setInfoEPKNS0_4InfoE
HID u64 rc_57a38(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b8aau;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L57a6a;
    r0 = 0x7030u;
    r1 = r4;
    r2 = 0x8460u;
    r0 = r0 + r5;
    { u64 t = x___aeabi_memcpy8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L57a6e;
L57a6a:;
    r4 = ~(0x66u);
L57a6e:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57a84; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57a84:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57a8c（84 位元組）_ZN9excalibur10CaptureReq7getInfoEPNS0_4InfoE
HID u64 rc_57a8c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b856u;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L57abe;
    r0 = 0x7030u;
    r2 = 0x8460u;
    { u32 x_ = r5, y_ = r0, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4;
    { u64 t = x___aeabi_memcpy8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L57ac2;
L57abe:;
    r4 = ~(0x66u);
L57ac2:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57ad8; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57ad8:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57ae0（104 位元組）_ZN9excalibur10CaptureReq9setBufferENS_10StreamTypeEPNS_8ImageBufE
HID u64 rc_57ae0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 20; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = lr;
    sp = sp - 0xcu;
    r7 = 0x1b800u;
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r1 = r6 + 0xa4u;
    r7 = ((u32)&rc_got_732f4);
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = sp;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r5, y_ = 0x8u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((z || n != v)) { goto L57b08; }
    r4 = ~(0x66u);
    goto L57b28;
L57b08:;
    r0 = 0xf494u;
    { u32 a_ = r6 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x9u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57b24; }
    r0 = 0xf490u;
    r1 = r5;
    r0 = r0 + r6;
    { u64 t = rc_49824(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0; W(a_ + 0) = r4;  }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L57b28;
L57b24:;
    r4 = ~(0x64u);
L57b28:;
    r0 = sp;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57b3e; }
    r0 = r4;
    sp = sp + 0xcu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); sp += 20; return (u64)r0 | ((u64)r1 << 32);
L57b3e:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57b48（92 位元組）_ZN9excalibur10CaptureReq9getBufferENS_10StreamTypeE
HID u64 rc_57b48(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b79au;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r4, y_ = 0x8u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((!z && n == v)) { goto L57b82; }
    r0 = 0xf494u;
    { u32 a_ = r5 + r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x9u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57b82; }
    r0 = 0xf490u;
    r1 = r4;
    r0 = r0 + r5;
    { u64 t = rc_49824(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    goto L57b84;
L57b82:;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
L57b84:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57b9a; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57b9a:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57ba4（34 位元組）_ZN9excalibur10CaptureReq10hasBuffersEv
HID u64 rc_57ba4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x64u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L57bb6;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
L57bb6:;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x68u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { r0 = 0x1u; }
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57bc6（60 位元組）_ZN9excalibur10CaptureReq19hasStreamingBuffersEv
HID u64 rc_57bc6(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r1 = 0x5u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L57bfa;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x6u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L57bfa;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x7u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L57bfa;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x8u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L57bfe;
L57bfa:;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
L57bfe:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57c02（72 位元組）_ZN9excalibur10CaptureReq18hasSnapshotBuffersEv
HID u64 rc_57c02(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L57c42;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x1u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L57c42;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x2u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L57c42;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x3u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 != 0) goto L57c42;
    { u32 a_ = r4;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = 0x4u; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 a_ = r0 + 0x5cu;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r4;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r0 == 0) goto L57c46;
L57c42:;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
L57c46:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57c4c（68 位元組）_ZN9excalibur10CaptureReq12setTimestampEx
HID u64 rc_57c4c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 20; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = lr;
    sp = sp - 0xcu;
    r7 = 0x1b694u;
    r6 = r0;
    r4 = r3;
    r5 = r2;
    r1 = r6 + 0xa4u;
    r7 = ((u32)&rc_got_732f4);
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    r0 = sp;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0xf4a4u;
    { u32 a_ = r6 + r1; W(a_ + 0) = r4;  }
    r1 = 0xf4a0u;
    { u32 a_ = r6 + r1; W(a_ + 0) = r5;  }
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r7;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x8u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57c88; }
    sp = sp + 0xcu;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); sp += 20; return (u64)r0 | ((u64)r1 << 32);
L57c88:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57c90（68 位元組）_ZN9excalibur10CaptureReq12getTimestampEv
HID u64 rc_57c90(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b654u;
    r5 = r0;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0xf4a4u;
    { u32 a_ = r5 + r1;  u32 t0_ = W(a_ + 0); r4 = t0_; }
    r1 = 0xf4a0u;
    { u32 a_ = r5 + r1;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57ccc; }
    r0 = r5;
    r1 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57ccc:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57cd4（40 位元組）_ZN9excalibur7ReqBaseD2Ev
HID u64 rc_57cd4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1b766u;
    r0 = ((u32)&rc_got_73444);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r0 + 0x8u;
    r0 = r4;
    { u32 a_ = r0; W(a_ + 0) = r1; r0 = r0 + 0xa4u; }
    { u64 t = x__ZN9excal_pal5MutexD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZN9excalibur10ObjectBaseD2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x57cfc（2 位元組）_ZN9excalibur11CompCmdBaseD0Ev
HID u64 rc_57cfc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57d00（12 位元組）_ZNK9excalibur7ReqBase12getClassNameEv
HID u64 rc_57d00(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17c60u;
    r0 = ((u32)rc_sec_rodata + 67206u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57d0c（46 位元組）_ZN9excalibur11AutoLockReq7isEmptyEv
HID u64 rc_57d0c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r1 = r0;
    { u32 a_ = r1 + 0x12cu;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 != 0) goto L57d1e;
    { u32 a_ = r1 + 0x130u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r0 = t0_; r2 = t1_; }
    r0 = r0 & r2; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 x_ = r0, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L57d22; }
L57d1e:;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
L57d22:;
    { u32 a_ = r1 + 0x138u;  u32 t0_ = B(a_ + 0); r2 = t0_; }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    if (r2 == 0) goto L57d2c;
    return (u64)r0 | ((u64)r1 << 32);
L57d2c:;
    r2 = 0x7028u;
    { u32 a_ = r1 + r2;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r0 = 0x1u; }
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57d3c（28 位元組）_ZN9excal_pal5ArrayIPN9excalibur8ImageBufEED2Ev
HID u64 rc_57d3c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1b65eu;
    r0 = ((u32)&rc_got_733a4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d658(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57d58（36 位元組）_ZN9excal_pal5ArrayIPN9excalibur8ImageBufEED0Ev
HID u64 rc_57d58(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1b642u;
    r0 = ((u32)&rc_got_733a4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d658(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x57d7c（16 位元組）_ZN9camerahal18ReqClient3ErrorEvtD0Ev
HID u64 rc_57d7c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r7; W(sp + 4) = lr;
    { u64 t = x__ZN9excalibur7MsgBaseD2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r7 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x57d8c（4 位元組）_ZN9camerahal18ReqClient3ErrorEvt4dumpEj
HID u64 rc_57d8c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    return x__ZN9excalibur7MsgBase4dumpEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x57d90（12 位元組）_ZNK9excalibur16ReqCtrlCancelCmd12getClassNameEv
HID u64 rc_57d90(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17befu;
    r0 = ((u32)rc_sec_rodata + 67237u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57d9c（6 位元組）_ZNK9excalibur11CompCmdBase8getMsgIdEv
HID u64 rc_57d9c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x10000u;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57da2（4 位元組）_ZNK9camerahal27ReqClient3ProcessRequestCmd9getMsgLenEv
HID u64 rc_57da2(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0xb4u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57da6（4 位元組）_ZNK9camerahal18ReqClient3FlushCmd6isSyncEv
HID u64 rc_57da6(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x1u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57daa（6 位元組）_ZNK9excalibur7MsgBase9getRawMsgEv
HID u64 rc_57daa(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    { u32 a_ = r0 + 0xa8u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57db0（6 位元組）_ZNK9excalibur7MsgBase9isPendingEv
HID u64 rc_57db0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    { u32 a_ = r0 + 0xacu;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57db6（4 位元組）_ZNK9camerahal20ReqClient3ShutterEvt8getEvtIdEv
HID u64 rc_57db6(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57dbc（12 位元組）_ZNK9excalibur11CompCmdBase12getClassNameEv
HID u64 rc_57dbc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17bb7u;
    r0 = ((u32)rc_sec_rodata + 67225u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57dc8（12 位元組）_ZNK9camerahal33ReqClient3MakeTemplateMetadataCmd12getClassNameEv
HID u64 rc_57dc8(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17bc8u;
    r0 = ((u32)rc_sec_rodata + 67254u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57dd4（4 位元組）_ZNK9camerahal33ReqClient3MakeTemplateMetadataCmd9getMsgLenEv
HID u64 rc_57dd4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0xbcu; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57dd8（4 位元組）_ZNK9camerahal18ReqClient3ErrorEvt8getEvtIdEv
HID u64 rc_57dd8(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0xfu; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57ddc（12 位元組）_ZNK9camerahal29ReqClient3ConfigureStreamsCmd12getClassNameEv
HID u64 rc_57ddc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17bd6u;
    r0 = ((u32)rc_sec_rodata + 67288u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57de8（4 位元組）_ZNK9camerahal18ReqClient3ErrorEvt9getMsgLenEv
HID u64 rc_57de8(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0xb8u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57dec（12 位元組）_ZNK9camerahal27ReqClient3ProcessRequestCmd12getClassNameEv
HID u64 rc_57dec(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17be4u;
    r0 = ((u32)rc_sec_rodata + 67318u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57df8（4 位元組）_ZNK9camerahal19ReqClient3ResultEvt8getEvtIdEv
HID u64 rc_57df8(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x11u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57dfc（12 位元組）_ZNK9camerahal18ReqClient3FlushCmd12getClassNameEv
HID u64 rc_57dfc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17bf0u;
    r0 = ((u32)rc_sec_rodata + 67346u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57e08（4 位元組）_ZNK9camerahal18ReqClient3FlushCmd9getMsgLenEv
HID u64 rc_57e08(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0xb0u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57e0c（4 位元組）_ZNK9camerahal18ReqClient3FlushCmd8getCmdIdEv
HID u64 rc_57e0c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x12u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57e10（16 位元組）_ZN9excalibur27ReqCtrlDefaultSettingConfigD0Ev
HID u64 rc_57e10(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r7; W(sp + 4) = lr;
    { u64 t = x__ZN9excalibur10ObjectBaseD2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r7 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x57e20（12 位元組）_ZNK9excalibur27ReqCtrlDefaultSettingConfig12getClassNameEv
HID u64 rc_57e20(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17beeu;
    r0 = ((u32)rc_sec_rodata + 67380u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57e2c（4 位元組）_ZNK9excalibur27ReqCtrlDefaultSettingConfig11getConfigIdEv
HID u64 rc_57e2c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x7u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57e30（56 位元組）_ZN9excalibur27ReqCtrlDefaultSettingConfig5cloneEv
HID u64 rc_57e30(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    sp = sp - 0x8u;
    r2 = 0xc89cu;
    r4 = r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0x6ff0u;
    r3 = 0x339u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = ((u32)rc_sec_rodata + 21510u);
    { u64 t = x_PAL_MemAllocEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u64 t = rc_498b4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r5 == 0) goto L57e5e;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u32 a_ = r0 + 0x28u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L57e5e:;
    r0 = r5;
    sp = sp + 0x8u;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57e68（40 位元組）_ZN9excalibur27ReqCtrlDefaultSettingConfig4copyEPNS_14CompConfigBaseE
HID u64 rc_57e68(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r4 = r1;
    r5 = r0;
    if (r4 == 0) goto L57e8e;
    r0 = r5 + 0xa8u;
    r1 = r4 + 0xa8u;
    r2 = 0x6ef0u;
    { u64 t = x___aeabi_memcpy8(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x6f98u;
    r2 = 0x54u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 x_ = r5, y_ = r1, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r1 = r1 + r4;
    { u64 t = x___aeabi_memcpy4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L57e8e:;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57e90（12 位元組）_ZNK9excalibur14CompConfigBase12getClassNameEv
HID u64 rc_57e90(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17b6fu;
    r0 = ((u32)rc_sec_rodata + 67365u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57e9c（44 位元組）_ZN9excalibur11AutoLockReqD0Ev
HID u64 rc_57e9c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1b59eu;
    r0 = ((u32)&rc_got_73444);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r0 + 0x8u;
    r0 = r4;
    { u32 a_ = r0; W(a_ + 0) = r1; r0 = r0 + 0xa4u; }
    { u64 t = x__ZN9excal_pal5MutexD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    { u64 t = x__ZN9excalibur10ObjectBaseD2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x57ec8（12 位元組）_ZNK9excalibur9StreamReq12getClassNameEv
HID u64 rc_57ec8(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17b62u;
    r0 = ((u32)rc_sec_rodata + 67408u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57ed4（8 位元組）_ZN9excalibur9StreamReq10hasSettingEv
HID u64 rc_57ed4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r1 = 0x702cu;
    { u32 a_ = r0 + r1;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57edc（56 位元組）_ZN9excalibur9StreamReq7isEmptyEv
HID u64 rc_57edc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    { u32 a_ = r0 + 0x12cu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    if (r1 != 0) goto L57ef4;
    { u32 a_ = r0 + 0x130u;  u32 t0_ = W(a_ + 0); u32 t1_ = W(a_ + 4); r1 = t0_; r2 = t1_; }
    r1 = r1 & r2; n = (int32_t)r1 < 0; z = r1 == 0;
    { u32 x_ = r1, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57ef4; }
    { u32 a_ = r0 + 0x138u;  u32 t0_ = B(a_ + 0); r1 = t0_; }
    if (r1 == 0) goto L57efa;
L57ef4:;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
L57ef6:;
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
L57efa:;
    r1 = 0x7028u;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    { u32 a_ = r0 + r1;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57ef6; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 a_ = r1 + 0x48u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r0, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { r4 = 0x1u; }
    goto L57ef6;
    __builtin_trap();
}

// 原廠 0x57f14（84 位元組）_ZN9excalibur9StreamReq10setSettingEPKNS0_7SettingE
HID u64 rc_57f14(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b3ceu;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L57f44;
    r0 = 0x702cu;
    r1 = r4;
    r2 = 0x54u; n = (int32_t)r2 < 0; z = r2 == 0;
    r0 = r0 + r5;
    { u64 t = x___aeabi_memcpy4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L57f48;
L57f44:;
    r4 = ~(0x66u);
L57f48:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57f5e; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57f5e:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57f68（84 位元組）_ZN9excalibur9StreamReq10getSettingEPNS0_7SettingE
HID u64 rc_57f68(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b37au;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L57f98;
    r0 = 0x702cu;
    r2 = 0x54u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 x_ = r5, y_ = r0, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r0 = r4;
    { u64 t = x___aeabi_memcpy4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L57f9c;
L57f98:;
    r4 = ~(0x66u);
L57f9c:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L57fb2; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L57fb2:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x57fbc（12 位元組）_ZNK9excalibur17ReqCtrlRequestCmd12getClassNameEv
HID u64 rc_57fbc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17a78u;
    r0 = ((u32)rc_sec_rodata + 67418u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57fc8（12 位元組）_ZNK9excalibur11AutoLockReq12getClassNameEv
HID u64 rc_57fc8(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x17a7eu;
    r0 = ((u32)rc_sec_rodata + 67436u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x57fd4（76 位元組）_ZN9excalibur11AutoLockReq7setInfoEPKNS0_4InfoE
HID u64 rc_57fd4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b30eu;
    r4 = r0;
    r5 = r1;
    r1 = r4 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r5 == 0) goto L57ffe;
    { u32 a_ = r5;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    r1 = 0x702cu;
    { u32 a_ = r4 + r1; B(a_ + 0) = r0;  }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L58002;
L57ffe:;
    r4 = ~(0x66u);
L58002:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L58018; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L58018:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x58020（76 位元組）_ZN9excalibur11AutoLockReq7getInfoEPNS0_4InfoE
HID u64 rc_58020(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    sp = sp - 0x10u;
    r6 = 0x1b2c2u;
    r5 = r0;
    r4 = r1;
    r1 = r5 + 0xa4u;
    r6 = ((u32)&rc_got_732f4);
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r4 == 0) goto L5804a;
    r0 = 0x702cu;
    { u32 a_ = r5 + r0;  u32 t0_ = B(a_ + 0); r0 = t0_; }
    { u32 a_ = r4; B(a_ + 0) = r0;  }
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L5804e;
L5804a:;
    r4 = ~(0x66u);
L5804e:;
    r0 = sp + 0x4u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r6;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L58064; }
    r0 = r4;
    sp = sp + 0x10u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L58064:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x5806c（12 位元組）_ZNK9excalibur11SnapshotReq12getClassNameEv
HID u64 rc_5806c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x179e6u;
    r0 = ((u32)rc_sec_rodata + 67448u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x58078（4 位元組）_ZNK9excalibur11SnapshotReq7getTypeEv
HID u64 rc_58078(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x2u; n = (int32_t)r0 < 0; z = r0 == 0;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x5807c（12 位元組）_ZNK9camerahal18ReqClient3ErrorEvt12getClassNameEv
HID u64 rc_5807c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x179eeu;
    r0 = ((u32)rc_sec_rodata + 67472u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x58088（6 位元組）_ZNK9excalibur11CompEvtBase8getMsgIdEv
HID u64 rc_58088(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x20000u;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x5808e（6 位元組）_ZN9excalibur11CompEvtBase11setUserDataEPv
HID u64 rc_5808e(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    { u32 a_ = r0 + 0xb0u; W(a_ + 0) = r1;  }
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x58094（6 位元組）_ZNK9excalibur11CompEvtBase11getUserDataEv
HID u64 rc_58094(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    { u32 a_ = r0 + 0xb0u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x5809c（12 位元組）_ZNK9excalibur11CompEvtBase12getClassNameEv
HID u64 rc_5809c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x179c2u;
    r0 = ((u32)rc_sec_rodata + 67460u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x580a8（12 位元組）_ZNK9camerahal20ReqClient3ShutterEvt12getClassNameEv
HID u64 rc_580a8(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x179d5u;
    r0 = ((u32)rc_sec_rodata + 67491u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x580b4（12 位元組）_ZNK9camerahal19ReqClient3ResultEvt12getClassNameEv
HID u64 rc_580b4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x179deu;
    r0 = ((u32)rc_sec_rodata + 67512u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x580c0（16 位元組）_ZN9excalibur18ProcResultMetadataD0Ev
HID u64 rc_580c0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r7; W(sp + 4) = lr;
    { u64 t = x__ZN9excalibur12MetadataBaseD2Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r7 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x580d0（4 位元組）_ZN9excalibur18ProcResultMetadata4dumpEj
HID u64 rc_580d0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    return x__ZN9excalibur12MetadataBase4dumpEj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x580d4（12 位元組）_ZNK9excalibur18ProcResultMetadata12getClassNameEv
HID u64 rc_580d4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    r0 = 0x179d2u;
    r0 = ((u32)rc_sec_rodata + 67532u);
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x580e0（56 位元組）_ZN9excalibur18ProcResultMetadata5cloneEv
HID u64 rc_580e0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[208];
    u32 sp = (u32)frame + 160;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    sp = sp - 0x8u;
    r2 = 0xc5eeu;
    r4 = r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r1 = 0xbcu; n = (int32_t)r1 < 0; z = r1 == 0;
    r3 = 0x339u;
    { u32 a_ = sp; W(a_ + 0) = r0;  }
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = ((u32)rc_sec_rodata + 21510u);
    { u64 t = x_PAL_MemAllocEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r5 = r0;
    { u64 t = rc_5755c(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    if (r5 == 0) goto L5810c;
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u32 a_ = r0 + 0x28u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r5;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
L5810c:;
    r0 = r5;
    sp = sp + 0x8u;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x58118（24 位元組）_ZN9excalibur18ProcResultMetadata4copyEPNS_12MetadataBaseE
HID u64 rc_58118(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[176];
    u32 sp = (u32)frame + 128;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    if (r1 == 0) goto L5812e;
    S[32] = W(r1 + 0xb4u + 0); S[33] = W(r1 + 0xb4u + 4);
    { u32 x_ = r1, y_ = 0xa4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    __builtin_memcpy(&S[36], P(r1 + 0), 4); __builtin_memcpy(&S[37], P(r1 + 4), 4); __builtin_memcpy(&S[38], P(r1 + 8), 4); __builtin_memcpy(&S[39], P(r1 + 12), 4);
    W(r0 + 0xb4u + 0) = S[32]; W(r0 + 0xb4u + 4) = S[33];
    { u32 x_ = r0, y_ = 0xa4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    __builtin_memcpy(P(r0 + 0), &S[36], 4); __builtin_memcpy(P(r0 + 4), &S[37], 4); __builtin_memcpy(P(r0 + 8), &S[38], 4); __builtin_memcpy(P(r0 + 12), &S[39], 4);
L5812e:;
    return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x582bc（40 位元組）_ZN9excal_pal14PtrLockListDelIN9excalibur11AutoLockReqEED0Ev
HID u64 rc_582bc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1b10eu;
    r0 = ((u32)&rc_got_733d4);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    { u64 t = rc_582e4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x582e4（64 位元組）_ZN9excal_pal11PtrLockListIN9excalibur11AutoLockReqEED2Ev
HID u64 rc_582e4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r4 = r0;
    r0 = 0x1b0dcu;
    r5 = r4;
    r0 = ((u32)&rc_got_733cc);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r5; W(a_ + 0) = r0; r5 = r5 + 0x4u; }
    r0 = r4;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x1b0ceu;
    r0 = ((u32)&rc_got_733d0);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r0 + 0x8u;
    r0 = r4;
    { u32 a_ = r0 + 0x8cu; W(a_ + 0) = r1; r0 = a_; }
    { u64 t = rc_2d396(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r5;
    { u64 t = x__ZN9excal_pal5MutexD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x58324（14 位元組）_ZN9excal_pal11PtrLockListIN9excalibur11AutoLockReqEED0Ev
HID u64 rc_58324(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r7; W(sp + 4) = lr;
    { u64 t = rc_582e4(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x58334（28 位元組）_ZN9excal_pal7PtrListIN9excalibur11AutoLockReqEED2Ev
HID u64 rc_58334(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1b092u;
    r0 = ((u32)&rc_got_733d0);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d396(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x58350（36 位元組）_ZN9excal_pal7PtrListIN9excalibur11AutoLockReqEED0Ev
HID u64 rc_58350(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1b076u;
    r0 = ((u32)&rc_got_733d0);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d396(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x58374（56 位元組）_ZN9excal_pal7PtrListIN9excalibur11AutoLockReqEE8pushLastEPS2_
HID u64 rc_58374(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r5 = r1;
    r4 = r0;
    if (r5 == 0) goto L583a2;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r5;  }
    { u32 a_ = r1 + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    r0 = 0x1b0bau;
    r0 = ((u32)&rc_got_7344c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r0 = r4;
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); lr = W(sp + 12); sp += 16;
    return rc_2d3aa(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L583a2:;
    r0 = ~(0x66u);
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x583ac（56 位元組）_ZN9excal_pal7PtrListIN9excalibur11AutoLockReqEE8pushRootEPS2_
HID u64 rc_583ac(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r5 = r1;
    r4 = r0;
    if (r5 == 0) goto L583da;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r5;  }
    { u32 a_ = r1 + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    r0 = 0x1b080u;
    r0 = ((u32)&rc_got_7344c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r0 = r4;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); lr = W(sp + 12); sp += 16;
    return rc_2d3aa(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L583da:;
    r0 = ~(0x66u);
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x583e4（64 位元組）_ZN9excal_pal7PtrListIN9excalibur11AutoLockReqEE6insertEPS2_j
HID u64 rc_583e4(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    r6 = r1;
    r4 = r2;
    r5 = r0;
    if (r6 == 0) goto L583f4;
    { u32 a_ = r5 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L583fa; }
L583f4:;
    r0 = ~(0x66u);
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L583fa:;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = r4;
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r6;  }
    { u32 a_ = r1 + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    r0 = 0x1b03au;
    r0 = ((u32)&rc_got_7344c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r0 = r5;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); lr = W(sp + 12); sp += 16;
    return rc_2d3aa(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x58424（40 位元組）_ZN9excal_pal14PtrLockListDelIN9excalibur11SnapshotReqEED0Ev
HID u64 rc_58424(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1afb2u;
    r0 = ((u32)&rc_got_733e0);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    { u64 t = rc_5844c(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x5844c（64 位元組）_ZN9excal_pal11PtrLockListIN9excalibur11SnapshotReqEED2Ev
HID u64 rc_5844c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r4 = r0;
    r0 = 0x1af80u;
    r5 = r4;
    r0 = ((u32)&rc_got_733d8);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r5; W(a_ + 0) = r0; r5 = r5 + 0x4u; }
    r0 = r4;
    { u64 t = rc_1fd78(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = 0x1af72u;
    r0 = ((u32)&rc_got_733dc);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r0 + 0x8u;
    r0 = r4;
    { u32 a_ = r0 + 0x8cu; W(a_ + 0) = r1; r0 = a_; }
    { u64 t = rc_2d396(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r5;
    { u64 t = x__ZN9excal_pal5MutexD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x5848c（14 位元組）_ZN9excal_pal11PtrLockListIN9excalibur11SnapshotReqEED0Ev
HID u64 rc_5848c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r7; W(sp + 4) = lr;
    { u64 t = rc_5844c(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r7 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x5849c（28 位元組）_ZN9excal_pal7PtrListIN9excalibur11SnapshotReqEED2Ev
HID u64 rc_5849c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1af36u;
    r0 = ((u32)&rc_got_733dc);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d396(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x584b8（36 位元組）_ZN9excal_pal7PtrListIN9excalibur11SnapshotReqEED0Ev
HID u64 rc_584b8(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1af1au;
    r0 = ((u32)&rc_got_733dc);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d396(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x584dc（56 位元組）_ZN9excal_pal7PtrListIN9excalibur11SnapshotReqEE8pushLastEPS2_
HID u64 rc_584dc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r5 = r1;
    r4 = r0;
    if (r5 == 0) goto L5850a;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r5;  }
    { u32 a_ = r1 + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    r0 = 0x1af56u;
    r0 = ((u32)&rc_got_73450);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r0 = r4;
    { u32 a_ = r4 + 0x4u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); lr = W(sp + 12); sp += 16;
    return rc_2d3aa(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L5850a:;
    r0 = ~(0x66u);
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x58514（56 位元組）_ZN9excal_pal7PtrListIN9excalibur11SnapshotReqEE8pushRootEPS2_
HID u64 rc_58514(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r7; W(sp + 12) = lr;
    r5 = r1;
    r4 = r0;
    if (r5 == 0) goto L58542;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = 0x0u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r5;  }
    { u32 a_ = r1 + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    r0 = 0x1af1cu;
    r0 = ((u32)&rc_got_73450);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r0 = r4;
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); lr = W(sp + 12); sp += 16;
    return rc_2d3aa(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
L58542:;
    r0 = ~(0x66u);
    r4 = W(sp + 0); r5 = W(sp + 4); r7 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x5854c（64 位元組）_ZN9excal_pal7PtrListIN9excalibur11SnapshotReqEE6insertEPS2_j
HID u64 rc_5854c(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 16; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = lr;
    r6 = r1;
    r4 = r2;
    r5 = r0;
    if (r6 == 0) goto L5855c;
    { u32 a_ = r5 + 0x4u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (c) { goto L58562; }
L5855c:;
    r0 = ~(0x66u);
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); sp += 16; return (u64)r0 | ((u64)r1 << 32);
L58562:;
    r0 = 0x10u; n = (int32_t)r0 < 0; z = r0 == 0;
    { u64 t = x__Znwj(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r1 = r0;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = r4;
    { u32 a_ = r1 + 0x4u; W(a_ + 0) = r6;  }
    { u32 a_ = r1 + 0x8u; W(a_ + 0) = r0; W(a_ + 4) = r0;  }
    r0 = 0x1aed6u;
    r0 = ((u32)&rc_got_73450);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r1; W(a_ + 0) = r0;  }
    r0 = r5;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); lr = W(sp + 12); sp += 16;
    return rc_2d3aa(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x585e0（36 位元組）_ZN9excal_pal5ArrayIPN9excalibur11AutoLockReqEED0Ev
HID u64 rc_585e0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1ada2u;
    r0 = ((u32)&rc_got_7338c);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d658(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}

// 原廠 0x58604（256 位元組）_ZNK9excal_pal11PtrLockListIN9excalibur11AutoLockReqEE3getENS_7ListPosEPFhPS2_PvES6_jPNS_5ArrayIS5_EE
HID u64 rc_58604(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[256];
    u32 sp = (u32)frame + 208;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 36; W(sp + 0) = r4; W(sp + 4) = r5; W(sp + 8) = r6; W(sp + 12) = r7; W(sp + 16) = r8; W(sp + 20) = r9; W(sp + 24) = r10; W(sp + 28) = r11; W(sp + 32) = lr;
    sp = sp - 0x24u;
    r5 = 0x1acdau;
    r4 = r0;
    r7 = r1;
    r8 = r3;
    r11 = r2;
    { u32 x_ = r4, y_ = 0x4u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    r5 = ((u32)&rc_got_732f4);
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x20u; W(a_ + 0) = r0;  }
    r0 = sp + 0x18u;
    { u64 t = x__ZN9excal_pal8AutoLockC1ERNS_5MutexE(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r10 = 0x1ae22u;
    r0 = 0x0u; n = (int32_t)r0 < 0; z = r0 == 0;
    r2 = 0x4u; n = (int32_t)r2 < 0; z = r2 == 0;
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r0;  }
    r10 = ((u32)&rc_got_73454);
    { u32 a_ = r10;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r1, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r1 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r1;  }
    { u32 a_ = sp + 0x10u; W(a_ + 0) = r0;  }
    r6 = sp + 0x8u;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r0 = r6 + 0xcu;
    { u64 t = x_PAL_MemSet(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0x4cu;  u32 t0_ = W(a_ + 0); r9 = t0_; }
    { u32 x_ = r9, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (z) { goto L586b6; }
    { u32 a_ = sp + 0x48u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r7;
    r2 = r11;
    r3 = r8;
    { u32 a_ = sp; W(a_ + 0) = r0; W(a_ + 4) = r6;  }
    r0 = r4;
    { u64 t = rc_58704(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r4 = r0;
    { u32 x_ = r4, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L586bc; }
    if (z) { goto L586f4; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0 + 0xcu;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    r0 = r9;
    { u64 t = ((FN)r1)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r9;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r4;
    { u32 a_ = r0 + 0x8u;  u32 t0_ = W(a_ + 0); r2 = t0_; }
    r0 = r9;
    { u64 t = ((FN)r2)(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r8 = r0;
    { u32 x_ = r8, y_ = 0x0u, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if ((n != v)) { goto L586be; }
    r11 = r5;
    r7 = 0x0u; n = (int32_t)r7 < 0; z = r7 == 0;
    r6 = sp + 0x8u;
L5868e:;
    r0 = r6;
    r1 = r7;
    { u64 t = rc_49824(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    r1 = r7;
    { u32 a_ = r0 + 0x4u;  u32 t0_ = W(a_ + 0); r5 = t0_; }
    r0 = r9;
    { u64 t = rc_49824(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 x_ = r7, y_ = 0x1u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r7 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r0; W(a_ + 0) = r5;  }
    { u32 x_ = r7, y_ = r4, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L5868e; }
    { u32 x_ = r8, y_ = 0xffffffffu, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; n = (int32_t)t_ < 0; z = t_ == 0; }
    r5 = r11;
    if ((z || n != v)) { r4 = r8; }
    goto L586c0;
L586b6:;
    r8 = ~(0x66u);
    goto L586be;
L586bc:;
    r8 = r4;
L586be:;
    r4 = r8;
L586c0:;
    { u32 a_ = r10;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = sp + 0x8u; W(a_ + 0) = r0;  }
    { u32 a_ = sp + 0x10u;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    if (r0 == 0) goto L586dc;
    r1 = 0x0u; n = (int32_t)r1 < 0; z = r1 == 0;
    r6 = r5;
    r5 = 0x0u; n = (int32_t)r5 < 0; z = r5 == 0;
    { u64 t = x_PAL_MemFreeEx(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = sp + 0xcu; W(a_ + 0) = r5; W(a_ + 4) = r5;  }
    r5 = r6;
L586dc:;
    r0 = sp + 0x18u;
    { u64 t = x__ZN9excal_pal8AutoLockD1Ev(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    { u32 a_ = r5;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 a_ = sp + 0x20u;  u32 t0_ = W(a_ + 0); r1 = t0_; }
    { u32 x_ = r0, y_ = r1, t_ = x_ - y_; c = x_ >= y_; v = ((x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    if (!z) { goto L586f8; }
    r0 = r4;
    sp = sp + 0x24u;
    r4 = W(sp + 0); r5 = W(sp + 4); r6 = W(sp + 8); r7 = W(sp + 12); r8 = W(sp + 16); r9 = W(sp + 20); r10 = W(sp + 24); r11 = W(sp + 28); sp += 36; return (u64)r0 | ((u64)r1 << 32);
L586f4:;
    r4 = 0x0u; n = (int32_t)r4 < 0; z = r4 == 0;
    goto L586c0;
L586f8:;
    { u64 t = x___stack_chk_fail(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; } __builtin_trap();
    __builtin_trap();
}

// 原廠 0x587a0（28 位元組）_ZN9excal_pal5ArrayIPNS_7PtrListIN9excalibur11AutoLockReqEE4NodeEED2Ev
HID u64 rc_587a0(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1acaau;
    r0 = ((u32)&rc_got_73454);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d658(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); sp += 8; return (u64)r0 | ((u64)r1 << 32);
    __builtin_trap();
}

// 原廠 0x587bc（36 位元組）_ZN9excal_pal5ArrayIPNS_7PtrListIN9excalibur11AutoLockReqEE4NodeEED0Ev
HID u64 rc_587bc(u32 r0, u32 r1, u32 r2, u32 r3, u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11) {
    __attribute__((aligned(16))) u8 frame[192];
    u32 sp = (u32)frame + 144;
    W(sp + 0) = a0; W(sp + 4) = a1; W(sp + 8) = a2; W(sp + 12) = a3; W(sp + 16) = a4; W(sp + 20) = a5; W(sp + 24) = a6; W(sp + 28) = a7; W(sp + 32) = a8; W(sp + 36) = a9; W(sp + 40) = a10; W(sp + 44) = a11;
    u32 r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, lr = 0;
    u32 S[64];
    bool n = 0, z = 0, c = 0, v = 0, fn = 0, fz = 0, fc = 0, fv = 0;
    sp -= 8; W(sp + 0) = r4; W(sp + 4) = lr;
    r4 = r0;
    r0 = 0x1ac8eu;
    r0 = ((u32)&rc_got_73454);
    { u32 a_ = r0;  u32 t0_ = W(a_ + 0); r0 = t0_; }
    { u32 x_ = r0, y_ = 0x8u, t_ = x_ + y_; c = t_ < x_; v = (~(x_ ^ y_) & (x_ ^ t_)) >> 31; r0 = t_; n = (int32_t)t_ < 0; z = t_ == 0; }
    { u32 a_ = r4; W(a_ + 0) = r0;  }
    r0 = r4;
    { u64 t = rc_2d658(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44)); r0 = (u32)t; r1 = (u32)(t >> 32); r2 = r3 = r12 = 0xdeadc0deu; }
    r0 = r4;
    r4 = W(sp + 0); lr = W(sp + 4); sp += 8;
    return x__ZdlPv(r0, r1, r2, r3, W(sp + 0), W(sp + 4), W(sp + 8), W(sp + 12), W(sp + 16), W(sp + 20), W(sp + 24), W(sp + 28), W(sp + 32), W(sp + 36), W(sp + 40), W(sp + 44));
    __builtin_trap();
}
