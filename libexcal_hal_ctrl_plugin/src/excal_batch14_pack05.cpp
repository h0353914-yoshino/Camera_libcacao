// HalCtrl 第 14 批第 5 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 本檔目前只含 CammwCameraBayerPlatform::onGetSensorIqMode（0x4346c）。
// 內部 CommonPowerSaveModeItem 建構輔助（0x4364c）為檔內匿名函式。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_param_b.h"
#include "../include/excal_vtbl.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void objectBaseC2(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void objectBaseD2(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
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
    excalibur_param::asPowerSaveModeItem(obj)->base.vptr = static_cast<uint8_t*>(static_cast<void*>(dbItemBaseVtable)) + 8;
    static_cast<excalibur::ObjectBase*>(obj)->registerClass();
    excalibur_param::asPowerSaveModeItem(obj)->base.vptr = static_cast<uint8_t*>(static_cast<void*>(powerSaveModeItemVtable)) + 8;
    PAL_MemSet(&excalibur_param::asPowerSaveModeItem(obj)->powerSaveMode, 0, 4);
    return obj;
}

}  // namespace

// ---- CammwCameraBayerPlatform::onGetSensorIqMode(DualSensorType, SensorIqMode*)（0x4346c）----
int32_t excalibur::CammwCameraBayerPlatform::onGetSensorIqMode(DualSensorType sensorArg, SensorIqMode* outArg) {
    void* self = this;
    (void)self;
    int32_t sensor = (int32_t)sensorArg;
    uint32_t* out = (uint32_t*)outArg;
    if (F(self)->f_36a8 == 0) return -101;

    uint8_t* table = F(self)->f_36b0;
    excalibur_param::SensorIqEntryFields* entry =
        excalibur_param::asSensorIqEntry(table + static_cast<uint32_t>(sensor) * 0x1dc);
    uint32_t threshold6 = entry->threshold6;

    uint8_t obj[0xa8] __attribute__((aligned(8)));
    constructPowerSaveModeItem(obj);
    void* camera = F(self)->camera;
    excalibur::asDB(camera)->getDBItem(obj, -1LL);

    uint32_t mode = 0;
    bool useMain = false;
    {
        uint8_t* p = at<uint8_t*>(self, 0x2de8);
        if (excalibur_param::asDevInfo(p)->unk_299a != 0 && excalibur_param::asDevInfo(p)->unk_f8df != 0 &&
            excalibur_param::asPowerSaveModeItem(obj)->powerSaveMode != 2 &&
            (uint32_t)(threshold6 * 100u) >> 8 <= F(self)->f_900) {
            useMain = true;
        }
    }

    if (useMain) {
        uint32_t r7 = F(self)->f_2dd0;
        if (r7 <= 8) {
            uint32_t iVar7 = entry->type;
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
                uint8_t* slot8 = static_cast<uint8_t*>(self) + cs * 8;
                excalibur_param::IqModeThresholdFields* slot = excalibur_param::asIqModeThreshold(slot8);
                uint32_t a = slot->upper;
                if (F(self)->f_b5c < a) {
                    uint32_t b = slot->lower;
                    mode = (F(self)->f_b5c >= b) ? 1u : 0u;
                } else {
                    mode = 2;
                }
            }
        }
    }
    *out = mode;

    uint32_t A = 0, B = 0, C = 0, D = 0;
    static_cast<excalibur::CammwCameraBase*>(self)->getThresholdGainDb(static_cast<excalibur::SensorIqMode>(*out), static_cast<unsigned int*>(&D), static_cast<unsigned int*>(&C), static_cast<unsigned int*>(&B), static_cast<unsigned int*>(&A));

    if (*out != 0) {
        bool fail = false;
        uint32_t type = entry->type;
        if (type == 2) {
            uint32_t n = entry->typeTwoCount;
            uint8_t* elemBase = reinterpret_cast<uint8_t*>(entry);
            for (uint32_t i = 0; n != 0 && i < n; ++i) {
                if (at<uint32_t>(elemBase, offsetof(excalibur_param::SensorIqEntryFields, typeTwoElems) + i * sizeof(excalibur_param::SensorIqTypeTwoElemFields)) < B) {
                    fail = true;
                    break;
                }
            }
        } else if (type == 1) {
            if (entry->thresholdType1First < B) {
                fail = true;
            } else if (entry->thresholdType1Second < B) {
                fail = true;
            }
        } else if (type == 0) {
            if (entry->thresholdType0 < B) fail = true;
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
void lscFluorescentForFlash(void*, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform25getFluorescentLSCForFlashENS_20CammwCameraBayerBase11IqOperationEP37cammw_camera_vfe_mesh_rolloff_array_t");
void lscBlendForFlash(void*, void*, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21blendLscTableForFlashEP37cammw_camera_vfe_mesh_rolloff_array_tS2_");
void* lscSuppressTable2(void*, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17suppressLscTable2EP37cammw_camera_vfe_mesh_rolloff_array_t");
void lscClipGain(void*, void*) __asm__("_ZN9excalibur24CammwCameraBayerPlatform16clipLscTableGainEP37cammw_camera_vfe_mesh_rolloff_array_t");
}

extern "C" void cacaoHalCtrlPublishLsc(const void* mesh);  // 【新功能，非原版】cacao_lsc_export.cpp

extern "C" int32_t halCtrlB14UpdateLensShadingCorrection(void* self, uint32_t a1, uint32_t a2, uint32_t a3,
                                                         uint32_t s0, uint32_t s1)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateLensShadingCorrectionENS_20CammwCameraBayerBase11IqOperationES2_P42cammw_camera_vfe_lens_shading_correction_t");
extern "C" int32_t halCtrlB14UpdateLensShadingCorrection(void* self, uint32_t a1, uint32_t a2, uint32_t a3,
                                                         uint32_t s0, uint32_t s1) {
    alignas(8) uint8_t fb[0xdd8];
    alignas(8) uint8_t tbuf[0xdd8];
    // 鏡頭陰影記錄（cammw_camera_vfe_lens_shading_correction_t，0xdd8）：header[0]=operation、header[1]=updated
    uint8_t* mesh = F(self)->ispBank[0].lensShading.header;

    F(self)->ispBank[0].lensShading.header[1] = 0;
    aeabiMemcpy4(fb, mesh, 0xdd8);
    uint8_t* fb4 = fb + 4;
    reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateLensShadingCorrectionForConventional(excalibur::CammwCameraBayerBase::IqOperation{a1, a2}, reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(fb4));
    aeabiMemcpy4(&F(self)->debug.calibratedLscBlock, fb, 0xdd8);

    if (F(self)->ispParamDataPlatform.tintlessEnabled != 0) {
        void* r4 = F(self)->f_36c8;
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateLensShadingCorrectionForTintless(excalibur::CammwCameraBayerBase::IqOperation{a3, s0}, reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(fb4), reinterpret_cast<cammw_camera_vfe_lens_shading_correction_t*>(s1));
        if (at<uint8_t>(r4, 0) != 0 && F(self)->ispParamDataPlatform.f_fba5c != 0) {
            aeabiMemcpy4(tbuf, mesh, 0xdd8);
            uint8_t* t4 = tbuf + 4;
            lscFluorescentForFlash(self, a3, s0, t4);
            static_cast<excalibur::CammwCameraBayerPlatform*>(self)->blendLscTableForFlash(reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(t4), reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(fb4));
        }
    }
    reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->applyIirFilter(static_cast<excalibur::HalCtrl_PlatformIirType>(2), reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(fb4));
    void* ret = lscSuppressTable2(self, fb4);
    static_cast<excalibur::CammwCameraBayerPlatform*>(ret)->clipLscTableGain(reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(fb4));

    // 【新功能，非原版】拍照（useCase 3／6）用的網格給 RAW 的暗角校正表。
    // 取在下面可能把硬體用的表改成 1.0 之前。
    const auto useCase = F(self)->iqCondition.useCase;
    if (useCase == 3 || useCase == 6) cacaoHalCtrlPublishLsc(fb4);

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
