// CammwCameraBase 第 5 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t);
void PAL_MemFreeEx(void*, uint32_t);
void cammw_util_shmem_free_buf(void*);
void cammw_camera_isp_stop_streaming(uint32_t);
void cammw_camera_port_close(uint32_t, uint32_t);
void frameStatusMgrDeinit(void*) __asm__("_ZN9excalibur14FrameStatusMgr6deinitEv");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

}  // namespace

// ---- stopCapturing()（0x29926）----
extern "C" int32_t halCtrlCammwStopCapturing(void* self)
    __asm__("_ZN9excalibur15CammwCameraBase13stopCapturingEv");
extern "C" int32_t halCtrlCammwStopCapturing(void* self) {
    if (F(self)->state == 3) {
        cammw_camera_isp_stop_streaming(reinterpret_cast<uint32_t>(F(self)->cammwCamera));
        if (F(self)->metadataPortId != 0) {
            cammw_camera_port_close(reinterpret_cast<uint32_t>(F(self)->cammwCamera), F(self)->metadataPortId);
            F(self)->metadataPortId = 0;
        }
        F(self)->captureTriggerCount = 0;
        F(self)->state = 1;
        frameStatusMgrDeinit(F(self)->frameStatusMgr);
    }
    return 0;
}

// ---- stopStreaming()（0x2996a）----
extern "C" int32_t halCtrlCammwStopStreaming(void* self)
    __asm__("_ZN9excalibur15CammwCameraBase13stopStreamingEv");
extern "C" int32_t halCtrlCammwStopStreaming(void* self) {
    if (F(self)->state == 2) {
        cammw_camera_isp_stop_streaming(reinterpret_cast<uint32_t>(F(self)->cammwCamera));
        if (F(self)->metadataPortId != 0) {
            cammw_camera_port_close(reinterpret_cast<uint32_t>(F(self)->cammwCamera), F(self)->metadataPortId);
            F(self)->metadataPortId = 0;
        }
        if (F(self)->shadingPortId != 0) {
            cammw_camera_port_close(reinterpret_cast<uint32_t>(F(self)->cammwCamera), F(self)->shadingPortId);
            F(self)->shadingPortId = 0;
        }
        F(self)->skipShading = 0;
        F(self)->lastUpdateTimeWords[0] = 0;
        F(self)->state = 1;
        frameStatusMgrDeinit(F(self)->frameStatusMgr);
    }
    return 0;
}

// ---- deinit()（0x2931c）----
extern "C" void halCtrlCammwDeinit(void* self) __asm__("_ZN9excalibur15CammwCameraBase6deinitEv");
extern "C" void halCtrlCammwDeinit(void* self) {
    F(self)->state = 4;
    uint8_t* p = F(self)->shadingBufs[0];
    for (uint32_t i = 0; i != 3; ++i) {
        cammw_util_shmem_free_buf(p);
        PAL_MemSet(p, 0, 0x68);
        p += 0x68;
    }
    p = F(self)->metadataBufs[0];
    for (uint32_t i = 0; i != 0xf; ++i) {
        cammw_util_shmem_free_buf(p);
        PAL_MemSet(p, 0, 0x68);
        p += 0x68;
    }
    p = reinterpret_cast<uint8_t*>(&F(self)->pendingSlots[0]);
    for (uint32_t i = 0; i != 8; ++i) {
        PAL_MemFreeEx(at<void*>(p, 0x10), 0);
        at<int32_t>(p, 0) = -1;
        at<int32_t>(p, 4) = -1;
        at<uint8_t>(p, 8) = 0;
        at<uint32_t>(p, 0xc) = 0;
        at<uint32_t>(p, 0x10) = 0;
        p += 0x18;
    }
    p = reinterpret_cast<uint8_t*>(&F(self)->settingGroups[0]) + 8;
    for (uint32_t outer = 0; outer != 8; ++outer) {
        for (uint32_t i = 0; i != 8; ++i) {
            PAL_MemFreeEx(at<void*>(p, 0x10), 0);
            at<int32_t>(p, 0) = -1;
            at<int32_t>(p, 4) = -1;
            at<uint8_t>(p, 8) = 0;
            at<uint32_t>(p, 0xc) = 0;
            at<uint32_t>(p, 0x10) = 0;
            p += 0x18;
        }
        p += 0xc8 - 8 * 0x18;
    }
    void* logger = vslot<void* (*)(void*)>(self, 0x1c)(self);
    if (logger != nullptr) {
        void* lg = vslot<void* (*)(void*)>(self, 0x1c)(self);
        vslot<void (*)(void*, uint32_t)>(self, 0x18)(self, 0);
        if (lg != nullptr) {
            vslot<void (*)(void*)>(lg, 0x1c)(lg);
        }
    }
}
