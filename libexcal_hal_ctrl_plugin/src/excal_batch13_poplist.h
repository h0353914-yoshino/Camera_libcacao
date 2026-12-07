#pragma once

#include <stdint.h>

#include "excal_batch13_reqlist.h"

namespace {

// 原廠 0x2786e：自內部清單移除 node，再呼叫 node 的虛擬解構（vtable[1]）。
inline void removeNode(uint8_t* list, void* node) {
    if (!node) {
        return;
    }
    auto& head = batch13At<void*>(list, 8);
    auto& tail = batch13At<void*>(list, 0xc);
    if (head == node) {
        head = batch13At<void*>(node, 8);
    }
    if (tail == node) {
        tail = batch13At<void*>(node, 0xc);
    }
    if (void* prev = batch13At<void*>(node, 0xc)) {
        batch13At<void*>(prev, 8) = batch13At<void*>(node, 8);
    }
    if (void* next = batch13At<void*>(node, 8)) {
        batch13At<void*>(next, 0xc) = batch13At<void*>(node, 0xc);
    }
    auto& count = batch13At<uint32_t>(list, 4);
    count -= 1;
    using Delete = void (*)(void*);
    auto* const deleter = (*static_cast<Delete**>(node))[1];
    deleter(node);
}

// 原廠 0x275c0：鎖定後 popRoot，回傳節點的值（無節點時為 0）。
inline void* popRootLocked(uint8_t* list) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    void* value = nullptr;
    if (void* head = batch13At<void*>(list, 0x94)) {
        value = batch13At<void*>(head, 4);
        removeNode(list + 0x8c, head);
    }
    batch9AutoLockDestructor(lock);
    return value;
}

}  // namespace
