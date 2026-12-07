// HalCtrl 第 15 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// HalCtrl::Debug 以位元組偏移存取（不宣告類別）。saveStreamingA/B、saveSnapshotA/B 同族：
// 共用的 saveFrame 流程，各成員以偏移與格式字串帶入。
#include <stdint.h>

#include "excal_batch15_saveframe.h"

using excal_batch15::modeName;
using excal_batch15::saveFrame;
using excal_batch15::SaveSpec;

// ---- saveStreamingAFrame(ImageBuf*)（0x1d794）----
extern "C" void halCtrlDebugSaveStreamingAFrame(void* self, void* img)
    __asm__("_ZN9excalibur7HalCtrl5Debug19saveStreamingAFrameEPNS_8ImageBufE");

extern "C" void halCtrlDebugSaveStreamingAFrame(void* self, void* img) {
    saveFrame(self, img, SaveSpec{0x22dc, 0x22e0, 0x22e8, 0xac, 0xb0, 0x22e4, 0xa8, "%s-%08d-strm-a-%d"});
}

// ---- saveStreamingBFrame(ImageBuf*)（0x1d8bc）----
extern "C" void halCtrlDebugSaveStreamingBFrame(void* self, void* img)
    __asm__("_ZN9excalibur7HalCtrl5Debug19saveStreamingBFrameEPNS_8ImageBufE");

extern "C" void halCtrlDebugSaveStreamingBFrame(void* self, void* img) {
    saveFrame(self, img, SaveSpec{0x22ec, 0x22f0, 0x22f8, 0xb4, 0xb8, 0x22f4, 0xa8, "%s-%08d-strm-b-%d"});
}

// ---- saveSnapshotAFrame(ImageBuf*)（0x1d9cc）----
extern "C" void halCtrlDebugSaveSnapshotAFrame(void* self, void* img)
    __asm__("_ZN9excalibur7HalCtrl5Debug18saveSnapshotAFrameEPNS_8ImageBufE");

extern "C" void halCtrlDebugSaveSnapshotAFrame(void* self, void* img) {
    saveFrame(self, img, SaveSpec{0x22fc, 0x2300, 0x2304, 0xc0, 0, 0, 0xbc, "%s-%08d-snap-a-%d"});
}

// ---- saveSnapshotBFrame(ImageBuf*)（0x1dabc）----
extern "C" void halCtrlDebugSaveSnapshotBFrame(void* self, void* img)
    __asm__("_ZN9excalibur7HalCtrl5Debug18saveSnapshotBFrameEPNS_8ImageBufE");

extern "C" void halCtrlDebugSaveSnapshotBFrame(void* self, void* img) {
    saveFrame(self, img, SaveSpec{0x2308, 0x230c, 0x2310, 0xc4, 0, 0, 0xbc, "%s-%08d-snap-b-%d"});
}

// ---- convert(ExposureType)（0x1d8a0）----
extern "C" const char* halCtrlDebugConvert(void*, uint32_t type)
    __asm__("_ZN9excalibur7HalCtrl5Debug7convertENS_12ExposureTypeE");

extern "C" const char* halCtrlDebugConvert(void*, uint32_t type) {
    return modeName(type);
}
