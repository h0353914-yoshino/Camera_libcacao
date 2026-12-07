// HalCtrl 第 7 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// processXxx 同族：共用 buffer 取得、失敗 log 與回傳流程，各成員以參數帶入埠號與行號。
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
void cammwCameraUnregisterBuf(void*, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase13unregisterBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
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

// 失敗路徑的 log（三段前綴取值順序同原廠：vt14(0)、vt0c()、vt10()）。
// 回傳 0xffffff9a（-0x66）。
int32_t bufFail(void* self, uint32_t id, uint32_t line) {
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, "get buffer fail %d", id);
        return -0x66;
    }
    void* enabled = halLogger(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) {
        return -0x66;
    }
    void* first = halLogger(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = halLogger(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = halLogger(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    PAL_LogPrint(kFile, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] get buffer fail %d", a, b, c, id);
    return -0x66;
}

// 統計類 processXxxStats 共用流程：成功時以固定埠 port 釋放 buffer（unregisterBuf）。
int32_t processStatsBuf(void* self, uint32_t id, uint32_t port, uint32_t line) {
    void* src = compBaseGetPort(self, id);
    void* buf = vslot<void* (*)(void*, uint32_t)>(src, 0x24)(src, 1);
    if (buf == nullptr) {
        return bufFail(self, id, line);
    }
    void* camera = F(self)->camera;
    uint32_t cid = halCtrlConvertU32(id);
    int32_t r = vslot<int32_t (*)(void*, uint32_t, void*)>(camera, 0x8c)(camera, cid, buf);
    if (r < 0) {
        void* p = compBaseGetPort(self, id);
        vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
        return r;
    }
    void* p = compBaseGetPort(self, port);
    vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
    cammwCameraUnregisterBuf(F(self)->camera, cid, buf);
    return r;
}

}  // namespace

// ---- processSensorBayerStats(unsigned int)（0x19ac8）----
extern "C" int32_t halCtrlProcessSensorBayerStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl23processSensorBayerStatsEj");
extern "C" int32_t halCtrlProcessSensorBayerStats(void* self, uint32_t id) {
    return processStatsBuf(self, id, 0x22, 0x8a6);
}

// ---- processSubSensorBayerStats(unsigned int)（0x19bd4）----
extern "C" int32_t halCtrlProcessSubSensorBayerStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl26processSubSensorBayerStatsEj");
extern "C" int32_t halCtrlProcessSubSensorBayerStats(void* self, uint32_t id) {
    return processStatsBuf(self, id, 0x22, 0x8c1);
}

// ---- processSensorPdStats(unsigned int)（0x19ce0）----
extern "C" int32_t halCtrlProcessSensorPdStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl20processSensorPdStatsEj");
extern "C" int32_t halCtrlProcessSensorPdStats(void* self, uint32_t id) {
    return processStatsBuf(self, id, 0x23, 0x8dc);
}

// ---- processSubSensorPdStats(unsigned int)（0x19dec）----
extern "C" int32_t halCtrlProcessSubSensorPdStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl23processSubSensorPdStatsEj");
extern "C" int32_t halCtrlProcessSubSensorPdStats(void* self, uint32_t id) {
    return processStatsBuf(self, id, 0x23, 0x8f7);
}

// ---- processMotionStats(unsigned int)（0x19ef8）----
extern "C" int32_t halCtrlProcessMotionStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl18processMotionStatsEj");
extern "C" int32_t halCtrlProcessMotionStats(void* self, uint32_t id) {
    return processStatsBuf(self, id, 0x24, 0x912);
}

// ---- processSubMotionStats(unsigned int)（0x1a004）----
extern "C" int32_t halCtrlProcessSubMotionStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl21processSubMotionStatsEj");
extern "C" int32_t halCtrlProcessSubMotionStats(void* self, uint32_t id) {
    return processStatsBuf(self, id, 0x24, 0x92d);
}
