// HalCtrl 第 7 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch7_pack03.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// changeSnapshotToInit／changeSnapshotToReady 同族：進出 log 的格式與 stateLog 相同，體內為停止與釋放流程。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_b.h"

namespace {
inline ::excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFields*>(p);
}
}  // namespace

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemSet(void*, int, uint32_t);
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
    return excalibur::asObject(self)->getLogger();
}

// 進入／離開 log：logger 為空時為無前綴版本（level 1）；tag 0x40 關閉時不輸出；否則為三欄前綴。
void stateLog(void* self, uint32_t line, const char* plain, const char* prefixed) {
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain);
        return;
    }
    void* enabled = halLogger(self);
    if (excalibur::asLogger(enabled)->isLogEnabled(0x40, 0) == 0) {
        return;
    }
    void* first = halLogger(self);
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = halLogger(self);
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = halLogger(self);
    uint32_t c = excalibur::asLogger(third)->getInstanceId();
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
    if (excalibur::asLogger(enabled)->isLogEnabled(0x40, 0) == 0) {
        return;
    }
    void* first = halLogger(self);
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = halLogger(self);
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = halLogger(self);
    uint32_t c = excalibur::asLogger(third)->getInstanceId();
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, a, b, c, status);
}

}  // namespace

// ---- changeSnapshotToInit()（0x1d424）----
int32_t excalibur::HalCtrl::changeSnapshotToInit() {
    void* self = this;
    (void)self;
    stateLog(self, 0xde3, "+ HalCtrl::changeSnapshotToInit",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeSnapshotToInit");
    void* camera = F(self)->camera;
    static_cast<excalibur::CammwCameraBase*>(camera)->stopCapturing();
    reinterpret_cast<excalibur::CompBase::DebugBase*>(static_cast<uint8_t*>(self) + 0x24ec)->stop(reinterpret_cast<void*>(reinterpret_cast<void*>(1)));
    static_cast<excalibur::HalCtrl*>(self)->closeCammwPorts(static_cast<excalibur::HalCtrl::Mode>(1));
    static_cast<excalibur::HalCtrl*>(self)->closeInPorts();
    camera = F(self)->camera;
    excalibur::asCamera(camera)->close();
    static_cast<excalibur::CammwFlash*>(F(self)->flash)->close();
    F(self)->f_25dc = 0;
    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u32[1] = ~0u;
    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u32[0] = ~0u;
    stateLogStatus(self, 0xded, "- HalCtrl::changeSnapshotToInit %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeSnapshotToInit %d", 0);
    return 0;
}

// ---- changeSnapshotToReady()（0x1d5a0）----
int32_t excalibur::HalCtrl::changeSnapshotToReady() {
    void* self = this;
    (void)self;
    stateLog(self, 0xdf4, "+ HalCtrl::changeSnapshotToReady",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeSnapshotToReady");
    void* camera = F(self)->camera;
    static_cast<excalibur::CammwCameraBase*>(camera)->stopCapturing();
    reinterpret_cast<excalibur::CompBase::DebugBase*>(static_cast<uint8_t*>(self) + 0x24ec)->stop(reinterpret_cast<void*>(reinterpret_cast<void*>(1)));
    F(self)->f_2200 = 0;
    F(self)->f_21fc = 0;
    F(self)->f_2204 = 0;
    PAL_MemSet(static_cast<uint8_t*>(self) + 0x25cc, 0, 8);
    PAL_MemSet(static_cast<uint8_t*>(self) + 0x25d4, 0, 8);
    static_cast<excalibur::HalCtrl*>(self)->closeCammwPorts(static_cast<excalibur::HalCtrl::Mode>(1));
    static_cast<excalibur::HalCtrl*>(self)->closeInPorts();
    camera = F(self)->camera;
    excalibur::asCamera(camera)->deleteList();
    static_cast<excalibur::CammwFlash*>(F(self)->flash)->deleteList();
    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u32[1] = ~0u;
    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u32[0] = ~0u;
    F(self)->f_25dc = 0;
    stateLogStatus(self, 0xe08, "- HalCtrl::changeSnapshotToReady %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeSnapshotToReady %d", 0);
    return 0;
}
