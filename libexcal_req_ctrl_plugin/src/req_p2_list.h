// 原版在本庫內實體化、未匯出的 excal_pal 清單／陣列模板（只做本份用到的部分）。
//
// PtrLockList：+0 vtbl（+8 removeNode(node)）、+4 Mutex、+0x8c PtrList{vtbl,count,head,tail}
// PtrList::Node：{vtbl（+4 deleting dtor）, ptr, next, prev}
#pragma once
#include "req_p2_ext.h"

// operator new（原版直接呼叫 _Znwj）
IMPORT void* op_new(uint32_t) SYM("_Znwj");

#define NODE_VT(name) IMPORT char name[]
NODE_VT(_ZTVN9excal_pal7PtrListIN9excalibur7ReqBaseEE4NodeE);
NODE_VT(_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE);
NODE_VT(_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeE);
IMPORT char _ZTVN9excal_pal5ArrayIjEE[];
IMPORT char _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE[];
IMPORT char _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeEEE[];
IMPORT char _ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur7ReqCtrl11SyncBaseCapEE4NodeEEE[];
IMPORT char _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncPostCapEEE[];
IMPORT char _ZTVN9excal_pal5ArrayIPN9excalibur7ReqCtrl11SyncBaseCapEEE[];

#pragma GCC visibility push(hidden)
namespace req_p2 __attribute__((visibility("hidden"))) {

using MatchFn = int32_t (*)(void*, void*);

struct Node {
    void* vtbl;
    void* ptr;
    Node* next;
    Node* prev;
};
struct List {
    void* vtbl;
    uint32_t count;
    Node* head;
    Node* tail;
};
inline List* listOf(void* lockList) { return reinterpret_cast<List*>(ptr(lockList, 0x8c)); }

struct AutoLock {
    uint32_t storage[2];
    explicit AutoLock(void* mutex) { AutoLock_ctor(storage, mutex); }
    ~AutoLock() { AutoLock_dtor(storage); }
};

// ── Array<T>（元素一律 4 位元組） ──
struct Array {
    void* vtbl;
    uint32_t size;
    uint32_t* data;
    uint32_t dummy;
};

// 建構：vptr、size、data 清零，dummy 以 PAL_MemSet 清零
inline void arrayInit(Array* a, char* vt) {
    a->vtbl = vt + 8;
    a->size = 0;
    a->data = nullptr;
    PAL_MemSet(&a->dummy, 0, 4);
}
inline void arrayDestroy(Array* a, char* vt) {
    a->vtbl = vt + 8;
    if (a->data) {
        PAL_MemFreeEx(a->data, 0);
        a->size = 0;
        a->data = nullptr;
    }
}

// Array<unsigned>::alloc（0x161dc）
__attribute__((noinline)) inline int32_t arrayAlloc(Array* a, uint32_t n) {
    int32_t err = n == 0 ? -103 : 0;
    if (a->data) return -0x6d;
    if (n == 0) return err;
    a->data = static_cast<uint32_t*>(PAL_MemAllocEx(0, n << 2, kPalCppFile, 0xdc, 0));
    if (!a->data) return -0x66;
    a->size = n;
    return err;
}

// Array<unsigned>::operator[]（0x16228）
__attribute__((noinline)) inline uint32_t* arrayAt(Array* a, uint32_t index) {
    uint32_t size = a->size;
    int32_t err = 0;
    if (size < index) {
        PAL_LogPrint(kPalCppFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        size = a->size;
        err = -0x67;
    }
    if (size == 0 || !a->data) {
        PAL_LogPrint(kPalCppFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
    } else if (err >= 0) {
        return a->data + index;
    }
    return &a->dummy;
}

// PtrList<T>::getNode(index)（0x28248）
__attribute__((noinline)) inline Node* listNodeAt(List* l, uint32_t index) {
    uint32_t n = l->count;
    Node* node;
    if (index < (n + 1) >> 1) {
        node = l->head;
        for (uint32_t i = 0; i != index; i++) node = node->next;
    } else {
        if (n <= index) return nullptr;
        node = l->tail;
        for (n--; index < n; n--) node = node->prev;
    }
    return node;
}

// PtrList<T>::pushLast（含 insertNode，index == count）
__attribute__((noinline)) inline int32_t listPushLast(List* l, void* item, char* nodeVt) {
    if (!item) return -103;
    Node* node = static_cast<Node*>(op_new(sizeof(Node)));
    node->ptr = item;
    node->next = nullptr;
    node->prev = nullptr;
    node->vtbl = nodeVt + 8;
    uint32_t index = l->count;
    Node** slot;
    if (index == 0) {
        slot = &l->head;
        if (!*slot) {
            l->head = node;
            slot = &l->tail;
        } else {
            node->next = *slot;
            (*slot)->prev = node;
        }
    } else {
        slot = &l->tail;
        if (!*slot) {
            l->head = node;
        } else {
            node->prev = *slot;
            (*slot)->next = node;
        }
    }
    *slot = node;
    l->count++;
    return 0;
}

inline int32_t lockPushLast(void* list, void* item, char* nodeVt) {
    AutoLock lock(ptr(list, 4));
    return listPushLast(listOf(list), item, nodeVt);
}

// PtrList<T>::removeNode（0x2827c）
__attribute__((noinline)) inline void listRemoveNode(List* l, Node* node) {
    if (!node) return;
    if (l->head == node) l->head = node->next;
    if (l->tail == node) l->tail = node->prev;
    if (node->prev) node->prev->next = node->next;
    if (node->next) node->next->prev = node->prev;
    l->count--;
    excalibur::asPalListNode(node)->destroyDeleting_();
}

// PtrLockList<T>::getRoot（0x2238c）
__attribute__((noinline)) inline void* lockGetRoot(void* list) {
    AutoLock lock(ptr(list, 4));
    Node* n = listOf(list)->head;
    return n ? n->ptr : nullptr;
}

// PtrLockList<T>::popRoot（0x1fe04）
__attribute__((noinline)) inline void* lockPopRoot(void* list) {
    AutoLock lock(ptr(list, 4));
    Node* n = listOf(list)->head;
    if (!n) return nullptr;
    void* p = n->ptr;
    listRemoveNode(listOf(list), n);
    return p;
}

// PtrLockList<T>::getNode（0x289ec）
__attribute__((noinline)) inline Node* listFind(void* list, int reverse, MatchFn fn, void* arg) {
    Node* node = reverse ? listOf(list)->tail : listOf(list)->head;
    uint32_t n;
    if (fn && (n = listOf(list)->count) != 0) {
        uint32_t i = 0;
        do {
            if (fn(node->ptr, arg)) return node;
            node = reverse ? node->prev : node->next;
        } while (++i < n);
    }
    return node;
}

// PtrLockList<T>::get(reverse, match, arg)（0x1645c）
__attribute__((noinline)) inline void* lockGet(void* list, int reverse, MatchFn fn, void* arg) {
    AutoLock lock(ptr(list, 4));
    Node* n = listFind(list, reverse, fn, arg);
    return n ? n->ptr : nullptr;
}

// PtrLockList<T>::pop(reverse, match, arg)（0x18164）
__attribute__((noinline)) inline void* lockPop(void* list, int reverse, MatchFn fn, void* arg) {
    AutoLock lock(ptr(list, 4));
    Node* n = listFind(list, reverse, fn, arg);
    if (!n) return nullptr;
    void* p = n->ptr;
    listRemoveNode(listOf(list), n);
    return p;
}

// PtrLockList<T>::remove(reverse, match, arg)（0x22e70）
__attribute__((noinline)) inline int32_t lockRemove(void* list, int reverse, MatchFn fn, void* arg) {
    AutoLock lock(ptr(list, 4));
    Node* n = listFind(list, reverse, fn, arg);
    if (!n) return -104;
    excalibur::asPalPtrLockList(list)->removeNode(n);
    return 0;
}

// PtrLockList<T>::removeAll（0x1b8fc）
__attribute__((noinline)) inline void lockRemoveAll(void* list) {
    AutoLock lock(ptr(list, 4));
    while (listOf(list)->head) excalibur::asPalPtrLockList(list)->removeNode(listOf(list)->head);
}

// PtrLockList<T>::getNodes（0x28b88）
__attribute__((noinline)) inline int32_t listGetNodes(void* list, int reverse, MatchFn fn, void* arg, uint32_t max,
                                                      Array* out) {
    uint32_t count = listOf(list)->count;
    if (max == 0) max = count;
    if (!out) return -103;
    excalibur::asPalArray(out)->free();
    int32_t err = excalibur::asPalArray(out)->alloc(max);
    if (err < 0) return err;
    if (count == 0) return 0;
    Node** slot = reverse ? &listOf(list)->tail : &listOf(list)->head;
    uint32_t i = 0;
    int32_t found = 0;
    do {
        Node* node = *slot;
        if (!fn || fn(node->ptr, arg)) {
            uint32_t* d = arrayAt(out, found);
            found++;
            *d = reinterpret_cast<uint32_t>(node);
            if (max <= static_cast<uint32_t>(found)) return found;
        }
        slot = reverse ? &node->prev : &node->next;
    } while (++i < count);
    return found;
}

// PtrLockList<T>::get(reverse, match, arg, max, Array<T*>*)（0x28a88／0x28c88）
__attribute__((noinline)) inline int32_t lockGetArray(void* list, int reverse, MatchFn fn, void* arg, uint32_t max,
                                                      Array* out, char* nodeArrayVt) {
    AutoLock lock(ptr(list, 4));
    Array nodes;
    arrayInit(&nodes, nodeArrayVt);
    int32_t ret;
    if (!out) {
        ret = -103;
    } else {
        int32_t n = listGetNodes(list, reverse, fn, arg, max, &nodes);
        ret = n;
        if (n > 0) {
            excalibur::asPalArray(out)->free();
            int32_t err = excalibur::asPalArray(out)->alloc(static_cast<uint32_t>(n));
            if (err >= 0) {
                int32_t i = 0;
                do {
                    uint32_t v = reinterpret_cast<uint32_t>(reinterpret_cast<Node*>(*arrayAt(&nodes, i))->ptr);
                    *arrayAt(out, i) = v;
                } while (++i != n);
            }
            if (err < 0) ret = err;
        }
    }
    arrayDestroy(&nodes, nodeArrayVt);
    return ret;
}

}  // namespace req_p2
#pragma GCC visibility pop
