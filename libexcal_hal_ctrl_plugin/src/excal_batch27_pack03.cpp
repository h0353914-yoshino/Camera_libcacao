// HalCtrl 第 27 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch9_locklist.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
extern const uint8_t b27p3AutoExposureVtable[] __asm__("_ZTVN9excalibur29CommonAutoExposureSettingItemE");
uint32_t b27p3PortOpen(uint32_t, const void*) __asm__("cammw_camera_port_open");
void b27p3QueueBuf(uint32_t, uint32_t, void*) __asm__("cammw_camera_port_queue_buf");
void* b27p3MemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
void b27p3MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
int b27p3GetSystemInfo(void*) __asm__("_ZN9excalibur6System13getSystemInfoEPNS_10SystemInfoE");
void b27p3FrameStatusInit(void*, uint32_t) __asm__("_ZN9excalibur14FrameStatusMgr4initEj");
int b27p3StartStreaming(uint32_t, uint32_t, uint32_t) __asm__("cammw_camera_isp_start_streaming");
int b27p3Convert(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
void b27p3ReceiveMetadata(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase15receiveMetadataEP17cammw_image_buf_tPv");
void b27p3ReceiveShading(void*, void*)
    __asm__("_ZN9excalibur15CammwCameraBase24receiveStatsShadingFrameEP17cammw_image_buf_tPv");
extern const uint8_t b27p3DbItemVtable[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern const uint8_t b27p3IqItemVtable[] __asm__("_ZTVN9excalibur21CommonIqConditionItemE");
void b27p3ObjectBaseCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void b27p3RegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void b27p3ObjectBaseDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void b27p3MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void b27p3MemCopy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
double b27p3Pow(double, double) __asm__("PAL_MathPow") __attribute__((pcs("aapcs")));
void b27p3UpdateIqModeForHdr(void*) __asm__("_ZN9excalibur15CammwCameraBase18updateIqModeForHdrEv");
void b27p3GetStreamingIqCondition(uint32_t, const void*, const void*, const void*, const void*, const void*,
                                  const void*, const void*, const void*, void*)
    __asm__("_ZN9excalibur9ParamUtil32getStreamingIqConditionWithoutDBEjPKNS_16DetectionSettingEPKNS_19ImageQualitySettingEPKNS_16StreamingSettingEPKNS_6SrInfoEPKNS_10AwbSettingEPKNS_6CcInfoEPKNS_6EcInfoEPKNS_17BaseStreamSettingEPNS_11IqConditionE");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }
// cammw_camera 控制代碼（原廠以 32 位元整數傳入 cammw 函式）。
inline uint32_t camHandle(void* p) { return reinterpret_cast<uint32_t>(F(p)->cammwCamera); }

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

// 原廠 0x2b53c：CommonIqConditionItem 建構子。
__attribute__((noinline)) void constructIqItem(uint8_t* item) {
    b27p3ObjectBaseCtor(item);
    at<const uint8_t*>(item, 0) = b27p3DbItemVtable + 8;
    b27p3RegisterClass(item);
    at<const uint8_t*>(item, 0) = b27p3IqItemVtable + 8;
    b27p3MemSet(item + 0xa4, 0, 0x50);
}

// 依序向資料庫取回十個 IQ 設定項目（資料庫 vtable+0xb0）。
template <typename RequestId>
inline void loadIqItems(uint8_t* self, RequestId requestId) {
    static const uint16_t kItems[] = {0x0a68, 0x0b68, 0x12e0, 0x1768, 0x24e8,
                                      0x241c, 0x2b0c, 0x27f8, 0x29e8, 0x2cc0};
    for (uint16_t offset : kItems) {
        void* database = F(self)->database;
        vslot<void (*)(void*, void*, long long)>(database, 0xb0)(database, self + offset, requestId());
    }
}

// 兩個 IQ 參數入口共用的後段：取得曝光值、計算增益門檻、查詢 CommonIqConditionItem。
template <typename RequestId>
inline int queryIqCondition(uint8_t* self, RequestId requestId) {
    const uint32_t* isoSource;
    if (F(self)->mode == 1) {
        b27p3MemCopy4(F(self)->iqCondition, F(self)->snapshotIqCondition, 0x50);
        isoSource = &at<uint32_t>(self, 0xc44);
    } else {
        b27p3GetStreamingIqCondition(F(self)->cameraIndex, self + 0x24c0, self + 0xb0c, self + 0x2bb0,
                                     self + 0x2590, self + 0x2a8c, self + 0x1384, self + 0xc0c, self + 0x2d64,
                                     F(self)->iqCondition);
        isoSource = &at<uint32_t>(self, 0xc20);
    }
    const uint32_t exposure = *isoSource;
    const double scale = b27p3Pow(2.0, 16.0);
    b27p3UpdateIqModeForHdr(self);
    const double ratio = b27p3Pow(2.0, static_cast<double>(exposure) / scale / 6.0);
    const uint8_t* table = static_cast<uint8_t*>(F(self)->deviceInfo) + F(self)->usecase * 0x7f8 +
                           F(self)->aspect * 0x198 + 0x2a08;
    const uint32_t base = *reinterpret_cast<const uint32_t*>(table);
    at<uint32_t>(self, 0xb5c) = static_cast<uint32_t>(0.5 + ratio * static_cast<double>(base));
    b27p3MemCopy4(self + 0x4c44, self + 0x9c4, 0x50);

    alignas(8) uint8_t item[0xf4];
    constructIqItem(item);
    b27p3MemCopy4(item + 0xa4, F(self)->iqCondition, 0x50);
    void* database = F(self)->database;
    const int result = vslot<int (*)(void*, void*, long long)>(database, 0xac)(database, item, requestId());
    b27p3ObjectBaseDtor(item);
    return result;
}

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
constexpr const char* kCoreFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h";

// cammw 埠開啟資訊（0x34 位元組）。
struct B27p3OpenInfo {
    uint32_t type;
    uint32_t format;
    uint32_t buffer[8];
    uint32_t reserved;
    void (*callback)(void*, void*);
    void* context;
};

// 原廠 0x28908：CommonAutoExposureSettingItem 建構子（配置失敗時原廠仍先呼叫）。
__attribute__((noinline, optnone)) void constructAutoExposureItem(uint8_t* item) {
    b27p3ObjectBaseCtor(item);
    at<const uint8_t*>(item, 0) = b27p3DbItemVtable + 8;
    b27p3RegisterClass(item);
    at<const uint8_t*>(item, 0) = b27p3AutoExposureVtable + 8;
    b27p3MemSet(item + 0xa4, 0, 0x14c);
}

// 以第一個緩衝區描述的內容填寫埠開啟資訊。
inline void fillOpenInfo(B27p3OpenInfo* info, uint8_t* self, uint32_t source) {
    for (uint32_t index = 0; index < 8; ++index) {
        info->buffer[index] = at<uint32_t>(self, source + index * 4);
    }
}

inline void* getLogger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

// 帶類別名稱的紀錄；沒有 logger 時改用簡短格式。
template <typename... Args>
inline void logError(uint8_t* self, int line, const char* plain, const char* tagged, Args... args) {
    if (getLogger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, plain, args()...);
        return;
    }
    void* logger = getLogger(self);
    if (vslot<int (*)(void*, int, int)>(logger, 8)(logger, 1, 0) == 0) {
        return;
    }
    logger = getLogger(self);
    const uint32_t category = vslot<uint32_t (*)(void*, int)>(logger, 0x14)(logger, 0);
    logger = getLogger(self);
    const uint32_t name = vslot<uint32_t (*)(void*)>(logger, 0xc)(logger);
    logger = getLogger(self);
    const uint32_t id = vslot<uint32_t (*)(void*)>(logger, 0x10)(logger);
    PAL_LogPrint(kFile, line, 0x200, 1, tagged, category, name, id, args()...);
}

// 依感測器資訊與自動曝光設定估算佇列深度；回傳狀態並寫入 FrameStatusMgr 深度。
inline int estimateDepth(uint8_t* self, uint32_t* depth) {
    auto* const system = static_cast<uint8_t*>(b27p3MemAlloc(0, 0x5f34, kFile, 0x44a, 0));
    int result = -102;
    if (system != nullptr) {
        result = b27p3GetSystemInfo(system);
        if (result >= 0) {
            auto* const item = static_cast<uint8_t*>(b27p3MemAlloc(0, 0x1f0, kCoreFile, 0x339, 0));
            constructAutoExposureItem(item);
            if (item == nullptr) {
                result = -102;
            } else {
                void* database = F(self)->database;
                result = vslot<int (*)(void*, void*, long long)>(database, 0xb0)(database, item, -1);
                if (result >= 0) {
                    const uint8_t* info = system + F(self)->cameraIndex * 0x2f7c;
                    const uint32_t count = *reinterpret_cast<const uint32_t*>(info + 0x18c0);
                    const uint32_t rate = at<uint32_t>(item, 0x1e8) / 100;
                    uint32_t selected = 0;
                    for (uint32_t index = 0; index < count; ++index) {
                        const uint8_t* mode = info + 0x18e4 + index * 0x2c;
                        if (*reinterpret_cast<const float*>(mode) > 0.0f) {
                            selected = *reinterpret_cast<const uint32_t*>(mode + 4);
                        }
                    }
                    const float period = 120.0f / static_cast<float>(rate);
                    const float frames = static_cast<float>(selected) / period;
                    const uint32_t rounded = static_cast<uint32_t>(static_cast<double>(frames) + 0.5);
                    F(self)->maxPoolItems = rounded + 4;
                    *depth = rounded + 2;
                }
                vslot<void (*)(void*)>(item, 0xc)(item);
            }
        }
    }
    b27p3MemFree(system, 0);
    return result;
}

}  // namespace

// ---- CammwCameraBase::resetIqParameters(Mode, ImageSize)（0x2b23c）----
extern "C" int b27p3ResetIqParameters(uint8_t*, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase17resetIqParametersENS0_4ModeENS_9ImageSizeE");
extern "C" int b27p3ResetIqParameters(uint8_t* self, uint32_t mode, uint32_t width, uint32_t height) {
    at<int32_t>(self, 0x4f44) = -1;  // currentRequestIdWords[1]
    at<int32_t>(self, 0x4f40) = -1;  // currentRequestIdWords[0]
    at<double>(self, 0xb48) = 1.0;  // f_b48
    at<uint32_t>(self, 0xb50) = 0;  // f_b50Words[0]
    at<uint32_t>(self, 0xb54) = 0;  // f_b50Words[1]
    F(self)->imageWidth = width;
    F(self)->imageHeight = height;
    F(self)->mode = mode;

    loadIqItems(self, [] { return -1LL; });

    return queryIqCondition(self, [] { return -1LL; });
}

// ---- CammwCameraBase::updateIqParameters(unsigned char)（0x2b578）----
extern "C" int b27p3UpdateIqParameters(uint8_t*, uint8_t)
    __asm__("_ZN9excalibur15CammwCameraBase18updateIqParametersEh");
extern "C" int b27p3UpdateIqParameters(uint8_t* self, uint8_t enable) {
    if (enable == 0) {
        return 0;
    }
    const auto requestId = [self] { return static_cast<long long>(F(self)->currentRequestId); };
    loadIqItems(self, requestId);
    return queryIqCondition(self, requestId);
}

// ---- CammwCameraBase::startStreaming(unsigned char)（0x2a194）----
extern "C" int b27p3CameraStartStreaming(uint8_t*, uint8_t)
    __asm__("_ZN9excalibur15CammwCameraBase14startStreamingEh");
extern "C" int b27p3CameraStartStreaming(uint8_t* self, uint8_t skipShading) {
    if (F(self)->state != 1) {
        logError(self, 0x40a, "State Error %d", "[%-4.4s] [%-15.15s %03u] State Error %d",
                 [self] { return F(self)->state; });
        return -101;
    }
    {
        B27p3OpenInfo info;
        b27p3MemSet(&info, 0, 0x34);
        info.format = 0xf;
        info.type = 0x1a;
        fillOpenInfo(&info, self, 0x3768);
        info.callback = b27p3ReceiveMetadata;
        info.context = self;
        const uint32_t port = b27p3PortOpen(camHandle(self), &info);
        F(self)->metadataPortId = port;
        if (port == 0) {
            logError(self, 0x41e, "cammw metadata port open failed",
                     "[%-4.4s] [%-15.15s %03u] cammw metadata port open failed");
            return -111;
        }
        b27p3QueueBuf(camHandle(self), port, F(self)->metadataBufs[0]);
        for (uint32_t index = 1; index < 15; ++index) {
            b27p3QueueBuf(camHandle(self), F(self)->metadataPortId, F(self)->metadataBufs[index]);
        }
    }
    if (skipShading == 0) {
        B27p3OpenInfo info;
        b27p3MemSet(&info, 0, 0x34);
        info.type = 3;
        info.format = 3;
        fillOpenInfo(&info, self, 0x3d80);
        info.callback = b27p3ReceiveShading;
        info.context = self;
        clearLockedList(reinterpret_cast<uint8_t*>(&F(self)->imageBufList));
        const uint32_t port = b27p3PortOpen(camHandle(self), &info);
        F(self)->shadingPortId = port;
        if (port == 0) {
            logError(self, 0x439, "cammw shading port open failed",
                     "[%-4.4s] [%-15.15s %03u] cammw shading port open failed");
            return -111;
        }
        b27p3QueueBuf(camHandle(self), port, F(self)->shadingBufs[0]);
        for (uint32_t index = 1; index < 3; ++index) {
            b27p3QueueBuf(camHandle(self), F(self)->shadingPortId, F(self)->shadingBufs[index]);
        }
    }
    uint32_t depth = 10;
    if (F(self)->usecase - 9 <= 1) {
        const int status = estimateDepth(self, &depth);
        if (status < 0) {
            return status;
        }
    }
    b27p3FrameStatusInit(F(self)->frameStatusMgr, depth);
    const int result = b27p3Convert(b27p3StartStreaming(camHandle(self), skipShading, 0));
    if (result >= 0) {
        F(self)->skipShading = skipShading;
        F(self)->state = 2;
        F(self)->lastUpdateTimeWords[0] = 0;
    }
    return result;
}
