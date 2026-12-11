// HalCtrl 第 5 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_hal_ctrl_medium.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
// 成員函式的 this 位於 r0；靜態函式的第一個參數即 r0。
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
}

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 低位在前的 64 位元值（ARM 上 long long 參數的暫存器／堆疊配對）。
inline int64_t pair64(uint32_t low, uint32_t high) {
    return static_cast<int64_t>((static_cast<uint64_t>(high) << 32) | low);
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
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

// 原廠 processOutStreaming／processOutSubStreaming 共用流程；line 為各函式自己的行號。
inline uint32_t processOutPort(void* self, uint32_t id, uint32_t line) {
    void* port = static_cast<excalibur::CompBase*>(self)->getPort(id);
    void* buf = excalibur::asPort(port)->getBuffer(1);
    if (buf != nullptr) {
        void* camera = F(self)->camera;
        uint32_t portId = excalibur::HalCtrl::convert(id);
        static_cast<excalibur::CammwCameraBase*>(camera)->queueBuf(static_cast<excalibur::CammwCamera_PortId>(portId), static_cast<excalibur::ImageBuf*>(buf));
        static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->registerBuf(static_cast<excalibur::CammwCamera_PortId>(portId), static_cast<excalibur::ImageBuf*>(buf));
        return 0;
    }
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, "get buffer fail %d", id);
        return 0xffffff9a;
    }
    void* enabled = halLogger(self);
    if (excalibur::asLogger(enabled)->isLogEnabled(1, 0) == 0) {
        return 0xffffff9a;
    }
    HALCTRL_PREFIXED_LOG(self, line, 0x200, 1, "get buffer fail %d", id);
    return 0xffffff9a;
}

}  // namespace

// ---- setBayerStatsConfig(CompConfigBase*)（0x17d12）----
int excalibur::HalCtrl::setBayerStatsConfig(CompConfigBase* cfgArg) {
    void* self = this;
    (void)self;
    void* cfg = (void*)cfgArg;
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                       uint32_t, int64_t);
    void* camera = F(self)->camera;
    auto* c = excalibur_param::asCfg<::excalibur_layout::HalCtrlBayerStatsConfigFields>(cfg);
    int r = excalibur::asCamera(camera)->setIspBayerStatsData(c->f_a4[0], c->f_a4[1], c->f_a4[2], c->f_a4[3], c->f_b4[0], c->f_b4[1], c->f_b4[2], c->f_b4[3], pair64(c->reqIdLow, c->reqIdHigh));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t i = 0; i < 4; ++i) {
            F(self)->bayerStatsConfig.f_a4[i] = c->f_a4[i];
            F(self)->bayerStatsConfig.f_b4[i] = c->f_b4[i];
        }
        F(self)->bayerStatsConfig.reqIdLow = c->reqIdLow;
        F(self)->bayerStatsConfig.reqIdHigh = c->reqIdHigh;
    }
    return r;
}

// ---- setHistStatsConfig(CompConfigBase*)（0x17db0）----
int excalibur::HalCtrl::setHistStatsConfig(CompConfigBase* cfgArg) {
    void* self = this;
    (void)self;
    void* cfg = (void*)cfgArg;
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                       uint32_t, uint32_t, uint32_t, uint32_t);
    void* camera = F(self)->camera;
    auto* c = excalibur_param::asCfg<::excalibur_layout::HalCtrlHistStatsConfigFields>(cfg);
    int r = excalibur::asCamera(camera)->setIspHistStatsData(
        c->f_a4[0], c->f_a4[1], c->f_a4[2], c->f_a4[3],
        c->f_b4[0], c->f_b4[1], c->f_b4[2], c->f_b4[3], c->f_b4[4],
        pair64(c->reqIdLow, c->reqIdHigh));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t i = 0; i < 4; ++i) {
            F(self)->histStatsConfig.f_a4[i] = c->f_a4[i];
        }
        for (uint32_t i = 0; i < 5; ++i) {
            F(self)->histStatsConfig.f_b4[i] = c->f_b4[i];
        }
        F(self)->histStatsConfig.reqIdLow = c->reqIdLow;
        F(self)->histStatsConfig.reqIdHigh = c->reqIdHigh;
    }
    return r;
}

// ---- validateOpenPortInternal(unsigned int, Array<ImageBuf*>*)（0x183bc）----
extern "C" uint32_t halCtrlValidateOpenPortInternal(void* self, uint32_t port)
    __asm__("_ZN9excalibur7HalCtrl24validateOpenPortInternalEjPN9excal_pal5ArrayIPNS_8ImageBufEEE");
extern "C" uint32_t halCtrlValidateOpenPortInternal(void* self, uint32_t port) {
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0xa66, 1, 0x40, "OPEN ports %d", port);
        return 0;
    }
    void* enabled = halLogger(self);
    if (excalibur::asLogger(enabled)->isLogEnabled(0x40, 0) == 0) {
        return 0;
    }
    HALCTRL_PREFIXED_LOG(self, 0xa66, 0x200, 0x40, "OPEN ports %d", port);
    return 0;
}

// ---- validateClosePortInternal(unsigned int)（0x1845c）----
uint32_t excalibur::HalCtrl::validateClosePortInternal(uint32_t port) {
    void* self = this;
    (void)self;
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0xa6e, 1, 0x40, "CLOSE ports %d", port);
        return 0;
    }
    void* enabled = halLogger(self);
    if (excalibur::asLogger(enabled)->isLogEnabled(0x40, 0) == 0) {
        return 0;
    }
    HALCTRL_PREFIXED_LOG(self, 0xa6e, 0x200, 0x40, "CLOSE ports %d", port);
    return 0;
}

// ---- processOutStreamingA(unsigned int)（0x1a328）----
uint32_t excalibur::HalCtrl::processOutStreamingA(uint32_t id) {
    void* self = this;
    (void)self;
    return processOutPort(self, id, 0x97e);
}

// ---- processOutStreamingB(unsigned int)（0x1a404）----
uint32_t excalibur::HalCtrl::processOutStreamingB(uint32_t id) {
    void* self = this;
    (void)self;
    return processOutPort(self, id, 0x991);
}

// ---- processOutSubStreamingA(unsigned int)（0x1a4e0）----
uint32_t excalibur::HalCtrl::processOutSubStreamingA(uint32_t id) {
    void* self = this;
    (void)self;
    return processOutPort(self, id, 0x9a4);
}

// ---- processOutSubStreamingB(unsigned int)（0x1a5bc）----
uint32_t excalibur::HalCtrl::processOutSubStreamingB(uint32_t id) {
    void* self = this;
    (void)self;
    return processOutPort(self, id, 0x9b7);
}
