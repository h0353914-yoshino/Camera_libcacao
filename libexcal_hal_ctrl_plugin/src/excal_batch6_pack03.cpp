// HalCtrl 第 6 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
uint32_t cammwCameraConvert(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_18CammwCamera_PortIdE");
int32_t cammwPortUnregisterBuf(void*, void*) __asm__("_ZN9excalibur9CammwPort13unregisterBufEPNS_8ImageBufE");
int32_t cammwPortUnregisterAllBufs(void*, void*)
    __asm__("_ZN9excalibur9CammwPort17unregisterAllBufsEPN9excal_pal5ArrayIPNS_8ImageBufEEE");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
using PortFields = excalibur_layout::CammwPortFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }
inline PortFields* FP(void* p) { return static_cast<PortFields*>(p); }

constexpr const char* kBaseFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";
constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

inline void* baseLogger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

struct LogPrefix {
    void* a;
    void* b;
    uint32_t c;
};

// 呼叫順序與原廠相同：vt14(0)、vt0c()、vt10()，每次都重新取 logger。
inline LogPrefix basePrefix(void* self) {
    void* first = baseLogger(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = baseLogger(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = baseLogger(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    return LogPrefix{a, b, c};
}

#define BASE_PREFIXED_LOG(self, file, line, level, tag, text, ...)                               \
    do {                                                                                         \
        LogPrefix prefix_ = basePrefix(self);                                                    \
        PAL_LogPrint(file, line, level, tag, "[%-4.4s] [%-15.15s %03u] " text, prefix_.a,        \
                     prefix_.b, prefix_.c, ##__VA_ARGS__);                                       \
    } while (0)

// 共用的 State Error 分支：無 logger 直接印；logger 停用則不印；否則印三欄前綴。回傳 -0x65（mvn r0,#0x64）。
int32_t baseStateError(void* self, uint32_t line) {
    void* logger = baseLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kBaseFile, line, 0x200, 1, "State Error %d", F(self)->state);
        return -0x65;
    }
    void* enabled = baseLogger(self);
    if (vslot<int32_t (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) {
        return -0x65;
    }
    BASE_PREFIXED_LOG(self, kBaseFile, line, 0x200, 1, "State Error %d", F(self)->state);
    return -0x65;
}

// 本庫無名內部函式 0x29790：excal_pal::Array<PtrList<ImageBuf>::Node*>::operator[]（含越界與未配置的 log）。
void** arrayIndex(void* arr, uint32_t idx) {
    int32_t r1 = 0;
    uint32_t size = at<uint32_t>(arr, 4);
    if (size < idx) {
        PAL_LogPrint(kPalFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, idx);
        size = at<uint32_t>(arr, 4);
        r1 = -0x67;
    }
    if (size != 0) {
        void* data = at<void*>(arr, 8);
        if (data != nullptr) {
            if (r1 < 0) {
                return reinterpret_cast<void**>(static_cast<uint8_t*>(arr) + 0xc);
            }
            return reinterpret_cast<void**>(static_cast<uint8_t*>(data) + idx * 4);
        }
    }
    PAL_LogPrint(kPalFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, idx);
    return reinterpret_cast<void**>(static_cast<uint8_t*>(arr) + 0xc);
}

}  // namespace

// ---- CammwCameraBase::unregisterBuf(CammwCamera_PortId, ImageBuf*)（0x29f24）----
extern "C" int32_t halCtrlBaseUnregisterBuf(void* self, uint32_t port, void* buf)
    __asm__("_ZN9excalibur15CammwCameraBase13unregisterBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
extern "C" int32_t halCtrlBaseUnregisterBuf(void* self, uint32_t port, void* buf) {
    if (port > 0x15) {
        return -0x67;
    }
    if (F(self)->state != 0) {
        uint32_t idx = cammwCameraConvert(port);
        void* node = *arrayIndex(&F(self)->ports, idx);
        return cammwPortUnregisterBuf(node, buf);
    }
    return baseStateError(self, 0x3cb);
}

// ---- CammwCameraBase::unregisterAllBufs(CammwCamera_PortId, Array<ImageBuf*>*)（0x29ff8）----
extern "C" int32_t halCtrlBaseUnregisterAllBufs(void* self, uint32_t port, void* bufs)
    __asm__("_ZN9excalibur15CammwCameraBase17unregisterAllBufsENS_18CammwCamera_PortIdEPN9excal_pal5ArrayIPNS_8ImageBufEEE");
extern "C" int32_t halCtrlBaseUnregisterAllBufs(void* self, uint32_t port, void* bufs) {
    if (port > 0x15) {
        return -0x67;
    }
    if (F(self)->state != 0) {
        uint32_t idx = cammwCameraConvert(port);
        void* node = *arrayIndex(&F(self)->ports, idx);
        return cammwPortUnregisterAllBufs(node, bufs);
    }
    return baseStateError(self, 0x3e2);
}

// ---- CammwCameraBase::getCapDoneTriggerCount()（0x2a8a4）----
extern "C" uint32_t halCtrlBaseGetCapDoneTriggerCount(void* self)
    __asm__("_ZN9excalibur15CammwCameraBase22getCapDoneTriggerCountEv");
extern "C" uint32_t halCtrlBaseGetCapDoneTriggerCount(void* self) {
    void* arr = &F(self)->ports;
    void* n9 = *arrayIndex(arr, 9);
    void* n8 = *arrayIndex(arr, 8);
    void* nb = *arrayIndex(arr, 0xb);
    void* n16 = *arrayIndex(arr, 0x16);
    void* n15 = *arrayIndex(arr, 0x15);
    void* n18 = *arrayIndex(arr, 0x18);

    uint32_t total = 0;
    if (n9 != nullptr && FP(n9)->state == 1) {
        total = F(self)->captureTriggerCount;
    }
    if (n8 != nullptr && FP(n8)->state == 1) {
        total += F(self)->captureTriggerCount;
    }
    if (nb != nullptr && FP(nb)->state == 1) {
        total += F(self)->captureTriggerCount;
    }
    if (n16 != nullptr && FP(n16)->state == 1) {
        total += F(self)->captureTriggerCount;
    }
    if (n15 != nullptr && FP(n15)->state == 1) {
        total += F(self)->captureTriggerCount;
    }
    if (n18 != nullptr && FP(n18)->state == 1) {
        total += F(self)->captureTriggerCount;
    }
    return total;
}
