// HalCtrl 第 17 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
// processSnapshotA／processSubSnapshotA 同族：共用 buffer 取得、快照除錯、時間戳與 CapCount 計數流程。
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
void debugSaveIqParameter(void*) __asm__("_ZN9excalibur7HalCtrl5Debug15saveIqParameterEv");
void debugUpdateSnapshotData(void*, uint32_t, uint32_t, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur7HalCtrl5Debug23updateSnapshotDebugDataENS_18DebugDataTraceTypeEjjjPNS_8ImageBufE");
void debugSaveSnapshotAFrame(void*, void*) __asm__("_ZN9excalibur7HalCtrl5Debug18saveSnapshotAFrameEPNS_8ImageBufE");
void debugSaveSnapshotBFrame(void*, void*) __asm__("_ZN9excalibur7HalCtrl5Debug18saveSnapshotBFrameEPNS_8ImageBufE");
void frameStatusCtor(void*) __asm__("_ZN9excalibur11FrameStatusC1Ev");
void frameStatusDtor(void*) __asm__("_ZN9excalibur11FrameStatusD1Ev");
void halCtrlNotifyCaptureBeginEvt(void*, uint64_t) __asm__("_ZN9excalibur7HalCtrl21notifyCaptureBeginEvtEx");
void halCtrlNotifyCaptureEndEvt(void*, uint64_t) __asm__("_ZN9excalibur7HalCtrl19notifyCaptureEndEvtEx");
uint64_t timestampUtilConvert(uint64_t, uint32_t) __asm__("_ZN9excalibur13TimestampUtil7convertExj");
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

// FrameStatus 僅用其 vtable 呼叫 0x2c（回傳指向狀態值的指標）。
// 大小依 libexcal_system 的 FrameStatus 建構子（寫到 +0xac）與原廠堆疊配置（0xb0）。
struct alignas(8) FrameStatusFake {
    uint8_t bytes[0xb0];
};

inline void* halLogger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

// 取不到 buffer 的失敗路徑。回傳 -0x66。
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

// CapCount 記錄：無 logger 時無前綴（r2=1）；有 logger 但 vt8(0x40,0) 為 0 時不 log。
void capLog(void* self, uint32_t line, const char* prefixed, const char* plain, uint32_t count, uint32_t max) {
    if (halLogger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain, count, max);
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
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, a, b, c, count, max);
}

struct SnapCfg {
    bool familyA;  // A 族先呼叫 updateSnapshotDebugData 與 saveSnapshotAFrame；B 族只呼叫 saveSnapshotBFrame
    uint32_t failLine;
    uint32_t releasePort;
    uint32_t statusOff;
    uint32_t startLine;
    uint32_t endLine;
    uint32_t countLine;
    const char* startPrefixed;
    const char* startPlain;
    const char* endPrefixed;
    const char* endPlain;
    const char* countPrefixed;
    const char* countPlain;
};

int32_t snapshotBody(void* self, uint32_t id, const SnapCfg& cfg) {
    void* src = compBaseGetPort(self, id);
    void* buf = vslot<void* (*)(void*, uint32_t)>(src, 0x24)(src, 1);
    if (buf == nullptr) {
        return bufFail(self, id, cfg.failLine);
    }
    void* camera = F(self)->camera;
    uint32_t cid = halCtrlConvertU32(id);
    int32_t r = vslot<int32_t (*)(void*, uint32_t, void*)>(camera, 0x8c)(camera, cid, buf);
    if (r < 0) {
        void* p = compBaseGetPort(self, id);
        vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
        return r;
    }
    debugSaveIqParameter(static_cast<uint8_t*>(self) + 0x24ec);
    if (cfg.familyA) {
        uint32_t n = vslot<uint32_t (*)(void*)>(buf, 0x44)(buf);
        debugUpdateSnapshotData(static_cast<uint8_t*>(self) + 0x24ec, 1, n, F(self)->param.f_ac,
                                F(self)->param.f_b0, buf);
        debugSaveSnapshotAFrame(static_cast<uint8_t*>(self) + 0x24ec, buf);
    } else {
        debugSaveSnapshotBFrame(static_cast<uint8_t*>(self) + 0x24ec, buf);
    }
    FrameStatusFake fs;
    frameStatusCtor(&fs);
    uint64_t ts;
    int32_t rr = vslot<int32_t (*)(void*, void*)>(buf, 0x84)(buf, &fs);
    if (rr < 0) {
        ts = vslot<uint64_t (*)(void*)>(buf, 0x3c)(buf);
    } else {
        void* q = vslot<void* (*)(void*)>(&fs, 0x2c)(&fs);
        uint64_t t = vslot<uint64_t (*)(void*)>(buf, 0x3c)(buf);
        ts = timestampUtilConvert(t, at<uint32_t>(q, cfg.statusOff));
    }
    if (F(self)->capCount == 0) {
        halCtrlNotifyCaptureBeginEvt(self, ts);
        capLog(self, cfg.startLine, cfg.startPrefixed, cfg.startPlain, F(self)->capCount,
               F(self)->capTotal);
    }
    void* p = compBaseGetPort(self, cfg.releasePort);
    vslot<void (*)(void*, void*)>(p, 0x30)(p, buf);
    uint32_t count = F(self)->capCount + 1;
    F(self)->capCount = count;
    uint32_t max = F(self)->capTotal;
    if (count == max) {
        halCtrlNotifyCaptureEndEvt(self, ts);
        capLog(self, cfg.endLine, cfg.endPrefixed, cfg.endPlain, count, max);
    } else {
        capLog(self, cfg.countLine, cfg.countPrefixed, cfg.countPlain, count, max);
    }
    frameStatusDtor(&fs);
    return r;
}

const SnapCfg kSnapshotA = {
    true, 0x650, 0x18, 0x6e0, 0x66b, 0x671, 0x673,
    "[%-4.4s] [%-15.15s %03u] SnapshotA CapCount(start): %d/%d", "SnapshotA CapCount(start): %d/%d",
    "[%-4.4s] [%-15.15s %03u] SnapshotA CapCount(end): %d/%d", "SnapshotA CapCount(end): %d/%d",
    "[%-4.4s] [%-15.15s %03u] SnapshotA CapCount: %d/%d", "SnapshotA CapCount: %d/%d",
};

const SnapCfg kSubSnapshotA = {
    true, 0x737, 0x1c, 0x708, 0x752, 0x758, 0x75a,
    "[%-4.4s] [%-15.15s %03u] SubSnapshotA CapCount(start): %d/%d", "SubSnapshotA CapCount(start): %d/%d",
    "[%-4.4s] [%-15.15s %03u] SubSnapshotA CapCount(end): %d/%d", "SubSnapshotA CapCount(end): %d/%d",
    "[%-4.4s] [%-15.15s %03u] SubSnapshotA CapCount: %d/%d", "SubSnapshotA CapCount: %d/%d",
};

const SnapCfg kSnapshotB = {
    false, 0x686, 0x19, 0x6e0, 0x69c, 0x6a2, 0x6a4,
    "[%-4.4s] [%-15.15s %03u] SnapshotB CapCount(start): %d/%d", "SnapshotB CapCount(start): %d/%d",
    "[%-4.4s] [%-15.15s %03u] SnapshotB CapCount(end): %d/%d", "SnapshotB CapCount(end): %d/%d",
    "[%-4.4s] [%-15.15s %03u] SnapshotB CaptureCount: %d/%d", "SnapshotB CaptureCount: %d/%d",
};

}  // namespace

// ---- processSnapshotB(unsigned int)（0x1b160）：無 updateSnapshotDebugData，改呼叫 saveSnapshotBFrame；計數字串為 CaptureCount ----
extern "C" int32_t halCtrlProcessSnapshotB(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl16processSnapshotBEj");
extern "C" int32_t halCtrlProcessSnapshotB(void* self, uint32_t id) {
    return snapshotBody(self, id, kSnapshotB);
}

// ---- processSnapshotA(unsigned int)（0x1ad98）----
extern "C" int32_t halCtrlProcessSnapshotA(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl16processSnapshotAEj");
extern "C" int32_t halCtrlProcessSnapshotA(void* self, uint32_t id) {
    return snapshotBody(self, id, kSnapshotA);
}

// ---- processSubSnapshotA(unsigned int)（0x1b510）：同 A，埠號、行號、時間戳偏移與字串不同 ----
extern "C" int32_t halCtrlProcessSubSnapshotA(void* self, uint32_t id)
    __asm__("_ZN9excalibur7HalCtrl19processSubSnapshotAEj");
extern "C" int32_t halCtrlProcessSubSnapshotA(void* self, uint32_t id) {
    return snapshotBody(self, id, kSubSnapshotA);
}
