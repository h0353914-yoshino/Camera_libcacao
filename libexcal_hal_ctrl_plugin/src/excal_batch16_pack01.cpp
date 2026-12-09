// HalCtrl 第 16 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch7_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// processStreaming／processSubStreaming 同族：共用 buffer 取得、首幀 log、FPS log 流程。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

namespace {
inline ::excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFields*>(p);
}
}  // namespace

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
uint64_t PAL_TimeGetBoottime();
void* compBaseGetPort(void*, uint32_t) __asm__("_ZN9excalibur8CompBase7getPortEj");
uint32_t halCtrlConvertU32(uint32_t) __asm__("_ZN9excalibur7HalCtrl7convertEj");
void debugSaveIqParameter(void*) __asm__("_ZN9excalibur7HalCtrl5Debug15saveIqParameterEv");
void debugSaveStreamingAFrame(void*, void*) __asm__("_ZN9excalibur7HalCtrl5Debug19saveStreamingAFrameEPNS_8ImageBufE");
void halCtrlNotifyStreamingBeginEvt(void*) __asm__("_ZN9excalibur7HalCtrl23notifyStreamingBeginEvtEv");
void profilerReportEvent(void*, uint32_t) __asm__("_ZN9excalibur8Profiler11reportEventENS0_9EventTypeE");
void debugUpdateSnapshotData(void*, uint32_t, uint32_t, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur7HalCtrl5Debug23updateSnapshotDebugDataENS_18DebugDataTraceTypeEjjjPNS_8ImageBufE");
void debugSaveStreamingBFrame(void*, void*) __asm__("_ZN9excalibur7HalCtrl5Debug19saveStreamingBFrameEPNS_8ImageBufE");
void frameStatusCtor(void*) __asm__("_ZN9excalibur11FrameStatusC1Ev");
void frameStatusDtor(void*) __asm__("_ZN9excalibur11FrameStatusD1Ev");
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

// FrameStatus 僅用其 vtable 呼叫 0x2c（回傳指向狀態值的指標，取該指標偏移 0x10 的 64 位元）。
// 大小依 libexcal_system 的 FrameStatus 建構子（寫到 +0xac）與原廠堆疊配置（0xb0）。
struct alignas(8) FrameStatusFake {
    uint8_t bytes[0xb0];
};

inline void* halLogger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

// 失敗路徑的 log（三段前綴取值順序同原廠：vt14(0)、vt0c()、vt10()）。回傳 -0x66。
int32_t bufFail(void* self, uint32_t id, uint32_t line) {
    if (halLogger(self) == nullptr) {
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

// 首幀 log：無 logger 時無前綴；有 logger 但 vt8(0x40,0) 為 0 時不 log。
void firstFrameLog(void* self, const char* name, uint32_t line) {
    if (halLogger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, "Received first frame of %s", name);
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
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 0x40, 0) == 0) {
        return;
    }
    void* first = halLogger(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = halLogger(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = halLogger(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    PAL_LogPrint(kFile, line, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] %s FPS[%.4f]", a, b, c, name,
                 at<double>(self, fpsOff));
}

// processStreaming 同族共用流程：port 為 unregister 路徑的埠號，line 為取不到 buffer 時的行號。
// A 族共用本體：port 為 unregister 路徑埠號；failLine／firstLine／fpsLine 為各成員行號；notify 為是否呼叫 notifyStreamingBeginEvt。
int32_t processStreamingBuf(void* self, uint32_t id, uint32_t port, uint32_t failLine, uint32_t firstLine,
                            uint32_t fpsLine, bool notify, const char* name) {
    void* src = compBaseGetPort(self, id);
    void* buf = vslot<void* (*)(void*, uint32_t)>(src, 0x24)(src, 1);
    if (buf == nullptr) {
        return bufFail(self, id, failLine);
    }
    debugSaveIqParameter(static_cast<uint8_t*>(self) + 0x24ec);
    void* camera = F(self)->camera;
    uint32_t cid = halCtrlConvertU32(id);
    int32_t r = vslot<int32_t (*)(void*, uint32_t, void*)>(camera, 0x8c)(camera, cid, buf);
    if (r < 0) {
        void* p = compBaseGetPort(self, id);
        vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
        return r;
    }
    debugSaveStreamingAFrame(static_cast<uint8_t*>(self) + 0x24ec, buf);
    if (F(self)->f_21fc != 0) {
        void* p = compBaseGetPort(self, id);
        vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
        cammwCameraQueueBuf(F(self)->camera, cid, buf);
        F(self)->f_21fc -= 1;
    } else {
        void* p = compBaseGetPort(self, port);
        vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
        cammwCameraUnregisterBuf(F(self)->camera, cid, buf);
        if (at<uint8_t>(self, 0x24e8) == 0) {
            at<uint8_t>(self, 0x24e8) = 1;
            firstFrameLog(self, name, firstLine);
            if (notify) {
                halCtrlNotifyStreamingBeginEvt(self);
            }
        }
    }
    profilerReportEvent(static_cast<uint8_t*>(self) + 0x2338, 0);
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
    void* src = compBaseGetPort(self, id);
    void* buf = vslot<void* (*)(void*, uint32_t)>(src, 0x24)(src, 1);
    if (buf == nullptr) {
        return bufFail(self, id, failLine);
    }
    debugSaveIqParameter(static_cast<uint8_t*>(self) + 0x24ec);
    void* camera = F(self)->camera;
    uint32_t cid = halCtrlConvertU32(id);
    int32_t r = vslot<int32_t (*)(void*, uint32_t, void*)>(camera, 0x8c)(camera, cid, buf);
    if (r < 0) {
        void* p = compBaseGetPort(self, id);
        vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
        return r;
    }
    uint32_t flag = F(self)->sensorModeConfig.useSnapshotIqParam != 0 ? 1u : 0u;
    uint32_t n = vslot<uint32_t (*)(void*)>(buf, 0x44)(buf);
    debugUpdateSnapshotData(static_cast<uint8_t*>(self) + 0x24ec, flag, n, F(self)->param.f_ac,
                            F(self)->param.f_b0, buf);
    debugSaveStreamingBFrame(static_cast<uint8_t*>(self) + 0x24ec, buf);
    if (F(self)->f_2200 != 0) {
        void* p = compBaseGetPort(self, id);
        vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
        cammwCameraQueueBuf(F(self)->camera, cid, buf);
        F(self)->f_2200 -= 1;
    } else {
        if (at<uint8_t>(F(self)->devInfo, 0xf8db) == 0) {
            void* p = compBaseGetPort(self, port);
            vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
            cammwCameraUnregisterBuf(F(self)->camera, cid, buf);
        } else {
            FrameStatusFake fs;
            frameStatusCtor(&fs);
            int32_t rr = vslot<int32_t (*)(void*, void*)>(buf, 0x84)(buf, &fs);
            bool queue = rr < 0;
            if (!queue) {
                void* fsObj = &fs;
                void* q = vslot<void* (*)(void*)>(fsObj, 0x2c)(fsObj);
                uint64_t v = at<uint64_t>(q, 0x10);
                if (v + 1 == 0 || v == at<uint64_t>(self, 0x2330)) {
                    queue = true;
                } else {
                    at<uint64_t>(self, 0x2330) = v;
                    void* p = compBaseGetPort(self, port);
                    vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
                    cammwCameraUnregisterBuf(F(self)->camera, cid, buf);
                }
            }
            if (queue) {
                void* p = compBaseGetPort(self, id);
                vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
                cammwCameraQueueBuf(F(self)->camera, cid, buf);
            }
            frameStatusDtor(&fs);
        }
        if (at<uint8_t>(self, 0x24e9) == 0) {
            at<uint8_t>(self, 0x24e9) = 1;
            firstFrameLog(self, "StreamingB", firstLine);
        }
    }
    profilerReportEvent(static_cast<uint8_t*>(self) + 0x2408, 0);
    fpsReport(self, "StreamingB", 0x24e0, 0x24c8, fpsLine);
    return r;
}

}  // namespace

extern "C" int32_t halCtrlProcessStreamingB(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl17processStreamingBEj");
extern "C" int32_t halCtrlProcessStreamingB(void* self, uint32_t id) {
    return processStreamingBBody(self, id, 0x17, 0x604, 0x62c, 0x63c);
}

// ---- processStreamingA(unsigned int)（0x184fc）----
extern "C" int32_t halCtrlProcessStreamingA(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl17processStreamingAEj");
extern "C" int32_t halCtrlProcessStreamingA(void* self, uint32_t id) {
    return processStreamingBuf(self, id, 0x16, 0x5cf, 0x5df, 0x5f0, true, "StreamingA");
}

// ---- processSubStreamingA(unsigned int)（0x18c8c）：同 A，埠號與行號不同，無 notifyStreamingBeginEvt ----
extern "C" int32_t halCtrlProcessSubStreamingA(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl20processSubStreamingAEj");
extern "C" int32_t halCtrlProcessSubStreamingA(void* self, uint32_t id) {
    return processStreamingBuf(self, id, 0x1a, 0x6b7, 0x6c7, 0x6d7, false, "StreamingA");
}

// ---- processSubStreamingB(unsigned int)（0x18fc8）：同 B，埠號與行號不同 ----
extern "C" int32_t halCtrlProcessSubStreamingB(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl20processSubStreamingBEj");
extern "C" int32_t halCtrlProcessSubStreamingB(void* self, uint32_t id) {
    return processStreamingBBody(self, id, 0x1b, 0x6eb, 0x713, 0x723);
}
