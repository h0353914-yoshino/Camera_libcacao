// HalCtrl 第 6 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void* compBaseGetPort(void*, uint32_t) __asm__("_ZN9excalibur8CompBase7getPortEj");
uint32_t halCtrlFindOutPortId(uint32_t) __asm__("_ZN9excalibur7HalCtrl13findOutPortIdEj");
int32_t compPortBaseOpen(void*, void*) __asm__("_ZN9excalibur12CompPortBase4openEPN9excal_pal5ArrayIPNS_8ImageBufEEE");
int32_t ctrlBaseDump(void*, uint32_t) __asm__("_ZN9excalibur8CtrlBase4dumpEj");
int32_t cammwFlashUpdateDevConfigs(void*, int64_t) __asm__("_ZN9excalibur10CammwFlash16updateDevConfigsEx");
void halCtrlNotifyConfigRequestEvt(void*, int64_t) __asm__("_ZN9excalibur7HalCtrl22notifyConfigRequestEvtEx");
void halCtrlNotifyPrivateStreamingReadyEvt(void*) __asm__("_ZN9excalibur7HalCtrl30notifyPrivateStreamingReadyEvtEv");
void halCtrlNotifyPrivateSnapshotReadyEvt(void*) __asm__("_ZN9excalibur7HalCtrl29notifyPrivateSnapshotReadyEvtEv");
void halCtrlNotifyPrivateSofInterruptionEvt(void*, uint32_t, int64_t, int64_t, uint32_t)
    __asm__("_ZN9excalibur7HalCtrl31notifyPrivateSofInterruptionEvtEjxxNS_9ReqIdAttrE");
void halCtrlNotifyPrivateSuperSlowDoneEvt(void*) __asm__("_ZN9excalibur7HalCtrl29notifyPrivateSuperSlowDoneEvtEv");
void halCtrlNotifyPrivateErrorEvt(void*, int32_t) __asm__("_ZN9excalibur7HalCtrl21notifyPrivateErrorEvtE9PAL_Err_t");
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

// this 上的 logger（vtable 0x1c）。
inline void* halLogger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

struct LogPrefix {
    void* a;
    void* b;
    uint32_t c;
};

// 呼叫順序與原廠相同：vt14(0)、vt0c()、vt10()，每次都重新取 logger。
inline LogPrefix halPrefix(void* self) {
    void* first = halLogger(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = halLogger(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = halLogger(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    return LogPrefix{a, b, c};
}

#define HALCTRL_PREFIXED_LOG(self, line, level, tag, text, ...)                                  \
    do {                                                                                         \
        LogPrefix prefix_ = halPrefix(self);                                                     \
        PAL_LogPrint(kFile, line, level, tag, "[%-4.4s] [%-15.15s %03u] " text, prefix_.a,       \
                     prefix_.b, prefix_.c, ##__VA_ARGS__);                                       \
    } while (0)

}  // namespace

// ---- doSofInterruption(MsgBase*)（0x1c4c2）----

// ---- dump(unsigned int)（0x231c0）：尾端跳轉到 CtrlBase::dump，r0 原樣回傳 ----
extern "C" int32_t halCtrlDump(void* self, uint32_t x) __asm__("_ZN9excalibur7HalCtrl4dumpEj");
extern "C" int32_t halCtrlDump(void* self, uint32_t x) {
    return ctrlBaseDump(self, x);
}

// ---- receiveEvent(CammwCamera_EvtId, unsigned int, long long, long long, ReqIdAttr)（0x2325c）----
// 參數版面：r0=this、r1=evtId、r2=uint、r3 空出（64 位元值無法放入單一暫存器）、堆疊 [0]/[8] 為兩個 64 位元值、[0x10] 為 ReqIdAttr。
extern "C" void halCtrlReceiveEvent(void* self, uint32_t evt, uint32_t u, uint32_t unused, int64_t x1, int64_t x2,
                                    uint32_t attr)
    __asm__("_ZN9excalibur7HalCtrl12receiveEventENS_17CammwCamera_EvtIdEjxxNS_9ReqIdAttrE");
extern "C" void halCtrlReceiveEvent(void* self, uint32_t evt, uint32_t u, uint32_t /*unused*/, int64_t x1, int64_t x2,
                                    uint32_t attr) {
    switch (evt) {
        case 0:
            halCtrlNotifyPrivateStreamingReadyEvt(self);
            return;
        case 1:
            halCtrlNotifyPrivateSnapshotReadyEvt(self);
            return;
        case 2:
            halCtrlNotifyPrivateSofInterruptionEvt(self, u, x1, x2, attr);
            return;
        case 3:
            halCtrlNotifyPrivateSuperSlowDoneEvt(self);
            return;
        case 4:
            halCtrlNotifyPrivateErrorEvt(self, -0x70);
            return;
        default:
            break;
    }

    // 未知事件：有 logger 且 tag 啟用時印出三欄前綴與 eventId。
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0x561, 0x200, 1, "eventId %d", evt);
        return;
    }
    void* enabled = halLogger(self);
    if (vslot<int32_t (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) {
        return;
    }
    HALCTRL_PREFIXED_LOG(self, 0x561, 0x200, 1, "eventId %d", evt);
}

// ---- openInPorts()（0x24518）----

