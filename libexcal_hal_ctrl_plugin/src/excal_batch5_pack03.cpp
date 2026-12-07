// HalCtrl 第 5 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void* compBaseGetPort(void*, uint32_t) __asm__("_ZN9excalibur8CompBase7getPortEj");
void compBaseSendEvent(void*, void*) __asm__("_ZN9excalibur8CompBase9sendEventEPNS_11CompEvtBaseE");
void msgBaseConstruct(void*) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void msgBaseDestruct(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void msgBaseSetInstanceId(void*, uint32_t) __asm__("_ZN9excalibur7MsgBase13setInstanceIdEj");
void objectBaseRegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
extern uint8_t tableCompEvtBase[] __asm__("_ZTVN9excalibur11CompEvtBaseE");
extern uint8_t tableHalCtrlPrivateSofInterruptionEvt[] __asm__("_ZTVN9excalibur32HalCtrlPrivateSofInterruptionEvtE");
}

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

inline excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<excalibur_layout::HalCtrlFields*>(p);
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

// 有 logger 且 tag 開啟時的三欄前綴：呼叫順序與原廠相同（vt14(0)、vt0c()、vt10()）。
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

// ---- doFlushStreaming(MsgBase*)（0x1c3a8）----
extern "C" int32_t halCtrlDoFlushStreaming(void* self, void* msg)
    __asm__("_ZN9excalibur7HalCtrl16doFlushStreamingEPNS_7MsgBaseE");
extern "C" int32_t halCtrlDoFlushStreaming(void* self, void* msg) {
    (void)msg;
    void* sub = F(self)->devInfo;
    if (at<uint8_t>(sub, 0xf8db) == 0) {
        return 0;
    }
    void* camera = F(self)->camera;
    vslot<void (*)(void*)>(camera, 0x9c)(camera);
    uint32_t flag = at<uint8_t>(self, 0x1e34) != 0 ? 1 : 0;
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0x57d, 1, 0x40, "resetDevConfigs Use snapshot IQ param = %d",
                     static_cast<uint32_t>(at<uint8_t>(self, 0x1e34)));
    } else {
        void* enabled = halLogger(self);
        if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 0x40, 0) != 0) {
            HALCTRL_PREFIXED_LOG(self, 0x57d, 0x200, 0x40, "resetDevConfigs Use snapshot IQ param = %d",
                                 static_cast<uint32_t>(at<uint8_t>(self, 0x1e34)));
        }
    }
    using FlushFn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return vslot<FlushFn>(camera, 0x90)(camera, flag, at<uint32_t>(self, 0x1e38),
                                        at<uint32_t>(self, 0x1e3c),
                                        static_cast<uint32_t>(at<uint8_t>(self, 0x1e40)), flag);
}

// ---- notifyPrivateSofInterruptionEvt(unsigned int, long long, long long, ReqIdAttr)（0x234b0）----
extern "C" void halCtrlNotifyPrivateSofInterruptionEvt(void* self, uint32_t id, int64_t x1, int64_t x2,
                                                       uint32_t reqId)
    __asm__("_ZN9excalibur7HalCtrl31notifyPrivateSofInterruptionEvtEjxxNS_9ReqIdAttrE");
extern "C" void halCtrlNotifyPrivateSofInterruptionEvt(void* self, uint32_t id, int64_t x1, int64_t x2,
                                                       uint32_t reqId) {
    alignas(8) uint8_t msg[0xd8];
    msgBaseConstruct(msg);
    at<uint32_t>(msg, 0xb0) = 0;
    at<const uint8_t*>(msg, 0) = tableCompEvtBase + 8;
    objectBaseRegisterClass(msg);
    for (uint32_t off = 0xb8; off < 0xc8; off += 4) {
        at<uint32_t>(msg, off) = 0;
    }
    at<uint32_t>(msg, 0xb4) = 0;
    at<const uint8_t*>(msg, 0) = tableHalCtrlPrivateSofInterruptionEvt + 8;
    at<uint32_t>(msg, 0xc8) = 3;
    msgBaseSetInstanceId(msg, F(self)->instanceId);
    at<int64_t>(msg, 0xb8) = x1;
    at<int64_t>(msg, 0xc0) = x2;
    at<uint32_t>(msg, 0xc8) = reqId;
    at<uint32_t>(msg, 0xb4) = id;
    compBaseSendEvent(self, msg);
    msgBaseDestruct(msg);
}
