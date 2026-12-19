// ReqClient3::Debug 的 metadata 傾印函式（dumpStaticMetadata、dumpTemplateMetadata）。
#include <cstdint>

#include "camhal_log.h"
#include "excal_iface.h"
#include "req_client3.h"

// PAL 介面以原廠符號名綁定（與 req_client3_mid.cpp 相同做法）。
extern "C" {
int32_t rc3PalStrNPrintf(char* buf, uint32_t size, const char* fmt, ...)
    __asm__("PAL_StrNPrintf");
int32_t rc3PalFileOpen(const char* path, const char* mode, int32_t* handle)
    __asm__("PAL_FileOpen");
int32_t rc3PalFileDescriptor(int32_t handle) __asm__("PAL_FileDescriptor");
int32_t rc3PalFileClose(int32_t handle) __asm__("PAL_FileClose");
void rc3PalMemSet(void* dst, int value, uint32_t size) __asm__("PAL_MemSet");
int32_t rc3PalFilePrintf(int32_t handle, const char* fmt, ...) __asm__("PAL_FilePrintf");
}

namespace camerahal {
namespace {

#define RC3DUMP_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"

// 取得 Debug 物件（ObjectIface）的 logger，對應原廠 vtable 槽位 0x1c（getLogger）。
excalibur::ILogger* dumpLogger(const void* self) {
    return static_cast<const excalibur::ObjectIface*>(self)->getLogger();
}

// 與 req_client3_mid.cpp 的 RC3_LOG 相同的行為，但 logger 只取一次（與原廠呼叫順序一致）：
// 沒有 logger → 直接輸出 fmt；有 logger 且 isLogEnabled(1, 0) → 加上 "[%-4.4s] [%-15.15s %03u] " 前綴。
#define RC3DUMP_LOG(self, line, fmt, ...)                                                    \
    do {                                                                                     \
        excalibur::ILogger* lg_ = dumpLogger(self);                                          \
        if (lg_ == nullptr) {                                                                \
            PAL_LogPrint(RC3DUMP_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                  \
        } else if (lg_->isLogEnabled(1u, 0u)) {                                              \
            const char* tag_ = lg_->getModuleName(0);                                        \
            const char* name_ = lg_->getLogName();                                           \
            const uint32_t id_ = lg_->getInstanceId();                                       \
            PAL_LogPrint(RC3DUMP_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt,      \
                         tag_, name_, id_, ##__VA_ARGS__);                                   \
        }                                                                                    \
    } while (0)

}  // namespace

// 原廠 0x47a58：依 id 把靜態 metadata 寫入 /data/vendor/camera/Static_Device<id>.txt。
// 回傳值：成功為 PAL_FileOpen 的結果（0）；失敗為 -101／-103／-111 或 PAL_FileOpen 的負值。
int32_t ReqClient3::Debug::dumpStaticMetadata(CameraMetadata* meta, uint32_t id) {
    int32_t ret;
    if (!isDebugEnabled()) {
        ret = -101;
    } else if (meta == nullptr) {
        RC3DUMP_LOG(this, 718, "Invalid argument.");
        ret = -103;
    } else if (!meta->isValid()) {
        RC3DUMP_LOG(this, 724, "pMetadata is invalid.");
        ret = -111;
    } else {
        char name[0x100];
        char path[0x80];
        rc3PalMemSet(name, 0, sizeof(name));
        rc3PalMemSet(path, 0, sizeof(path));
        int32_t handle = 0;
        rc3PalStrNPrintf(name, 0x100, "Static_Device%d", id);
        rc3PalStrNPrintf(path, 0x80, "/data/vendor/camera/%s.txt", name);
        ret = rc3PalFileOpen(path, "w", &handle);
        if (ret >= 0) {
            meta->dump(rc3PalFileDescriptor(handle));
            rc3PalFileClose(handle);
            return ret;
        }
    }
    RC3DUMP_LOG(this, 743, "Static metadata dump is failed.");
    return ret;
}

// 原廠 0x47cc4：依 id 與範本類型把範本 metadata 寫入 /data/vendor/camera/Template_Device<id>_<名稱>.txt。
// 類型超出範圍時名稱為 "UnSupport"（convert 的行為相同），仍照原廠寫檔。
int32_t ReqClient3::Debug::dumpTemplateMetadata(CameraMetadata* meta, uint32_t id,
                                                TemplateType type) {
    int32_t ret;
    if (!isDebugEnabled()) {
        ret = -101;
    } else if (meta == nullptr) {
        RC3DUMP_LOG(this, 760, "Invalid argument.");
        ret = -103;
    } else if (!meta->isValid()) {
        RC3DUMP_LOG(this, 766, "pMetadata is invalid.");
        ret = -111;
    } else {
        char name[0x100];
        char path[0x80];
        rc3PalMemSet(name, 0, sizeof(name));
        rc3PalMemSet(path, 0, sizeof(path));
        int32_t handle = 0;
        rc3PalStrNPrintf(name, 0x100, "Template_Device%d_%s", id, convert(type));
        rc3PalStrNPrintf(path, 0x80, "/data/vendor/camera/%s.txt", name);
        ret = rc3PalFileOpen(path, "w", &handle);
        if (ret >= 0) {
            meta->dump(rc3PalFileDescriptor(handle));
            rc3PalFileClose(handle);
            return ret;
        }
    }
    RC3DUMP_LOG(this, 785, "Template metadata dump is failed.");
    return ret;
}

// 原廠 0x47f6c：依 deviceId、frameNumber 與 isRequest 把 frame metadata 寫入
// /data/vendor/camera/{Request|Result}.txt（"a+" 追加模式）。先寫一行標頭，再以第二次開檔寫入 metadata。
// 所有失敗路徑都經過同一個收尾（log 行號 846），回傳值為最後一次的負值錯誤碼或 PAL_FileOpen 的結果。
int32_t ReqClient3::Debug::dumpFrameMetadata(CameraMetadata* meta, uint32_t deviceId,
                                             uint32_t frameNumber, uint8_t isRequest) {
    int32_t ret;
    if (!isDebugEnabled()) {
        ret = -101;
    } else if (meta == nullptr) {
        RC3DUMP_LOG(this, 803, "Invalid argument.");
        ret = -103;
    } else if (!meta->isValid()) {
        RC3DUMP_LOG(this, 809, "pMetadata is invalid.");
        ret = -111;
    } else {
        ControlCaptureIntent intent = static_cast<ControlCaptureIntent>(0);
        ret = meta->getControlCaptureIntent(&intent);
        if (ret > -1) {
            char name[0x100];
            char path[0x80];
            rc3PalMemSet(name, 0, sizeof(name));
            rc3PalMemSet(path, 0, sizeof(path));
            int32_t handle = 0;
            rc3PalStrNPrintf(name, 0x100, "%s", isRequest ? "Request" : "Result");
            rc3PalStrNPrintf(path, 0x80, "/data/vendor/camera/%s.txt", name);
            ret = rc3PalFileOpen(path, "a+", &handle);
            if (ret >= 0) {
                rc3PalFilePrintf(handle, "[Device%d Frame Number: %d CaptureIntent: %s]\n",
                                 deviceId, frameNumber, convert(intent));
                rc3PalFileClose(handle);
                ret = rc3PalFileOpen(path, "a+", &handle);
                if (ret >= 0) {
                    meta->dump(rc3PalFileDescriptor(handle));
                    rc3PalFileClose(handle);
                    return ret;
                }
            }
        } else {
            RC3DUMP_LOG(this, 818, "Getting ControlCaptureIntent failed.");
        }
    }
    RC3DUMP_LOG(this, 846, "Frame metadata dump is failed. Frame Number: %d", frameNumber);
    return ret;
}

}  // namespace camerahal
