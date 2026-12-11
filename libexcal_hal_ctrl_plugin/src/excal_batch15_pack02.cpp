// HalCtrl 第 15 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// HalCtrl::Debug 以位元組偏移存取（不宣告類別）。
#include <stdint.h>

#include "excal_batch15_saveframe.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_b.h"

using excal_batch15::at;
using excal_batch15::vslot;
using excal_batch15::saveFrame;
using excal_batch15::SaveSpec;


// ---- isEnabled()（0x22228）----

uint32_t excalibur::HalCtrl::Debug::isEnabled() {
    return 1;
}

// ---- dump(unsigned int)（0x2222c，尾呼叫 DebugBase::dump）----

void excalibur::HalCtrl::Debug::dump(uint32_t n) {
    void* self = this;
    (void)self;
    static_cast<excalibur::CompBase::DebugBase*>(self)->dump(n);
}

// ---- onStart(void*)（0x22230）----
// 16 位元組常數（0x22288）：u32 lanes {1, 0, 1, 0}，寫入 +0xac。

void excalibur::HalCtrl::Debug::onStart(void* argArg) {
    void* self = this;
    (void)self;
    const void* arg = (const void*)argArg;
    if (static_cast<excalibur::CompBase::DebugBase*>(self)->isDebugEnabled() == 0) {
        return;
    }
    const int32_t kind = *static_cast<const int32_t*>(arg);
    if (kind == 1) {
        excalibur_param::asHalCtrlDebug(self)->snapshotAFrameCount = 1;
        excalibur_param::asHalCtrlDebug(self)->snapshotBFrameCount = 1;
        excalibur_param::asHalCtrlDebug(self)->rawSnapshotFrameCount = 1;
        excalibur_param::asHalCtrlDebug(self)->snapshotSessionCount += 1;
    } else if (kind == 0) {
        excalibur_param::asHalCtrlDebug(self)->streamingAFrameCount = 1;
        excalibur_param::asHalCtrlDebug(self)->streamingASkipCount = 0;
        excalibur_param::asHalCtrlDebug(self)->streamingBFrameCount = 1;
        excalibur_param::asHalCtrlDebug(self)->streamingBSkipCount = 0;
        excalibur_param::asHalCtrlDebug(self)->streamingSessionCount += 1;
    }
    excalibur_param::asHalCtrlDebug(self)->iqParamFrameCount = 1;
    excalibur_param::asHalCtrlDebug(self)->iqParamSessionCount += 1;
}

// ---- saveRawSnapshotFrame(ImageBuf*)（0x1dbb0）----

void excalibur::HalCtrl::Debug::saveRawSnapshotFrame(ImageBuf* imgArg) {
    void* self = this;
    (void)self;
    void* img = (void*)imgArg;
    saveFrame(self, img, SaveSpec{0x2314, 0x2318, 0x231c, 0xc8, 0, 0, 0xbc, "%s-%08d-snap-raw-%d"});
}

// ---- saveIqParameter()（0x1dca4）----
extern "C" {
void* PAL_MemAllocEx(void*, uint32_t, const char*, uint32_t, uint32_t);
void PAL_MemFreeEx(void*, uint32_t);
int32_t PAL_FileOpen(const char*, const char*, uint32_t*);
int32_t PAL_FileWrite(uint32_t, const void*, uint32_t);
void PAL_FileClose(uint32_t);
}

namespace {
const char* const kIqFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";
}  // namespace


void excalibur::HalCtrl::Debug::saveIqParameter() {
    void* self = this;
    (void)self;
    if (static_cast<excalibur::CompBase::DebugBase*>(self)->isDebugEnabled() == 0) {
        return;
    }
    void* cfg = excalibur_param::asHalCtrlDebug(self)->hal;
    if (at<uint8_t>(cfg, 0x2320) == 0) {
        return;
    }
    const uint32_t cnt = excalibur_param::asHalCtrlDebug(self)->iqParamFrameCount;
    if (at<uint32_t>(cfg, 0x2324) <= cnt && cnt <= at<uint32_t>(cfg, 0x2328)) {
        void* buf = PAL_MemAllocEx(nullptr, 0x11804, kIqFile, 0x29b, 0);
        if (buf != nullptr) {
            void* camera = at<void*>(cfg, 0x21f0);
            if (excalibur::asCamera(camera)->getIqParameterDebugData(buf) >= 0) {
                char path[0x80];
                PAL_MemSet(path, 0, sizeof(path));
                PAL_StrNPrintf(path, sizeof(path), "%s/%s-%d-%d.bin", "/data/vendor/camera", "iqparam",
                               excalibur_param::asHalCtrlDebug(self)->iqParamSessionCount, cnt);
                uint32_t fd = 0;
                if (PAL_FileOpen(path, "wb", &fd) >= 0) {
                    PAL_FileWrite(fd, buf, 0x11800);
                    PAL_FileClose(fd);
                }
            }
        }
        PAL_MemFreeEx(buf, 0);
    }
    excalibur_param::asHalCtrlDebug(self)->iqParamFrameCount += 1;
}
