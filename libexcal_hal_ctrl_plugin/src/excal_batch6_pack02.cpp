// HalCtrl 第 6 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
int32_t cammwFlashGetDeviceCaps(void*, uint32_t, void*)
    __asm__("_ZN9excalibur10CammwFlash13getDeviceCapsEjPNS_3Led6DeviceE");
int32_t ledInit(void*, uint32_t) __asm__("_ZN9excalibur3Led4initEjh");
int32_t ledIsStarted(void*, uint32_t) __asm__("_ZN9excalibur3Led9isStartedEj");
void autoLockCtor(void*, void*) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void autoLockDtor(void*) __asm__("_ZN9excal_pal8AutoLockD1Ev");
}

namespace {

using FlashFields = excalibur_layout::CammwFlashFields;
inline FlashFields* F(void* p) { return static_cast<FlashFields*>(p); }

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_flash.cpp";

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

inline void* flashLogger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

struct LogPrefix {
    void* a;
    void* b;
    uint32_t c;
};

// 呼叫順序與原廠相同：vt14(0)、vt0c()、vt10()，每次都重新取 logger。
inline LogPrefix flashPrefix(void* self) {
    void* first = flashLogger(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = flashLogger(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = flashLogger(self);
    uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    return LogPrefix{a, b, c};
}

#define FLASH_PREFIXED_LOG(self, line, level, tag, text, ...)                                    \
    do {                                                                                         \
        LogPrefix prefix_ = flashPrefix(self);                                                   \
        PAL_LogPrint(kFile, line, level, tag, "[%-4.4s] [%-15.15s %03u] " text, prefix_.a,       \
                     prefix_.b, prefix_.c, ##__VA_ARGS__);                                       \
    } while (0)

}  // namespace

// ---- CammwFlash::open(unsigned int)（0x26c1c）----
extern "C" int32_t halCtrlFlashOpen(void* self, uint32_t x) __asm__("_ZN9excalibur10CammwFlash4openEj");
extern "C" int32_t halCtrlFlashOpen(void* self, uint32_t x) {
    uint32_t state = F(self)->state;
    if (state == 0) {
        uint8_t caps[0x20];
        int32_t r = cammwFlashGetDeviceCaps(self, x, caps);
        if (r >= 0) {
            r = ledInit(reinterpret_cast<void*>(F(self)->currentDevice), 1);
            if (r >= 0) {
                F(self)->state = 1;
            }
        }
        return r;
    }

    void* logger = flashLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, 0xc4, 0x200, 1, "State Error %d", state);
        return -0x6b;
    }
    void* enabled = flashLogger(self);
    if (vslot<int32_t (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) {
        return -0x6b;
    }
    FLASH_PREFIXED_LOG(self, 0xc4, 0x200, 1, "State Error %d", F(self)->state);
    return -0x6b;
}

// ---- CammwFlash::deleteList()（0x2760c）：尾端呼叫 PtrLockList<ImageBuf>::removeAll(this+0x2e8) ----

// ---- CammwFlash::isOpened()（0x27614）：尾端跳轉 Led::isStarted(this->0xac, r1)，r1 為原廠殘留值原樣傳遞 ----
extern "C" int32_t halCtrlFlashIsOpened(void* self, uint32_t r1) __asm__("_ZN9excalibur10CammwFlash8isOpenedEv");
extern "C" int32_t halCtrlFlashIsOpened(void* self, uint32_t r1) {
    return ledIsStarted(reinterpret_cast<void*>(F(self)->currentDevice), r1);
}
