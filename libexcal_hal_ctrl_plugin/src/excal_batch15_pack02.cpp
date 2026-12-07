// HalCtrl 第 15 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// HalCtrl::Debug 以位元組偏移存取（不宣告類別）。
#include <stdint.h>

#include "excal_batch15_saveframe.h"

using excal_batch15::at;
using excal_batch15::vslot;
using excal_batch15::saveFrame;
using excal_batch15::SaveSpec;

extern "C" void debugBaseDump(void*, uint32_t) __asm__("_ZN9excalibur8CompBase9DebugBase4dumpEj");

// ---- isEnabled()（0x22228）----
extern "C" uint32_t halCtrlDebugIsEnabled(void*) __asm__("_ZN9excalibur7HalCtrl5Debug9isEnabledEv");

extern "C" uint32_t halCtrlDebugIsEnabled(void*) {
    return 1;
}

// ---- dump(unsigned int)（0x2222c，尾呼叫 DebugBase::dump）----
extern "C" void halCtrlDebugDump(void* self, uint32_t n) __asm__("_ZN9excalibur7HalCtrl5Debug4dumpEj");

extern "C" void halCtrlDebugDump(void* self, uint32_t n) {
    debugBaseDump(self, n);
}

// ---- onStart(void*)（0x22230）----
// 16 位元組常數（0x22288）：u32 lanes {1, 0, 1, 0}，寫入 +0xac。
extern "C" void halCtrlDebugOnStart(void* self, const void* arg)
    __asm__("_ZN9excalibur7HalCtrl5Debug7onStartEPv");

extern "C" void halCtrlDebugOnStart(void* self, const void* arg) {
    if (debugBaseIsDebugEnabled(self) == 0) {
        return;
    }
    const int32_t kind = *static_cast<const int32_t*>(arg);
    if (kind == 1) {
        at<uint32_t>(self, 0xc0) = 1;
        at<uint32_t>(self, 0xc4) = 1;
        at<uint32_t>(self, 0xc8) = 1;
        at<uint32_t>(self, 0xbc) += 1;
    } else if (kind == 0) {
        at<uint32_t>(self, 0xac) = 1;
        at<uint32_t>(self, 0xb0) = 0;
        at<uint32_t>(self, 0xb4) = 1;
        at<uint32_t>(self, 0xb8) = 0;
        at<uint32_t>(self, 0xa8) += 1;
    }
    at<uint32_t>(self, 0xd0) = 1;
    at<uint32_t>(self, 0xcc) += 1;
}

// ---- saveRawSnapshotFrame(ImageBuf*)（0x1dbb0）----
extern "C" void halCtrlDebugSaveRawSnapshotFrame(void* self, void* img)
    __asm__("_ZN9excalibur7HalCtrl5Debug20saveRawSnapshotFrameEPNS_8ImageBufE");

extern "C" void halCtrlDebugSaveRawSnapshotFrame(void* self, void* img) {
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

extern "C" void halCtrlDebugSaveIqParameter(void* self)
    __asm__("_ZN9excalibur7HalCtrl5Debug15saveIqParameterEv");

extern "C" void halCtrlDebugSaveIqParameter(void* self) {
    if (debugBaseIsDebugEnabled(self) == 0) {
        return;
    }
    void* cfg = at<void*>(self, 0xa4);
    if (at<uint8_t>(cfg, 0x2320) == 0) {
        return;
    }
    const uint32_t cnt = at<uint32_t>(self, 0xd0);
    if (at<uint32_t>(cfg, 0x2324) <= cnt && cnt <= at<uint32_t>(cfg, 0x2328)) {
        void* buf = PAL_MemAllocEx(nullptr, 0x11804, kIqFile, 0x29b, 0);
        if (buf != nullptr) {
            void* camera = at<void*>(cfg, 0x21f0);
            if (vslot<int32_t (*)(void*, void*)>(camera, 0x80)(camera, buf) >= 0) {
                char path[0x80];
                PAL_MemSet(path, 0, sizeof(path));
                PAL_StrNPrintf(path, sizeof(path), "%s/%s-%d-%d.bin", "/data/vendor/camera", "iqparam",
                               at<uint32_t>(self, 0xcc), cnt);
                uint32_t fd = 0;
                if (PAL_FileOpen(path, "wb", &fd) >= 0) {
                    PAL_FileWrite(fd, buf, 0x11800);
                    PAL_FileClose(fd);
                }
            }
        }
        PAL_MemFreeEx(buf, 0);
    }
    at<uint32_t>(self, 0xd0) += 1;
}
