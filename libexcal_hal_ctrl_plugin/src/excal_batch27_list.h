#pragma once

#include <stdint.h>

#include "excal_batch9_locklist.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void b27MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void b27MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void* b27New(uint32_t) __asm__("_Znwj");
}

namespace {

template <typename T>
inline T& b27At(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

// 原廠 0x2786e（原廠為獨立函式）：自內部清單摘下節點，再呼叫節點的刪除虛擬函式（vtable+4）。
__attribute__((noinline, unused)) void listRemoveNode(uint8_t* list, uint8_t* node) {
    if (node == nullptr) {
        return;
    }
    if (b27At<uint8_t*>(list, 8) == node) {
        b27At<uint8_t*>(list, 8) = b27At<uint8_t*>(node, 8);
    }
    if (b27At<uint8_t*>(list, 0xc) == node) {
        b27At<uint8_t*>(list, 0xc) = b27At<uint8_t*>(node, 0xc);
    }
    if (uint8_t* previous = b27At<uint8_t*>(node, 0xc)) {
        b27At<uint8_t*>(previous, 8) = b27At<uint8_t*>(node, 8);
    }
    if (uint8_t* next = b27At<uint8_t*>(node, 8)) {
        b27At<uint8_t*>(next, 0xc) = b27At<uint8_t*>(node, 0xc);
    }
    --b27At<uint32_t>(list, 4);
    using Delete = void (*)(void*);
    (*reinterpret_cast<Delete**>(node))[4 / 4](node);
}

// 原廠 0x275c0：鎖住後取出表頭節點的內容（無節點時為 0）。
inline void* lockedPopRoot(uint8_t* list) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    void* value = nullptr;
    if (uint8_t* head = b27At<uint8_t*>(list, 0x94)) {
        value = b27At<void*>(head, 4);
        listRemoveNode(list + 0x8c, head);
    }
    batch9AutoLockDestructor(lock);
    return value;
}

constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

// excal_pal::Array<T>（堆疊上的暫時陣列）。
struct B27Array {
    void* const* vtable;
    uint32_t size;
    void** data;
    uint32_t fallback;
};

inline void constructArray(B27Array* array, void* const* vtable) {
    array->size = 0;
    array->vtable = vtable + 2;
    array->data = nullptr;
    b27MemSet(&array->fallback, 0, 4);
}

inline void destroyArray(B27Array* array, void* const* vtable) {
    array->vtable = vtable + 2;
    if (array->data != nullptr) {
        b27MemFree(array->data, 0);
        array->size = 0;
        array->data = nullptr;
    }
}

// 虛擬函式 vtable+0xc：釋放；vtable+8：配置。
inline void arrayFree(B27Array* array) {
    reinterpret_cast<void (*)(B27Array*)>(array->vtable[3])(array);
}

inline int arrayAllocate(B27Array* array, uint32_t count) {
    return reinterpret_cast<int (*)(B27Array*, uint32_t)>(array->vtable[2])(array, count);
}

// 原廠 0x27530／0x29790：excal_pal::Array<T>::operator[]。
__attribute__((noinline, unused)) void** arrayAt(B27Array* array, uint32_t index) {
    uint32_t size = array->size;
    int status = 0;
    if (size < index) {
        PAL_LogPrint(kPalFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        size = array->size;
        status = -103;
    }
    if (size == 0 || array->data == nullptr) {
        PAL_LogPrint(kPalFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
    } else if (status >= 0) {
        return array->data + index;
    }
    return reinterpret_cast<void**>(&array->fallback);
}

using B27Match = int (*)(void*, void*);

// 原廠 0x27a18／0x32b00：蒐集清單節點。
__attribute__((noinline, unused)) int getNodes(uint8_t* list, uint32_t position, B27Match match, void* context,
                                       uint32_t maximum, B27Array* nodes) {
    const uint32_t count = b27At<uint32_t>(list, 0x90);
    if (maximum == 0) {
        maximum = count;
    }
    if (nodes == nullptr) {
        return -103;
    }
    arrayFree(nodes);
    const int status = arrayAllocate(nodes, maximum);
    if (status < 0) {
        return status;
    }
    if (count == 0) {
        return 0;
    }
    uint8_t** link = reinterpret_cast<uint8_t**>(list + (position == 0 ? 0x94 : 0x98));
    uint32_t found = 0;
    uint32_t visited = 0;
    do {
        uint8_t* const node = *link;
        if (match == nullptr || match(b27At<void*>(node, 4), context) != 0) {
            *arrayAt(nodes, found) = node;
            ++found;
            if (found >= maximum) {
                break;
            }
        }
        link = reinterpret_cast<uint8_t**>(node + (position == 0 ? 8 : 0xc));
        ++visited;
    } while (visited < count);
    return static_cast<int>(found);
}

// 原廠 0x27918／0x330b8：鎖住清單後把節點內容填入 items。
template <void* const* NodeArrayVtable>
__attribute__((noinline)) int getItems(uint8_t* list, uint32_t position, B27Match match, void* context,
                                       uint32_t maximum, B27Array* items) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    B27Array nodes;
    constructArray(&nodes, NodeArrayVtable);
    int result = -103;
    if (items != nullptr) {
        result = getNodes(list, position, match, context, maximum, &nodes);
        if (result > 0) {
            arrayFree(items);
            const int status = arrayAllocate(items, static_cast<uint32_t>(result));
            if (status < 0) {
                result = status;
            } else {
                const uint32_t total = static_cast<uint32_t>(result);
                for (uint32_t index = 0; index != total; ++index) {
                    void* const value = b27At<void*>(*arrayAt(&nodes, index), 4);
                    *arrayAt(items, index) = value;
                }
            }
        }
    }
    destroyArray(&nodes, NodeArrayVtable);
    batch9AutoLockDestructor(lock);
    return result;
}

// 原廠 0x27680／0x32c50／0x32fe4：配置節點並接到清單尾端。
template <void* const* NodeVtable>
__attribute__((noinline)) int listPushLast(uint8_t* list, void* value) {
    if (value == nullptr) {
        return -103;
    }
    auto* node = static_cast<void**>(b27New(0x10));
    node[1] = value;
    node[2] = nullptr;
    node[3] = nullptr;
    node[0] = const_cast<void**>(NodeVtable + 2);
    auto& count = b27At<uint32_t>(list, 4);
    auto& head = b27At<void*>(list, 8);
    auto& tail = b27At<void*>(list, 0xc);
    if (count == 0) {
        if (head == nullptr) {
            head = node;
            tail = node;
        } else {
            b27At<void*>(node, 8) = head;
            b27At<void*>(head, 0xc) = node;
            head = node;
        }
    } else {
        if (tail == nullptr) {
            head = node;
        } else {
            b27At<void*>(node, 0xc) = tail;
            b27At<void*>(tail, 8) = node;
        }
        tail = node;
    }
    ++count;
    return 0;
}

// 原廠 0x2733c／0x2c19c／0x2c880。
template <void* const* NodeVtable>
inline void pushLast(uint8_t* list, void* value) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    listPushLast<NodeVtable>(list + 0x8c, value);
    batch9AutoLockDestructor(lock);
}

}  // namespace
