// HalCtrl 第 16 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch7_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// processStreaming／processSubStreaming 同族：共用 buffer 取得、首幀 log、FPS log 流程。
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
uint64_t PAL_TimeGetBoottime();
void halCtrlNotifyStreamingBeginEvt(void*) __asm__("_ZN9excalibur7HalCtrl23notifyStreamingBeginEvtEv");
void frameStatusCtor(void*) __asm__("_ZN9excalibur11FrameStatusC1Ev");
void frameStatusDtor(void*) __asm__("_ZN9excalibur11FrameStatusD1Ev");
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

// FrameStatus 僅用其 vtable 呼叫 0x2c（回傳指向狀態值的指標，取該指標偏移 0x10 的 64 位元）。
// 大小依 libexcal_system 的 FrameStatus 建構子（寫到 +0xac）與原廠堆疊配置（0xb0）。
struct alignas(8) FrameStatusFake {
    uint8_t bytes[0xb0];
};

inline void* halLogger(void* self) {
    return excalibur::asObject(self)->getLogger();
}

// 失敗路徑的 log（三段前綴取值順序同原廠：vt14(0)、vt0c()、vt10()）。回傳 -0x66。
int32_t bufFail(void* self, uint32_t id, uint32_t line) {
    if (halLogger(self) == nullptr) {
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

// 首幀 log：無 logger 時無前綴；有 logger 但 vt8(0x40,0) 為 0 時不 log。
void firstFrameLog(void* self, const char* name, uint32_t line) {
    if (halLogger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, "Received first frame of %s", name);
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
    PAL_LogPrint(kFile, line, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] Received first frame of %s", a, b, c, name);
}

// FPS log：時間差 >= 5e9（ns）才更新並 log（首次只記時間）。
void fpsReport(void* self, const char* name, uint32_t lastOff, uint32_t fpsOff, uint32_t line) {
    uint64_t now = PAL_TimeGetBoottime();
    uint64_t last = at<uint64_t>(self, lastOff);
    if (last == 0) {
        at<uint64_t>(self, lastOff) = now;
        return;
    }
    if (now - last < 0x12a05f200ULL) {  // 原廠 movw/movt 0x2a05f200 加上 sbcs #1 的高字，即 0x12a05f200
        return;
    }
    at<uint64_t>(self, lastOff) = now;
    if (halLogger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, "%s FPS[%.4f]", name, at<double>(self, fpsOff));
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
    PAL_LogPrint(kFile, line, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] %s FPS[%.4f]", a, b, c, name,
                 at<double>(self, fpsOff));
}

// processStreaming 同族共用流程：port 為 unregister 路徑的埠號，line 為取不到 buffer 時的行號。
// A 族共用本體：port 為 unregister 路徑埠號；failLine／firstLine／fpsLine 為各成員行號；notify 為是否呼叫 notifyStreamingBeginEvt。
int32_t processStreamingBuf(void* self, uint32_t id, uint32_t port, uint32_t failLine, uint32_t firstLine,
                            uint32_t fpsLine, bool notify, const char* name) {
    void* src = static_cast<excalibur::CompBase*>(self)->getPort(id);
    void* buf = excalibur::asPort(src)->getBuffer(1);
    if (buf == nullptr) {
        return bufFail(self, id, failLine);
    }
    reinterpret_cast<excalibur::HalCtrl::Debug*>(static_cast<uint8_t*>(self) + 0x24ec)->saveIqParameter();
    void* camera = F(self)->camera;
    uint32_t cid = excalibur::HalCtrl::convert(id);
    int32_t r = excalibur::asCamera(camera)->updateMetadata(cid, buf);
    if (r < 0) {
        void* p = static_cast<excalibur::CompBase*>(self)->getPort(id);
        excalibur::asPort(p)->returnBuffer(buf);
        return r;
    }
    reinterpret_cast<excalibur::HalCtrl::Debug*>(static_cast<uint8_t*>(self) + 0x24ec)->saveStreamingAFrame(reinterpret_cast<excalibur::ImageBuf*>(buf));
    if (F(self)->f_21fc != 0) {
        void* p = static_cast<excalibur::CompBase*>(self)->getPort(id);
        excalibur::asPort(p)->returnBuffer(buf);
        static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->queueBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
        F(self)->f_21fc -= 1;
    } else {
        void* p = static_cast<excalibur::CompBase*>(self)->getPort(port);
        excalibur::asPort(p)->returnBuffer(buf);
        static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->unregisterBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
        if (excalibur_param::asHalCtrlTailStream(self)->firstFrameLoggedA == 0) {
            excalibur_param::asHalCtrlTailStream(self)->firstFrameLoggedA = 1;
            firstFrameLog(self, name, firstLine);
            if (notify) {
                static_cast<excalibur::HalCtrl*>(self)->notifyStreamingBeginEvt();
            }
        }
    }
    reinterpret_cast<excalibur::Profiler*>(static_cast<uint8_t*>(self) + 0x2338)->reportEvent(static_cast<excalibur::Profiler::EventType>(0));
    fpsReport(self, name, 0x24d8, 0x23f8, fpsLine);
    return r;
}

}  // namespace

// ---- processStreamingB(unsigned int)（0x1883c）----
// 與 A 的差異：快照除錯分支（FrameStatus、updateSnapshotDebugData）、無 notifyStreamingBeginEvt、
// 偏移 0x2200／0x24e9／0x2408／0x24e0／0x24c8、首幀與 FPS 行號 0x62c／0x63c。
namespace {

int32_t processStreamingBBody(void* self, uint32_t id, uint32_t port, uint32_t failLine, uint32_t firstLine,
                              uint32_t fpsLine) {
    void* src = static_cast<excalibur::CompBase*>(self)->getPort(id);
    void* buf = excalibur::asPort(src)->getBuffer(1);
    if (buf == nullptr) {
        return bufFail(self, id, failLine);
    }
    reinterpret_cast<excalibur::HalCtrl::Debug*>(static_cast<uint8_t*>(self) + 0x24ec)->saveIqParameter();
    void* camera = F(self)->camera;
    uint32_t cid = excalibur::HalCtrl::convert(id);
    int32_t r = excalibur::asCamera(camera)->updateMetadata(cid, buf);
    if (r < 0) {
        void* p = static_cast<excalibur::CompBase*>(self)->getPort(id);
        excalibur::asPort(p)->returnBuffer(buf);
        return r;
    }
    uint32_t flag = F(self)->sensorModeConfig.useSnapshotIqParam != 0 ? 1u : 0u;
    uint32_t n = excalibur::asImageBuf(buf)->getFrameId();
    reinterpret_cast<excalibur::HalCtrl::Debug*>(static_cast<uint8_t*>(self) + 0x24ec)->updateSnapshotDebugData(static_cast<excalibur::DebugDataTraceType>(flag), n, F(self)->param.f_ac, F(self)->param.f_b0, reinterpret_cast<excalibur::ImageBuf*>(buf));
    reinterpret_cast<excalibur::HalCtrl::Debug*>(static_cast<uint8_t*>(self) + 0x24ec)->saveStreamingBFrame(reinterpret_cast<excalibur::ImageBuf*>(buf));
    if (F(self)->f_2200 != 0) {
        void* p = static_cast<excalibur::CompBase*>(self)->getPort(id);
        excalibur::asPort(p)->returnBuffer(buf);
        static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->queueBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
        F(self)->f_2200 -= 1;
    } else {
        if (excalibur_param::asDevInfo(F(self)->devInfo)->configRequestEnabled == 0) {
            void* p = static_cast<excalibur::CompBase*>(self)->getPort(port);
            excalibur::asPort(p)->returnBuffer(buf);
            static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->unregisterBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
        } else {
            FrameStatusFake fs;
            frameStatusCtor(&fs);
            int32_t rr = excalibur::asImageBuf(buf)->getSharedData(&fs);
            bool queue = rr < 0;
            if (!queue) {
                void* fsObj = &fs;
                void* q = excalibur::asSharedData(fsObj)->getAddress();
                uint64_t v = at<uint64_t>(q, 0x10);
                if (v + 1 == 0 || v == excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u64) {
                    queue = true;
                } else {
                    excalibur_param::asHalCtrlTailIndex(self)->lastFrameSeq.u64 = v;
                    void* p = static_cast<excalibur::CompBase*>(self)->getPort(port);
                    excalibur::asPort(p)->returnBuffer(buf);
                    static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->unregisterBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
                }
            }
            if (queue) {
                void* p = static_cast<excalibur::CompBase*>(self)->getPort(id);
                excalibur::asPort(p)->returnBuffer(buf);
                static_cast<excalibur::CammwCameraBase*>(F(self)->camera)->queueBuf(static_cast<excalibur::CammwCamera_PortId>(cid), static_cast<excalibur::ImageBuf*>(buf));
            }
            frameStatusDtor(&fs);
        }
        if (excalibur_param::asHalCtrlTailStream(self)->firstFrameLoggedB == 0) {
            excalibur_param::asHalCtrlTailStream(self)->firstFrameLoggedB = 1;
            firstFrameLog(self, "StreamingB", firstLine);
        }
    }
    reinterpret_cast<excalibur::Profiler*>(static_cast<uint8_t*>(self) + 0x2408)->reportEvent(static_cast<excalibur::Profiler::EventType>(0));
    fpsReport(self, "StreamingB", 0x24e0, 0x24c8, fpsLine);
    return r;
}

}  // namespace

int32_t excalibur::HalCtrl::processStreamingB(uint32_t id) {
    void* self = this;
    (void)self;
    return processStreamingBBody(self, id, 0x17, 0x604, 0x62c, 0x63c);
}

// ---- processStreamingA(unsigned int)（0x184fc）----
int32_t excalibur::HalCtrl::processStreamingA(uint32_t id) {
    void* self = this;
    (void)self;
    return processStreamingBuf(self, id, 0x16, 0x5cf, 0x5df, 0x5f0, true, "StreamingA");
}

// ---- processSubStreamingA(unsigned int)（0x18c8c）：同 A，埠號與行號不同，無 notifyStreamingBeginEvt ----
int32_t excalibur::HalCtrl::processSubStreamingA(uint32_t id) {
    void* self = this;
    (void)self;
    return processStreamingBuf(self, id, 0x1a, 0x6b7, 0x6c7, 0x6d7, false, "StreamingA");
}

// ---- processSubStreamingB(unsigned int)（0x18fc8）：同 B，埠號與行號不同 ----
int32_t excalibur::HalCtrl::processSubStreamingB(uint32_t id) {
    void* self = this;
    (void)self;
    return processStreamingBBody(self, id, 0x1b, 0x6eb, 0x713, 0x723);
}
