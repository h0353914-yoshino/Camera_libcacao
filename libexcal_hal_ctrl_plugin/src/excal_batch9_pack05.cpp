// HalCtrl 第 9 批第 5 包部分還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch9_locklist.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

extern "C" {
}

namespace {
using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }
template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}
}

int32_t excalibur::CammwCameraBase::checkValidFrame(CammwCamera_PortId portArg, uint32_t frame) {
    void* self = this;
    (void)self;
    uint32_t port = (uint32_t)portArg;
    uint8_t active[2] = {0, 0};
    uint8_t present[2] = {0, 0};
    void* status = reinterpret_cast<excalibur::FrameStatusMgr*>(F(self)->frameStatusMgr)->get(frame);
    if (status != nullptr) {
        void* snapshot = excalibur::asSharedData(status)->getAddress();
        for (uint32_t i = 0; i < 2; ++i) {
            active[i] = at<uint8_t>(snapshot, 0xb04 + i * 0x1c);
            present[i] = at<uint8_t>(snapshot, 0x909 + i * 0x1dc);
        }
    }
    switch (port) {
        case 1: {
            uint32_t remaining = F(self)->validFrameSkipCount;
            if (remaining != 0) {
                F(self)->validFrameSkipCount = remaining - 1;
                return 0;
            }
            [[fallthrough]];
        }
        case 0: case 3: case 5: case 7: case 8: case 9: case 12:
            return active[0] != 0 && present[0] != 0;
        case 6: case 10: case 17: case 21:
            return 1;
        case 14: case 16: case 18: case 19: case 20:
            return active[1] != 0 && present[1] != 0;
        default:
            return 0;
    }
}

// 原廠 0x2c61c，依序清除兩個鎖定清單。
int excalibur::CammwCameraBase::deleteList() {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    clearLockedList(reinterpret_cast<uint8_t*>(&F(self)->settingList));
    clearLockedList(reinterpret_cast<uint8_t*>(&F(self)->requestList));
    return 0;
}
