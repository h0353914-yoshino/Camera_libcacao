// HalCtrl 第 11 批第 4 包指定函式還原（原廠 poplar 版，Thumb-2）。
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
void getStreamingMode(uint32_t*, void*, uint32_t) __asm__("_ZN9excalibur7HalCtrl16getStreamingModeENS0_4ModeE");
int32_t resetFlashConfigs(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur10CammwFlash15resetDevConfigsENS_16CamSensorUsecaseEi");
int32_t cameraBaseStartStreaming(void*, uint32_t) __asm__("_ZN9excalibur15CammwCameraBase14startStreamingEh");
void profilerStart(void*, uint32_t) __asm__("_ZN9excalibur8Profiler5startEv");
}

namespace {
constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";
template <typename T> inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}
template <typename Fn> inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}
void* logger(void* self) { return excalibur::asObject(self)->getLogger(); }
struct Prefix { const char* tag; const char* name; uint32_t index; };
Prefix prefix(void* self) {
    void* log = logger(self);
    const char* tag = excalibur::asLogger(log)->getModuleName(0);
    log = logger(self);
    const char* name = excalibur::asLogger(log)->getLogName();
    log = logger(self);
    return {tag, name, excalibur::asLogger(log)->getInstanceId()};
}
bool enabled(void* self, uint32_t tag) {
    void* log = logger(self);
    return excalibur::asLogger(log)->isLogEnabled(tag, 0) != 0;
}
void logMessage(void* self, uint32_t line, const char* plain, const char* formatted) {
    if (logger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain);
        return;
    }
    if (!enabled(self, 0x40)) return;
    const Prefix p = prefix(self);
    PAL_LogPrint(kFile, line, 0x200, 0x40, formatted, p.tag, p.name, p.index);
}
void logStatus(void* self, uint32_t line, const char* plain, const char* formatted, int32_t status) {
    if (logger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain, status);
        return;
    }
    if (!enabled(self, 0x40)) return;
    const Prefix p = prefix(self);
    PAL_LogPrint(kFile, line, 0x200, 0x40, formatted, p.tag, p.name, p.index, status);
}
void logStreamingMode(void* self, const uint32_t* mode) {
    if (logger(self) == nullptr) {
        PAL_LogPrint(kFile, 0xd53, 1, 0x40, "set streaming mode %d %d outSize %dx%d [%d]",
                     mode[0], mode[1], mode[2], mode[3], 1);
        return;
    }
    if (!enabled(self, 0x40)) return;
    const Prefix p = prefix(self);
    PAL_LogPrint(kFile, 0xd53, 0x200, 0x40,
                 "[%-4.4s] [%-15.15s %03u] set streaming mode %d %d outSize %dx%d [%d]",
                 p.tag, p.name, p.index, mode[0], mode[1], mode[2], mode[3], 1);
}
void logSnapshotIq(void* self, uint32_t selected, uint32_t maximum) {
    if (logger(self) == nullptr) {
        PAL_LogPrint(kFile, 0xd5b, 1, 0x40, "Use snapshot IQ param = %d", selected);
        return;
    }
    if (!enabled(self, 0x40)) return;
    const Prefix p = prefix(self);
    PAL_LogPrint(kFile, 0xd5b, 0x200, 0x40,
                 "[%-4.4s] [%-15.15s %03u] Use snapshot IQ param = %d",
                 p.tag, p.name, p.index, selected, maximum);
}
}

int32_t excalibur::HalCtrl::changeReadyToStreaming() {
    void* self = this;
    (void)self;
    logMessage(self, 0xd42, "+ HalCtrl::changeReadyToStreaming",
               "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeReadyToStreaming");

    const bool wasSnapshot = F(self)->sensorModeConfig.useSnapshotIqParam != 0;
    int32_t status = static_cast<excalibur::HalCtrl*>(self)->openInPorts();
    if (status >= 0) status = static_cast<excalibur::HalCtrl*>(self)->openCammwPorts(static_cast<excalibur::HalCtrl::Mode>(0));
    if (status >= 0) {
        uint32_t mode[4];
        getStreamingMode(mode, self, F(self)->sensorModeConfig.useSnapshotIqParam != 0);
        logStreamingMode(self, mode);

        void* camera = F(self)->camera;
        status = excalibur::asCamera(camera)->setStreamingMode(mode[0], mode[1], mode[2], mode[3], F(self)->sensorModeConfig.f_c4, F(self)->sensorModeConfig.f_c8);
        if (status >= 0) {
            void* cameraPort = F(self)->camera;
            status = excalibur::asCamera(cameraPort)->getCfgSofDelayData(static_cast<uint8_t*>(self) + 0x1bfc);
        }
        if (status >= 0) {
            const uint32_t selected = F(self)->sensorModeConfig.useSnapshotIqParam;
            const uint32_t maximum = F(self)->sensorModeConfig.f_c8;
            logSnapshotIq(self, selected, maximum);
            void* cameraPort = F(self)->camera;
            status = excalibur::asCamera(cameraPort)->resetDevConfigs(selected != 0, F(self)->sensorModeConfig.f_b8, F(self)->sensorModeConfig.f_bc, F(self)->sensorModeConfig.f_c0, wasSnapshot);
        }
        if (status >= 0) {
            status = static_cast<excalibur::CammwFlash*>(F(self)->flash)->resetDevConfigs(static_cast<excalibur::CamSensorUsecase>(mode[0]), F(self)->cfgSofDelayConfig.f_a4[1]);
        }
        if (status >= 0) {
            uint32_t debugData[4] = {};
            reinterpret_cast<excalibur::CompBase::DebugBase*>(static_cast<uint8_t*>(self) + 0x24ec)->start(reinterpret_cast<void*>(debugData));
            void* camera = F(self)->camera;
            status = cameraBaseStartStreaming(camera, wasSnapshot);
            if (status >= 0) {
                void* output = F(self)->camera;
                uint32_t outputData[4] = {};
                status = excalibur::asCamera(output)->setTestPattern(
                    0, outputData, 4, static_cast<int64_t>((static_cast<uint64_t>(mode[3]) << 32) | 1u));
                if (status >= 0) {
                    status = excalibur::asCamera(output)->setBlackLevel(0, 1LL);
                    if (status >= 0) {
                        profilerStart(static_cast<uint8_t*>(self) + 0x2338, 0);
                        profilerStart(static_cast<uint8_t*>(self) + 0x2408, 0);
                        F(self)->countdown = 0;
                        at<uint16_t>(self, 0x24e8) = 0;
                        excalibur_param::asHalCtrlTailStream(self)->fpsReportTimeALow = 0;
                        excalibur_param::asHalCtrlTailStream(self)->fpsReportTimeAHigh = 0;
                        excalibur_param::asHalCtrlTailStream(self)->fpsReportTimeBLow = 0;
                        excalibur_param::asHalCtrlTailStream(self)->fpsReportTimeBHigh = 0;
                    }
                }
            }
        }
    }

    static_cast<excalibur::HalCtrl*>(self)->notifyStreamingReadyEvt(static_cast<PAL_Err_t>(status));
    logStatus(self, 0xd7c, "- HalCtrl::changeReadyToStreaming %d",
              "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeReadyToStreaming %d", status);
    return status;
}

extern "C" uint32_t cameraGetCaptureCount(void*, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase22getCapDoneTriggerCountEv");
extern "C" int32_t cameraBaseStartCapturing(void*, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase14startCapturingEj");

namespace {
void logSnapshotMode(void* self, const uint32_t* mode) {
    if (logger(self) == nullptr) {
        PAL_LogPrint(kFile, 0xd92, 1, 0x40, "set streaming mode %d %d outSize %dx%d [%d]",
                     mode[0], mode[1], mode[2], mode[3], 1);
        return;
    }
    if (!enabled(self, 0x40)) return;
    const Prefix p = prefix(self);
    PAL_LogPrint(kFile, 0xd92, 0x200, 0x40,
                 "[%-4.4s] [%-15.15s %03u] set streaming mode %d %d outSize %dx%d [%d]",
                 p.tag, p.name, p.index, mode[0], mode[1], mode[2], mode[3], 1);
}
void logCaptureStart(void* self, uint32_t captureCount, int32_t status) {
    if (logger(self) == nullptr) {
        PAL_LogPrint(kFile, 0xda2, 1, 0x40, "mNumOfCaptures=%d, r=%d", captureCount, status);
        return;
    }
    if (!enabled(self, 0x40)) return;
    const Prefix p = prefix(self);
    PAL_LogPrint(kFile, 0xda2, 0x200, 0x40,
                 "[%-4.4s] [%-15.15s %03u] mNumOfCaptures=%d, r=%d",
                 p.tag, p.name, p.index, captureCount, status);
}
void logCaptureTrigger(void* self, uint32_t trigger) {
    if (logger(self) == nullptr) {
        PAL_LogPrint(kFile, 0xda9, 1, 0x40, "Cap trigger=%d", trigger);
        return;
    }
    if (!enabled(self, 0x40)) return;
    const Prefix p = prefix(self);
    PAL_LogPrint(kFile, 0xda9, 0x200, 0x40,
                 "[%-4.4s] [%-15.15s %03u] Cap trigger=%d", p.tag, p.name, p.index, trigger);
}
}

int32_t excalibur::HalCtrl::changeReadyToSnapshot() {
    void* self = this;
    (void)self;
    logMessage(self, 0xd83, "+ HalCtrl::changeReadyToSnapshot",
               "[%-4.4s] [%-15.15s %03u] + HalCtrl::changeReadyToSnapshot");

    int32_t status = static_cast<excalibur::HalCtrl*>(self)->openInPorts();
    if (status >= 0) status = static_cast<excalibur::HalCtrl*>(self)->openCammwPorts(static_cast<excalibur::HalCtrl::Mode>(1));
    if (status < 0) {
        F(self)->capTotal = 0;
    } else {
        const uint32_t mode[4] = {
            F(self)->sensorModeConfig.f_a4[0], F(self)->sensorModeConfig.f_a4[1],
            F(self)->sensorModeConfig.f_a4[2], F(self)->sensorModeConfig.f_a4[3],
        };
        logSnapshotMode(self, mode);

        void* camera = F(self)->camera;
        status = excalibur::asCamera(camera)->setStreamingMode(mode[0], mode[1], mode[2], mode[3], F(self)->sensorModeConfig.f_c4, F(self)->sensorModeConfig.f_c8);
        if (status >= 0) {
            void* camera = F(self)->camera;
            status = excalibur::asCamera(camera)->getCfgSofDelayData(static_cast<uint8_t*>(self) + 0x1bfc);
        }
        if (status >= 0) {
            void* camera = F(self)->camera;
            status = excalibur::asCamera(camera)->resetDevConfigs(1, F(self)->sensorModeConfig.f_b8, F(self)->sensorModeConfig.f_bc, 0, 0);
        }
        if (status >= 0) {
            status = static_cast<excalibur::CammwFlash*>(F(self)->flash)->resetDevConfigs(static_cast<excalibur::CamSensorUsecase>(mode[0]), F(self)->cfgSofDelayConfig.f_a4[1]);
        }
        if (status >= 0) {
            uint32_t debugData = 1;
            reinterpret_cast<excalibur::CompBase::DebugBase*>(static_cast<uint8_t*>(self) + 0x24ec)->start(reinterpret_cast<void*>(&debugData));
            const uint32_t captures = F(self)->captureCount;
            logCaptureStart(self, captures, status);
            void* camera = F(self)->camera;
            status = static_cast<excalibur::CammwCameraBase*>(camera)->startCapturing(captures);
            if (status >= 0) {
                F(self)->capCount = 0;
                const uint32_t trigger = cameraGetCaptureCount(camera, 0);
                F(self)->capTotal = trigger;
                logCaptureTrigger(self, trigger);
            } else {
                F(self)->capTotal = 0;
            }
        } else {
            F(self)->capTotal = 0;
        }
    }

    static_cast<excalibur::HalCtrl*>(self)->notifySnapshotReadyEvt(static_cast<PAL_Err_t>(status));
    logStatus(self, 0xdb0, "- HalCtrl::changeReadyToSnapshot %d",
              "[%-4.4s] [%-15.15s %03u] - HalCtrl::changeReadyToSnapshot %d", status);
    return status;
}
