// 原廠在本庫內具現化的 excal_pal 樣板（未匯出）。
// Array<uint32_t>：alloc 0x161dc、operator[] 0x16228。
// PtrLockList<T>：get 0x1645c、pushLast 0x1e7e4 等（皆以 AutoLock 包住內部 PtrList）。
#include "req_p3_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

extern "C" {
// 原廠符號：excal_pal::AutoLock 的建構／解構
void req_AutoLockCtor(void* self, void* mutex) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void req_AutoLockDtor(void* self) __asm__("_ZN9excal_pal8AutoLockD1Ev");
}

#define REQ_PALCPP "vendor/semc/system/caladbolg/excalibur/req_ctrl/../../pal/pal_cpp.h"

namespace {
struct ArrayLayout {
    void* vtbl;
    uint32_t size;
    void* data;
    uint32_t dummy;
};

struct Node {
    const void* vtbl;
    void* ptr;
    Node* next;
    Node* prev;
};

struct ListLayout {
    void* vtbl;
    uint32_t count;
    Node* head;
    Node* tail;
};

struct ScopedLock {
    uint32_t storage[2];
    __attribute__((always_inline)) explicit ScopedLock(void* mutex) { req_AutoLockCtor(storage, mutex); }
    __attribute__((always_inline)) ~ScopedLock() { req_AutoLockDtor(storage); }
};

__attribute__((always_inline)) inline void* mutexOf(const void* list) {
    return static_cast<uint8_t*>(const_cast<void*>(list)) + 4;
}
__attribute__((always_inline)) inline ListLayout* listOf(const void* list) {
    return reinterpret_cast<ListLayout*>(static_cast<uint8_t*>(const_cast<void*>(list)) + 0x8c);
}

// PtrList::pushLast（含 insertNode 0x281de 在尾端插入的路徑）
__attribute__((noinline)) int32_t listPushLast(ListLayout* list, void* item, const uint8_t* nodeVtbl) {
    if (item == nullptr) return -103;
    Node* node = static_cast<Node*>(::operator new(sizeof(Node)));
    node->ptr = item;
    node->next = nullptr;
    node->prev = nullptr;
    node->vtbl = nodeVtbl + 8;
    if (list->count == 0) {
        if (list->head != nullptr) {
            node->next = list->head;
            list->head->prev = node;
            list->head = node;
        } else {
            list->head = node;
            list->tail = node;
        }
    } else {
        if (list->tail != nullptr) {
            node->prev = list->tail;
            list->tail->next = node;
        } else {
            list->head = node;
        }
        list->tail = node;
    }
    list->count++;
    return 0;
}
}  // namespace

namespace excal_pal {

template <>
int32_t Array<uint32_t>::alloc(uint32_t count) {
    ArrayLayout* a = reinterpret_cast<ArrayLayout*>(this);
    if (a->data != nullptr) return -109;
    if (count == 0) return -103;
    void* data = PAL_MemAllocEx(0, count << 2, REQ_PALCPP, 0xdc, 0);
    a->data = data;
    if (data == nullptr) return -102;
    a->size = count;
    return 0;
}

template <>
uint32_t& Array<uint32_t>::operator[](uint32_t index) {
    ArrayLayout* a = reinterpret_cast<ArrayLayout*>(this);
    uint32_t size = a->size;
    bool over = size < index;
    if (over) {
        PAL_LogPrint(REQ_PALCPP, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        size = a->size;
    }
    if (size == 0 || a->data == nullptr) {
        PAL_LogPrint(REQ_PALCPP, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
        return a->dummy;
    }
    if (over) return a->dummy;
    return static_cast<uint32_t*>(a->data)[index];
}

#define REQ_PUSHLAST(Type, mangled)                                                          \
    extern "C" const uint8_t vtNode_##Type[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl" mangled \
                                                     "EE4NodeE");                            \
    template <>                                                                              \
    int32_t PtrLockList<excalibur::ReqCtrl::Type>::pushLast(excalibur::ReqCtrl::Type* item) { \
        ScopedLock lock(mutexOf(this));                                                      \
        return listPushLast(listOf(this), item, vtNode_##Type);                              \
    }

REQ_PUSHLAST(SyncPostCap, "11SyncPostCap")
REQ_PUSHLAST(SyncBaseBuf, "11SyncBaseBuf")
REQ_PUSHLAST(TestPatternData, "15TestPatternData")
REQ_PUSHLAST(BlackLevelData, "14BlackLevelData")

template <>
excalibur::ReqCtrl::SyncPostCap* PtrLockList<excalibur::ReqCtrl::SyncPostCap>::get(
        ListPos pos, uint8_t (*match)(excalibur::ReqCtrl::SyncPostCap*, void*), void* ctx) const {
    ScopedLock lock(mutexOf(this));
    ListLayout* list = listOf(this);
    Node* node = pos == 0 ? list->head : list->tail;
    if (match != nullptr && list->count != 0) {
        for (uint32_t i = 0; i < list->count; i++) {
            if (match(static_cast<excalibur::ReqCtrl::SyncPostCap*>(node->ptr), ctx) != 0) break;
            node = pos == 0 ? node->next : node->prev;
        }
    }
    return node != nullptr ? static_cast<excalibur::ReqCtrl::SyncPostCap*>(node->ptr) : nullptr;
}

}  // namespace excal_pal
