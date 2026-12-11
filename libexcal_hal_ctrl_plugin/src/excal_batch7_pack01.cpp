// HalCtrl 第 7 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// processXxx 同族：共用 buffer 取得、失敗 log 與回傳流程，各成員以參數帶入埠號與行號。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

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

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

inline void* halLogger(void* self) {
    return excalibur::asObject(self)->getLogger();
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
    if (excalibur::asLogger(enabled)->isLogEnabled(1, 0) == 0) {
        return -0x66;
    }
    void* first = halLogger(self);
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = halLogger(self);
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = halLogger(self);
    uint32_t c = excalibur::asLogger(third)->getInstanceId();
    PAL_LogPrint(kFile, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] get buffer fail %d", a, b, c, id);
    return -0x66;
}

// 統計類 processXxxStats 共用流程：成功時以固定埠 port 釋放 buffer（unregisterBuf）。
int32_t processStatsBuf(void* self, uint32_t id, uint32_t port, uint32_t line) {
    void* src = static_cast<excalibur::CompBase*>(self)->getPort(id);
    void* buf = excalibur::asPort(src)->getBuffer(1);
    if (buf == nullptr) {
        return bufFail(self, id, line);
    }
    void* camera = F(self)->camera;
    uint32_t cid = excalibur::HalCtrl::convert(id);
    int32_t r = excalibur::asCamera(camera)->updateMetadata(cid, buf);
    if (r < 0) {
        void* p = static_cast<excalibur::CompBase*>(self)->getPort(id);
        excalibur::asPort(p)->returnBuffer(buf);
        return r;
    }
    void* p = static_cast<excalibur::CompBase*>(self)->getPort(port);
    excalibur::asPort(p)->returnBuffer(buf);
    static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->unregisterBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
    return r;
}

// processRawStreaming／processSubRawStreaming 共用流程：依 self+0x2204 決定 queue 或 unregister。
int32_t processRawBuf(void* self, uint32_t id, uint32_t port, uint32_t line) {
    void* src = static_cast<excalibur::CompBase*>(self)->getPort(id);
    void* buf = excalibur::asPort(src)->getBuffer(1);
    if (buf == nullptr) {
        return bufFail(self, id, line);
    }
    void* camera = F(self)->camera;
    uint32_t cid = excalibur::HalCtrl::convert(id);
    int32_t r = excalibur::asCamera(camera)->updateMetadata(cid, buf);
    if (r < 0) {
        void* p = static_cast<excalibur::CompBase*>(self)->getPort(id);
        excalibur::asPort(p)->returnBuffer(buf);
        return r;
    }
    if (F(self)->f_2204 == 0) {
        void* p = static_cast<excalibur::CompBase*>(self)->getPort(port);
        excalibur::asPort(p)->returnBuffer(buf);
        static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->unregisterBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
        return r;
    }
    void* p = static_cast<excalibur::CompBase*>(self)->getPort(id);
    excalibur::asPort(p)->returnBuffer(buf);
    static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->queueBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
    F(self)->f_2204 -= 1;
    return r;
}

}  // namespace

// ---- processRawStreaming(unsigned int)（0x19418）----
int32_t excalibur::HalCtrl::processRawStreaming(uint32_t id) {
    void* self = this;
    (void)self;
    return processRawBuf(self, id, 0x1e, 0x79e);
}

// ---- processSubRawStreaming(unsigned int)（0x19558）----
int32_t excalibur::HalCtrl::processSubRawStreaming(uint32_t id) {
    void* self = this;
    (void)self;
    return processRawBuf(self, id, 0x1f, 0x7ec);
}

// ---- processFocusStats(unsigned int)（0x19698）----
int32_t excalibur::HalCtrl::processFocusStats(uint32_t id) {
    void* self = this;
    (void)self;
    return processStatsBuf(self, id, 0x20, 0x83a);
}

// ---- processSubFocusStats(unsigned int)（0x197a4）----
int32_t excalibur::HalCtrl::processSubFocusStats(uint32_t id) {
    void* self = this;
    (void)self;
    return processStatsBuf(self, id, 0x20, 0x855);
}

// ---- processBayerStats(unsigned int)（0x198b0）----
int32_t excalibur::HalCtrl::processBayerStats(uint32_t id) {
    void* self = this;
    (void)self;
    return processStatsBuf(self, id, 0x21, 0x870);
}

// ---- processSubBayerStats(unsigned int)（0x199bc）----
int32_t excalibur::HalCtrl::processSubBayerStats(uint32_t id) {
    void* self = this;
    (void)self;
    return processStatsBuf(self, id, 0x21, 0x88b);
}
