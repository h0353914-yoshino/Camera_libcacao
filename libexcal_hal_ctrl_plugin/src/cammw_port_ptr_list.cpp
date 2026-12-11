#include "../include/excal_vtbl.h"

extern "C" void* image_node_new(unsigned int) asm("_Znwj");
extern "C" void image_node_delete(void*) asm("_ZdlPv");

struct ImageNode {
    void** vtable;
    void* image;
    ImageNode* next;
    ImageNode* previous;
};

struct ImageList {
    void** vtable;
    unsigned int count;
    ImageNode* root;
    ImageNode* tail;
};

extern "C" void* const image_node_vtable[] asm("_ZTVN9excal_pal7PtrListIN9excalibur8ImageBufEE4NodeE");
extern "C" void* const image_list_vtable[] asm("_ZTVN9excal_pal7PtrListIN9excalibur8ImageBufEEE");

extern "C" __attribute__((visibility("hidden"))) int push_last(ImageList*, void*) asm("_ZN9excal_pal7PtrListIN9excalibur8ImageBufEE8pushLastEPS2_");
extern "C" __attribute__((visibility("hidden"))) void remove_node(ImageList*, ImageNode*) asm("_ZN9excal_pal7PtrListIN9excalibur8ImageBufEE10removeNodeEPNS3_4NodeE");
extern "C" __attribute__((visibility("hidden"))) void remove_all(ImageList*) asm("_ZN9excal_pal7PtrListIN9excalibur8ImageBufEE9removeAllEv");

static ImageNode* get_node(const ImageList* list, unsigned int index) {
    if (index >= list->count) return nullptr;
    if (index < (list->count + 1) / 2) {
        ImageNode* node = list->root;
        for (unsigned int i = 0; i < index; ++i) node = node->next;
        return node;
    }
    ImageNode* node = list->tail;
    for (unsigned int i = list->count - 1; i > index; --i) node = node->previous;
    return node;
}

static int insert_node(ImageList* list, ImageNode* node, unsigned int index) {
    if (!node || index > list->count) return -103;
    if (index == 0) {
        if (!list->root) {
            list->root = node;
            list->tail = node;
        } else {
            node->next = list->root;
            list->root->previous = node;
            list->root = node;
        }
    } else if (index == list->count) {
        if (!list->tail) {
            list->root = node;
            list->tail = node;
        } else {
            node->previous = list->tail;
            list->tail->next = node;
            list->tail = node;
        }
    } else {
        ImageNode* next = get_node(list, index);
        node->next = next;
        node->previous = next->previous;
        next->previous->next = node;
        next->previous = node;
    }
    ++list->count;
    return 0;
}

void remove_node(ImageList* list, ImageNode* node) {
    if (!node) return;
    if (list->root == node) list->root = node->next;
    if (list->tail == node) list->tail = node->previous;
    if (node->previous) node->previous->next = node->next;
    if (node->next) node->next->previous = node->previous;
    --list->count;
    reinterpret_cast<excalibur::PalPtrListNode*>(node)->destroyDeleting_();
}

void remove_all(ImageList* list) {
    while (list->root) remove_node(list, list->root);
}

static void* list_dtor(ImageList* list) {
    list->vtable = const_cast<void**>(image_list_vtable + 2);
    remove_all(list);
    return list;
}

static void list_delete_dtor(ImageList* list) {
    list_dtor(list);
    image_node_delete(list);
}

static int insert(ImageList* list, void* image, unsigned int index) {
    if (!image || index > list->count) return -103;
    auto* node = static_cast<ImageNode*>(image_node_new(sizeof(ImageNode)));
    node->vtable = const_cast<void**>(image_node_vtable + 2);
    node->image = image;
    node->next = nullptr;
    node->previous = nullptr;
    return insert_node(list, node, index);
}

int push_last(ImageList* list, void* image) {
    return insert(list, image, list->count);
}

static int push_root(ImageList* list, void* image) {
    return insert(list, image, 0);
}

static int get_index(const ImageList* list, void* image) {
    ImageNode* node = list->root;
    for (unsigned int i = 0; i < list->count; ++i, node = node->next) {
        if (node->image == image) return static_cast<int>(i);
    }
    return -1;
}

static void* get(const ImageList* list, unsigned int index) {
    ImageNode* node = get_node(list, index);
    return node ? node->image : nullptr;
}

static unsigned int size(const ImageList* list) { return list->count; }
static bool empty(const ImageList* list) { return list->count == 0; }

static int remove_image(ImageList* list, void* image) {
    ImageNode* node = list->root;
    for (unsigned int i = 0; i < list->count; ++i, node = node->next) {
        if (node->image == image) {
            remove_node(list, node);
            return 0;
        }
    }
    return -104;
}

static int remove_index(ImageList* list, unsigned int index) {
    ImageNode* node = get_node(list, index);
    if (!node) return -104;
    remove_node(list, node);
    return 0;
}

static void* node_dtor(ImageNode* node) { return node; }
static void node_delete_dtor(ImageNode* node) { image_node_delete(node); }

extern "C" {
__attribute__((weak)) void* const image_node_vtable[] = {nullptr, nullptr, reinterpret_cast<void*>(node_dtor), reinterpret_cast<void*>(node_delete_dtor)};
__attribute__((weak)) void* const image_list_vtable[] = {
    nullptr, nullptr, reinterpret_cast<void*>(list_dtor), reinterpret_cast<void*>(list_delete_dtor),
    reinterpret_cast<void*>(push_last), reinterpret_cast<void*>(push_root), reinterpret_cast<void*>(insert),
    reinterpret_cast<void*>(get_index), reinterpret_cast<void*>(get), reinterpret_cast<void*>(size),
    reinterpret_cast<void*>(empty), reinterpret_cast<void*>(remove_image), reinterpret_cast<void*>(remove_index),
    reinterpret_cast<void*>(remove_all),
};
}
