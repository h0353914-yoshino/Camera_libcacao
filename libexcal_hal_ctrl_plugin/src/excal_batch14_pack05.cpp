// HalCtrl 第 14 批第 5 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 本檔目前只含 CammwCameraBayerPlatform::onGetSensorIqMode（0x4346c）。
// 內部 CommonPowerSaveModeItem 建構輔助（0x4364c）為檔內匿名函式。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void objectBaseC2(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void objectBaseD2(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void objectBaseRegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void cammwCameraBaseGetThresholdGainDb(void*, uint32_t, uint32_t*, uint32_t*, uint32_t*, uint32_t*)
    __asm__("_ZN9excalibur15CammwCameraBase18getThresholdGainDbENS_12SensorIqModeEPjS2_S2_S2_");
extern uint8_t dbItemBaseVtable[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern uint8_t powerSaveModeItemVtable[] __asm__("_ZTVN9excalibur23CommonPowerSaveModeItemE");
}

namespace {

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

// 原廠 0x4364c：CommonPowerSaveModeItem 建構（ObjectBase 建構、vptr、registerClass、0xa4 清零 4 位元組）。
void* constructPowerSaveModeItem(void* obj) {
    objectBaseC2(obj);
    at<void*>(obj, 0) = static_cast<uint8_t*>(static_cast<void*>(dbItemBaseVtable)) + 8;
    objectBaseRegisterClass(obj);
    at<void*>(obj, 0) = static_cast<uint8_t*>(static_cast<void*>(powerSaveModeItemVtable)) + 8;
    PAL_MemSet(static_cast<uint8_t*>(obj) + 0xa4, 0, 4);
    return obj;
}

}  // namespace

// ---- CammwCameraBayerPlatform::onGetSensorIqMode(DualSensorType, SensorIqMode*)（0x4346c）----
extern "C" int32_t halCtrlB14OnGetSensorIqMode(void* self, int32_t sensor, uint32_t* out)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17onGetSensorIqModeENS_14DualSensorTypeEPNS_12SensorIqModeE");
extern "C" int32_t halCtrlB14OnGetSensorIqMode(void* self, int32_t sensor, uint32_t* out) {
    if (F(self)->f_36a8 == 0) return -101;

    uint8_t* table = F(self)->f_36b0;
    uint8_t* entry = table + static_cast<uint32_t>(sensor) * 0x1dc;
    uint32_t threshold6 = at<uint32_t>(entry, 0x1d0);

    uint8_t obj[0xa8] __attribute__((aligned(8)));
    constructPowerSaveModeItem(obj);
    void* camera = F(self)->camera;
    vslot<void (*)(void*, void*, int32_t, int32_t)>(camera, 0xb0)(camera, obj, -1, -1);

    uint32_t mode = 0;
    bool useMain = false;
    {
        uint8_t* p = at<uint8_t*>(self, 0x2de8);
        if (at<uint8_t>(p, 0x299a) != 0 && at<uint8_t>(p, 0xf8df) != 0 &&
            at<uint32_t>(obj, 0xa4) != 2 &&
            (uint32_t)(threshold6 * 100u) >> 8 <= F(self)->f_900) {
            useMain = true;
        }
    }

    if (useMain) {
        uint32_t r7 = F(self)->f_2dd0;
        if (r7 <= 8) {
            uint32_t iVar7 = at<uint32_t>(entry, 4);
            uint32_t cs = 8;
            switch (r7) {
                case 0: {
                    uint32_t st = F(self)->f_2dd4;
                    uint32_t t = (iVar7 == 1) ? 1u : 0u;
                    cs = t;
                    if ((st | 1u) == 3u) cs = 8;
                    break;
                }
                case 4:
                    cs = 6;
                    if (iVar7 == 1) cs = 7;
                    break;
                case 5:
                case 8:
                    cs = 6;
                    break;
                case 6:
                    cs = 0xffffffffu;  // 直接跳到 0x434f0，mode 保持 0
                    break;
                case 7:
                    cs = 8;
                    break;
                default: {
                    uint32_t r1v = 2;
                    cs = 4;
                    if (iVar7 == 1) {
                        r1v = 3;
                        cs = 5;
                    }
                    if (F(self)->f_a64 == 0) cs = r1v;
                    break;
                }
            }
            if (cs != 0xffffffffu) {
                uint8_t* slot = static_cast<uint8_t*>(self) + cs * 8;
                uint32_t a = at<uint32_t>(slot, 0x2d530);
                if (F(self)->f_b5c < a) {
                    uint32_t b = at<uint32_t>(slot, 0x2d52c);
                    mode = (F(self)->f_b5c >= b) ? 1u : 0u;
                } else {
                    mode = 2;
                }
            }
        }
    }
    *out = mode;

    uint32_t A = 0, B = 0, C = 0, D = 0;
    cammwCameraBaseGetThresholdGainDb(self, *out, &D, &C, &B, &A);

    if (*out != 0) {
        bool fail = false;
        uint32_t type = at<uint32_t>(entry, 4);
        if (type == 2) {
            uint32_t n = at<uint32_t>(entry, 0xac);
            for (uint32_t i = 0; n != 0 && i < n; ++i) {
                if (at<uint32_t>(entry, 0xc4 + i * 0x24) < B) {
                    fail = true;
                    break;
                }
            }
        } else if (type == 1) {
            if (at<uint32_t>(entry, 0x64) < B) {
                fail = true;
            } else if (at<uint32_t>(entry, 0x40) < B) {
                fail = true;
            }
        } else if (type == 0) {
            if (at<uint32_t>(entry, 0x1c) < B) fail = true;
        }
        if (fail) *out = 0;
    }

    if (sensor <= 1) {
        F(self)->debug.sensorIqMode[static_cast<uint32_t>(sensor)] = *out;
    }
    objectBaseD2(obj);
    return 0;
}

// ---- CammwCameraBayerPlatform::updateLensShadingCorrection(IqOperation, IqOperation, lsc_t*)（0x439e4）----
extern "C" {
void* aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
int32_t palMemCmp(const void*, const void*, uint32_t) __asm__("PAL_MemCmp");
void lscConventional(void*, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform42updateLensShadingCorrectionForConventionalENS_20CammwCameraBayerBase11IqOperationEP37cammw_camera_vfe_mesh_rolloff_array_t");
void lscTintless(void*, uint32_t, uint32_t, void*, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform38updateLensShadingCorrectionForTintlessENS_20CammwCameraBayerBase11IqOperationEP37cammw_camera_vfe_mesh_rolloff_array_tP42cammw_camera_vfe_lens_shading_correction_t");
void lscFluorescentForFlash(void*, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform25getFluorescentLSCForFlashENS_20CammwCameraBayerBase11IqOperationEP37cammw_camera_vfe_mesh_rolloff_array_t");
void lscBlendForFlash(void*, void*, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21blendLscTableForFlashEP37cammw_camera_vfe_mesh_rolloff_array_tS2_");
void lscApplyIirFilter(void*, uint32_t, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform14applyIirFilterENS_23HalCtrl_PlatformIirTypeEP37cammw_camera_vfe_mesh_rolloff_array_t");
void* lscSuppressTable2(void*, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17suppressLscTable2EP37cammw_camera_vfe_mesh_rolloff_array_t");
void lscClipGain(void*, void*) __asm__("_ZN9excalibur24CammwCameraBayerPlatform16clipLscTableGainEP37cammw_camera_vfe_mesh_rolloff_array_t");
}

extern "C" int32_t halCtrlB14UpdateLensShadingCorrection(void* self, uint32_t a1, uint32_t a2, uint32_t a3,
                                                         uint32_t s0, uint32_t s1)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateLensShadingCorrectionENS_20CammwCameraBayerBase11IqOperationES2_P42cammw_camera_vfe_lens_shading_correction_t");
extern "C" int32_t halCtrlB14UpdateLensShadingCorrection(void* self, uint32_t a1, uint32_t a2, uint32_t a3,
                                                         uint32_t s0, uint32_t s1) {
    alignas(8) uint8_t fb[0xdd8];
    alignas(8) uint8_t tbuf[0xdd8];
    // 鏡頭陰影記錄起點在 ispBank[0].lensShadingUpdated 前一位元組（0xfca84）
    uint8_t* mesh = &F(self)->ispBank[0].lensShadingUpdated - 1;

    F(self)->ispBank[0].lensShadingUpdated = 0;
    aeabiMemcpy4(fb, mesh, 0xdd8);
    uint8_t* fb4 = fb + 4;
    lscConventional(self, a1, a2, fb4);
    aeabiMemcpy4(&F(self)->debug.calibratedLscBlock, fb, 0xdd8);

    if (F(self)->ispParamDataPlatform.tintlessEnabled != 0) {
        void* r4 = F(self)->f_36c8;
        lscTintless(self, a3, s0, fb4, s1);
        if (at<uint8_t>(r4, 0) != 0 && F(self)->ispParamDataPlatform.f_fba5c != 0) {
            aeabiMemcpy4(tbuf, mesh, 0xdd8);
            uint8_t* t4 = tbuf + 4;
            lscFluorescentForFlash(self, a3, s0, t4);
            lscBlendForFlash(self, t4, fb4);
        }
    }
    lscApplyIirFilter(self, 2, fb4);
    void* ret = lscSuppressTable2(self, fb4);
    lscClipGain(ret, fb4);

    if (F(self)->f_b38 == 0 && at<uint32_t>(fb, 4) != 0) {
        uint32_t count = at<uint32_t>(fb, 4);
        uint8_t* p = fb + 0x6f0;
        for (uint32_t i = 0; i < count; ++i) {
            at<uint32_t>(p, 0xfffffc8cu) = 0x3f800000u;
            at<uint32_t>(p, 0xfffff918u) = 0x3f800000u;
            at<uint32_t>(p, 0) = 0x3f800000u;
            at<uint32_t>(p, 0x374) = 0x3f800000u;
            p += 4;
        }
    }

    if (palMemCmp(fb, mesh, 0xdd8) != 0) {
        fb[1] = 1;
        aeabiMemcpy4(mesh, fb, 0xdd8);
    }
    mesh[0] = static_cast<uint8_t>(a3 | a1);
    return 0;
}
