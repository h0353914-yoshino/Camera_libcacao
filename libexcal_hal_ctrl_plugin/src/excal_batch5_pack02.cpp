// HalCtrl 第 5 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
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
uint32_t cammwCameraGetBufNum(void*, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase9getBufNumENS_18CammwCamera_PortIdE");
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

// 原廠 processOutXxx 共用流程：port 有效則 queueBuf／registerBuf，否則走 logger 錯誤路徑。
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

// ---- processOutRaw(unsigned int)（0x1a698）----
extern "C" uint32_t halCtrlProcessOutRaw(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl13processOutRawEj");
extern "C" uint32_t halCtrlProcessOutRaw(void* self, uint32_t id) {
    return processOutPort(self, id, 0x9ca);
}

// ---- processOutSubRaw(unsigned int)（0x1a774）----
extern "C" uint32_t halCtrlProcessOutSubRaw(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl16processOutSubRawEj");
extern "C" uint32_t halCtrlProcessOutSubRaw(void* self, uint32_t id) {
    return processOutPort(self, id, 0x9dd);
}

// ---- processOutFocusStats(unsigned int)（0x1a850）----
extern "C" uint32_t halCtrlProcessOutFocusStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl20processOutFocusStatsEj");
extern "C" uint32_t halCtrlProcessOutFocusStats(void* self, uint32_t id) {
    return processOutPort(self, id, 0x9f0);
}

// ---- processOutBayerStats(unsigned int)（0x1a92c）----
extern "C" uint32_t halCtrlProcessOutBayerStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl20processOutBayerStatsEj");
extern "C" uint32_t halCtrlProcessOutBayerStats(void* self, uint32_t id) {
    return processOutPort(self, id, 0xa03);
}

// ---- processOutSensorBayerStats(unsigned int)（0x1aa08）----
extern "C" uint32_t halCtrlProcessOutSensorBayerStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl26processOutSensorBayerStatsEj");
extern "C" uint32_t halCtrlProcessOutSensorBayerStats(void* self, uint32_t id) {
    return processOutPort(self, id, 0xa16);
}

// ---- processOutSensorPdStats(unsigned int)（0x1aae4）：port 有效時不經 convert，依 buffer 數量選 port ----
extern "C" uint32_t halCtrlProcessOutSensorPdStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl23processOutSensorPdStatsEj");
extern "C" uint32_t halCtrlProcessOutSensorPdStats(void* self, uint32_t id) {
    void* port = compBaseGetPort(self, id);
    void* buf = vslot<void* (*)(void*, uint32_t)>(port, 0x24)(port, 1);
    if (buf != nullptr) {
        uint32_t portId = 8;
        void* sub = F(self)->devInfo;
        if (at<uint32_t>(sub, 0xb0) > 1) {
            uint32_t n13 = cammwCameraGetBufNum(F(self)->camera, 0x13);
            uint32_t n8 = cammwCameraGetBufNum(F(self)->camera, 8);
            if (n13 < n8) {
                portId = 0x13;
            }
        }
        cammwCameraQueueBuf(F(self)->camera, portId, buf);
        cammwCameraRegisterBuf(F(self)->camera, portId, buf);
        return 0;
    }
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0xa2a, 0x200, 1, "get buffer fail %d", id);
        return 0xffffff9a;
    }
    void* enabled = halLogger(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) {
        return 0xffffff9a;
    }
    HALCTRL_PREFIXED_LOG(self, 0xa2a, 0x200, 1, "get buffer fail %d", id);
    return 0xffffff9a;
}

// ---- processOutMotionStats(unsigned int)（0x1abe0）----
extern "C" uint32_t halCtrlProcessOutMotionStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl21processOutMotionStatsEj");
extern "C" uint32_t halCtrlProcessOutMotionStats(void* self, uint32_t id) {
    return processOutPort(self, id, 0xa43);
}

// ---- processOutHistStats(unsigned int)（0x1acbc）----
extern "C" uint32_t halCtrlProcessOutHistStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl19processOutHistStatsEj");
extern "C" uint32_t halCtrlProcessOutHistStats(void* self, uint32_t id) {
    return processOutPort(self, id, 0xa56);
}
