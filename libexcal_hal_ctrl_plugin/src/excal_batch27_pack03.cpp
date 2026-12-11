// HalCtrl 第 27 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch9_locklist.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_a.h"


extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
extern const uint8_t b27p3AutoExposureVtable[] __asm__("_ZTVN9excalibur29CommonAutoExposureSettingItemE");
uint32_t b27p3PortOpen(uint32_t, const void*) __asm__("cammw_camera_port_open");
void b27p3QueueBuf(uint32_t, uint32_t, void*) __asm__("cammw_camera_port_queue_buf");
void* b27p3MemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
void b27p3MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
int b27p3StartStreaming(uint32_t, uint32_t, uint32_t) __asm__("cammw_camera_isp_start_streaming");
void b27p3ReceiveMetadata(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase15receiveMetadataEP17cammw_image_buf_tPv");
void b27p3ReceiveShading(void*, void*)
    __asm__("_ZN9excalibur15CammwCameraBase24receiveStatsShadingFrameEP17cammw_image_buf_tPv");
extern const uint8_t b27p3DbItemVtable[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern const uint8_t b27p3IqItemVtable[] __asm__("_ZTVN9excalibur21CommonIqConditionItemE");
void b27p3ObjectBaseCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void b27p3ObjectBaseDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void b27p3MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void b27p3MemCopy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
double b27p3Pow(double, double) __asm__("PAL_MathPow") __attribute__((pcs("aapcs")));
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
    excalibur_layout::asDbItem(item)->vptr = b27p3DbItemVtable + 8;
    reinterpret_cast<excalibur::ObjectBase*>(item)->registerClass();
    excalibur_layout::asDbItem(item)->vptr = b27p3IqItemVtable + 8;
    b27p3MemSet(excalibur_layout::asDbIqConditionItem(item)->iqCondition, 0, 0x50);
}

// 依序向資料庫取回十個 IQ 設定項目（資料庫 vtable+0xb0）。
template <typename RequestId>
inline void loadIqItems(uint8_t* self, RequestId requestId) {
    using excalibur_layout::CammwCameraBaseFields;
    static const uint16_t kItems[] = {
        offsetof(CammwCameraBaseFields, iqSettingItem), offsetof(CammwCameraBaseFields, ecInfoItem),
        offsetof(CammwCameraBaseFields, ccInfoItem),    offsetof(CammwCameraBaseFields, gammaInfoItem),
        offsetof(CammwCameraBaseFields, srInfoItem),    offsetof(CammwCameraBaseFields, detectionItem),
        offsetof(CammwCameraBaseFields, streamingItem), offsetof(CammwCameraBaseFields, autoExposureItem),
        offsetof(CammwCameraBaseFields, autoColorItem), offsetof(CammwCameraBaseFields, baseStreamItem)};
    for (uint16_t offset : kItems) {
        void* database = F(self)->database;
        excalibur::asDB(database)->getDBItem(self + offset, requestId());
    }
}

// 兩個 IQ 參數入口共用的後段：取得曝光值、計算增益門檻、查詢 CommonIqConditionItem。
template <typename RequestId>
inline int queryIqCondition(uint8_t* self, RequestId requestId) {
    const uint32_t* isoSource;
    if (F(self)->mode == 1) {
        b27p3MemCopy4(F(self)->iqCondition, F(self)->snapshotIqCondition, 0x50);
        isoSource = &excalibur_layout::asDbEcInfoItem(F(self)->ecInfoItem)->unk_dc;
    } else {
        excalibur::ParamUtil::getStreamingIqConditionWithoutDB(F(self)->cameraIndex, reinterpret_cast<excalibur::DetectionSetting const*>(reinterpret_cast<uint8_t*>(&F(self)->detectionItem[164])), reinterpret_cast<excalibur::ImageQualitySetting const*>(reinterpret_cast<uint8_t*>(&F(self)->iqSettingItem[164])), reinterpret_cast<excalibur::StreamingSetting const*>(reinterpret_cast<uint8_t*>(&F(self)->streamingItem[164])), reinterpret_cast<excalibur::SrInfo const*>(reinterpret_cast<uint8_t*>(&F(self)->srInfoItem[168])), reinterpret_cast<excalibur::AwbSetting const*>(reinterpret_cast<uint8_t*>(&F(self)->autoColorItem[164])), reinterpret_cast<excalibur::CcInfo const*>(reinterpret_cast<uint8_t*>(&F(self)->ccInfoItem[164])), reinterpret_cast<excalibur::EcInfo const*>(reinterpret_cast<uint8_t*>(&F(self)->ecInfoItem[164])), reinterpret_cast<excalibur::BaseStreamSetting const*>(reinterpret_cast<uint8_t*>(&F(self)->baseStreamItem[164])), reinterpret_cast<excalibur::IqCondition*>(F(self)->iqCondition));
        isoSource = &excalibur_layout::asDbEcInfoItem(F(self)->ecInfoItem)->unk_b8;
    }
    const uint32_t exposure = *isoSource;
    const double scale = b27p3Pow(2.0, 16.0);
    reinterpret_cast<excalibur::CammwCameraBase*>(self)->updateIqModeForHdr();
    const double ratio = b27p3Pow(2.0, static_cast<double>(exposure) / scale / 6.0);
    const uint8_t* table = static_cast<uint8_t*>(F(self)->deviceInfo) + F(self)->usecase * 0x7f8 +
                           F(self)->aspect * 0x198 + 0x2a08;
    const uint32_t base = *reinterpret_cast<const uint32_t*>(table);
    F(self)->lastUpdateTimeWords[1] = static_cast<uint32_t>(0.5 + ratio * static_cast<double>(base));
    b27p3MemCopy4(reinterpret_cast<uint8_t*>(&F(self)->metadataSnapshot[52]), reinterpret_cast<uint8_t*>(&F(self)->iqCondition), 0x50);

    alignas(8) uint8_t item[0xf4];
    constructIqItem(item);
    b27p3MemCopy4(excalibur_layout::asDbIqConditionItem(item)->iqCondition, F(self)->iqCondition, 0x50);
    void* database = F(self)->database;
    const int result = excalibur::asDB(database)->setDBItem(item, requestId());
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
// （optnone：vptr 寫入改成結構成員會使機器碼改變，所以 vptr 保留偏移寫法。）
__attribute__((noinline, optnone)) void constructAutoExposureItem(uint8_t* item) {
    b27p3ObjectBaseCtor(item);
    at<const uint8_t*>(item, 0) = b27p3DbItemVtable + 8;
    reinterpret_cast<excalibur::ObjectBase*>(item)->registerClass();
    at<const uint8_t*>(item, 0) = b27p3AutoExposureVtable + 8;
    b27p3MemSet(excalibur_layout::asDbAutoExposureItem(item)->payload, 0, 0x14c);
}

// 以第一個緩衝區描述的內容填寫埠開啟資訊。
inline void fillOpenInfo(B27p3OpenInfo* info, uint8_t* self, uint32_t source) {
    for (uint32_t index = 0; index < 8; ++index) {
        info->buffer[index] = at<uint32_t>(self, source + index * 4);
    }
}

inline void* getLogger(void* self) {
    return excalibur::asObject(self)->getLogger();
}

// 帶類別名稱的紀錄；沒有 logger 時改用簡短格式。
template <typename... Args>
inline void logError(uint8_t* self, int line, const char* plain, const char* tagged, Args... args) {
    if (getLogger(self) == nullptr) {
        PAL_LogPrint(kFile, line, 0x200, 1, plain, args()...);
        return;
    }
    void* logger = getLogger(self);
    if (excalibur::asLogger(logger)->isLogEnabled(1, 0) == 0) {
        return;
    }
    logger = getLogger(self);
    const uint32_t category = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getModuleName(0)));
    logger = getLogger(self);
    const uint32_t name = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getLogName()));
    logger = getLogger(self);
    const uint32_t id = excalibur::asLogger(logger)->getInstanceId();
    PAL_LogPrint(kFile, line, 0x200, 1, tagged, category, name, id, args()...);
}

// 依感測器資訊與自動曝光設定估算佇列深度；回傳狀態並寫入 FrameStatusMgr 深度。
inline int estimateDepth(uint8_t* self, uint32_t* depth) {
    auto* const system = static_cast<uint8_t*>(b27p3MemAlloc(0, 0x5f34, kFile, 0x44a, 0));
    int result = -102;
    if (system != nullptr) {
        result = excalibur::System::getSystemInfo(reinterpret_cast<excalibur::SystemInfo*>(system));
        if (result >= 0) {
            auto* const item = static_cast<uint8_t*>(b27p3MemAlloc(0, 0x1f0, kCoreFile, 0x339, 0));
            constructAutoExposureItem(item);
            if (item == nullptr) {
                result = -102;
            } else {
                void* database = F(self)->database;
                result = excalibur::asDB(database)->getDBItem(item, -1);
                if (result >= 0) {
                    const auto* const info = reinterpret_cast<const excalibur_layout::SystemCameraInfoFields*>(
                        system + F(self)->cameraIndex * 0x2f7c);  // = &SystemInfoFields::camera[cameraIndex]
                    const uint32_t count = info->modeCount;
                    const uint32_t rate = excalibur_layout::asDbAutoExposureItem(item)->unk_1e8 / 100;
                    uint32_t selected = 0;
                    for (uint32_t index = 0; index < count; ++index) {
                        const auto* const mode = &info->modes[index];
                        if (mode->unk_0 > 0.0f) {
                            selected = mode->unk_4;
                        }
                    }
                    const float period = 120.0f / static_cast<float>(rate);
                    const float frames = static_cast<float>(selected) / period;
                    const uint32_t rounded = static_cast<uint32_t>(static_cast<double>(frames) + 0.5);
                    F(self)->maxPoolItems = rounded + 4;
                    *depth = rounded + 2;
                }
                excalibur::asObject(item)->destroyDeleting_();
            }
        }
    }
    b27p3MemFree(system, 0);
    return result;
}

}  // namespace

// ---- CammwCameraBase::resetIqParameters(Mode, ImageSize)（0x2b23c）----
int excalibur::CammwCameraBase::resetIqParameters(CammwCameraBase::Mode modeArg, ImageSize widthArg) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    uint32_t mode = (uint32_t)modeArg;
    uint32_t width = widthArg.width;
    uint32_t height = widthArg.height;
    F(self)->currentRequestIdWords[1] = -1;  // currentRequestIdWords[1]
    F(self)->currentRequestIdWords[0] = -1;  // currentRequestIdWords[0]
    F(self)->f_b48 = 1.0;  // f_b48
    F(self)->f_b50Words[0] = 0;  // f_b50Words[0]
    F(self)->f_b50Words[1] = 0;  // f_b50Words[1]
    F(self)->imageWidth = width;
    F(self)->imageHeight = height;
    F(self)->mode = mode;

    loadIqItems(self, [] { return -1LL; });

    return queryIqCondition(self, [] { return -1LL; });
}

// ---- CammwCameraBase::updateIqParameters(unsigned char)（0x2b578）----
int excalibur::CammwCameraBase::updateIqParameters(uint8_t enable) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    if (enable == 0) {
        return 0;
    }
    const auto requestId = [self] { return static_cast<long long>(F(self)->currentRequestId); };
    loadIqItems(self, requestId);
    return queryIqCondition(self, requestId);
}

// ---- CammwCameraBase::startStreaming(unsigned char)（0x2a194）----
int excalibur::CammwCameraBase::startStreaming(uint8_t skipShading) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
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
        fillOpenInfo(&info, self, offsetof(BaseFields, metadataBufs) + offsetof(excalibur_layout::CammwImageBufFields, bufferDesc));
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
        fillOpenInfo(&info, self, offsetof(BaseFields, shadingBufs) + offsetof(excalibur_layout::CammwImageBufFields, bufferDesc));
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
    reinterpret_cast<excalibur::FrameStatusMgr*>(F(self)->frameStatusMgr)->init(depth);
    const int result = excalibur::CammwUtil::convert(static_cast<cammw_err_t>(b27p3StartStreaming(camHandle(self), skipShading, 0)));
    if (result >= 0) {
        F(self)->skipShading = skipShading;
        F(self)->state = 2;
        F(self)->lastUpdateTimeWords[0] = 0;
    }
    return result;
}
