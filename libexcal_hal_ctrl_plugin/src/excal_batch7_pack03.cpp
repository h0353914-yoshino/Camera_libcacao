// HalCtrl 第 7 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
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

// ---- processHistStats(unsigned int)（0x1a110）----
extern "C" int32_t halCtrlProcessHistStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl16processHistStatsEj");
extern "C" int32_t halCtrlProcessHistStats(void* self, uint32_t id) {
    return processStatsBuf(self, id, 0x25, 0x948);
}

// ---- processSubHistStats(unsigned int)（0x1a21c）----
extern "C" int32_t halCtrlProcessSubHistStats(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl19processSubHistStatsEj");
extern "C" int32_t halCtrlProcessSubHistStats(void* self, uint32_t id) {
    return processStatsBuf(self, id, 0x25, 0x963);
}

namespace {

// 狀態切換函式共用的進入／離開 log：logger 為空時為無前綴版本（level 1）；tag 0x40 關閉時不輸出；
// 否則為三欄前綴（取值順序 vt14(0)、vt0c()、vt10()）。
void stateLog(void* self, uint32_t line, const char* plain, const char* prefixed) {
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

}  // namespace

extern "C" void cammwFlashClose(void*) __asm__("_ZN9excalibur10CammwFlash5closeEv");

// ---- changeReadyToInit()（0x1c724）----
extern "C" int32_t halCtrlChangeReadyToInit(void* self)
    __asm__("_ZN9excalibur7HalCtrl17changeReadyToInitEv");
extern "C" int32_t halCtrlChangeReadyToInit(void* self) {
    stateLog(self, 0xd30, "+ HalCtrl::changeReadyToInit",
                  "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeReadyToInit");
    if (F(self)->sensorDebugEnabled != 0) {
        void* camera = F(self)->camera;
        vslot<void (*)(void*, uint32_t)>(camera, 0x60)(camera, 0);
    }
    void* camera = F(self)->camera;
    vslot<void (*)(void*)>(camera, 0x28)(camera);
    if (at<uint8_t>(F(self)->devInfo, 0xf8cc) != 0) {
        cammwFlashClose(F(self)->flash);
    }
    stateLog(self, 0xd3b, "- HalCtrl::changeReadyToInit",
                 "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeReadyToInit");
    return 0;
}

namespace {

// 帶狀態碼（%d）的離開 log，格式同 stateLog。
void stateLogStatus(void* self, uint32_t line, const char* plain, const char* prefixed, int32_t status) {
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain, status);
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
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, a, b, c, status);
}

}  // namespace

extern "C" int32_t cammwFlashOpen(void*, uint32_t) __asm__("_ZN9excalibur10CammwFlash4openEj");
extern "C" int32_t cammwCameraOpen(void*) __asm__("_ZN9excalibur15CammwCameraBase4openEv");
extern "C" void* systemGetDebugMgr(uint32_t) __asm__("_ZN9excalibur6System11getDebugMgrEj");
extern "C" uint8_t debugMgrIsSensorDebugEnabled(void*)
    __asm__("_ZN9excalibur8DebugMgr20isSensorDebugEnabledEv");
extern "C" void halCtrlNotifyReadyEvt(void*, int32_t)
    __asm__("_ZN9excalibur7HalCtrl14notifyReadyEvtE9PAL_Err_t");

// ---- changeInitToReady()（0x1c55c）----
extern "C" int32_t halCtrlChangeInitToReady(void* self)
    __asm__("_ZN9excalibur7HalCtrl17changeInitToReadyEv");
extern "C" int32_t halCtrlChangeInitToReady(void* self) {
    stateLog(self, 0xd08, "+ HalCtrl::changeInitToReady",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeInitToReady");
    void* p = F(self)->db;
    vslot<void (*)(void*, void*, int32_t, int32_t)>(p, 0xb0)(p, F(self)->devInfo, -1, -1);
    int32_t status = 0;
    bool needClose = false;
    if (at<uint8_t>(F(self)->devInfo, 0xf8cc) != 0) {
        status = cammwFlashOpen(F(self)->flash, F(self)->cameraId);
        needClose = status < 0;
    }
    if (!needClose) {
        status = cammwCameraOpen(F(self)->camera);
        needClose = status < 0;
    }
    if (!needClose) {
        at<uint32_t>(self, 0x2200) = 0;
        at<uint32_t>(self, 0x21fc) = 0;
        at<uint32_t>(self, 0x2204) = 0;
        void* mgr = systemGetDebugMgr(F(self)->cameraId);
        if (mgr != nullptr) {
            uint8_t sensorDebug = debugMgrIsSensorDebugEnabled(mgr);
            F(self)->sensorDebugEnabled = sensorDebug;
            if (sensorDebug != 0) {
                void* camera = F(self)->camera;
                status = vslot<int32_t (*)(void*, uint32_t)>(camera, 0x60)(camera, 1);
                needClose = status <= -1;
            }
        }
    }
    if (needClose) {
        cammwFlashClose(F(self)->flash);
    }
    halCtrlNotifyReadyEvt(self, status);
    stateLogStatus(self, 0xd29, "- HalCtrl::changeInitToReady %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeInitToReady %d", status);
    return status;
}

extern "C" void cammwCameraStopStreaming(void* camera)
    __asm__("_ZN9excalibur15CammwCameraBase13stopStreamingEv");
extern "C" void debugBaseStop(void*, void*) __asm__("_ZN9excalibur8CompBase9DebugBase4stopEPv");
extern "C" void halCtrlCloseCammwPorts(void*, uint32_t)
    __asm__("_ZN9excalibur7HalCtrl15closeCammwPortsENS0_4ModeE");
extern "C" void halCtrlCloseInPorts(void*) __asm__("_ZN9excalibur7HalCtrl12closeInPortsEv");
extern "C" void cammwFlashDeleteList(void*) __asm__("_ZN9excalibur10CammwFlash10deleteListEv");
extern "C" void profilerStop(void*) __asm__("_ZN9excalibur8Profiler4stopEv");
extern "C" void PAL_MemSet(void*, int, uint32_t);

// ---- changeStreamingToInit()（0x1d0f0）----
extern "C" int32_t halCtrlChangeStreamingToInit(void* self)
    __asm__("_ZN9excalibur7HalCtrl21changeStreamingToInitEv");
extern "C" int32_t halCtrlChangeStreamingToInit(void* self) {
    stateLog(self, 0xdb7, "+ HalCtrl::changeStreamingToInit",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeStreamingToInit");
    void* camera = F(self)->camera;
    cammwCameraStopStreaming(camera);
    debugBaseStop(static_cast<uint8_t*>(self) + 0x24ec, nullptr);
    halCtrlCloseCammwPorts(self, 0);
    halCtrlCloseInPorts(self);
    camera = F(self)->camera;
    vslot<void (*)(void*)>(camera, 0x28)(camera);
    cammwFlashClose(F(self)->flash);
    at<int32_t>(self, 0x2334) = -1;
    at<int32_t>(self, 0x2330) = -1;
    stateLogStatus(self, 0xdc0, "- HalCtrl::changeStreamingToInit %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeStreamingToInit %d", 0);
    return 0;
}

// ---- changeStreamingToReady()（0x1d268）----
extern "C" int32_t halCtrlChangeStreamingToReady(void* self)
    __asm__("_ZN9excalibur7HalCtrl22changeStreamingToReadyEv");
extern "C" int32_t halCtrlChangeStreamingToReady(void* self) {
    stateLog(self, 0xdc7, "+ HalCtrl::changeStreamingToReady",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeStreamingToReady");
    profilerStop(static_cast<uint8_t*>(self) + 0x2338);
    profilerStop(static_cast<uint8_t*>(self) + 0x2408);
    void* camera = F(self)->camera;
    cammwCameraStopStreaming(camera);
    debugBaseStop(static_cast<uint8_t*>(self) + 0x24ec, nullptr);
    at<uint32_t>(self, 0x2200) = 0;
    at<uint32_t>(self, 0x21fc) = 0;
    at<uint32_t>(self, 0x2204) = 0;
    PAL_MemSet(static_cast<uint8_t*>(self) + 0x25cc, 0, 8);
    PAL_MemSet(static_cast<uint8_t*>(self) + 0x25d4, 0, 8);
    halCtrlCloseCammwPorts(self, 0);
    halCtrlCloseInPorts(self);
    camera = F(self)->camera;
    vslot<void (*)(void*)>(camera, 0x9c)(camera);
    cammwFlashDeleteList(F(self)->flash);
    at<int32_t>(self, 0x2334) = -1;
    at<int32_t>(self, 0x2330) = -1;
    stateLogStatus(self, 0xddc, "- HalCtrl::changeStreamingToReady %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeStreamingToReady %d", 0);
    return 0;
}
