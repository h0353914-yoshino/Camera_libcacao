// HalCtrl 第 11 批第 3 包指定函式還原（原廠 poplar 版，Thumb-2）。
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
uint32_t halCtrlConvert(uint32_t) __asm__("_ZN9excalibur7HalCtrl7convertEj");
void debugSaveIqParameter(void*) __asm__("_ZN9excalibur7HalCtrl5Debug15saveIqParameterEv");
void debugUpdateSnapshot(void*, uint32_t, uint32_t, uint32_t, uint32_t, void*)
    __asm__("_ZN9excalibur7HalCtrl5Debug23updateSnapshotDebugDataENS_18DebugDataTraceTypeEjjjPNS_8ImageBufE");
void debugSaveRawFrame(void*, void*) __asm__("_ZN9excalibur7HalCtrl5Debug20saveRawSnapshotFrameEPNS_8ImageBufE");
void notifyCaptureBegin(void*, int64_t) __asm__("_ZN9excalibur7HalCtrl21notifyCaptureBeginEvtEx");
void notifyCaptureEnd(void*, int64_t) __asm__("_ZN9excalibur7HalCtrl19notifyCaptureEndEvtEx");
}

namespace {
constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";
template <typename T> inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}
template <typename Fn> inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}
void* halLogger(void* self) { return vslot<void* (*)(void*)>(self, 0x1c)(self); }
struct Prefix { const char* tag; const char* name; uint32_t index; };
Prefix getPrefix(void* self) {
    void* logger = halLogger(self);
    const char* tag = vslot<const char* (*)(void*, uint32_t)>(logger, 0x14)(logger, 0);
    logger = halLogger(self);
    const char* name = vslot<const char* (*)(void*)>(logger, 0x0c)(logger);
    logger = halLogger(self);
    uint32_t index = vslot<uint32_t (*)(void*)>(logger, 0x10)(logger);
    return {tag, name, index};
}
bool logEnabled(void* self, uint32_t tag) {
    void* logger = halLogger(self);
    return vslot<int32_t (*)(void*, uint32_t, uint32_t)>(logger, 8)(logger, tag, 0) != 0;
}
void logCount(void* self, uint32_t line, const char* plain, const char* prefixed,
              const uint32_t& count, const uint32_t& total) {
    if (halLogger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain, count, total);
        return;
    }
    if (!logEnabled(self, 0x40)) return;
    const Prefix prefix = getPrefix(self);
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, prefix.tag, prefix.name, prefix.index, count, total);
}
int32_t bufferFailure(void* self, uint32_t portId, uint32_t line) {
    if (halLogger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, "get buffer fail %d", portId);
        return -0x66;
    }
    if (!logEnabled(self, 1)) return -0x66;
    const Prefix prefix = getPrefix(self);
    PAL_LogPrint(kFile, line, 0x200, 1,
                 "[%-4.4s] [%-15.15s %03u] get buffer fail %d",
                 prefix.tag, prefix.name, prefix.index, portId);
    return -0x66;
}
// 主、次 RAW 路徑共用流程，原廠差異為回收埠與日誌行號。
template <uint32_t ReleasePort, uint32_t FirstLine>
int32_t processRaw(void* self, uint32_t portId) {
    void* inputPort = compBaseGetPort(self, portId);
    void* image = vslot<void* (*)(void*, uint32_t)>(inputPort, 0x24)(inputPort, 1);
    if (image == nullptr) return bufferFailure(self, portId, FirstLine);

    void* camera = F(self)->camera;
    const auto process = vslot<int32_t (*)(void*, uint32_t, void*)>(camera, 0x8c);
    const uint32_t cameraPort = halCtrlConvert(portId);
    const int32_t result = process(camera, cameraPort, image);
    if (result < 0) {
        void* port = compBaseGetPort(self, portId);
        vslot<void (*)(void*, void*)>(port, 0x30)(port, image);
        return result;
    }

    void* debug = static_cast<uint8_t*>(self) + 0x24ec;
    debugSaveIqParameter(debug);
    const uint32_t imageType = vslot<uint32_t (*)(void*)>(image, 0x44)(image);
    debugUpdateSnapshot(debug, 1, imageType, F(self)->param.f_ac,
                        F(self)->param.f_b0, image);
    debugSaveRawFrame(debug, image);
    const int64_t timestamp = vslot<int64_t (*)(void*)>(image, 0x3c)(image);

    uint32_t& count = F(self)->capCount;
    const uint32_t& total = F(self)->capTotal;
    if (count == 0) {
        notifyCaptureBegin(self, timestamp);
        logCount(self, FirstLine + 0x12, "Raw CapCount(start): %d/%d",
                 "[%-4.4s] [%-15.15s %03u] Raw CapCount(start): %d/%d", count, total);
    }

    void* releasePort = compBaseGetPort(self, ReleasePort);
    vslot<void (*)(void*, void*)>(releasePort, 0x30)(releasePort, image);
    ++count;
    if (count != total) {
        logCount(self, FirstLine + 0x1a, "Raw CapCount: %d/%d",
                 "[%-4.4s] [%-15.15s %03u] Raw CapCount: %d/%d", count, total);
        return result;
    }

    logCount(self, FirstLine + 0x17, "Raw CapCount(end): %d/%d",
             "[%-4.4s] [%-15.15s %03u] Raw CapCount(end): %d/%d", count, total);
    notifyCaptureEnd(self, timestamp);
    return result;
}
}  // namespace

extern "C" int32_t processRawSnapshot(void*, uint32_t)
    __asm__("_ZN9excalibur7HalCtrl18processRawSnapshotEj");
extern "C" int32_t processRawSnapshot(void* self, uint32_t portId) {
    return processRaw<0x1e, 0x7bf>(self, portId);
}

extern "C" int32_t processSubRawSnapshot(void*, uint32_t)
    __asm__("_ZN9excalibur7HalCtrl21processSubRawSnapshotEj");
extern "C" int32_t processSubRawSnapshot(void* self, uint32_t portId) {
    return processRaw<0x1f, 0x80d>(self, portId);
}
