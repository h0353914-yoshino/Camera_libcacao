// HalCtrl 第 32 批還原：excal_pal 清單／陣列樣板的本地虛擬函式（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 函式名稱尾碼為原廠位址；原廠各型別的相同程式碼已摺疊（ICF）處只有一份。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

#define B32FN extern "C" __attribute__((used, visibility("hidden")))

extern "C" {
void* b32lMemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
void b32lMemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void* b32lNew(uint32_t) __asm__("_Znwj");
void b32lDelete(void*) __asm__("_ZdlPv");
void b32lAutoLockCtor(void*, void*) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void b32lAutoLockDtor(void*) __asm__("_ZN9excal_pal8AutoLockD1Ev");
void b32lMutexDtor(void*) __asm__("_ZN9excal_pal5MutexD1Ev");

#define B32VT(name, symbol) extern const uint8_t name[] __asm__(symbol)
B32VT(b32lArrImageBuf, "_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE");
B32VT(b32lArrFlashItem, "_ZTVN9excal_pal5ArrayIPN9excalibur10CammwFlash15SettingPoolItemEEE");
B32VT(b32lArrFlashNode, "_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur10CammwFlash15SettingPoolItemEE4NodeEEE");
B32VT(b32lArrObject, "_ZTVN9excal_pal5ArrayIPN9excalibur10ObjectBaseEEE");
B32VT(b32lArrCamItem, "_ZTVN9excal_pal5ArrayIPN9excalibur15CammwCameraBase15SettingPoolItemEEE");
B32VT(b32lArrCamNode, "_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur15CammwCameraBase15SettingPoolItemEE4NodeEEE");
B32VT(b32lArrByte, "_ZTVN9excal_pal5ArrayIhEE");
B32VT(b32lLockFlash, "_ZTVN9excal_pal11PtrLockListIN9excalibur10CammwFlash15SettingPoolItemEEE");
B32VT(b32lLockPool, "_ZTVN9excal_pal11PtrLockListIN9excalibur15CammwCameraBase8PoolItemEEE");
B32VT(b32lLockImage, "_ZTVN9excal_pal11PtrLockListI17cammw_image_buf_tEE");
B32VT(b32lLockSetting, "_ZTVN9excal_pal11PtrLockListIN9excalibur15CammwCameraBase15SettingPoolItemEEE");
B32VT(b32lLockRequest, "_ZTVN9excal_pal11PtrLockListIN9excalibur15CammwCameraBase11RequestItemEEE");
B32VT(b32lFreeRequest, "_ZTVN9excal_pal15PtrLockListFreeIN9excalibur15CammwCameraBase11RequestItemEEE");
B32VT(b32lListFlash, "_ZTVN9excal_pal7PtrListIN9excalibur10CammwFlash15SettingPoolItemEEE");
B32VT(b32lListPool, "_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase8PoolItemEEE");
B32VT(b32lListImage, "_ZTVN9excal_pal7PtrListI17cammw_image_buf_tEE");
B32VT(b32lListSetting, "_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase15SettingPoolItemEEE");
B32VT(b32lListRequest, "_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase11RequestItemEEE");
B32VT(b32lNodeFlash, "_ZTVN9excal_pal7PtrListIN9excalibur10CammwFlash15SettingPoolItemEE4NodeE");
B32VT(b32lNodePool, "_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase8PoolItemEE4NodeE");
B32VT(b32lNodeImage, "_ZTVN9excal_pal7PtrListI17cammw_image_buf_tE4NodeE");
B32VT(b32lNodeSetting, "_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase15SettingPoolItemEE4NodeE");
B32VT(b32lNodeRequest, "_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase11RequestItemEE4NodeE");
#undef B32VT
}

namespace {

constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

struct Node {
    const void* vtable;
    void* value;
    Node* next;
    Node* previous;
};

struct List {
    const void* vtable;
    uint32_t count;
    Node* root;
    Node* tail;
};

struct Array {
    const void* vtable;
    uint32_t size;
    void* data;
};

template <typename T>
inline T& at(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

inline List* inner(uint8_t* lockList) { return reinterpret_cast<List*>(lockList + 0x8c); }

inline excalibur_layout::CammwLockListFields* F(uint8_t* p) {
    return reinterpret_cast<excalibur_layout::CammwLockListFields*>(p);
}

// 原廠 0x2786e。
__attribute__((noinline)) void removeNode(List* list, Node* node) {
    if (node == nullptr) return;
    if (list->root == node) list->root = node->next;
    if (list->tail == node) list->tail = node->previous;
    if (node->previous != nullptr) node->previous->next = node->next;
    if (node->next != nullptr) node->next->previous = node->previous;
    --list->count;
    reinterpret_cast<void (*)(Node*)>((*reinterpret_cast<void* const* const*>(node))[1])(node);
}

// 原廠 0x2783a。
__attribute__((noinline)) Node* getNode(const List* list, uint32_t index) {
    uint32_t position = list->count;
    if (index < ((position + 1) >> 1)) {
        Node* node = list->root;
        for (uint32_t i = 0; i != index; ++i) node = node->next;
        return node;
    }
    if (position <= index) return nullptr;
    Node* node = list->tail;
    for (--position; position > index; --position) node = node->previous;
    return node;
}

// 原廠 0x277d2。
__attribute__((noinline)) int insertNode(List* list, Node* node, uint32_t index) {
    if (node == nullptr || list->count < index) return -103;
    if (index == 0) {
        if (list->root != nullptr) {
            node->next = list->root;
            list->root->previous = node;
            list->root = node;
        } else {
            list->root = node;
            list->tail = node;
        }
    } else if (list->count == index) {
        if (list->tail != nullptr) {
            node->previous = list->tail;
            list->tail->next = node;
            list->tail = node;
        } else {
            list->root = node;
            list->tail = node;
        }
    } else {
        Node* next = getNode(list, index);
        Node* previous = next->previous;
        node->next = next;
        node->previous = previous;
        previous->next = node;
        next->previous = node;
    }
    ++list->count;
    return 0;
}

// 原廠 0x277be。
__attribute__((noinline)) void removeAll(List* list) {
    while (list->root != nullptr) removeNode(list, list->root);
}

// 原廠 0x272f4：持鎖反覆呼叫虛擬 removeNode（vtable+8）。
__attribute__((noinline)) void lockedRemoveAll(uint8_t* list) {
    uint32_t lock[2];
    b32lAutoLockCtor(lock, F(list)->mutex);
    while (void* first = at<void*>(list, 0x94)) {
        reinterpret_cast<void (*)(void*, void*)>(at<void**>(list, 0)[2])(list, first);
    }
    b32lAutoLockDtor(lock);
}

inline Node* newNode(const uint8_t* nodeVtable, void* value) {
    auto* node = static_cast<Node*>(b32lNew(sizeof(Node)));
    node->value = value;
    node->next = nullptr;
    node->previous = nullptr;
    node->vtable = nodeVtable + 8;
    return node;
}

inline void arrayFree(Array* array) {
    if (array->data != nullptr) {
        b32lMemFree(array->data, 0);
        array->size = 0;
        array->data = nullptr;
    }
}

__attribute__((noinline)) int arrayAlloc(Array* array, uint32_t count, uint32_t bytes) {
    const int status = count == 0 ? -103 : 0;
    const int busy = array->data != nullptr ? -109 : status;
    if (count == 0 || array->data != nullptr) return busy;
    void* data = b32lMemAlloc(0, bytes, kPalFile, 0xdc, 0);
    array->data = data;
    if (data == nullptr) return -102;
    array->size = count;
    return status;
}

}  // namespace

// ---- Array<T> ----
B32FN void b32f_2685c(Array* array) { arrayFree(array); }
B32FN int b32f_26810(Array* array, uint32_t count) { return arrayAlloc(array, count, count << 2); }
B32FN int b32f_278cc(Array* array, uint32_t count) { return arrayAlloc(array, count, count << 2); }
B32FN int b32f_29744(Array* array, uint32_t count) { return arrayAlloc(array, count, count << 2); }
B32FN int b32f_4b854(Array* array, uint32_t count) { return arrayAlloc(array, count, count); }
B32FN uint32_t b32f_24c88(Array* array) { return array->size; }

#define B32_ARRAY_D2(address, table)                \
    B32FN Array* b32f_##address(Array* array) {     \
        array->vtable = table + 8;                  \
        b32f_2685c(array);                          \
        return array;                               \
    }
#define B32_ARRAY_D0(address, table)                \
    B32FN void b32f_##address(Array* array) {       \
        array->vtable = table + 8;                  \
        b32f_2685c(array);                          \
        b32lDelete(array);                          \
    }

B32_ARRAY_D2(24c8c, b32lArrImageBuf)
B32_ARRAY_D0(267ec, b32lArrImageBuf)
B32_ARRAY_D2(275a4, b32lArrFlashItem)
B32_ARRAY_D0(278a8, b32lArrFlashItem)
B32_ARRAY_D2(27ab4, b32lArrFlashNode)
B32_ARRAY_D0(27ad0, b32lArrFlashNode)
B32_ARRAY_D2(28c54, b32lArrObject)
B32_ARRAY_D0(32bdc, b32lArrObject)
B32_ARRAY_D2(2c4e4, b32lArrCamItem)
B32_ARRAY_D0(33094, b32lArrCamItem)
B32_ARRAY_D2(331b8, b32lArrCamNode)
B32_ARRAY_D0(331d4, b32lArrCamNode)
B32_ARRAY_D2(4b8a0, b32lArrByte)
B32_ARRAY_D0(4bac4, b32lArrByte)

// ---- PtrList<T>::Node ----
B32FN void* b32f_22298(void* node) { return node; }
B32FN void b32f_27836(void* node) { b32lDelete(node); }

// ---- PtrList<T> ----
B32FN int b32f_27730(const List* list, void* value) {
    const uint32_t count = list->count;
    if (count != 0) {
        const Node* node = list->root;
        uint32_t index = 0;
        do {
            if (node->value == value) return static_cast<int>(index);
            node = node->next;
            ++index;
        } while (index < count);
    }
    return -1;
}

B32FN void* b32f_27752(const List* list, uint32_t index) {
    const Node* node = getNode(list, index);
    return node != nullptr ? node->value : nullptr;
}

B32FN uint32_t b32f_27764(const List* list) { return list->count == 0 ? 1 : 0; }

B32FN int b32f_27770(List* list, void* value) {
    const uint32_t count = list->count;
    if (count != 0) {
        Node* node = list->root;
        uint32_t index = 0;
        do {
            if (node->value == value) {
                if (node == nullptr) break;
                removeNode(list, node);
                return 0;
            }
            node = node->next;
            ++index;
        } while (index < count);
    }
    return -104;
}

B32FN int b32f_277a2(List* list, uint32_t index) {
    Node* node = getNode(list, index);
    if (node == nullptr) return -104;
    removeNode(list, node);
    return 0;
}

B32FN void b32f_277be(List* list) { removeAll(list); }

#define B32_LIST(d2, d0, last, root, insert, table, nodeTable)              \
    B32FN List* b32f_##d2(List* list) {                                     \
        list->vtable = table + 8;                                           \
        removeAll(list);                                                    \
        return list;                                                        \
    }                                                                       \
    B32FN void b32f_##d0(List* list) {                                      \
        list->vtable = table + 8;                                           \
        removeAll(list);                                                    \
        b32lDelete(list);                                                   \
    }                                                                       \
    B32FN int b32f_##last(List* list, void* value) {                        \
        if (value == nullptr) return -103;                                  \
        Node* node = newNode(nodeTable, value);                             \
        return insertNode(list, node, list->count);                         \
    }                                                                       \
    B32FN int b32f_##root(List* list, void* value) {                        \
        if (value == nullptr) return -103;                                  \
        return insertNode(list, newNode(nodeTable, value), 0);              \
    }                                                                       \
    B32FN int b32f_##insert(List* list, void* value, uint32_t index) {      \
        if (value == nullptr || list->count < index) return -103;           \
        return insertNode(list, newNode(nodeTable, value), index);          \
    }

B32_LIST(27640, 2765c, 27680, 276b8, 276f0, b32lListFlash, b32lNodeFlash)
B32_LIST(32c10, 32c2c, 32c50, 32c88, 32cc0, b32lListSetting, b32lNodeSetting)
B32_LIST(32d10, 32d2c, 32d50, 32d88, 32dc0, b32lListImage, b32lNodeImage)
B32_LIST(32ea4, 32ec0, 32ee4, 32f1c, 32f54, b32lListRequest, b32lNodeRequest)
B32_LIST(32fa4, 32fc0, 32fe4, 3301c, 33054, b32lListPool, b32lNodePool)

// ---- PtrLockList<T> ----
B32FN void b32f_27636(uint8_t* list, Node* node) {
    if (node != nullptr) removeNode(inner(list), node);
}

#define B32_LOCKLIST(d2, d0, lockTable, listTable)          \
    B32FN uint8_t* b32f_##d2(uint8_t* list) {               \
        at<const void*>(list, 0) = lockTable + 8;           \
        lockedRemoveAll(list);                              \
        at<const void*>(list, 0x8c) = listTable + 8;        \
        removeAll(inner(list));                             \
        b32lMutexDtor(F(list)->mutex);                      \
        return list;                                        \
    }                                                       \
    B32FN void b32f_##d0(uint8_t* list) { b32lDelete(b32f_##d2(list)); }

B32_LOCKLIST(26954, 27628, b32lLockFlash, b32lListFlash)
B32_LOCKLIST(28b70, 32f94, b32lLockPool, b32lListPool)
B32_LOCKLIST(28bd4, 32d00, b32lLockImage, b32lListImage)
B32_LOCKLIST(28c14, 32c00, b32lLockSetting, b32lListSetting)
B32_LOCKLIST(32e54, 32e94, b32lLockRequest, b32lListRequest)

// ---- PtrLockListFree<RequestItem> ----
B32FN uint8_t* b32f_28bb0(uint8_t* list) {
    at<const void*>(list, 0) = b32lFreeRequest + 8;
    lockedRemoveAll(list);
    return b32f_32e54(list);
}

B32FN void b32f_32e00(uint8_t* list) {
    at<const void*>(list, 0) = b32lFreeRequest + 8;
    lockedRemoveAll(list);
    b32lDelete(b32f_32e54(list));
}

B32FN void b32f_32e28(uint8_t* list, Node* node) {
    if (node == nullptr) return;
    b32lMemFree(node->value, at<uint8_t>(list, 0x9c) != 0 ? 2 : 0);
    removeNode(inner(list), node);
}
