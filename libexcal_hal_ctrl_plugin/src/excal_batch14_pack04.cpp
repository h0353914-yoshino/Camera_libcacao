// HalCtrl 第 14 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 本檔目前只含 CammwCameraBayerPlatform::onUpdateSnapshotDebugData（0x42f9c）。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

extern "C" {
void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, uint32_t, uint32_t) __asm__("PAL_MemAllocEx");
void PAL_MemFreeEx(void*, uint32_t) __asm__("PAL_MemFreeEx");
int32_t cammwCameraGetConfig(void*, void*) __asm__("cammw_camera_get_config");
void frameStatusC1(void*) __asm__("_ZN9excalibur11FrameStatusC1Ev");
void frameStatusD1(void*) __asm__("_ZN9excalibur11FrameStatusD1Ev");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

const char kPlatformFile[] =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/yoshino/excal_cammw_camera_bayer_platform.cpp";

}  // namespace

// ---- CammwCameraBayerPlatform::onUpdateSnapshotDebugData(DebugDataTraceType, unsigned char, ImageBuf*)（0x42f9c）----
int32_t excalibur::CammwCameraBayerPlatform::onUpdateSnapshotDebugData(DebugDataTraceType traceArg, uint8_t flagArg, ImageBuf* imgBufArg) {
    void* self = this;
    (void)self;
    uint32_t trace = (uint32_t)traceArg;
    uint32_t flag = (uint32_t)flagArg;
    void* imgBuf = (void*)imgBufArg;
    void* fp = nullptr;  // 配置緩衝（成功配置時才會釋放）
    int32_t sb = 0;
    if (flag != 0) {
        fp = PAL_MemAllocEx(0, 0x1e034, kPlatformFile, 0x6a2, 0);
        if (fp != nullptr) {
            at<uint32_t>(fp, 0) = 0xa;
            at<uint32_t>(fp, 4) = F(self)->f_2df0;
            sb = excalibur::CammwUtil::convert(static_cast<cammw_err_t>(cammwCameraGetConfig(F(self)->cammwHandle, fp)));
            if (sb <= -1) {
                PAL_MemFreeEx(fp, 0);
                return sb;
            }
        } else {
            fp = nullptr;
        }
    } else {
        fp = nullptr;
    }
    void* sl = fp;

    // FrameStatus 物件（原廠 sp+0x20）。
    uint8_t frame[0xb0] __attribute__((aligned(8)));  // FrameStatus 實際 0xb0（建構子寫到 +0xac）
    frameStatusC1(frame);
    uint32_t r3v = 0;
    int32_t r = excalibur::asImageBuf(imgBuf)->getSharedData(frame);
    if (r >= 0) {
        void* ret = excalibur::asSharedData(frame)->getAddress();
        r3v = at<uint32_t>(ret, 0x6e4);
    }

    // 16 位元組區塊複製：0x509c → 0x1001f8、0x50ac → 0x100208。
    for (uint32_t i = 0; i < 4; ++i) {
        F(self)->ispBank[0].snapshotCopyA[i] = F(self)->f_509c[i];
        F(self)->ispBank[0].snapshotCopyB[i] = F(self)->f_50ac[i];
    }

    uint32_t r2v = F(self)->f_9ac;
    reinterpret_cast<excalibur::CammwCameraBayerPlatform::Debug*>(&F(self)->debug)->updateSnapshotDebugData(static_cast<excalibur::DebugDataTraceType>(trace), r2v, r3v, reinterpret_cast<cammw_camera_sensor_reg_info_cfg_t*>(fp), reinterpret_cast<excalibur::IqCondition const*>(&F(self)->iqCondition), reinterpret_cast<excalibur::CammwCameraBayerBase::IspParamData const*>(&F(self)->ispParamData), reinterpret_cast<excalibur::CammwCameraBayerPlatform::IspParamDataPlatform const*>(&F(self)->ispParamDataPlatform), reinterpret_cast<cammw_camera_isp_iq_parameters_t const*>(&F(self)->ispBank), reinterpret_cast<excalibur::CammwCameraBayerBase::TintlessResult const*>(&F(self)->tintlessResult), reinterpret_cast<cammw_imgcnv_pproc_cfg_t const*>(&F(self)->pprocCfg));
    PAL_MemFreeEx(sl, 0);
    frameStatusD1(frame);
    return sb;
}

