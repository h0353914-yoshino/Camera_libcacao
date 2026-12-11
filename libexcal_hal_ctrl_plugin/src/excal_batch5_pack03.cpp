// HalCtrl 第 5 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"
#include "../include/excal_param_b.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void msgBaseConstruct(void*) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void msgBaseDestruct(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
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
    return excalibur::asObject(self)->getLogger();
}

struct LogPrefix {
    const char* a;
    const char* b;
    uint32_t c;
};

// 有 logger 且 tag 開啟時的三欄前綴：呼叫順序與原廠相同（vt14(0)、vt0c()、vt10()）。
inline LogPrefix halPrefix(void* self) {
    void* first = halLogger(self);
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = halLogger(self);
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = halLogger(self);
    uint32_t c = excalibur::asLogger(third)->getInstanceId();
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
int32_t excalibur::HalCtrl::doFlushStreaming(MsgBase* msgArg) {
    void* self = this;
    (void)self;
    void* msg = (void*)msgArg;
    (void)msg;
    void* sub = F(self)->devInfo;
    if (at<uint8_t>(sub, 0xf8db) == 0) {
        return 0;
    }
    void* camera = F(self)->camera;
    excalibur::asCamera(camera)->deleteList();
    uint32_t flag = F(self)->sensorModeConfig.useSnapshotIqParam != 0 ? 1 : 0;
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0x57d, 1, 0x40, "resetDevConfigs Use snapshot IQ param = %d",
                     static_cast<uint32_t>(F(self)->sensorModeConfig.useSnapshotIqParam));
    } else {
        void* enabled = halLogger(self);
        if (excalibur::asLogger(enabled)->isLogEnabled(0x40, 0) != 0) {
            HALCTRL_PREFIXED_LOG(self, 0x57d, 0x200, 0x40, "resetDevConfigs Use snapshot IQ param = %d",
                                 static_cast<uint32_t>(F(self)->sensorModeConfig.useSnapshotIqParam));
        }
    }
    using FlushFn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return excalibur::asCamera(camera)->resetDevConfigs(flag, F(self)->sensorModeConfig.f_b8, F(self)->sensorModeConfig.f_bc, static_cast<uint32_t>(F(self)->sensorModeConfig.f_c0), flag);
}

// ---- notifyPrivateSofInterruptionEvt(unsigned int, long long, long long, ReqIdAttr)（0x234b0）----
void excalibur::HalCtrl::notifyPrivateSofInterruptionEvt(uint32_t id, int64_t x1, int64_t x2, ReqIdAttr reqIdArg) {
    void* self = this;
    (void)self;
    uint32_t reqId = (uint32_t)reqIdArg;
    alignas(8) uint8_t msg[0xd8];
    msgBaseConstruct(msg);
    excalibur_param::asCompEvt(msg)->captureCount = 0;
    excalibur_param::asCompEvt(msg)->base.vptr = tableCompEvtBase + 8;
    reinterpret_cast<excalibur::ObjectBase*>(msg)->registerClass();
    for (uint32_t off = 0xb8; off < 0xc8; off += 4) {
        at<uint32_t>(msg, off) = 0;
    }
    excalibur_param::asCompEvt(msg)->code = 0;
    excalibur_param::asCompEvt(msg)->base.vptr = tableHalCtrlPrivateSofInterruptionEvt + 8;
    excalibur_param::asCompEvt(msg)->attributes = 3;
    reinterpret_cast<excalibur::MsgBase*>(msg)->setInstanceId(F(self)->instanceId);
    excalibur_param::asCompEvt(msg)->arg0.i64 = x1;
    excalibur_param::asCompEvt(msg)->arg1.i64 = x2;
    excalibur_param::asCompEvt(msg)->attributes = reqId;
    excalibur_param::asCompEvt(msg)->code = id;
    reinterpret_cast<excalibur::CompBase*>(self)->sendEvent(reinterpret_cast<excalibur::CompEvtBase*>(msg));
    msgBaseDestruct(msg);
}
