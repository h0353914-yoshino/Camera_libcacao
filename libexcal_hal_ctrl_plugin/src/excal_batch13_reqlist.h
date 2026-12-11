#pragma once

#include <stdint.h>

#include "../include/excal_param_b.h"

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
    auto* node = static_cast<excalibur_layout::PalListNodeFields*>(operatorNewNode(0x10, value));
    node->value = value;
    batch13At<uint32_t>(node, 8) = 0;
    batch13At<uint32_t>(node, 0xc) = 0;
    node->vptr = const_cast<void*>(static_cast<const void*>(nodeVtable + 2));

    auto& count = excalibur_layout::asList(list)->count;
    if (count == 0) {
        auto* head = excalibur_layout::asList(list)->head;
        if (head == nullptr) {
            excalibur_layout::asList(list)->head = node;
            excalibur_layout::asList(list)->tail = node;
        } else {
            node->next = head;
            head->prev = node;
            excalibur_layout::asList(list)->head = node;
        }
    } else {
        auto* tail = excalibur_layout::asList(list)->tail;
        if (tail == nullptr) {
            excalibur_layout::asList(list)->head = node;
        } else {
            node->prev = tail;
            tail->next = node;
        }
        excalibur_layout::asList(list)->tail = node;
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
