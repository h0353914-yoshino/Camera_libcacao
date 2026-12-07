// HalCtrl 第 30 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// CammwCameraBayerPlatform::Debug::updateSnapshotDebugData：把本次拍攝的 ISP 調校參數逐欄以文字寫入 DebugItem。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
extern void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, int, int);
int PAL_StrNPrintf(char*, uint32_t, const char*, ...);
void* b30p2GetDebugMgr(uint32_t) __asm__("_ZN9excalibur6System11getDebugMgrEj");
void b30p2DebugItemCtor(void*, uint32_t, uint32_t) __asm__("_ZN9excalibur8DebugMgr9DebugItemC1Ejj");
}

namespace {

// 以兩個暫存器傳遞的 IqOperation（第二個位元組為抑制啟用旗標）。
struct B30IqOperation {
    uint32_t word0;
    uint32_t word1;
};

struct B30ColorRatio {
    double out;
    double flu;
    double inc;
};

struct B30ResoRatio {
    uint32_t index1;
    uint32_t index2;
    float ratio;
};

}  // namespace

extern "C" {
B30IqOperation b30p2GetIqOperation(uint32_t, uint32_t) __asm__("_ZN9excalibur20CammwCameraBayerBase14getIqOperationEhh");
B30ColorRatio b30p2GetColorBlendRatio(uint32_t, uint32_t, uint32_t, const void*, const void*)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getColorBlendRatioENS_8LightSrcEjjPKNS_24HalCtrl_PlatformAeThreshEPKNS_24HalCtrl_PlatformCtThreshE");
float b30p2GetSuppressLevel(uint32_t, uint32_t, const void*)
    __asm__("_ZN9excalibur20CammwCameraBayerBase16getSuppressLevelEhjPKNS_29HalCtrl_PlatformSuppressLevelE");
B30ResoRatio b30p2GetResoInterpRatio(B30IqOperation, uint32_t, const void*, uint32_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase18getResoInterpRatioENS0_11IqOperationEjPKNS_35HalCtrl_PlatformNreeResoTableThreshEj");
}

namespace {

template <typename T>
inline T b30Rd(const void* address) {
    return *static_cast<const T*>(address);
}

template <typename Fn>
inline Fn b30Slot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(b30Rd<void*>(b30Rd<uint8_t*>(object) + offset));
}

inline const excalibur_layout::IqConditionFields* b30Condition(const void* p) {
    return static_cast<const excalibur_layout::IqConditionFields*>(p);
}
inline const excalibur_layout::IspParamDataFields* b30Param(const void* p) {
    return static_cast<const excalibur_layout::IspParamDataFields*>(p);
}
inline const excalibur_layout::IspParamDataPlatformFields* b30Platform(const void* p) {
    return static_cast<const excalibur_layout::IspParamDataPlatformFields*>(p);
}
inline const excalibur_layout::IspBankFields* b30Iq(const void* p) {
    return static_cast<const excalibur_layout::IspBankFields*>(p);
}
inline const excalibur_layout::TintlessResultFields* b30Tintless(const void* p) {
    return static_cast<const excalibur_layout::TintlessResultFields*>(p);
}
inline const excalibur_layout::PprocCfgFields* b30Pproc(const void* p) {
    return static_cast<const excalibur_layout::PprocCfgFields*>(p);
}
inline const excalibur_layout::PlatformDebugFields* b30Object(const void* p) {
    return static_cast<const excalibur_layout::PlatformDebugFields*>(p);
}

inline char* b30ItemData(void* item) { return b30Slot<char* (*)(void*)>(item, 0x2c)(item); }
inline uint32_t b30ItemUsed(void* item) { return b30Slot<uint32_t (*)(void*)>(item, 0x24)(item); }
inline uint32_t b30ItemSize(void* item) { return b30Slot<uint32_t (*)(void*)>(item, 0x30)(item); }

inline void b30ItemAdvance(void* item, int length) {
    auto used = b30Slot<uint32_t (*)(void*)>(item, 0x24);
    auto setUsed = b30Slot<void (*)(void*, uint32_t)>(item, 0x28);
    setUsed(item, used(item) + static_cast<uint32_t>(length));
}

}  // namespace

// 每一筆輸出：取緩衝區起點與已用長度、容量與已用長度，格式化後推進已用長度。
#define B30_OUT(...)                                                     \
    do {                                                                 \
        char* data = b30ItemData(item);                                  \
        data += b30ItemUsed(item);                                       \
        const uint32_t capacity = b30ItemSize(item);                     \
        const uint32_t remain = capacity - b30ItemUsed(item);            \
        b30ItemAdvance(item, PAL_StrNPrintf(data, remain, __VA_ARGS__)); \
    } while (0)

// 色彩混合比例：門檻表位於 param + offset（AE）與其後 0x10（色溫）。
#define B30_RATIO(name, offset)                                                                     \
    const B30ColorRatio name = b30p2GetColorBlendRatio(                                             \
        b30Condition(condition)->lightSource, b30Condition(condition)->aeValue,                       \
        b30Condition(condition)->ctValue, param + (offset), param + (offset) + 0x10)

#define B30_SUPPRESS(enable, offset) \
    b30p2GetSuppressLevel((enable), b30Condition(condition)->suppressInput, param + (offset))

// 解析度內插：取 IqOperation 後以 table 查比例，再輸出一行。
#define B30_RESO(format, operationOffset, tableOffset, enableAddress)                                      \
    do {                                                                                                   \
        const B30IqOperation operation = b30p2GetIqOperation(b30Rd<uint8_t>(param + (operationOffset)),    \
                                                             snapshot);                                    \
        const B30ResoRatio reso = b30p2GetResoInterpRatio(operation, frame, table + (tableOffset), 0x64);  \
        B30_OUT(format, b30Rd<uint8_t>(enableAddress), frame, reso.index1, reso.index2,                    \
                static_cast<double>(reso.ratio));                                                          \
    } while (0)

extern "C" void b30p2UpdateSnapshotDebugData(void* self, uint32_t type, uint32_t cameraId, uint32_t frame,
                                             const uint8_t* regInfo, const uint8_t* condition, const uint8_t* param,
                                             const uint8_t* platform, const uint8_t* iq, const uint8_t* tintless,
                                             const uint8_t* pproc)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform5Debug23updateSnapshotDebugDataENS_18DebugDataTraceTypeEjjP34cammw_camera_sensor_reg_info_cfg_tPKNS_11IqConditionEPKNS_20CammwCameraBayerBase12IspParamDataEPKNS0_20IspParamDataPlatformEPK32cammw_camera_isp_iq_parameters_tPKNS8_14TintlessResultEPK24cammw_imgcnv_pproc_cfg_t");

extern "C" void b30p2UpdateSnapshotDebugData(void* self, uint32_t type, uint32_t cameraId, uint32_t frame,
                                             const uint8_t* regInfo, const uint8_t* condition, const uint8_t* param,
                                             const uint8_t* platform, const uint8_t* iq, const uint8_t* tintless,
                                             const uint8_t* pproc) {
    if (condition == nullptr || param == nullptr || platform == nullptr || iq == nullptr || tintless == nullptr ||
        pproc == nullptr) {
        return;
    }
    void* mgr = b30p2GetDebugMgr(cameraId);
    if (mgr == nullptr) {
        return;
    }
    void* debug = b30Slot<void* (*)(void*, uint32_t)>(mgr, 0xac)(mgr, type);
    if (debug == nullptr || b30Slot<int (*)(void*)>(debug, 0x2c)(debug) == 0) {
        return;
    }
    void* item = PAL_MemAllocEx(0, 0xb4, "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h",
                                0x339, 0);
    b30p2DebugItemCtor(item, 0, 0x1ce80);
    if (item == nullptr) {
        return;
    }
    if (b30Slot<int (*)(void*)>(item, 0x2c)(item) == 0) {
        b30Slot<void (*)(void*)>(item, 0x0c)(item);
        return;
    }
    const uint8_t* object = static_cast<const uint8_t*>(self);
    const uint32_t mode = b30Condition(condition)->useCase;

    B30_OUT("Isp Info,\n");
    B30_OUT("vfe scaler,\n");
    B30_OUT(",inWidth,%d,\n", b30Iq(iq)->snapshotCopyA[0]);
    B30_OUT(",inHeight,%d,\n", b30Iq(iq)->snapshotCopyA[1]);
    B30_OUT(",outWidth,%d,\n", b30Iq(iq)->snapshotCopyA[2]);
    B30_OUT(",outHeight,%d,\n", b30Iq(iq)->snapshotCopyA[3]);
    B30_OUT("vfe crop,\n");
    B30_OUT(",firstPixel,%d,\n", b30Iq(iq)->snapshotCopyB[0]);
    B30_OUT(",firstLine,%d,\n", b30Iq(iq)->snapshotCopyB[1]);
    B30_OUT(",width,%d,\n", b30Iq(iq)->snapshotCopyB[2]);
    B30_OUT(",height,%d,\n", b30Iq(iq)->snapshotCopyB[3]);
    B30_OUT("color module,\n");
    B30_OUT(",common info,\n,,module,enable,ratio.out,ratio.flu,ratio.inc,suppress,gain,prmIdx,tintlessBlend,\n");
    {
        const uint32_t snapshot = (mode == 6 || mode == 3) ? 1 : 0;
        const B30IqOperation lscOperation = b30p2GetIqOperation(b30Param(param)->lscOperation0, snapshot);
        {
            B30_RATIO(ratio, 0x5c);
            const float level = B30_SUPPRESS((lscOperation.word0 >> 8) & 0xff, 0x7c);
            B30_OUT(",,Calibrated_LSC,%d,%f,%f,%f,%f,\n", b30Iq(iq)->defectPixelCorrection[14], ratio.out, ratio.flu, ratio.inc,
                    static_cast<double>(level));
        }
        {
            B30_RATIO(ratio, 0x11c);
            B30_OUT(",,colormatrix,%d,%f,%f,%f,\n", b30Iq(iq)->colorMatrix[0], ratio.out, ratio.flu, ratio.inc);
        }
        {
            B30_RATIO(ratio, 0x35c);
            B30_OUT(",,skinNoiseReductionColor,%d,%f,%f,%f,\n", b30Iq(iq)->skinNoiseReduction[0], ratio.out, ratio.flu,
                    ratio.inc);
        }
        {
            const B30IqOperation operation = b30p2GetIqOperation(b30Param(param)->colorConversionOperation, snapshot);
            B30_RATIO(ratio, 0x17c);
            const float level = B30_SUPPRESS((operation.word0 >> 8) & 0xff, 0x19c);
            B30_OUT(",,colorconversion,%d,%f,%f,%f,%f,\n", b30Iq(iq)->colorConversion[0], ratio.out, ratio.flu,
                    ratio.inc, static_cast<double>(level));
        }
        {
            B30_RATIO(ratio, 0x1dc);
            B30_OUT(",,memcolorenhancement,%d,%f,%f,%f,\n", b30Iq(iq)->memColorEnhancement[0], ratio.out, ratio.flu,
                    ratio.inc);
        }
        {
            B30_RATIO(ratio, 0x23c);
            B30_OUT(",,skincolorenhancement,%d,%f,%f,%f,\n", b30Iq(iq)->skinColorEnhancement[0], ratio.out, ratio.flu,
                    ratio.inc);
        }
        {
            uint32_t level = static_cast<uint32_t>(B30_SUPPRESS(1, 0x2bc));
            if (level > 4) {
                level = 0;
            }
            B30_OUT(",,chromasuppress,%d,,,,,%d,%d,\n", b30Iq(iq)->chromaSuppression[0],
                    b30Condition(condition)->suppressInput, level);
        }
        {
            B30_RATIO(ratio, 0xbc);
            B30_OUT(",,Tintless,,%f,%f,%f,%f,,,%f,\n", ratio.out, ratio.flu, ratio.inc,
                    static_cast<double>(b30Object(object)->suppressLevel1), static_cast<double>(b30Object(object)->lscBlendRatio));
        }
    }
    B30_OUT(",ColorSpaceTransform,\n");
    B30_OUT(",,enable,%d,\n", b30Iq(iq)->colorSpaceTransform[0]);
    B30_OUT(",,scaling_threshold,%f,\n", b30Rd<float>(iq + 0x37fc));
    B30_OUT(",,subtractive_offset[0],%d,\n", b30Rd<uint32_t>(iq + 0x37f0));
    B30_OUT(",,subtractive_offset[1],%d,\n", b30Rd<uint32_t>(iq + 0x37f4));
    B30_OUT(",,subtractive_offset[2],%d,\n", b30Rd<uint32_t>(iq + 0x37f8));
    B30_OUT(",GainTable_CalibratedLSC_Block_Out,\n,,size,%d,%d,\n", 0x11, 0xd);
    B30_OUT(",,r_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x1bc0);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x1bc4 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x1bc0);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x1f38 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x1bc0);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x22ac + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x1bc0);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x2620 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",GainTable_Tintless_Lib_In,\n,,size,%d,%d,\n", 0x11, 0xd);
    B30_OUT(",,r_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x14);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x18 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x14);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x38c + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x14);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x700 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x14);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0xa74 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",GainTable_Tintless_Lib_Out,\n,,size,%d,%d,\n", 0x11, 0xd);
    B30_OUT(",,mesh_rolloff_table_size,%d,\n", b30Tintless(tintless)->mesh.count);
    B30_OUT(",,r_gain,");
    {
        const uint32_t count = b30Tintless(tintless)->mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(tintless + 0x18 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT("\n");
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Tintless(tintless)->mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(tintless + 0x38c + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT("\n");
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Tintless(tintless)->mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(tintless + 0x700 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT("\n");
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Tintless(tintless)->mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(tintless + 0xa74 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",GainTable_Tintless_Block_Out,\n,,size,%d,%d,\n", 0x11, 0xd);
    B30_OUT(",,r_gain,");
    {
        const uint32_t count = b30Object(object)->tintlessBlockOut.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0xdec + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Object(object)->tintlessBlockOut.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x1160 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Object(object)->tintlessBlockOut.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x14d4 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Object(object)->tintlessBlockOut.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x1848 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT("\n");
    B30_OUT(",GainTable_MeshLensRollOff,\n,,size,%d,%d,\n", 0x11, 0xd);
    B30_OUT(",,r_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(iq + 0x9c);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(iq + 0xa0 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(iq + 0x9c);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(iq + 0x414 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(iq + 0x9c);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(iq + 0x788 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(iq + 0x9c);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(iq + 0xafc + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT("\n");
    B30_OUT(",Tintless Params,\n");
    B30_OUT(",,enable,%d,\n", b30Platform(platform)->tintlessEnabled);
    B30_OUT(",,highAccuracyMode,%d,\n", b30Platform(platform)->f_fab2d);
    B30_OUT(",,threshold,%d,\n", b30Platform(platform)->f_fab2e);
    B30_OUT(",,minDuration,%d,\n", b30Platform(platform)->f_fab30);
    B30_OUT(",,feedbackRatioForTintlessLibOut,%f,\n", b30Platform(platform)->iirCoefficient[0]);
    B30_OUT(",,feedbackRatioForGainSuppressOut,%f,\n", b30Platform(platform)->iirCoefficient[1]);
    B30_OUT(",,feedbackRatioForTintlessBlendOut,%f,\n", b30Platform(platform)->iirCoefficient[2]);
    B30_OUT(",,lightSrcForTintless,%d,\n", b30Rd<uint32_t>(platform + 0x740ec));
    B30_OUT(",,enableNewGainSuppressForOriginal,%d,\n", b30Platform(platform)->lscUseMinTable0);
    B30_OUT(",,newGainSuppressEnableForTintless,%d,\n", b30Platform(platform)->lscUseMinTable1);
    B30_OUT("\n");
    B30_OUT(",Suppress2,\n,,size,%d,%d,\n", 0x11, 0xd);
    B30_OUT(",,level,%f,\n", b30Object(object)->suppressData2);
    B30_OUT(",,r_gain,");
    {
        const uint32_t count = b30Object(object)->suppressData2Mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x2998 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Object(object)->suppressData2Mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x2d0c + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Object(object)->suppressData2Mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x3080 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Object(object)->suppressData2Mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Rd<float>(object + 0x33f4 + i * 4));
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT("IQ condition,\n");
    B30_OUT(",Color Temp,%d,\n", b30Condition(condition)->ctValue);
    B30_OUT(",AE Level,%d,\n", b30Condition(condition)->aeValue);
    B30_OUT(",colormatrix,\n");
    B30_OUT(",,c,%f,%f,%f,\n", b30Rd<float>(iq + 0x1000), b30Rd<float>(iq + 0x1004), b30Rd<float>(iq + 0x1008));
    B30_OUT(",,,%f,%f,%f,\n", b30Rd<float>(iq + 0x100c), b30Rd<float>(iq + 0x1010), b30Rd<float>(iq + 0x1014));
    B30_OUT(",,,%f,%f,%f,\n", b30Rd<float>(iq + 0x1018), b30Rd<float>(iq + 0x101c), b30Rd<float>(iq + 0x1020));
    B30_OUT(",,k,%d,%d,%d,\n", b30Rd<int16_t>(iq + 0x1024), b30Rd<int16_t>(iq + 0x1026), b30Rd<int16_t>(iq + 0x1028));
    B30_OUT(",,q_factor,%d,\n", b30Iq(iq)->colorMatrix[46]);
    B30_OUT(",colorconversion,\n");
    B30_OUT(",,a_m,%f,\n", b30Rd<float>(iq + 0x1c34));
    B30_OUT(",,a_p,%f,\n", b30Rd<float>(iq + 0x1c38));
    B30_OUT(",,b_m,%f,\n", b30Rd<float>(iq + 0x1c3c));
    B30_OUT(",,b_p,%f,\n", b30Rd<float>(iq + 0x1c40));
    B30_OUT(",,c_m,%f,\n", b30Rd<float>(iq + 0x1c44));
    B30_OUT(",,c_p,%f,\n", b30Rd<float>(iq + 0x1c48));
    B30_OUT(",,d_m,%f,\n", b30Rd<float>(iq + 0x1c4c));
    B30_OUT(",,d_p,%f,\n", b30Rd<float>(iq + 0x1c50));
    B30_OUT(",,k_cb,%d,\n", b30Rd<int16_t>(iq + 0x1c54));
    B30_OUT(",,k_cr,%d,\n", b30Rd<int16_t>(iq + 0x1c56));
    B30_OUT(",,v0,%f,\n", b30Rd<float>(iq + 0x1c58));
    B30_OUT(",,v1,%f,\n", b30Rd<float>(iq + 0x1c5c));
    B30_OUT(",,v2,%f,\n", b30Rd<float>(iq + 0x1c60));
    B30_OUT(",,k,%d,\n", b30Rd<uint16_t>(iq + 0x1c64));
    B30_OUT(",memcolorenhancement,\n");
    B30_OUT(",,greeny,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint8_t>(iq + 0x1c7e + i * 1));
    }
    B30_OUT("\n");
    B30_OUT(",,greenboostfactor,%f,\n", b30Rd<float>(iq + 0x1c84));
    B30_OUT(",,greencrboundary,%d,\n", b30Rd<int8_t>(iq + 0x1c88));
    B30_OUT(",,greencbboundary,%d,\n", b30Rd<int8_t>(iq + 0x1c89));
    B30_OUT(",,greencrtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement[14]);
    B30_OUT(",,greencbtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement[15]);
    B30_OUT(",,bluey,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint8_t>(iq + 0x1c8c + i * 1));
    }
    B30_OUT("\n");
    B30_OUT(",,blueboostfactor,%f,\n", b30Rd<float>(iq + 0x1c90));
    B30_OUT(",,bluecrboundary,%d,\n", b30Rd<int8_t>(iq + 0x1c94));
    B30_OUT(",,bluecbboundary,%d,\n", b30Rd<int8_t>(iq + 0x1c95));
    B30_OUT(",,bluecrtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement[26]);
    B30_OUT(",,bluecbtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement[27]);
    B30_OUT(",,redy,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint8_t>(iq + 0x1c98 + i * 1));
    }
    B30_OUT("\n");
    B30_OUT(",,redboostfactor,%f,\n", b30Rd<float>(iq + 0x1c9c));
    B30_OUT(",,redcrboundary,%d,\n", b30Rd<int8_t>(iq + 0x1ca0));
    B30_OUT(",,redcbboundary,%d,\n", b30Rd<int8_t>(iq + 0x1ca1));
    B30_OUT(",,redcrtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement[38]);
    B30_OUT(",,redcbtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement[39]);
    B30_OUT(",skincolorenhancement,\n");
    B30_OUT(",,,,,cr,cb,\n");
    B30_OUT(",,origin_triangles,triangle1,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1ca8), b30Rd<uint32_t>(iq + 0x1cac));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1cb0), b30Rd<uint32_t>(iq + 0x1cb4));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1cb8), b30Rd<uint32_t>(iq + 0x1cbc));
    B30_OUT(",,,triangle2,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1cc0), b30Rd<uint32_t>(iq + 0x1cc4));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1cc8), b30Rd<uint32_t>(iq + 0x1ccc));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1cd0), b30Rd<uint32_t>(iq + 0x1cd4));
    B30_OUT(",,,triangle3,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1cd8), b30Rd<uint32_t>(iq + 0x1cdc));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1ce0), b30Rd<uint32_t>(iq + 0x1ce4));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1ce8), b30Rd<uint32_t>(iq + 0x1cec));
    B30_OUT(",,,triangle4,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1cf0), b30Rd<uint32_t>(iq + 0x1cf4));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1cf8), b30Rd<uint32_t>(iq + 0x1cfc));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d00), b30Rd<uint32_t>(iq + 0x1d04));
    B30_OUT(",,,triangle5,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d08), b30Rd<uint32_t>(iq + 0x1d0c));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d10), b30Rd<uint32_t>(iq + 0x1d14));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d18), b30Rd<uint32_t>(iq + 0x1d1c));
    B30_OUT(",,destination_triangles,triangle1,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d20), b30Rd<uint32_t>(iq + 0x1d24));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d28), b30Rd<uint32_t>(iq + 0x1d2c));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d30), b30Rd<uint32_t>(iq + 0x1d34));
    B30_OUT(",,,triangle2,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d38), b30Rd<uint32_t>(iq + 0x1d3c));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d40), b30Rd<uint32_t>(iq + 0x1d44));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d48), b30Rd<uint32_t>(iq + 0x1d4c));
    B30_OUT(",,,triangle3,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d50), b30Rd<uint32_t>(iq + 0x1d54));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d58), b30Rd<uint32_t>(iq + 0x1d5c));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d60), b30Rd<uint32_t>(iq + 0x1d64));
    B30_OUT(",,,triangle4,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d68), b30Rd<uint32_t>(iq + 0x1d6c));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d70), b30Rd<uint32_t>(iq + 0x1d74));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d78), b30Rd<uint32_t>(iq + 0x1d7c));
    B30_OUT(",,,triangle5,point1,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d80), b30Rd<uint32_t>(iq + 0x1d84));
    B30_OUT(",,,,point2,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d88), b30Rd<uint32_t>(iq + 0x1d8c));
    B30_OUT(",,,,point3,%d,%d,\n", b30Rd<uint32_t>(iq + 0x1d90), b30Rd<uint32_t>(iq + 0x1d94));
    B30_OUT(",,shift_vector_cr,%f,\n", b30Rd<float>(iq + 0x1d98));
    B30_OUT(",,shift_vector_cb,%f,\n", b30Rd<float>(iq + 0x1d9c));
    B30_OUT(",,outside_region_mapping,a,%f,\n", b30Rd<float>(iq + 0x1da0));
    B30_OUT(",,,b,%f,\n", b30Rd<float>(iq + 0x1da4));
    B30_OUT(",,,c,%f,\n", b30Rd<float>(iq + 0x1da8));
    B30_OUT(",,,d,%f,\n", b30Rd<float>(iq + 0x1dac));
    B30_OUT(",,,e,%f,\n", b30Rd<float>(iq + 0x1db0));
    B30_OUT(",,,f,%f,\n", b30Rd<float>(iq + 0x1db4));
    B30_OUT(",chromasuppress,\n");
    B30_OUT(",,cs_luma_threshold1,%d,\n", b30Iq(iq)->chromaSuppression[2]);
    B30_OUT(",,cs_luma_threshold2,%d,\n", b30Iq(iq)->chromaSuppression[3]);
    B30_OUT(",,cs_luma_threshold3,%d,\n", b30Iq(iq)->chromaSuppression[4]);
    B30_OUT(",,cs_luma_threshold4,%d,\n", b30Iq(iq)->chromaSuppression[5]);
    B30_OUT(",,csChromaThreshold1,%d,\n", b30Iq(iq)->chromaSuppression[6]);
    B30_OUT(",,csChromaThreshold2,%d,\n", b30Iq(iq)->chromaSuppression[7]);
    B30_OUT("resolution module,\n,common info,\n,,module,enable,iso,tblIdx1,tblIdx2,interpRatio,\n");
    {
        const uint32_t snapshot = (mode == 6 || mode == 3) ? 1 : 0;
        const uint8_t* info = b30Rd<const uint8_t*>(object);
        const uint32_t row = b30Rd<uint32_t>(info + 0x9e4);
        const uint32_t area = b30Rd<uint32_t>(info + 0x9b8) * b30Rd<uint32_t>(info + 0x9bc);
        const uint32_t limit = b30Rd<uint32_t>(param + row * 8 + 0x1e08) * b30Rd<uint32_t>(param + row * 8 + 0x1e0c);
        const uint32_t side = area < limit ? 1 : 0;
        uint32_t index = b30Rd<uint8_t>(param + side * 0xe8 + row * 29 + b30Rd<uint32_t>(info + 0x9c8) + 0x19ec);
        if (index > 0x10) {
            index = 0;
        }
        const uint8_t* table = param + index * 0x50;
        B30_RESO(",,dpc,%d,%d,%d,%d,%f,\n", 0x24, 0x3bc, iq + 0x8a);
        B30_RESO(",,nr,%d,%d,%d,%d,%f,\n", 0x28, 0x3bc, iq + 0xe70);
        B30_RESO(",,wnr,%d,%d,%d,%d,%f,\n", 0x2c, 0x90c, pproc + 0xaec);
        B30_RESO(",,ee,%d,%d,%d,%d,%f,\n", 0x30, 0x90c, pproc + 0x4);
        B30_RESO(",,tnr,%d,%d,%d,%d,%f,\n", 0x3c, 0x90c, pproc + 0xd60);
        B30_RESO(",,cac2,%d,%d,%d,%d,%f,\n", 0x34, 0x3bc, iq + 0x37dc);
        B30_RESO(",,gic,%d,%d,%d,%d,%f,\n", 0x38, 0x3bc, iq + 0x1e1c);
    }
    B30_OUT(",,demosaic,%d,\n", b30Iq(iq)->demosaic[0]);
    B30_OUT(",,skin_nr,%d,\n", b30Iq(iq)->skinNoiseReduction[0]);
    B30_OUT(",bpc2,\n");
    B30_OUT(",,same_channel_recovery,%d,\n", b30Iq(iq)->defectPixelCorrection[2]);
    B30_OUT(",,Fmax,%d,\n", b30Iq(iq)->defectPixelCorrection[4]);
    B30_OUT(",,Fmin,%d,\n", b30Iq(iq)->defectPixelCorrection[3]);
    B30_OUT(",,bpc_offset,%d,\n", b30Rd<uint16_t>(iq + 0x90));
    B30_OUT(",,bcc_offset,%d,\n", b30Rd<uint16_t>(iq + 0x92));
    B30_OUT(",,correction_threshold,%d,\n", b30Rd<uint16_t>(iq + 0x94));
    B30_OUT(",,hot_pixel_correction_disable,%d,\n", b30Iq(iq)->defectPixelCorrection[12]);
    B30_OUT(",,cold_pixel_correction_disable,%d,\n", b30Iq(iq)->defectPixelCorrection[13]);
    B30_OUT(",nr,\n");
    B30_OUT(",,bpc_fmax,");
    B30_OUT("%d,", b30Rd<uint16_t>(iq + 0xe7c));
    B30_OUT("\n");
    B30_OUT(",,bpc_fmin,");
    B30_OUT("%d,", b30Rd<uint16_t>(iq + 0xe7e));
    B30_OUT("\n");
    B30_OUT(",,bpc_maxshft,");
    B30_OUT("%d,", b30Rd<uint16_t>(iq + 0xe80));
    B30_OUT("\n");
    B30_OUT(",,bpc_minshft,");
    B30_OUT("%d,", b30Rd<uint16_t>(iq + 0xe82));
    B30_OUT("\n");
    B30_OUT(",,bpc_offset,");
    B30_OUT("%d,", b30Rd<uint16_t>(iq + 0xe84));
    B30_OUT("\n");
    B30_OUT(",,blk_pix_matching_rb,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction[22]);
    B30_OUT("\n");
    B30_OUT(",,blk_pix_matching_g,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction[23]);
    B30_OUT("\n");
    for (uint32_t k = 0; k != 2; ++k) {
        B30_OUT(",,distance_ker_%d,", k);
        for (uint32_t i = 0; i != 3; ++i) {
            B30_OUT("%d,", b30Rd<uint16_t>(iq + 0xe88 + k * 6 + i * 2));
        }
        B30_OUT("\n");
    }
    B30_OUT(",,noise_std_lut_level,");
    for (uint32_t i = 0; i != 0x41; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(iq + 0xe94 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,curve_offset,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0xf98 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,filter_strength_lo,");
    for (uint32_t i = 0; i != 2; ++i) {
        B30_OUT("%f,", b30Rd<float>(iq + 0xfa0 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,filter_strength_hi,");
    for (uint32_t i = 0; i != 2; ++i) {
        B30_OUT("%f,", b30Rd<float>(iq + 0xfa8 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,filter_strength_anchor_pt_lo,");
    B30_OUT("%d,", b30Rd<uint32_t>(iq + 0xfb0));
    B30_OUT("\n");
    B30_OUT(",,filter_strength_anchor_pt_hi,");
    B30_OUT("%d,", b30Rd<uint32_t>(iq + 0xfb4));
    B30_OUT("\n");
    B30_OUT(",,edge_softness,");
    B30_OUT("%f,", b30Rd<float>(iq + 0xfb8));
    B30_OUT("\n");
    for (uint32_t k = 0; k != 2; ++k) {
        B30_OUT(",,base_table_%d,", k);
        for (uint32_t i = 0; i != 5; ++i) {
            B30_OUT("%d,", b30Rd<uint32_t>(iq + 0xfbc + k * 0x14 + i * 4));
        }
        B30_OUT("\n");
    }
    B30_OUT(",,cross_channel_process_en,%d,\n", b30Iq(iq)->noiseReduction[372]);
    B30_OUT(",,anchor_table,");
    for (uint32_t i = 0; i != 5; ++i) {
        B30_OUT("%f,", b30Rd<float>(iq + 0xfe8 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",wnr,\n");
    B30_OUT(",,radial_and_level_y_enable,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint8_t>(pproc + 0xaf0 + i * 1));
    }
    B30_OUT("\n");
    B30_OUT(",,radial_chroma_enable,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint8_t>(pproc + 0xaf4 + i * 1));
    }
    B30_OUT("\n");
    B30_OUT(",,noise_profile_y,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xaf8 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,noise_profile_cb,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xb10 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,noise_profile_cr,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xb28 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_y,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xb40 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_chroma,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xb58 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xb70 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xb80 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_weight_y,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xb90 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_weight_chroma,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xba8 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,padding_mode_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(pproc + 0xbc0 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,padding_mode_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(pproc + 0xbd0 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,radial_and_level_weight_y_enable,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint8_t>(pproc + 0xbe0 + i * 1));
    }
    B30_OUT("\n");
    B30_OUT(",,radial_weight_chroma_enable,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint8_t>(pproc + 0xbe4 + i * 1));
    }
    B30_OUT("\n");
    B30_OUT(",,level_edgesoftness_adj_factor,");
    for (uint32_t i = 0; i != 0x21; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xbe8 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,level_weight_adj_factor,");
    for (uint32_t i = 0; i != 0x21; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xc6c + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,radial_edgesoftness_adj_factor_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xcf0 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,radial_edgesoftness_adj_factor_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xd00 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,radial_weight_adj_factor_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xd10 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,radial_weight_adj_factor_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xd20 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,transition_en_luma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(pproc + 0xd30 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,transition_en_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(pproc + 0xd40 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,radial_pt_table,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xd50 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",ee,\n");
    B30_OUT(",,use_only_symmetric_filter,%d,\n", b30Pproc(pproc)->eeF08);
    B30_OUT(",,radial_enable,%d,\n", b30Pproc(pproc)->eeF0c);
    B30_OUT(",,sp,%d,\n", b30Rd<uint32_t>(pproc + 0x10));
    B30_OUT(",,horizontal_nz,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(pproc + 0x14 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,vertical_nz,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(pproc + 0x34 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,sobel_h_coeff,");
    for (uint32_t i = 0; i != 0x19; ++i) {
        B30_OUT("%d,", b30Rd<int16_t>(pproc + 0x54 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,sobel_se_diagonal_coeff,");
    for (uint32_t i = 0; i != 0x19; ++i) {
        B30_OUT("%d,", b30Rd<int16_t>(pproc + 0x86 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,hpf_h_coeff,");
    for (uint32_t i = 0; i != 0x19; ++i) {
        B30_OUT("%d,", b30Rd<int16_t>(pproc + 0xb8 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,hpf_se_diagonal_coeff,");
    for (uint32_t i = 0; i != 0x19; ++i) {
        B30_OUT("%d,", b30Rd<int16_t>(pproc + 0xea + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,hpf_symmetric_coeff,");
    for (uint32_t i = 0; i != 0xf; ++i) {
        B30_OUT("%d,", b30Rd<int16_t>(pproc + 0x11c + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,lpf_coeff,");
    for (uint32_t i = 0; i != 0xf; ++i) {
        B30_OUT("%d,", b30Rd<int16_t>(pproc + 0x13a + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,activity_lpf_coeff,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%d,", b30Rd<int16_t>(pproc + 0x158 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,activity_band_pass_coeff,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%d,", b30Rd<int16_t>(pproc + 0x164 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,activity_normalization_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0x170 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,weight_modulation_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0x270 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,soft_threshold_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(pproc + 0x370 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,gain_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0x470 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,gain_weight_lut,");
    for (uint32_t i = 0; i != 0x100; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0x570 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,gain_cap,%f,\n", b30Pproc(pproc)->eeF0x10518c);
    B30_OUT(",,gamma_corrected_luma_target,%d,\n", b30Pproc(pproc)->eeF0x105190);
    B30_OUT(",,en_dyna_clamp,%d,\n", b30Pproc(pproc)->eeF0x105194);
    B30_OUT(",,smax,%f,\n", b30Pproc(pproc)->eeF0x105198);
    B30_OUT(",,omax,%d,\n", b30Rd<uint32_t>(pproc + 0x980));
    B30_OUT(",,smin,%f,\n", b30Pproc(pproc)->eeF0x1051a0);
    B30_OUT(",,omin,%d,\n", b30Rd<uint32_t>(pproc + 0x988));
    B30_OUT(",,clamp_ul,%d,\n", b30Rd<uint32_t>(pproc + 0x98c));
    B30_OUT(",,clamp_ll,%d,\n", b30Rd<uint32_t>(pproc + 0x990));
    B30_OUT(",,perpendicular_scale_factor,%f,\n", b30Pproc(pproc)->eeF0x1051b0);
    B30_OUT(",,max_value_threshold,%d,\n", b30Pproc(pproc)->eeF0x1051b4);
    B30_OUT(",,norm_scale,%f,\n", b30Pproc(pproc)->eeF0x1051b8);
    B30_OUT(",,activity_clamp_threshold,%d,\n", b30Pproc(pproc)->eeF0x1051bc);
    B30_OUT(",,l2_norm_en,%d,\n", b30Pproc(pproc)->eeF0x1051c0);
    B30_OUT(",,median_blend_upper_offset,%f,\n", b30Pproc(pproc)->eeF0x1051c4);
    B30_OUT(",,median_blend_lower_offset,%f,\n", b30Pproc(pproc)->eeF0x1051c8);
    B30_OUT(",,gain_negative_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0x9b0 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,radial_activity_adj_factor,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xab0 + i * 4));
    }
    B30_OUT(",\n");
    B30_OUT(",,radial_gain_adj_factor,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xac0 + i * 4));
    }
    B30_OUT(",\n");
    B30_OUT(",,radial_pt_table,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xad0 + i * 4));
    }
    B30_OUT(",\n");
    B30_OUT(",,sharp_min_ds_factor,%f,\n", b30Rd<float>(pproc + 0xae0));
    B30_OUT(",,sharp_max_ds_factor,%f,\n", b30Rd<float>(pproc + 0xae4));
    B30_OUT(",,sharp_max_factor,%f,\n", b30Rd<float>(pproc + 0xae8));
    B30_OUT(",tnr,\n");
    B30_OUT(",,reference_noise_profile_data,");
    for (uint32_t i = 0; i != 0x18; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xd64 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xdc4 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xdd4 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xde4 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xdf4 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_weight_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xe04 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_weight_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xe14 + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_y_5th,%f,\n", b30Pproc(pproc)->tnrTable[48]);
    B30_OUT(",,denoise_weight_y_5th,%f,\n", b30Pproc(pproc)->tnrTable[49]);
    B30_OUT(",,denoise_scale_chroma_5th,%f,\n", b30Pproc(pproc)->tnrTable[50]);
    B30_OUT(",,denoise_weight_chroma_5th,%f,\n", b30Pproc(pproc)->tnrTable[51]);
    B30_OUT(",tnr_init,\n");
    B30_OUT(",,reference_noise_profile_data,");
    for (uint32_t i = 0; i != 0x18; ++i) {
        B30_OUT("%f,", b30Rd<float>(platform + 0x7312c + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(platform + 0x7318c + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(platform + 0x7319c + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(platform + 0x731ac + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(platform + 0x731bc + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_weight_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(platform + 0x731cc + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_weight_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(platform + 0x731dc + i * 4));
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_y_5th,%f,\n", b30Rd<float>(platform + 0x731ec));
    B30_OUT(",,denoise_weight_y_5th,%f,\n", b30Rd<float>(platform + 0x731f0));
    B30_OUT(",,denoise_scale_chroma_5th,%f,\n", b30Rd<float>(platform + 0x731f4));
    B30_OUT(",,denoise_weight_chroma_5th,%f,\n", b30Rd<float>(platform + 0x731f8));
    B30_OUT(",cac2,\n");
    B30_OUT(",,scaling_threshold,%f,\n", b30Rd<float>(iq + 0x37e0));
    B30_OUT(",,y_saturation_threshold,%d,\n", b30Rd<uint16_t>(iq + 0x37e4));
    B30_OUT(",,y_spot_threshold,%d,\n", b30Rd<uint16_t>(iq + 0x37e6));
    B30_OUT(",,c_saturation_threshold,%d,\n", b30Rd<uint16_t>(iq + 0x37e8));
    B30_OUT(",,c_spot_threshold,%d,\n", b30Rd<uint16_t>(iq + 0x37ea));
    B30_OUT(",skin_nr,\n");
    B30_OUT(",,skin_soft_threshold,%d,\n", b30Rd<uint16_t>(iq + 0x3784));
    B30_OUT(",,skin_soft_strength,%f,\n", b30Rd<float>(iq + 0x3788));
    B30_OUT(",,skin_nr_filter,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x378c + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,skin_detection_y_filter,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x3794 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,skin_detection_chroma_filter,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x379c + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,skin_probability_filter,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x37a4 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,skin_h_min,%f,\n", b30Rd<float>(iq + 0x37b4));
    B30_OUT(",,skin_h_max,%f,\n", b30Rd<float>(iq + 0x37b8));
    B30_OUT(",,skin_y_min,%f,\n", b30Rd<float>(iq + 0x37bc));
    B30_OUT(",,skin_y_max,%f,\n", b30Rd<float>(iq + 0x37c0));
    B30_OUT(",,skin_s_hy_min,%f,\n", b30Rd<float>(iq + 0x37c4));
    B30_OUT(",,skin_s_hy_max,%f,\n", b30Rd<float>(iq + 0x37c8));
    B30_OUT(",,skin_s_ly_min,%f,\n", b30Rd<float>(iq + 0x37cc));
    B30_OUT(",,skin_s_ly_max,%f,\n", b30Rd<float>(iq + 0x37d0));
    B30_OUT(",,boundary_probability,%d,\n", b30Rd<uint16_t>(iq + 0x37d4));
    B30_OUT(",,skin_percent,%d,\n", b30Rd<uint16_t>(iq + 0x37d6));
    B30_OUT(",,non_skin_to_skin_q_ratio,%f,\n", b30Rd<float>(iq + 0x37d8));
    B30_OUT(",gic,\n");
    B30_OUT(",,noise_std2_lut_level0,");
    for (uint32_t i = 0; i != 0x41; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(iq + 0x1e20 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,thin_line_noise_offset,%d,\n", b30Rd<uint32_t>(iq + 0x1f24));
    B30_OUT(",,filter_strength,%f,\n", b30Rd<float>(iq + 0x1f28));
    B30_OUT(",,denoise_scale,%f,\n", b30Rd<float>(iq + 0x1f2c));
    B30_OUT(",demosaic,\n");
    B30_OUT(",,demosaic_ak,");
    B30_OUT("%d,\n", b30Rd<uint16_t>(iq + 0x1dc4));
    B30_OUT(",,demosaic_wk,");
    B30_OUT("%f,", b30Rd<float>(iq + 0x1dc8));
    B30_OUT("\n");
    B30_OUT(",,dis_directional_g,%d,\n", b30Rd<uint16_t>(iq + 0x1e00));
    B30_OUT(",,dis_directional_rb,%d,\n", b30Rd<uint16_t>(iq + 0x1e02));
    B30_OUT(",,low_freq_weight_g,%d,\n", b30Rd<uint16_t>(iq + 0x1e04));
    B30_OUT(",,low_freq_weight_rb,%d,\n", b30Rd<uint16_t>(iq + 0x1e06));
    B30_OUT(",,en_dyna_clamp_g,%d,\n", b30Rd<uint16_t>(iq + 0x1e08));
    B30_OUT(",,en_dyna_clamp_rb,%d,\n", b30Rd<uint16_t>(iq + 0x1e0a));
    B30_OUT(",,rgain,%d,\n", b30Rd<uint32_t>(iq + 0x1e10));
    B30_OUT(",,ggain,%d,\n", b30Rd<uint32_t>(iq + 0x1e14));
    B30_OUT(",,bgain,%d,\n", b30Rd<uint32_t>(iq + 0x1e18));
    B30_OUT("tone module,\n,common info,\n,,module,enable,ratio.low,ratio.def,ratio.out,\n");
    B30_OUT(",,blacklevel,%d,\n", b30Iq(iq)->blackLevelCorrection[0]);
    B30_OUT(",,gamma,%d,\n", b30Iq(iq)->gamma[0]);
    B30_OUT(",blacklevel,\n");
    B30_OUT(",,r_lut_pl,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x2 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,r_lut_base,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x12 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,gr_lut_pl,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x24 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,gr_lut_base,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x34 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,gb_lut_pl,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x46 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,gb_lut_base,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x56 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,b_lut_pl,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x68 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",,b_lut_base,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x78 + i * 2));
    }
    B30_OUT("\n");
    B30_OUT(",gamma,\n");
    B30_OUT(",,r_gamma,");
    for (uint32_t i = 0; i != 0x200; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x102e + i * 2));
        if ((i + 1) % 16 == 0) {
            B30_OUT(i + 1 == 0x200 ? "\n" : "\n,,,");
        }
    }
    B30_OUT(",,g_gamma,");
    for (uint32_t i = 0; i != 0x200; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x142e + i * 2));
        if ((i + 1) % 16 == 0) {
            B30_OUT(i + 1 == 0x200 ? "\n" : "\n,,,");
        }
    }
    B30_OUT(",,b_gamma,");
    for (uint32_t i = 0; i != 0x200; ++i) {
        B30_OUT("%d,", b30Rd<uint16_t>(iq + 0x182e + i * 2));
        if ((i + 1) % 16 == 0) {
            B30_OUT(i + 1 == 0x200 ? "\n" : "\n,,,");
        }
    }
    B30_OUT(",,mode,%d,\n", b30Iq(iq)->gamma[3074]);
    B30_OUT("gain module,\n,common info,\n,,module,enable,\n");
    B30_OUT(",,channel balance gain,%d,\n", b30Iq(iq)->channelBalanceGain[0]);
    B30_OUT(",channel balance gain,\n");
    B30_OUT(",,green_even,%f,\n", b30Rd<float>(iq + 0x1c6c));
    B30_OUT(",,green_odd,%f,\n", b30Rd<float>(iq + 0x1c70));
    B30_OUT(",,red,%f,\n", b30Rd<float>(iq + 0x1c74));
    B30_OUT(",,blue,%f,\n", b30Rd<float>(iq + 0x1c78));
    B30_OUT(",sensor gain,\n");
    B30_OUT(",,mode,%d,\n", b30Object(object)->sensorIqMode[0]);
    B30_OUT(",,analog gain db,%f,\n", b30Rd<float>(object + 0x3770));
    B30_OUT(",,digital gain db,%f,\n", b30Rd<float>(object + 0x3778));
    B30_OUT("\n");

    if (regInfo != nullptr) {
        B30_OUT("Sensor Debug,\n");
        uint32_t rows = 0;
        for (uint32_t i = 0; i < b30Rd<uint32_t>(regInfo + 8); ++i) {
            const uint32_t length = b30Rd<uint32_t>(regInfo + 0xc + i * 0x3004);
            B30_OUT(",frameid[%d]_addr,frameid[%d]_data", i, i);
            if (rows <= length) {
                rows = length;
            }
        }
        B30_OUT(",\n");
        for (uint32_t row = 0; row != rows; ++row) {
            for (uint32_t i = 0; i < b30Rd<uint32_t>(regInfo + 8); ++i) {
                const uint32_t length = b30Rd<uint32_t>(regInfo + 0xc + i * 0x3004);
                const uint8_t* entry = regInfo + 0x10 + i * 0x3004 + row * 0xc;
                char* data = b30ItemData(item);
                data += b30ItemUsed(item);
                const uint32_t capacity = b30ItemSize(item);
                const uint32_t remain = capacity - b30ItemUsed(item);
                int written;
                if (row < length) {
                    written = PAL_StrNPrintf(data, remain, ",0x%x,0x%x", b30Rd<uint32_t>(entry),
                                             b30Rd<uint32_t>(entry + 4));
                } else {
                    written = PAL_StrNPrintf(data, remain, ",,");
                }
                b30ItemAdvance(item, written);
            }
            B30_OUT(",\n");
        }
    }

    if (b30Slot<int (*)(void*, void*)>(debug, 0x20)(debug, item) > -1) {
        return;
    }
    b30Slot<void (*)(void*)>(item, 0x0c)(item);
}
