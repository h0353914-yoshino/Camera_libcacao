#pragma once

#include <stdint.h>

extern "C" void batch9AutoLockConstructor(void*, void*) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
extern "C" void batch9AutoLockDestructor(void*) __asm__("_ZN9excal_pal8AutoLockD1Ev");

namespace {

// 原廠 0x272f4，鎖住後呼叫清單的虛擬移除入口，直到表頭為空。
inline void clearLockedList(uint8_t* list) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    auto* const head = reinterpret_cast<void**>(list + 0x94);
    using Remove = void (*)(void*, void*);
    while (void* first = *head) {
        (*reinterpret_cast<Remove**>(list))[8 / 4](list, first);
    }
    batch9AutoLockDestructor(lock);
}

}  // namespace
