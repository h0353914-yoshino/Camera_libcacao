// HalCtrl 第 7 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// processXxx 同族：共用 buffer 取得、失敗 log 與回傳流程，各成員以參數帶入埠號與行號。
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

}  // namespace

// ---- processHistStats(unsigned int)（0x1a110）----
int32_t excalibur::HalCtrl::processHistStats(uint32_t id) {
    void* self = this;
    (void)self;
    return processStatsBuf(self, id, 0x25, 0x948);
}

// ---- processSubHistStats(unsigned int)（0x1a21c）----
int32_t excalibur::HalCtrl::processSubHistStats(uint32_t id) {
    void* self = this;
    (void)self;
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
    if (excalibur::asLogger(enabled)->isLogEnabled(0x40, 0) == 0) {
        return;
    }
    void* first = halLogger(self);
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = halLogger(self);
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = halLogger(self);
    uint32_t c = excalibur::asLogger(third)->getInstanceId();
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, a, b, c);
}

}  // namespace


// ---- changeReadyToInit()（0x1c724）----
int32_t excalibur::HalCtrl::changeReadyToInit() {
    void* self = this;
    (void)self;
    stateLog(self, 0xd30, "+ HalCtrl::changeReadyToInit",
                  "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeReadyToInit");
    if (F(self)->sensorDebugEnabled != 0) {
        void* camera = F(self)->camera;
        excalibur::asCamera(camera)->setSensorDebugMode(0);
    }
    void* camera = F(self)->camera;
    excalibur::asCamera(camera)->close();
    if (at<uint8_t>(F(self)->devInfo, 0xf8cc) != 0) {
        static_cast<excalibur::CammwFlash*>(F(self)->flash)->close();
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
    if (excalibur::asLogger(enabled)->isLogEnabled(0x40, 0) == 0) {
        return;
    }
    void* first = halLogger(self);
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = halLogger(self);
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = halLogger(self);
    uint32_t c = excalibur::asLogger(third)->getInstanceId();
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, a, b, c, status);
}

}  // namespace

extern "C" int32_t cammwFlashOpen(void*, uint32_t) __asm__("_ZN9excalibur10CammwFlash4openEj");
extern "C" uint8_t debugMgrIsSensorDebugEnabled(void*)
    __asm__("_ZN9excalibur8DebugMgr20isSensorDebugEnabledEv");

// ---- changeInitToReady()（0x1c55c）----
int32_t excalibur::HalCtrl::changeInitToReady() {
    void* self = this;
    (void)self;
    stateLog(self, 0xd08, "+ HalCtrl::changeInitToReady",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeInitToReady");
    void* p = F(self)->db;
    excalibur::asDB(p)->getDBItem(F(self)->devInfo, -1LL);
    int32_t status = 0;
    bool needClose = false;
    if (at<uint8_t>(F(self)->devInfo, 0xf8cc) != 0) {
        status = static_cast<excalibur::CammwFlash*>(F(self)->flash)->open(F(self)->cameraId);
        needClose = status < 0;
    }
    if (!needClose) {
        status = static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->open();
        needClose = status < 0;
    }
    if (!needClose) {
        F(self)->f_2200 = 0;
        F(self)->f_21fc = 0;
        F(self)->f_2204 = 0;
        void* mgr = excalibur::System::getDebugMgr(F(self)->cameraId);
        if (mgr != nullptr) {
            uint8_t sensorDebug = debugMgrIsSensorDebugEnabled(mgr);
            F(self)->sensorDebugEnabled = sensorDebug;
            if (sensorDebug != 0) {
                void* camera = F(self)->camera;
                status = excalibur::asCamera(camera)->setSensorDebugMode(1);
                needClose = status <= -1;
            }
        }
    }
    if (needClose) {
        static_cast<excalibur::CammwFlash*>(F(self)->flash)->close();
    }
    static_cast<excalibur::HalCtrl*>(self)->notifyReadyEvt(static_cast<PAL_Err_t>(status));
    stateLogStatus(self, 0xd29, "- HalCtrl::changeInitToReady %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeInitToReady %d", status);
    return status;
}

extern "C" void PAL_MemSet(void*, int, uint32_t);

// ---- changeStreamingToInit()（0x1d0f0）----
int32_t excalibur::HalCtrl::changeStreamingToInit() {
    void* self = this;
    (void)self;
    stateLog(self, 0xdb7, "+ HalCtrl::changeStreamingToInit",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeStreamingToInit");
    void* camera = F(self)->camera;
    static_cast<excalibur::CammwCameraBase*>(camera)->stopStreaming();
    reinterpret_cast<excalibur::CompBase::DebugBase*>(static_cast<uint8_t*>(self) + 0x24ec)->stop(static_cast<void*>(nullptr));
    static_cast<excalibur::HalCtrl*>(self)->closeCammwPorts(static_cast<excalibur::HalCtrl::Mode>(0));
    static_cast<excalibur::HalCtrl*>(self)->closeInPorts();
    camera = F(self)->camera;
    excalibur::asCamera(camera)->close();
    static_cast<excalibur::CammwFlash*>(F(self)->flash)->close();
    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u32[1] = ~0u;
    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u32[0] = ~0u;
    stateLogStatus(self, 0xdc0, "- HalCtrl::changeStreamingToInit %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeStreamingToInit %d", 0);
    return 0;
}

// ---- changeStreamingToReady()（0x1d268）----
int32_t excalibur::HalCtrl::changeStreamingToReady() {
    void* self = this;
    (void)self;
    stateLog(self, 0xdc7, "+ HalCtrl::changeStreamingToReady",
             "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeStreamingToReady");
    reinterpret_cast<excalibur::Profiler*>(static_cast<uint8_t*>(self) + 0x2338)->stop();
    reinterpret_cast<excalibur::Profiler*>(static_cast<uint8_t*>(self) + 0x2408)->stop();
    void* camera = F(self)->camera;
    static_cast<excalibur::CammwCameraBase*>(camera)->stopStreaming();
    reinterpret_cast<excalibur::CompBase::DebugBase*>(static_cast<uint8_t*>(self) + 0x24ec)->stop(static_cast<void*>(nullptr));
    F(self)->f_2200 = 0;
    F(self)->f_21fc = 0;
    F(self)->f_2204 = 0;
    PAL_MemSet(static_cast<uint8_t*>(self) + 0x25cc, 0, 8);
    PAL_MemSet(static_cast<uint8_t*>(self) + 0x25d4, 0, 8);
    static_cast<excalibur::HalCtrl*>(self)->closeCammwPorts(static_cast<excalibur::HalCtrl::Mode>(0));
    static_cast<excalibur::HalCtrl*>(self)->closeInPorts();
    camera = F(self)->camera;
    excalibur::asCamera(camera)->deleteList();
    static_cast<excalibur::CammwFlash*>(F(self)->flash)->deleteList();
    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u32[1] = ~0u;
    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u32[0] = ~0u;
    stateLogStatus(self, 0xddc, "- HalCtrl::changeStreamingToReady %d",
                   "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeStreamingToReady %d", 0);
    return 0;
}
