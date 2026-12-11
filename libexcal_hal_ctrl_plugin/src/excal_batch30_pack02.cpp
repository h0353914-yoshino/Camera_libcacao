// HalCtrl 第 30 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// CammwCameraBayerPlatform::Debug::updateSnapshotDebugData：把本次拍攝的 ISP 調校參數逐欄以文字寫入 DebugItem。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

extern "C" {
extern void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, int, int);
int PAL_StrNPrintf(char*, uint32_t, const char*, ...);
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
    excalibur::CammwCameraBayerBase::getSuppressLevel((enable), b30Condition(condition)->suppressInput, reinterpret_cast<excalibur::HalCtrl_PlatformSuppressLevel const*>(param + (offset)))

// 解析度內插：取 IqOperation 後以 table 查比例，再輸出一行。
#define B30_RESO(format, operationOffset, tableOffset, enableAddress)                                      \
    do {                                                                                                   \
        const B30IqOperation operation = b30p2GetIqOperation(b30Rd<uint8_t>(param + (operationOffset)),    \
                                                             snapshot);                                    \
        const B30ResoRatio reso = b30p2GetResoInterpRatio(operation, frame, table + (tableOffset), 0x64);  \
        B30_OUT(format, b30Rd<uint8_t>(enableAddress), frame, reso.index1, reso.index2,                    \
                static_cast<double>(reso.ratio));                                                          \
    } while (0)


void excalibur::CammwCameraBayerPlatform::Debug::updateSnapshotDebugData(DebugDataTraceType typeArg, uint32_t cameraId, uint32_t frame, cammw_camera_sensor_reg_info_cfg_t* regInfoArg, const IqCondition* conditionArg, const CammwCameraBayerBase::IspParamData* paramArg, const CammwCameraBayerPlatform::IspParamDataPlatform* platformArg, const cammw_camera_isp_iq_parameters_t* iqArg, const CammwCameraBayerBase::TintlessResult* tintlessArg, const cammw_imgcnv_pproc_cfg_t* arg9) {
    void* self = this;
    (void)self;
    uint32_t type = (uint32_t)typeArg;
    const uint8_t* regInfo = (const uint8_t*)regInfoArg;
    const uint8_t* condition = (const uint8_t*)conditionArg;
    const uint8_t* param = (const uint8_t*)paramArg;
    const uint8_t* platform = (const uint8_t*)platformArg;
    const uint8_t* iq = (const uint8_t*)iqArg;
    const uint8_t* tintless = (const uint8_t*)tintlessArg;
    const uint8_t* pproc = (const uint8_t*)arg9;
    if (condition == nullptr || param == nullptr || platform == nullptr || iq == nullptr || tintless == nullptr ||
        pproc == nullptr) {
        return;
    }
    void* mgr = excalibur::System::getDebugMgr(cameraId);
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
            B30_OUT(",,Calibrated_LSC,%d,%f,%f,%f,%f,\n", b30Iq(iq)->lensShading.header[0], ratio.out, ratio.flu, ratio.inc,
                    static_cast<double>(level));
        }
        {
            B30_RATIO(ratio, 0x11c);
            B30_OUT(",,colormatrix,%d,%f,%f,%f,\n", b30Iq(iq)->colorMatrix.operation, ratio.out, ratio.flu, ratio.inc);
        }
        {
            B30_RATIO(ratio, 0x35c);
            B30_OUT(",,skinNoiseReductionColor,%d,%f,%f,%f,\n", b30Iq(iq)->skinNoiseReduction.operation, ratio.out, ratio.flu,
                    ratio.inc);
        }
        {
            const B30IqOperation operation = b30p2GetIqOperation(b30Param(param)->colorConversionOperation, snapshot);
            B30_RATIO(ratio, 0x17c);
            const float level = B30_SUPPRESS((operation.word0 >> 8) & 0xff, 0x19c);
            B30_OUT(",,colorconversion,%d,%f,%f,%f,%f,\n", b30Iq(iq)->colorConversion.operation, ratio.out, ratio.flu,
                    ratio.inc, static_cast<double>(level));
        }
        {
            B30_RATIO(ratio, 0x1dc);
            B30_OUT(",,memcolorenhancement,%d,%f,%f,%f,\n", b30Iq(iq)->memColorEnhancement.operation, ratio.out, ratio.flu,
                    ratio.inc);
        }
        {
            B30_RATIO(ratio, 0x23c);
            B30_OUT(",,skincolorenhancement,%d,%f,%f,%f,\n", b30Iq(iq)->skinColorEnhancement.operation, ratio.out, ratio.flu,
                    ratio.inc);
        }
        {
            uint32_t level = static_cast<uint32_t>(B30_SUPPRESS(1, 0x2bc));
            if (level > 4) {
                level = 0;
            }
            B30_OUT(",,chromasuppress,%d,,,,,%d,%d,\n", b30Iq(iq)->chromaSuppression.operation,
                    b30Condition(condition)->suppressInput, level);
        }
        {
            B30_RATIO(ratio, 0xbc);
            B30_OUT(",,Tintless,,%f,%f,%f,%f,,,%f,\n", ratio.out, ratio.flu, ratio.inc,
                    static_cast<double>(b30Object(object)->suppressLevel1), static_cast<double>(b30Object(object)->lscBlendRatio));
        }
    }
    B30_OUT(",ColorSpaceTransform,\n");
    B30_OUT(",,enable,%d,\n", b30Iq(iq)->colorSpaceTransform.operation);
    B30_OUT(",,scaling_threshold,%f,\n", b30Iq(iq)->colorSpaceTransform.scalingThreshold);
    B30_OUT(",,subtractive_offset[0],%d,\n", b30Iq(iq)->colorSpaceTransform.subtractiveOffset[0]);
    B30_OUT(",,subtractive_offset[1],%d,\n", b30Iq(iq)->colorSpaceTransform.subtractiveOffset[1]);
    B30_OUT(",,subtractive_offset[2],%d,\n", b30Iq(iq)->colorSpaceTransform.subtractiveOffset[2]);
    B30_OUT(",GainTable_CalibratedLSC_Block_Out,\n,,size,%d,%d,\n", 0x11, 0xd);
    B30_OUT(",,r_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x1bc0);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->calibratedLscBlock.channel[0][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x1bc0);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->calibratedLscBlock.channel[1][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x1bc0);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->calibratedLscBlock.channel[2][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x1bc0);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->calibratedLscBlock.channel[3][i]);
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
            B30_OUT("%f,", b30Object(object)->tintlessInput.channel[0][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x14);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->tintlessInput.channel[1][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x14);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->tintlessInput.channel[2][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(object + 0x14);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->tintlessInput.channel[3][i]);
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
            B30_OUT("%f,", b30Tintless(tintless)->mesh.channel[0][i]);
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
            B30_OUT("%f,", b30Tintless(tintless)->mesh.channel[1][i]);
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
            B30_OUT("%f,", b30Tintless(tintless)->mesh.channel[2][i]);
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
            B30_OUT("%f,", b30Tintless(tintless)->mesh.channel[3][i]);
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
            B30_OUT("%f,", b30Object(object)->tintlessBlockOut.channel[0][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Object(object)->tintlessBlockOut.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->tintlessBlockOut.channel[1][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Object(object)->tintlessBlockOut.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->tintlessBlockOut.channel[2][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Object(object)->tintlessBlockOut.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->tintlessBlockOut.channel[3][i]);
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
            B30_OUT("%f,", b30Iq(iq)->lensShading.channel[0][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(iq + 0x9c);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Iq(iq)->lensShading.channel[1][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(iq + 0x9c);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Iq(iq)->lensShading.channel[2][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Rd<uint32_t>(iq + 0x9c);
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Iq(iq)->lensShading.channel[3][i]);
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
    B30_OUT(",,lightSrcForTintless,%d,\n", static_cast<uint32_t>(b30Platform(platform)->lscSourceIndex));
    B30_OUT(",,enableNewGainSuppressForOriginal,%d,\n", b30Platform(platform)->lscUseMinTable0);
    B30_OUT(",,newGainSuppressEnableForTintless,%d,\n", b30Platform(platform)->lscUseMinTable1);
    B30_OUT("\n");
    B30_OUT(",Suppress2,\n,,size,%d,%d,\n", 0x11, 0xd);
    B30_OUT(",,level,%f,\n", b30Object(object)->suppressData2);
    B30_OUT(",,r_gain,");
    {
        const uint32_t count = b30Object(object)->suppressData2Mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->suppressData2Mesh.channel[0][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gr_gain,");
    {
        const uint32_t count = b30Object(object)->suppressData2Mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->suppressData2Mesh.channel[1][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,gb_gain,");
    {
        const uint32_t count = b30Object(object)->suppressData2Mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->suppressData2Mesh.channel[2][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT(",,b_gain,");
    {
        const uint32_t count = b30Object(object)->suppressData2Mesh.count;
        for (uint32_t i = 0; i != count; ++i) {
            B30_OUT("%f,", b30Object(object)->suppressData2Mesh.channel[3][i]);
            if ((i + 1) % 17 == 0) {
                B30_OUT(i + 1 == count ? "\n" : "\n,,,");
            }
        }
    }
    B30_OUT("IQ condition,\n");
    B30_OUT(",Color Temp,%d,\n", b30Condition(condition)->ctValue);
    B30_OUT(",AE Level,%d,\n", b30Condition(condition)->aeValue);
    B30_OUT(",colormatrix,\n");
    B30_OUT(",,c,%f,%f,%f,\n", b30Iq(iq)->colorMatrix.c[0], b30Iq(iq)->colorMatrix.c[1], b30Iq(iq)->colorMatrix.c[2]);
    B30_OUT(",,,%f,%f,%f,\n", b30Iq(iq)->colorMatrix.c[3], b30Iq(iq)->colorMatrix.c[4], b30Iq(iq)->colorMatrix.c[5]);
    B30_OUT(",,,%f,%f,%f,\n", b30Iq(iq)->colorMatrix.c[6], b30Iq(iq)->colorMatrix.c[7], b30Iq(iq)->colorMatrix.c[8]);
    B30_OUT(",,k,%d,%d,%d,\n", b30Iq(iq)->colorMatrix.k[0], b30Iq(iq)->colorMatrix.k[1], b30Iq(iq)->colorMatrix.k[2]);
    B30_OUT(",,q_factor,%d,\n", b30Iq(iq)->colorMatrix.qFactor);
    B30_OUT(",colorconversion,\n");
    B30_OUT(",,a_m,%f,\n", b30Iq(iq)->colorConversion.abcd[0]);
    B30_OUT(",,a_p,%f,\n", b30Iq(iq)->colorConversion.abcd[1]);
    B30_OUT(",,b_m,%f,\n", b30Iq(iq)->colorConversion.abcd[2]);
    B30_OUT(",,b_p,%f,\n", b30Iq(iq)->colorConversion.abcd[3]);
    B30_OUT(",,c_m,%f,\n", b30Iq(iq)->colorConversion.abcd[4]);
    B30_OUT(",,c_p,%f,\n", b30Iq(iq)->colorConversion.abcd[5]);
    B30_OUT(",,d_m,%f,\n", b30Iq(iq)->colorConversion.abcd[6]);
    B30_OUT(",,d_p,%f,\n", b30Iq(iq)->colorConversion.abcd[7]);
    B30_OUT(",,k_cb,%d,\n", b30Iq(iq)->colorConversion.kCbCr[0]);
    B30_OUT(",,k_cr,%d,\n", b30Iq(iq)->colorConversion.kCbCr[1]);
    B30_OUT(",,v0,%f,\n", b30Iq(iq)->colorConversion.v0);
    B30_OUT(",,v1,%f,\n", b30Iq(iq)->colorConversion.v1);
    B30_OUT(",,v2,%f,\n", b30Iq(iq)->colorConversion.v2);
    B30_OUT(",,k,%d,\n", b30Iq(iq)->colorConversion.k);
    B30_OUT(",memcolorenhancement,\n");
    B30_OUT(",,greeny,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Iq(iq)->memColorEnhancement.greenY[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,greenboostfactor,%f,\n", b30Iq(iq)->memColorEnhancement.greenBoostFactor);
    B30_OUT(",,greencrboundary,%d,\n", b30Iq(iq)->memColorEnhancement.greenBoundary[0]);
    B30_OUT(",,greencbboundary,%d,\n", b30Iq(iq)->memColorEnhancement.greenBoundary[1]);
    B30_OUT(",,greencrtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement.greenTransitionWidth[0]);
    B30_OUT(",,greencbtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement.greenTransitionWidth[1]);
    B30_OUT(",,bluey,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Iq(iq)->memColorEnhancement.blueY[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,blueboostfactor,%f,\n", b30Iq(iq)->memColorEnhancement.blueBoostFactor);
    B30_OUT(",,bluecrboundary,%d,\n", b30Iq(iq)->memColorEnhancement.blueBoundary[0]);
    B30_OUT(",,bluecbboundary,%d,\n", b30Iq(iq)->memColorEnhancement.blueBoundary[1]);
    B30_OUT(",,bluecrtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement.blueTransitionWidth[0]);
    B30_OUT(",,bluecbtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement.blueTransitionWidth[1]);
    B30_OUT(",,redy,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Iq(iq)->memColorEnhancement.redY[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,redboostfactor,%f,\n", b30Iq(iq)->memColorEnhancement.redBoostFactor);
    B30_OUT(",,redcrboundary,%d,\n", b30Iq(iq)->memColorEnhancement.redBoundary[0]);
    B30_OUT(",,redcbboundary,%d,\n", b30Iq(iq)->memColorEnhancement.redBoundary[1]);
    B30_OUT(",,redcrtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement.redTransitionWidth[0]);
    B30_OUT(",,redcbtransitionwidth,%d,\n", b30Iq(iq)->memColorEnhancement.redTransitionWidth[1]);
    B30_OUT(",skincolorenhancement,\n");
    B30_OUT(",,,,,cr,cb,\n");
    B30_OUT(",,origin_triangles,triangle1,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][0][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][0][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][0][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][0][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][0][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][0][2][1]));
    B30_OUT(",,,triangle2,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][1][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][1][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][1][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][1][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][1][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][1][2][1]));
    B30_OUT(",,,triangle3,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][2][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][2][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][2][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][2][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][2][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][2][2][1]));
    B30_OUT(",,,triangle4,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][3][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][3][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][3][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][3][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][3][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][3][2][1]));
    B30_OUT(",,,triangle5,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][4][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][4][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][4][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][4][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][4][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[0][4][2][1]));
    B30_OUT(",,destination_triangles,triangle1,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][0][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][0][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][0][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][0][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][0][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][0][2][1]));
    B30_OUT(",,,triangle2,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][1][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][1][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][1][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][1][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][1][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][1][2][1]));
    B30_OUT(",,,triangle3,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][2][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][2][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][2][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][2][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][2][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][2][2][1]));
    B30_OUT(",,,triangle4,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][3][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][3][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][3][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][3][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][3][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][3][2][1]));
    B30_OUT(",,,triangle5,point1,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][4][0][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][4][0][1]));
    B30_OUT(",,,,point2,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][4][1][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][4][1][1]));
    B30_OUT(",,,,point3,%d,%d,\n", static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][4][2][0]), static_cast<uint32_t>(b30Iq(iq)->skinColorEnhancement.triangles[1][4][2][1]));
    B30_OUT(",,shift_vector_cr,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinColorEnhancement.shiftVectorCr));
    B30_OUT(",,shift_vector_cb,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinColorEnhancement.shiftVectorCb));
    B30_OUT(",,outside_region_mapping,a,%f,\n", b30Iq(iq)->skinColorEnhancement.outsideRegionMapping[0]);
    B30_OUT(",,,b,%f,\n", b30Iq(iq)->skinColorEnhancement.outsideRegionMapping[1]);
    B30_OUT(",,,c,%f,\n", b30Iq(iq)->skinColorEnhancement.outsideRegionMapping[2]);
    B30_OUT(",,,d,%f,\n", b30Iq(iq)->skinColorEnhancement.outsideRegionMapping[3]);
    B30_OUT(",,,e,%f,\n", b30Iq(iq)->skinColorEnhancement.outsideRegionMapping[4]);
    B30_OUT(",,,f,%f,\n", b30Iq(iq)->skinColorEnhancement.outsideRegionMapping[5]);
    B30_OUT(",chromasuppress,\n");
    B30_OUT(",,cs_luma_threshold1,%d,\n", b30Iq(iq)->chromaSuppression.lumaThreshold[0]);
    B30_OUT(",,cs_luma_threshold2,%d,\n", b30Iq(iq)->chromaSuppression.lumaThreshold[1]);
    B30_OUT(",,cs_luma_threshold3,%d,\n", b30Iq(iq)->chromaSuppression.lumaThreshold[2]);
    B30_OUT(",,cs_luma_threshold4,%d,\n", b30Iq(iq)->chromaSuppression.lumaThreshold[3]);
    B30_OUT(",,csChromaThreshold1,%d,\n", b30Iq(iq)->chromaSuppression.chromaThreshold[0]);
    B30_OUT(",,csChromaThreshold2,%d,\n", b30Iq(iq)->chromaSuppression.chromaThreshold[1]);
    B30_OUT("resolution module,\n,common info,\n,,module,enable,iso,tblIdx1,tblIdx2,interpRatio,\n");
    {
        const uint32_t snapshot = (mode == 6 || mode == 3) ? 1 : 0;
        const uint8_t* info = b30Rd<const uint8_t*>(object);
        const uint32_t row = b30Rd<uint32_t>(info + 0x9e4);
        const uint32_t area = b30Rd<uint32_t>(info + 0x9b8) * b30Rd<uint32_t>(info + 0x9bc);
        const uint32_t limit = b30Param(param)->areaThreshold[row].first * b30Param(param)->areaThreshold[row].second;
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
    B30_OUT(",,demosaic,%d,\n", b30Iq(iq)->demosaic.operation);
    B30_OUT(",,skin_nr,%d,\n", b30Iq(iq)->skinNoiseReduction.operation);
    B30_OUT(",bpc2,\n");
    B30_OUT(",,same_channel_recovery,%d,\n", b30Iq(iq)->defectPixelCorrection.sameChannelRecovery);
    B30_OUT(",,Fmax,%d,\n", b30Iq(iq)->defectPixelCorrection.fmax);
    B30_OUT(",,Fmin,%d,\n", b30Iq(iq)->defectPixelCorrection.fmin);
    B30_OUT(",,bpc_offset,%d,\n", b30Iq(iq)->defectPixelCorrection.bpcOffset);
    B30_OUT(",,bcc_offset,%d,\n", b30Iq(iq)->defectPixelCorrection.bccOffset);
    B30_OUT(",,correction_threshold,%d,\n", b30Iq(iq)->defectPixelCorrection.correctionThreshold);
    B30_OUT(",,hot_pixel_correction_disable,%d,\n", b30Iq(iq)->defectPixelCorrection.hotPixelCorrectionDisable);
    B30_OUT(",,cold_pixel_correction_disable,%d,\n", b30Iq(iq)->defectPixelCorrection.coldPixelCorrectionDisable);
    B30_OUT(",nr,\n");
    B30_OUT(",,bpc_fmax,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.bpcParams[0]);
    B30_OUT("\n");
    B30_OUT(",,bpc_fmin,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.bpcParams[1]);
    B30_OUT("\n");
    B30_OUT(",,bpc_maxshft,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.bpcParams[2]);
    B30_OUT("\n");
    B30_OUT(",,bpc_minshft,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.bpcParams[3]);
    B30_OUT("\n");
    B30_OUT(",,bpc_offset,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.bpcParams[4]);
    B30_OUT("\n");
    B30_OUT(",,blk_pix_matching_rb,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.blkPixMatchingRb);
    B30_OUT("\n");
    B30_OUT(",,blk_pix_matching_g,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.blkPixMatchingG);
    B30_OUT("\n");
    for (uint32_t k = 0; k != 2; ++k) {
        B30_OUT(",,distance_ker_%d,", k);
        for (uint32_t i = 0; i != 3; ++i) {
            B30_OUT("%d,", b30Iq(iq)->noiseReduction.distanceKer[k][i]);
        }
        B30_OUT("\n");
    }
    B30_OUT(",,noise_std_lut_level,");
    for (uint32_t i = 0; i != 0x41; ++i) {
        B30_OUT("%d,", b30Iq(iq)->noiseReduction.noiseStdLut[i]);
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,curve_offset,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Iq(iq)->noiseReduction.curveOffset[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,filter_strength_lo,");
    for (uint32_t i = 0; i != 2; ++i) {
        B30_OUT("%f,", b30Iq(iq)->noiseReduction.filterStrengthLo[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,filter_strength_hi,");
    for (uint32_t i = 0; i != 2; ++i) {
        B30_OUT("%f,", b30Iq(iq)->noiseReduction.filterStrengthHi[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,filter_strength_anchor_pt_lo,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.filterStrengthAnchorPtLo);
    B30_OUT("\n");
    B30_OUT(",,filter_strength_anchor_pt_hi,");
    B30_OUT("%d,", b30Iq(iq)->noiseReduction.filterStrengthAnchorPtHi);
    B30_OUT("\n");
    B30_OUT(",,edge_softness,");
    B30_OUT("%f,", b30Iq(iq)->noiseReduction.edgeSoftness);
    B30_OUT("\n");
    for (uint32_t k = 0; k != 2; ++k) {
        B30_OUT(",,base_table_%d,", k);
        for (uint32_t i = 0; i != 5; ++i) {
            B30_OUT("%d,", static_cast<uint32_t>(b30Iq(iq)->noiseReduction.baseTable[k][i]));
        }
        B30_OUT("\n");
    }
    B30_OUT(",,cross_channel_process_en,%d,\n", b30Iq(iq)->noiseReduction.crossChannelProcessEn);
    B30_OUT(",,anchor_table,");
    for (uint32_t i = 0; i != 5; ++i) {
        B30_OUT("%f,", b30Iq(iq)->noiseReduction.anchorTable[i]);
    }
    B30_OUT("\n");
    B30_OUT(",wnr,\n");
    B30_OUT(",,radial_and_level_y_enable,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Pproc(pproc)->pnrBytesA[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,radial_chroma_enable,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Pproc(pproc)->pnrBytesB[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,noise_profile_y,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable0[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,noise_profile_cb,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable0[(i + 6)]);
    }
    B30_OUT("\n");
    B30_OUT(",,noise_profile_cr,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable0[(i + 12)]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_y,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable0[(i + 18)]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_chroma,");
    for (uint32_t i = 0; i != 6; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable0[(i + 24)]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable1[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable2[i]);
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
        B30_OUT("%d,", b30Pproc(pproc)->pnrWordsA[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,padding_mode_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Pproc(pproc)->pnrWordsB[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,radial_and_level_weight_y_enable,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Pproc(pproc)->pnrBytesC[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,radial_weight_chroma_enable,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Pproc(pproc)->pnrBytesD[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,level_edgesoftness_adj_factor,");
    for (uint32_t i = 0; i != 0x21; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable3[i]);
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,level_weight_adj_factor,");
    for (uint32_t i = 0; i != 0x21; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable4[i]);
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT("\n");
    B30_OUT(",,radial_edgesoftness_adj_factor_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable5[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,radial_edgesoftness_adj_factor_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable6[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,radial_weight_adj_factor_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable7[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,radial_weight_adj_factor_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->pnrTable8[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,transition_en_luma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Pproc(pproc)->pnrWordsC[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,transition_en_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Pproc(pproc)->pnrWordsD[i]);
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
    B30_OUT(",,sp,%d,\n", static_cast<uint32_t>(b30Pproc(pproc)->eeF10));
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
        B30_OUT("%f,", b30Pproc(pproc)->eeTableA[i]);
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,weight_modulation_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->eeTableB[i]);
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,soft_threshold_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%d,", b30Pproc(pproc)->eeTableC[i]);
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,gain_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->eeTableD[i]);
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
    B30_OUT(",,omax,%d,\n", static_cast<uint32_t>(b30Pproc(pproc)->eeF0x10519c));
    B30_OUT(",,smin,%f,\n", b30Pproc(pproc)->eeF0x1051a0);
    B30_OUT(",,omin,%d,\n", static_cast<uint32_t>(b30Pproc(pproc)->eeF0x1051a4));
    B30_OUT(",,clamp_ul,%d,\n", static_cast<uint32_t>(b30Pproc(pproc)->eeF0x1051a8));
    B30_OUT(",,clamp_ll,%d,\n", static_cast<uint32_t>(b30Pproc(pproc)->eeF0x1051ac));
    B30_OUT(",,perpendicular_scale_factor,%f,\n", b30Pproc(pproc)->eeF0x1051b0);
    B30_OUT(",,max_value_threshold,%d,\n", b30Pproc(pproc)->eeF0x1051b4);
    B30_OUT(",,norm_scale,%f,\n", b30Pproc(pproc)->eeF0x1051b8);
    B30_OUT(",,activity_clamp_threshold,%d,\n", b30Pproc(pproc)->eeF0x1051bc);
    B30_OUT(",,l2_norm_en,%d,\n", b30Pproc(pproc)->eeF0x1051c0);
    B30_OUT(",,median_blend_upper_offset,%f,\n", b30Pproc(pproc)->eeF0x1051c4);
    B30_OUT(",,median_blend_lower_offset,%f,\n", b30Pproc(pproc)->eeF0x1051c8);
    B30_OUT(",,gain_negative_lut,");
    for (uint32_t i = 0; i != 0x40; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->eeTableF[i]);
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,radial_activity_adj_factor,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->eeTableG[i]);
    }
    B30_OUT(",\n");
    B30_OUT(",,radial_gain_adj_factor,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->eeTableH[i]);
    }
    B30_OUT(",\n");
    B30_OUT(",,radial_pt_table,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Rd<float>(pproc + 0xad0 + i * 4));
    }
    B30_OUT(",\n");
    B30_OUT(",,sharp_min_ds_factor,%f,\n", __builtin_bit_cast(float, b30Pproc(pproc)->eeF0x1052fc));
    B30_OUT(",,sharp_max_ds_factor,%f,\n", __builtin_bit_cast(float, b30Pproc(pproc)->eeF0x105300));
    B30_OUT(",,sharp_max_factor,%f,\n", __builtin_bit_cast(float, b30Pproc(pproc)->eeF0x105304));
    B30_OUT(",tnr,\n");
    B30_OUT(",,reference_noise_profile_data,");
    for (uint32_t i = 0; i != 0x18; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->tnrTable[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->tnrTable[(i + 24)]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_scale_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->tnrTable[(i + 28)]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->tnrTable[(i + 32)]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_edge_softness_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->tnrTable[(i + 36)]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_weight_y,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->tnrTable[(i + 40)]);
    }
    B30_OUT("\n");
    B30_OUT(",,denoise_weight_chroma,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%f,", b30Pproc(pproc)->tnrTable[(i + 44)]);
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
    B30_OUT(",,scaling_threshold,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->chromatixCac2.scalingThresholdBits));
    B30_OUT(",,y_saturation_threshold,%d,\n", b30Iq(iq)->chromatixCac2.ySaturationThreshold);
    B30_OUT(",,y_spot_threshold,%d,\n", b30Iq(iq)->chromatixCac2.ySpotThreshold);
    B30_OUT(",,c_saturation_threshold,%d,\n", b30Iq(iq)->chromatixCac2.cSaturationThreshold);
    B30_OUT(",,c_spot_threshold,%d,\n", b30Iq(iq)->chromatixCac2.cSpotThreshold);
    B30_OUT(",skin_nr,\n");
    B30_OUT(",,skin_soft_threshold,%d,\n", b30Iq(iq)->skinNoiseReduction.skinSoftThreshold);
    B30_OUT(",,skin_soft_strength,%f,\n", b30Iq(iq)->skinNoiseReduction.skinSoftStrength);
    B30_OUT(",,skin_nr_filter,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Iq(iq)->skinNoiseReduction.skinNrFilter[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,skin_detection_y_filter,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Iq(iq)->skinNoiseReduction.skinDetectionYFilter[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,skin_detection_chroma_filter,");
    for (uint32_t i = 0; i != 4; ++i) {
        B30_OUT("%d,", b30Iq(iq)->skinNoiseReduction.skinDetectionChromaFilter[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,skin_probability_filter,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Iq(iq)->skinNoiseReduction.skinProbabilityFilter[i]);
    }
    B30_OUT("\n");
    B30_OUT(",,skin_h_min,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.skinBounds[0]));
    B30_OUT(",,skin_h_max,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.skinBounds[1]));
    B30_OUT(",,skin_y_min,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.skinBounds[2]));
    B30_OUT(",,skin_y_max,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.skinBounds[3]));
    B30_OUT(",,skin_s_hy_min,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.skinBounds[4]));
    B30_OUT(",,skin_s_hy_max,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.skinBounds[5]));
    B30_OUT(",,skin_s_ly_min,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.skinBounds[6]));
    B30_OUT(",,skin_s_ly_max,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.skinBounds[7]));
    B30_OUT(",,boundary_probability,%d,\n", b30Iq(iq)->skinNoiseReduction.boundaryAndPercent[0]);
    B30_OUT(",,skin_percent,%d,\n", b30Iq(iq)->skinNoiseReduction.boundaryAndPercent[1]);
    B30_OUT(",,non_skin_to_skin_q_ratio,%f,\n", __builtin_bit_cast(float, b30Iq(iq)->skinNoiseReduction.nonSkinToSkinQRatio));
    B30_OUT(",gic,\n");
    B30_OUT(",,noise_std2_lut_level0,");
    for (uint32_t i = 0; i != 0x41; ++i) {
        B30_OUT("%d,", b30Rd<uint32_t>(iq + 0x1e20 + i * 4));
        if ((i + 1) % 17 == 0) {
            B30_OUT("\n,,,");
        }
    }
    B30_OUT(",\n");
    B30_OUT(",,thin_line_noise_offset,%d,\n", b30Iq(iq)->greenImbalanceCorrection.center);
    B30_OUT(",,filter_strength,%f,\n", b30Iq(iq)->greenImbalanceCorrection.weighted);
    B30_OUT(",,denoise_scale,%f,\n", b30Iq(iq)->greenImbalanceCorrection.f_110);
    B30_OUT(",demosaic,\n");
    B30_OUT(",,demosaic_ak,");
    B30_OUT("%d,\n", b30Iq(iq)->demosaic.data.ak);
    B30_OUT(",,demosaic_wk,");
    B30_OUT("%f,", b30Iq(iq)->demosaic.data.wk);
    B30_OUT("\n");
    B30_OUT(",,dis_directional_g,%d,\n", b30Iq(iq)->demosaic.data.disDirectionalG);
    B30_OUT(",,dis_directional_rb,%d,\n", b30Iq(iq)->demosaic.data.disDirectionalRb);
    B30_OUT(",,low_freq_weight_g,%d,\n", b30Iq(iq)->demosaic.data.lowFreqWeightG);
    B30_OUT(",,low_freq_weight_rb,%d,\n", b30Iq(iq)->demosaic.data.lowFreqWeightRb);
    B30_OUT(",,en_dyna_clamp_g,%d,\n", b30Iq(iq)->demosaic.data.enDynaClampG);
    B30_OUT(",,en_dyna_clamp_rb,%d,\n", b30Iq(iq)->demosaic.data.enDynaClampRb);
    B30_OUT(",,rgain,%d,\n", b30Iq(iq)->whiteBalanceGain.gain[0]);
    B30_OUT(",,ggain,%d,\n", b30Iq(iq)->whiteBalanceGain.gain[1]);
    B30_OUT(",,bgain,%d,\n", b30Iq(iq)->whiteBalanceGain.gain[2]);
    B30_OUT("tone module,\n,common info,\n,,module,enable,ratio.low,ratio.def,ratio.out,\n");
    B30_OUT(",,blacklevel,%d,\n", b30Iq(iq)->blackLevelCorrection.operation);
    B30_OUT(",,gamma,%d,\n", b30Iq(iq)->gamma.operation);
    B30_OUT(",blacklevel,\n");
    B30_OUT(",,r_lut_pl,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Iq(iq)->blackLevelCorrection.channel[0][i]);
    }
    B30_OUT("\n");
    B30_OUT(",,r_lut_base,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%d,", b30Iq(iq)->blackLevelCorrection.channel[0][(i + 8)]);
    }
    B30_OUT("\n");
    B30_OUT(",,gr_lut_pl,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Iq(iq)->blackLevelCorrection.channel[1][i]);
    }
    B30_OUT("\n");
    B30_OUT(",,gr_lut_base,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%d,", b30Iq(iq)->blackLevelCorrection.channel[1][(i + 8)]);
    }
    B30_OUT("\n");
    B30_OUT(",,gb_lut_pl,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Iq(iq)->blackLevelCorrection.channel[2][i]);
    }
    B30_OUT("\n");
    B30_OUT(",,gb_lut_base,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%d,", b30Iq(iq)->blackLevelCorrection.channel[2][(i + 8)]);
    }
    B30_OUT("\n");
    B30_OUT(",,b_lut_pl,");
    for (uint32_t i = 0; i != 8; ++i) {
        B30_OUT("%d,", b30Iq(iq)->blackLevelCorrection.channel[3][i]);
    }
    B30_OUT("\n");
    B30_OUT(",,b_lut_base,");
    for (uint32_t i = 0; i != 9; ++i) {
        B30_OUT("%d,", b30Iq(iq)->blackLevelCorrection.channel[3][(i + 8)]);
    }
    B30_OUT("\n");
    B30_OUT(",gamma,\n");
    B30_OUT(",,r_gamma,");
    for (uint32_t i = 0; i != 0x200; ++i) {
        B30_OUT("%d,", b30Iq(iq)->gamma.curve[0][i]);
        if ((i + 1) % 16 == 0) {
            B30_OUT(i + 1 == 0x200 ? "\n" : "\n,,,");
        }
    }
    B30_OUT(",,g_gamma,");
    for (uint32_t i = 0; i != 0x200; ++i) {
        B30_OUT("%d,", b30Iq(iq)->gamma.curve[1][i]);
        if ((i + 1) % 16 == 0) {
            B30_OUT(i + 1 == 0x200 ? "\n" : "\n,,,");
        }
    }
    B30_OUT(",,b_gamma,");
    for (uint32_t i = 0; i != 0x200; ++i) {
        B30_OUT("%d,", b30Iq(iq)->gamma.curve[2][i]);
        if ((i + 1) % 16 == 0) {
            B30_OUT(i + 1 == 0x200 ? "\n" : "\n,,,");
        }
    }
    B30_OUT(",,mode,%d,\n", b30Iq(iq)->gamma.mode);
    B30_OUT("gain module,\n,common info,\n,,module,enable,\n");
    B30_OUT(",,channel balance gain,%d,\n", b30Iq(iq)->channelBalanceGain.operation);
    B30_OUT(",channel balance gain,\n");
    B30_OUT(",,green_even,%f,\n", b30Iq(iq)->channelBalanceGain.gain[0]);
    B30_OUT(",,green_odd,%f,\n", b30Iq(iq)->channelBalanceGain.gain[1]);
    B30_OUT(",,red,%f,\n", b30Iq(iq)->channelBalanceGain.gain[2]);
    B30_OUT(",,blue,%f,\n", b30Iq(iq)->channelBalanceGain.gain[3]);
    B30_OUT(",sensor gain,\n");
    B30_OUT(",,mode,%d,\n", b30Object(object)->sensorIqMode[0]);
    B30_OUT(",,analog gain db,%f,\n", __builtin_bit_cast(float, b30Object(object)->sensorGainDbA[0]));
    B30_OUT(",,digital gain db,%f,\n", __builtin_bit_cast(float, b30Object(object)->sensorGainDbB[0]));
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
