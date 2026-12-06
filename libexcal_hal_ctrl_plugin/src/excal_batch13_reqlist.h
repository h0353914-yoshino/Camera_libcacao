#pragma once

#include <stdint.h>

#include "excal_batch9_locklist.h"

extern "C" void batch13AutoLockDestructor(void*) __asm__("_ZN9excal_pal8AutoLockD1Ev");
extern "C" void* operatorNewNode(uint32_t, void*) __asm__("_Znwj");

namespace {

template <typename T>
T& batch13At(void* object, unsigned offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

// 原廠 0x32ee4 / 0x32d50 / 0x277d2（index == count）：為 value 配置節點並加到尾端。
inline int pushNode(uint8_t* list, void* value, void* const* nodeVtable) {
    if (!value) {
        return -103;
    }
    void* node = operatorNewNode(0x10, value);
    batch13At<void*>(node, 4) = value;
    batch13At<uint32_t>(node, 8) = 0;
    batch13At<uint32_t>(node, 0xc) = 0;
    batch13At<void*>(node, 0) = const_cast<void*>(static_cast<const void*>(nodeVtable + 2));

    auto& count = batch13At<uint32_t>(list, 4);
    if (count == 0) {
        void* head = batch13At<void*>(list, 8);
        if (head == nullptr) {
            batch13At<void*>(list, 8) = node;
            batch13At<void*>(list, 0xc) = node;
        } else {
            batch13At<void*>(node, 8) = head;
            batch13At<void*>(head, 0xc) = node;
            batch13At<void*>(list, 8) = node;
        }
    } else {
        void* tail = batch13At<void*>(list, 0xc);
        if (tail == nullptr) {
            batch13At<void*>(list, 8) = node;
        } else {
            batch13At<void*>(node, 0xc) = tail;
            batch13At<void*>(tail, 8) = node;
        }
        batch13At<void*>(list, 0xc) = node;
    }
    count += 1;
    return 0;
}

// 鎖定 list+4，在內部清單 list+0x8c 上 pushLast。
inline int pushLocked(uint8_t* list, void* value, void* const* nodeVtable) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    const int result = pushNode(list + 0x8c, value, nodeVtable);
    batch13AutoLockDestructor(lock);
    return result;
}

}  // namespace
