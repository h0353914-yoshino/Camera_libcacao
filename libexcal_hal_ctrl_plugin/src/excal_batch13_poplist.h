#pragma once

#include <stdint.h>

#include "../include/excal_param_b.h"

#include "excal_batch13_reqlist.h"
#include "../include/excal_vtbl.h"

namespace {

// 原廠 0x2786e：自內部清單移除 node，再呼叫 node 的虛擬解構（PalPtrListNode::destroyDeleting_）。
inline void removeNode(uint8_t* list, void* nodeArg) {
    auto* node = static_cast<excalibur_layout::PalListNodeFields*>(nodeArg);
    if (!node) {
        return;
    }
    auto& head = excalibur_layout::asList(list)->head;
    auto& tail = excalibur_layout::asList(list)->tail;
    if (head == node) {
        head = node->next;
    }
    if (tail == node) {
        tail = node->prev;
    }
    if (auto* prev = node->prev) {
        prev->next = node->next;
    }
    if (auto* next = node->next) {
        next->prev = node->prev;
    }
    auto& count = excalibur_layout::asList(list)->count;
    count -= 1;
    reinterpret_cast<excalibur::PalPtrListNode*>(node)->destroyDeleting_();
}

// 原廠 0x275c0：鎖定後 popRoot，回傳節點的值（無節點時為 0）。
inline void* popRootLocked(uint8_t* list) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    void* value = nullptr;
    if (auto* head = excalibur_layout::asLockList(list)->list.head) {
        value = head->value;
        removeNode(list + 0x8c, head);
    }
    batch9AutoLockDestructor(lock);
    return value;
}

}  // namespace
