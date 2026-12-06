// HalCtrl 第 8 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 六個 notify*Evt 為同一模板：進入 log、建構事件（MsgBase、CompEvtBase vptr、registerClass）、
// 寫入 payload、設定事件類別 vptr、CompBase::notifyEvent、離開 log、解構事件。
// 差異僅在事件類別 vtable、payload 佈局（0xb4 為 PAL_Err，0xb8 為 long long）與 log 行號、字串。
// 返回前的金絲雀比對為編譯器產生的程式碼，本檔不重現（依據見 .tmp/halctrl/batch8_void_evidence.txt）。
#include <stdint.h>

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void msgBaseConstruct(void*) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void msgBaseDestruct(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void objectBaseRegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void compBaseNotifyEvent(void*, void*) __asm__("_ZN9excalibur8CompBase11notifyEventEPNS_11CompEvtBaseE");

// 原廠資料符號（取其位址；vtable + 8 即為物件 vptr）。
extern uint8_t tableCompEvtBase[] __asm__("_ZTVN9excalibur11CompEvtBaseE");
extern uint8_t tableStreamingReadyEvt[] __asm__("_ZTVN9excalibur17StreamingReadyEvtE");
extern uint8_t tableSnapshotReadyEvt[] __asm__("_ZTVN9excalibur16SnapshotReadyEvtE");
extern uint8_t tableHalCtrlSuperSlowDoneEvt[] __asm__("_ZTVN9excalibur23HalCtrlSuperSlowDoneEvtE");
extern uint8_t tableCompErrorEvt[] __asm__("_ZTVN9excalibur12CompErrorEvtE");
extern uint8_t tableHalCtrlStreamingBeginEvt[] __asm__("_ZTVN9excalibur24HalCtrlStreamingBeginEvtE");
extern uint8_t tableHalCtrlCaptureBeginEvt[] __asm__("_ZTVN9excalibur22HalCtrlCaptureBeginEvtE");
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

// 進入／離開 log（取值順序同原廠：logger 空值檢查、tag 0x40 啟用檢查、vt14(0)、vt0c()、vt10()）。
void evtLog(void* self, uint32_t line, const char* plain, const char* prefixed) {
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

// 事件建構（原廠順序）：MsgBase 建構、0xb0 清零、CompEvtBase vptr、registerClass。
void evtOpen(void* ev) {
    msgBaseConstruct(ev);
    at<uint32_t>(ev, 0xb0) = 0;
    at<const uint8_t*>(ev, 0) = tableCompEvtBase + 8;
    objectBaseRegisterClass(ev);
}

}  // namespace

// ---- notifyStreamingReadyEvt(PAL_Err_t)（0x235d8）----
extern "C" void halCtrlNotifyStreamingReadyEvt(void* self, uint32_t err)
    __asm__("_ZN9excalibur7HalCtrl23notifyStreamingReadyEvtE9PAL_Err_t");
extern "C" void halCtrlNotifyStreamingReadyEvt(void* self, uint32_t err) {
    evtLog(self, 0xf38, "+ HalCtrl::notifyStreamingReadyEvt",
           "[%-4.4s] [%-15.15s %03u] + HalCtrl::notifyStreamingReadyEvt");
    alignas(8) uint8_t ev[0xc0];
    evtOpen(ev);
    at<uint32_t>(ev, 0xb4) = err;
    at<const uint8_t*>(ev, 0) = tableStreamingReadyEvt + 8;
    compBaseNotifyEvent(self, ev);
    evtLog(self, 0xf3c, "- HalCtrl::notifyStreamingReadyEvt",
           "[%-4.4s] [%-15.15s %03u] - HalCtrl::notifyStreamingReadyEvt");
    msgBaseDestruct(ev);
}

// ---- notifySnapshotReadyEvt(PAL_Err_t)（0x23764）----
extern "C" void halCtrlNotifySnapshotReadyEvt(void* self, uint32_t err)
    __asm__("_ZN9excalibur7HalCtrl22notifySnapshotReadyEvtE9PAL_Err_t");
extern "C" void halCtrlNotifySnapshotReadyEvt(void* self, uint32_t err) {
    evtLog(self, 0xf42, "+ HalCtrl::notifySnapshotReadyEvt",
           "[%-4.4s] [%-15.15s %03u] + HalCtrl::notifySnapshotReadyEvt");
    alignas(8) uint8_t ev[0xc0];
    evtOpen(ev);
    at<uint32_t>(ev, 0xb4) = err;
    at<const uint8_t*>(ev, 0) = tableSnapshotReadyEvt + 8;
    compBaseNotifyEvent(self, ev);
    evtLog(self, 0xf46, "- HalCtrl::notifySnapshotReadyEvt",
           "[%-4.4s] [%-15.15s %03u] - HalCtrl::notifySnapshotReadyEvt");
    msgBaseDestruct(ev);
}

// ---- notifySuperSlowDoneEvt()（0x23964）----
extern "C" void halCtrlNotifySuperSlowDoneEvt(void* self)
    __asm__("_ZN9excalibur7HalCtrl22notifySuperSlowDoneEvtEv");
extern "C" void halCtrlNotifySuperSlowDoneEvt(void* self) {
    evtLog(self, 0xf7f, "+ HalCtrl::notifySuperSlowDoneEvt",
           "[%-4.4s] [%-15.15s %03u] + HalCtrl::notifySuperSlowDoneEvt");
    alignas(8) uint8_t ev[0xc0];
    evtOpen(ev);
    at<const uint8_t*>(ev, 0) = tableHalCtrlSuperSlowDoneEvt + 8;
    compBaseNotifyEvent(self, ev);
    evtLog(self, 0xf82, "- HalCtrl::notifySuperSlowDoneEvt",
           "[%-4.4s] [%-15.15s %03u] - HalCtrl::notifySuperSlowDoneEvt");
    msgBaseDestruct(ev);
}

// ---- notifyErrorEvt(PAL_Err_t)（0x23ae4）----
extern "C" void halCtrlNotifyErrorEvt(void* self, uint32_t err)
    __asm__("_ZN9excalibur7HalCtrl14notifyErrorEvtE9PAL_Err_t");
extern "C" void halCtrlNotifyErrorEvt(void* self, uint32_t err) {
    evtLog(self, 0xf88, "+ HalCtrl::notifyErrorEvt", "[%-4.4s] [%-15.15s %03u] + HalCtrl::notifyErrorEvt");
    alignas(8) uint8_t ev[0xc0];
    evtOpen(ev);
    at<uint32_t>(ev, 0xb4) = err;
    at<const uint8_t*>(ev, 0) = tableCompErrorEvt + 8;
    compBaseNotifyEvent(self, ev);
    evtLog(self, 0xf8c, "- HalCtrl::notifyErrorEvt", "[%-4.4s] [%-15.15s %03u] - HalCtrl::notifyErrorEvt");
    msgBaseDestruct(ev);
}

// ---- notifyStreamingBeginEvt()（0x23cb0）----
extern "C" void halCtrlNotifyStreamingBeginEvt(void* self)
    __asm__("_ZN9excalibur7HalCtrl23notifyStreamingBeginEvtEv");
extern "C" void halCtrlNotifyStreamingBeginEvt(void* self) {
    evtLog(self, 0xf6a, "+ HalCtrl::notifyStreamingBeginEvt",
           "[%-4.4s] [%-15.15s %03u] + HalCtrl::notifyStreamingBeginEvt");
    alignas(8) uint8_t ev[0xc0];
    evtOpen(ev);
    at<const uint8_t*>(ev, 0) = tableHalCtrlStreamingBeginEvt + 8;
    compBaseNotifyEvent(self, ev);
    evtLog(self, 0xf6d, "- HalCtrl::notifyStreamingBeginEvt",
           "[%-4.4s] [%-15.15s %03u] - HalCtrl::notifyStreamingBeginEvt");
    msgBaseDestruct(ev);
}

// ---- notifyCaptureBeginEvt(long long)（0x23e30）----
// long long 參數位於 r2:r3（r1 因 8 位元組對齊而略過），寫入事件 0xb8。
extern "C" void halCtrlNotifyCaptureBeginEvt(void* self, int64_t value)
    __asm__("_ZN9excalibur7HalCtrl21notifyCaptureBeginEvtEx");
extern "C" void halCtrlNotifyCaptureBeginEvt(void* self, int64_t value) {
    evtLog(self, 0xf4c, "+ HalCtrl::notifyCaptureBeginEvt",
           "[%-4.4s] [%-15.15s %03u] + HalCtrl::notifyCaptureBeginEvt");
    alignas(8) uint8_t ev[0xc0];
    evtOpen(ev);
    at<int64_t>(ev, 0xb8) = value;
    at<const uint8_t*>(ev, 0) = tableHalCtrlCaptureBeginEvt + 8;
    compBaseNotifyEvent(self, ev);
    evtLog(self, 0xf50, "- HalCtrl::notifyCaptureBeginEvt",
           "[%-4.4s] [%-15.15s %03u] - HalCtrl::notifyCaptureBeginEvt");
    msgBaseDestruct(ev);
}
