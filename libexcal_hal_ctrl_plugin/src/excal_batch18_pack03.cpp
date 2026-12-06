// HalCtrl 第 18 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch13_reqlist.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemSet(void*, int, uint32_t);
int32_t cammwCameraPortOpen(void*, void*) __asm__("cammw_camera_port_open");
void cammwCameraPortQueueBuf(void*, int32_t, void*) __asm__("cammw_camera_port_queue_buf");
int32_t cammwCameraIspStartStreaming(void*, int32_t, uint32_t) __asm__("cammw_camera_isp_start_streaming");
void frameStatusMgrInit(void*, uint32_t) __asm__("_ZN9excalibur14FrameStatusMgr4initEj");
int32_t cammwUtilConvert(int32_t) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
void cammwCameraBaseReceiveMetadata(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase15receiveMetadataEP17cammw_image_buf_tPv");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

constexpr const char* kBaseFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(batch13At<void*>(batch13At<void*>(object, 0), offset));
}

// 取得日誌物件（vtable +0x1c）。
inline void* logger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

// 有日誌物件且已啟用時，依原廠順序取得前綴欄位：vt+0x14(0)、vt+0xc()、vt+0x10()，每次都重新取得日誌物件。
struct Prefix {
    void* a;
    void* b;
    uint32_t c;
};

Prefix readPrefix(void* self) {
    void* lg = logger(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(lg, 0x14)(lg, 0);
    lg = logger(self);
    void* b = vslot<void* (*)(void*)>(lg, 0xc)(lg);
    lg = logger(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(lg, 0x10)(lg);
    return Prefix{a, b, c};
}

}  // namespace

extern "C" {

// CammwCameraBase::startCapturing(arg)：狀態為 1 時開啟 metadata 埠、排入 ImageBuf、啟動 ISP 串流；否則記錄狀態錯誤。
int32_t cammwCameraBaseStartCapturing(void* self, uint32_t arg)
    __asm__("_ZN9excalibur15CammwCameraBase14startCapturingEj");
int32_t cammwCameraBaseStartCapturing(void* self, uint32_t arg) {
    uint8_t* const object = static_cast<uint8_t*>(self);
    if (F(self)->state == 1) {
        uint8_t s[0x34];
        PAL_MemSet(s, 0, 0x34);
        batch13At<uint32_t>(s, 0x00) = 0x1a;
        batch13At<uint32_t>(s, 0x04) = 0xf;
        batch13At<uint32_t>(s, 0x08) = batch13At<uint32_t>(object, 0x3768);
        batch13At<uint32_t>(s, 0x0c) = batch13At<uint32_t>(object, 0x376c);
        batch13At<uint32_t>(s, 0x10) = batch13At<uint32_t>(object, 0x3770);
        batch13At<uint64_t>(s, 0x14) = batch13At<uint64_t>(object, 0x3774);
        batch13At<uint32_t>(s, 0x1c) = batch13At<uint32_t>(object, 0x377c);
        batch13At<uint32_t>(s, 0x20) = batch13At<uint32_t>(object, 0x3780);
        batch13At<uint32_t>(s, 0x24) = batch13At<uint32_t>(object, 0x3784);
        batch13At<void*>(s, 0x2c) = reinterpret_cast<void*>(&cammwCameraBaseReceiveMetadata);
        batch13At<void*>(s, 0x30) = object;

        void* const handle = F(self)->cammwCamera;
        const int32_t port = cammwCameraPortOpen(handle, s);
        F(self)->metadataPortId = static_cast<uint32_t>(port);
        if (port != 0) {
            cammwCameraPortQueueBuf(handle, port, &F(self)->metadataBufs[0]);
            uint8_t* buf = F(self)->metadataBufs[1];
            for (uint32_t i = 1; i != 0xf; ++i) {
                cammwCameraPortQueueBuf(handle, static_cast<int32_t>(F(self)->metadataPortId), buf);
                buf += 0x68;
            }
            frameStatusMgrInit(F(self)->frameStatusMgr, 10);
            const int32_t started = cammwCameraIspStartStreaming(handle, 1, arg);
            const int32_t result = cammwUtilConvert(started);
            if (result >= 0) {
                F(self)->captureTriggerCount = arg;
                F(self)->state = 3;
            }
            return result;
        }
        if (logger(object) == nullptr) {
            PAL_LogPrint(kBaseFile, 0x4a6, 0x200, 1, "cammw metadata port open failed");
            return -0x6f;
        }
        void* const enabledLog = logger(object);
        if (vslot<int32_t (*)(void*, uint32_t, uint32_t)>(enabledLog, 8)(enabledLog, 1, 0) == 0) {
            return -0x6f;
        }
        const Prefix p = readPrefix(object);
        PAL_LogPrint(kBaseFile, 0x4a6, 0x200, 1, "[%-4.4s] [%-15.15s %03u] cammw metadata port open failed", p.a, p.b, p.c);
        return -0x6f;
    }
    if (logger(object) == nullptr) {
        PAL_LogPrint(kBaseFile, 0x492, 0x200, 1, "State Error %d", F(self)->state);
        return -0x65;
    }
    void* const enabledLog = logger(object);
    if (vslot<int32_t (*)(void*, uint32_t, uint32_t)>(enabledLog, 8)(enabledLog, 1, 0) == 0) {
        return -0x65;
    }
    const Prefix p = readPrefix(object);
    PAL_LogPrint(kBaseFile, 0x492, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", p.a, p.b, p.c,
                 F(self)->state);
    return -0x65;
}

}  // extern "C"
