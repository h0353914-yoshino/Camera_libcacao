// HalCtrl 第 5 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_hal_ctrl_medium.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
// 成員函式的 this 位於 r0；靜態函式的第一個參數即 r0。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

namespace {
inline ::excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFields*>(p);
}
}  // namespace

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void* compBaseGetPort(void*, uint32_t) __asm__("_ZN9excalibur8CompBase7getPortEj");
uint32_t halCtrlConvertU32(uint32_t) __asm__("_ZN9excalibur7HalCtrl7convertEj");
void cammwCameraQueueBuf(void*, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase8queueBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
void cammwCameraRegisterBuf(void*, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase11registerBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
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

// 原廠 processOutStreaming／processOutSubStreaming 共用流程；line 為各函式自己的行號。
inline uint32_t processOutPort(void* self, uint32_t id, uint32_t line) {
    void* port = compBaseGetPort(self, id);
    void* buf = vslot<void* (*)(void*, uint32_t)>(port, 0x24)(port, 1);
    if (buf != nullptr) {
        void* camera = F(self)->camera;
        uint32_t portId = halCtrlConvertU32(id);
        cammwCameraQueueBuf(camera, portId, buf);
        cammwCameraRegisterBuf(F(self)->camera, portId, buf);
        return 0;
    }
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, "get buffer fail %d", id);
        return 0xffffff9a;
    }
    void* enabled = halLogger(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) {
        return 0xffffff9a;
    }
    HALCTRL_PREFIXED_LOG(self, line, 0x200, 1, "get buffer fail %d", id);
    return 0xffffff9a;
}

}  // namespace

// ---- setBayerStatsConfig(CompConfigBase*)（0x17d12）----
extern "C" int halCtrlSetBayerStatsConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl19setBayerStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetBayerStatsConfig(void* self, void* cfg) {
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                       uint32_t, int64_t);
    void* camera = F(self)->camera;
    int r = vslot<Fn>(camera, 0x54)(
        camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8), at<uint32_t>(cfg, 0xac),
        at<uint32_t>(cfg, 0xb0), at<uint32_t>(cfg, 0xb4), at<uint32_t>(cfg, 0xb8),
        at<uint32_t>(cfg, 0xbc), at<uint32_t>(cfg, 0xc0),
        pair64(at<uint32_t>(cfg, 0xc8), at<uint32_t>(cfg, 0xcc)));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t i = 0; i < 16; i += 4) {
            at<uint32_t>(self, 0x152c + i) = at<uint32_t>(cfg, 0xa4 + i);
            at<uint32_t>(self, 0x153c + i) = at<uint32_t>(cfg, 0xb4 + i);
        }
        F(self)->bayerStatsConfig.reqIdLow = at<uint32_t>(cfg, 0xc8);
        F(self)->bayerStatsConfig.reqIdHigh = at<uint32_t>(cfg, 0xcc);
    }
    return r;
}

// ---- setHistStatsConfig(CompConfigBase*)（0x17db0）----
extern "C" int halCtrlSetHistStatsConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl18setHistStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetHistStatsConfig(void* self, void* cfg) {
    using Fn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                       uint32_t, uint32_t, uint32_t, uint32_t);
    void* camera = F(self)->camera;
    int r = vslot<Fn>(camera, 0x58)(
        camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8), at<uint32_t>(cfg, 0xac),
        at<uint32_t>(cfg, 0xb0), at<uint32_t>(cfg, 0xb4), at<uint32_t>(cfg, 0xb8),
        at<uint32_t>(cfg, 0xbc), at<uint32_t>(cfg, 0xc0), at<uint32_t>(cfg, 0xc4),
        at<uint32_t>(cfg, 0xc8), at<uint32_t>(cfg, 0xcc));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t i = 0; i < 16; i += 4) {
            at<uint32_t>(self, 0x15fc + i) = at<uint32_t>(cfg, 0xa4 + i);
        }
        for (uint32_t i = 0; i < 20; i += 4) {
            at<uint32_t>(self, 0x160c + i) = at<uint32_t>(cfg, 0xb4 + i);
        }
        F(self)->histStatsConfig.reqIdLow = at<uint32_t>(cfg, 0xc8);
        F(self)->histStatsConfig.reqIdHigh = at<uint32_t>(cfg, 0xcc);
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
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 0x40, 0) == 0) {
        return 0;
    }
    HALCTRL_PREFIXED_LOG(self, 0xa66, 0x200, 0x40, "OPEN ports %d", port);
    return 0;
}

// ---- validateClosePortInternal(unsigned int)（0x1845c）----
extern "C" uint32_t halCtrlValidateClosePortInternal(void* self, uint32_t port)
    __asm__("_ZN9excalibur7HalCtrl25validateClosePortInternalEj");
extern "C" uint32_t halCtrlValidateClosePortInternal(void* self, uint32_t port) {
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0xa6e, 1, 0x40, "CLOSE ports %d", port);
        return 0;
    }
    void* enabled = halLogger(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 0x40, 0) == 0) {
        return 0;
    }
    HALCTRL_PREFIXED_LOG(self, 0xa6e, 0x200, 0x40, "CLOSE ports %d", port);
    return 0;
}

// ---- processOutStreamingA(unsigned int)（0x1a328）----
extern "C" uint32_t halCtrlProcessOutStreamingA(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl20processOutStreamingAEj");
extern "C" uint32_t halCtrlProcessOutStreamingA(void* self, uint32_t id) {
    return processOutPort(self, id, 0x97e);
}

// ---- processOutStreamingB(unsigned int)（0x1a404）----
extern "C" uint32_t halCtrlProcessOutStreamingB(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl20processOutStreamingBEj");
extern "C" uint32_t halCtrlProcessOutStreamingB(void* self, uint32_t id) {
    return processOutPort(self, id, 0x991);
}

// ---- processOutSubStreamingA(unsigned int)（0x1a4e0）----
extern "C" uint32_t halCtrlProcessOutSubStreamingA(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl23processOutSubStreamingAEj");
extern "C" uint32_t halCtrlProcessOutSubStreamingA(void* self, uint32_t id) {
    return processOutPort(self, id, 0x9a4);
}

// ---- processOutSubStreamingB(unsigned int)（0x1a5bc）----
extern "C" uint32_t halCtrlProcessOutSubStreamingB(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl23processOutSubStreamingBEj");
extern "C" uint32_t halCtrlProcessOutSubStreamingB(void* self, uint32_t id) {
    return processOutPort(self, id, 0x9b7);
}
