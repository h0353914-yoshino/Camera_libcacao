// HalCtrl 第 7 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch7_pack03.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// changeSnapshotToInit／changeSnapshotToReady 同族：進出 log 的格式與 stateLog 相同，體內為停止與釋放流程。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

namespace {
inline ::excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFields*>(p);
}
}  // namespace

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemSet(void*, int, uint32_t);
void cammwCameraStopCapturing(void*) __asm__("_ZN9excalibur15CammwCameraBase13stopCapturingEv");
void debugBaseStop(void*, void*) __asm__("_ZN9excalibur8CompBase9DebugBase4stopEPv");
void halCtrlCloseCammwPorts(void*, uint32_t) __asm__("_ZN9excalibur7HalCtrl15closeCammwPortsENS0_4ModeE");
void halCtrlCloseInPorts(void*) __asm__("_ZN9excalibur7HalCtrl12closeInPortsEv");
void cammwFlashClose(void*) __asm__("_ZN9excalibur10CammwFlash5closeEv");
void cammwFlashDeleteList(void*) __asm__("_ZN9excalibur10CammwFlash10deleteListEv");
}

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

inline void* halLogger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

// 進入／離開 log：logger 為空時為無前綴版本（level 1）；tag 0x40 關閉時不輸出；否則為三欄前綴。
void stateLog(void* self, uint32_t line, const char* plain, const char* prefixed) {
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain);
        return;
    }
    void* enabled = halLogger(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 0x40, 0) == 0) {
        return;
    }
    void* first = halLogger(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = halLogger(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = halLogger(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, a, b, c);
}

// 離開 log（帶狀態碼 %d，本族皆為 0）。
void stateLogStatus(void* self, uint32_t line, const char* plain, const char* prefixed, int32_t status) {
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain, status);
        return;
    }
    void* enabled = halLogger(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 0x40, 0) == 0) {
        return;
    }
    void* first = halLogger(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = halLogger(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = halLogger(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, a, b, c, status);
}

}  // namespace

// ---- changeSnapshotToInit()（0x1d424）----
extern "C" int32_t halCtrlChangeSnapshotToInit(void* self)
    __asm__("_ZN9excalibur7HalCtrl20changeSnapshotToInitEv");
extern "C" int32_t halCtrlChangeSnapshotToInit(void* self) {
    stateLog(self, 0xde3, "+ HalCtrl::changeSnapshotToInit",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeSnapshotToInit");
    void* camera = F(self)->camera;
    cammwCameraStopCapturing(camera);
    debugBaseStop(static_cast<uint8_t*>(self) + 0x24ec, reinterpret_cast<void*>(1));
    halCtrlCloseCammwPorts(self, 1);
    halCtrlCloseInPorts(self);
    camera = F(self)->camera;
    vslot<void (*)(void*)>(camera, 0x28)(camera);
    cammwFlashClose(F(self)->flash);
    F(self)->f_25dc = 0;
    at<int32_t>(self, 0x2334) = -1;
    at<int32_t>(self, 0x2330) = -1;
    stateLogStatus(self, 0xded, "- HalCtrl::changeSnapshotToInit %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeSnapshotToInit %d", 0);
    return 0;
}

// ---- changeSnapshotToReady()（0x1d5a0）----
extern "C" int32_t halCtrlChangeSnapshotToReady(void* self)
    __asm__("_ZN9excalibur7HalCtrl21changeSnapshotToReadyEv");
extern "C" int32_t halCtrlChangeSnapshotToReady(void* self) {
    stateLog(self, 0xdf4, "+ HalCtrl::changeSnapshotToReady",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeSnapshotToReady");
    void* camera = F(self)->camera;
    cammwCameraStopCapturing(camera);
    debugBaseStop(static_cast<uint8_t*>(self) + 0x24ec, reinterpret_cast<void*>(1));
    at<uint32_t>(self, 0x2200) = 0;
    at<uint32_t>(self, 0x21fc) = 0;
    at<uint32_t>(self, 0x2204) = 0;
    PAL_MemSet(static_cast<uint8_t*>(self) + 0x25cc, 0, 8);
    PAL_MemSet(static_cast<uint8_t*>(self) + 0x25d4, 0, 8);
    halCtrlCloseCammwPorts(self, 1);
    halCtrlCloseInPorts(self);
    camera = F(self)->camera;
    vslot<void (*)(void*)>(camera, 0x9c)(camera);
    cammwFlashDeleteList(F(self)->flash);
    at<int32_t>(self, 0x2334) = -1;
    at<int32_t>(self, 0x2330) = -1;
    F(self)->f_25dc = 0;
    stateLogStatus(self, 0xe08, "- HalCtrl::changeSnapshotToReady %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeSnapshotToReady %d", 0);
    return 0;
}
