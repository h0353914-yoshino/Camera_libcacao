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
struct LockedImageList {
    void** vtable;
    unsigned char mutex[0x88];
    ImageList list;
};

extern "C" void auto_lock_ctor(void*, void*) asm("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
extern "C" void auto_lock_dtor(void*) asm("_ZN9excal_pal8AutoLockD1Ev");
extern "C" void mutex_dtor(void*) asm("_ZN9excal_pal5MutexD1Ev");
extern "C" void image_node_delete(void*) asm("_ZdlPv");
extern "C" int list_push(ImageList*, void*) asm("_ZN9excal_pal7PtrListIN9excalibur8ImageBufEE8pushLastEPS2_");
extern "C" void list_remove_node(ImageList*, ImageNode*) asm("_ZN9excal_pal7PtrListIN9excalibur8ImageBufEE10removeNodeEPNS3_4NodeE");
extern "C" void list_remove_all(ImageList*) asm("_ZN9excal_pal7PtrListIN9excalibur8ImageBufEE9removeAllEv");
extern "C" void* const image_list_vtable[] asm("_ZTVN9excal_pal7PtrListIN9excalibur8ImageBufEEE");
extern "C" void* const locked_list_vtable[] asm("_ZTVN9excal_pal11PtrLockListIN9excalibur8ImageBufEEE");

static void locked_remove_node(LockedImageList* list, ImageNode* node) {
    if (node) list_remove_node(&list->list, node);
}

static void locked_remove_all(LockedImageList* list) {
    alignas(4) unsigned char lock[8];
    auto_lock_ctor(lock, list->mutex);
    while (list->list.root) {
        reinterpret_cast<void (*)(LockedImageList*, ImageNode*)>(list->vtable[2])(list, list->list.root);
    }
    auto_lock_dtor(lock);
}

extern "C" __attribute__((visibility("hidden"))) void* locked_dtor(LockedImageList*) asm("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEED2Ev");
void* locked_dtor(LockedImageList* list) {
    list->vtable = const_cast<void**>(locked_list_vtable + 2);
    locked_remove_all(list);
    list->list.vtable = const_cast<void**>(image_list_vtable + 2);
    list_remove_all(&list->list);
    mutex_dtor(list->mutex);
    return list;
}

static void locked_delete_dtor(LockedImageList* list) {
    locked_dtor(list);
    image_node_delete(list);
}

extern "C" __attribute__((visibility("hidden"))) int locked_push(LockedImageList*, void*) asm("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEE8pushLastEPS2_");
int locked_push(LockedImageList* list, void* image) {
    alignas(4) unsigned char lock[8];
    auto_lock_ctor(lock, list->mutex);
    int result = list_push(&list->list, image);
    auto_lock_dtor(lock);
    return result;
}

extern "C" __attribute__((visibility("hidden"))) void* locked_pop(LockedImageList*, int, bool (*)(void*, void*), void*) asm("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEE3popENS_7ListPosEPFhPS2_PvES6_");
void* locked_pop(LockedImageList* list, int position, bool (*predicate)(void*, void*), void* context) {
    alignas(4) unsigned char lock[8];
    auto_lock_ctor(lock, list->mutex);
    ImageNode* node = position == 0 ? list->list.root : list->list.tail;
    if (predicate) {
        for (unsigned int i = 0; i < list->list.count; ++i) {
            if (predicate(node->image, context)) break;
            node = position == 0 ? node->next : node->previous;
        }
    }
    void* image = nullptr;
    if (node) {
        image = node->image;
        list_remove_node(&list->list, node);
    }
    auto_lock_dtor(lock);
    return image;
}

extern "C" {
__attribute__((weak)) void* const locked_list_vtable[] = {
    nullptr, nullptr, reinterpret_cast<void*>(locked_dtor), reinterpret_cast<void*>(locked_delete_dtor),
    reinterpret_cast<void*>(locked_remove_node),
};
}

struct NodeArray {
    void** vtable;
    unsigned int count;
    ImageNode** items;
    ImageNode* fallback;
};
struct ImageArray {
    void** vtable;
    unsigned int count;
    void** items;
    void* fallback;
};

extern "C" void* PAL_MemAllocEx(unsigned int, unsigned int, const char*, unsigned int, unsigned int);
extern "C" void PAL_MemFreeEx(void*, unsigned int);
extern "C" void* PAL_MemSet(void*, int, unsigned int);
extern "C" void* const node_array_vtable[] asm("_ZTVN9excal_pal5ArrayIPNS_7PtrListIN9excalibur8ImageBufEE4NodeEEE");

static int array_alloc(NodeArray* array, unsigned int count) {
    if (array->items) return -109;
    if (!count) return -103;
    array->items = static_cast<ImageNode**>(PAL_MemAllocEx(0, count * sizeof(ImageNode*), "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h", 0xdc, 0));
    if (!array->items) return -102;
    array->count = count;
    return 0;
}

static void array_free(NodeArray* array) {
    if (array->items) {
        PAL_MemFreeEx(array->items, 0);
        array->count = 0;
        array->items = nullptr;
    }
}

static void* array_dtor(NodeArray* array) {
    array->vtable = const_cast<void**>(node_array_vtable + 2);
    array_free(array);
    return array;
}

static void array_delete_dtor(NodeArray* array) {
    array_dtor(array);
    image_node_delete(array);
}

static unsigned int array_size(NodeArray* array) { return array->count; }

static int get_nodes(LockedImageList* list, int position, bool (*predicate)(void*, void*), void* context, unsigned int maximum, NodeArray* output) {
    unsigned int count = list->list.count;
    if (!maximum) maximum = count;
    if (!output) return -103;
    reinterpret_cast<void (*)(NodeArray*)>(output->vtable[3])(output);
    int result = reinterpret_cast<int (*)(NodeArray*, unsigned int)>(output->vtable[2])(output, maximum);
    if (result < 0) return result;
    if (!count) return 0;
    ImageNode* node = position == 0 ? list->list.root : list->list.tail;
    unsigned int found = 0;
    for (unsigned int i = 0; i < count; ++i) {
        if (!predicate || predicate(node->image, context)) {
            output->items[found++] = node;
            if (maximum <= found) return static_cast<int>(found);
        }
        node = position == 0 ? node->next : node->previous;
    }
    return static_cast<int>(found);
}

extern "C" __attribute__((visibility("hidden"))) int locked_pop_many(LockedImageList*, int, bool (*)(void*, void*), void*, unsigned int, ImageArray*) asm("_ZN9excal_pal11PtrLockListIN9excalibur8ImageBufEE3popENS_7ListPosEPFhPS2_PvES6_jPNS_5ArrayIS5_EE");
int locked_pop_many(LockedImageList* list, int position, bool (*predicate)(void*, void*), void* context, unsigned int maximum, ImageArray* output) {
    alignas(4) unsigned char lock[8];
    auto_lock_ctor(lock, list->mutex);
    NodeArray nodes = {const_cast<void**>(node_array_vtable + 2), 0, nullptr, nullptr};
    PAL_MemSet(&nodes.fallback, 0, sizeof(nodes.fallback));
    int result = -103;
    if (output) {
        int found = get_nodes(list, position, predicate, context, maximum, &nodes);
        result = found;
        if (found > 0) {
            reinterpret_cast<void (*)(ImageArray*)>(output->vtable[3])(output);
            result = reinterpret_cast<int (*)(ImageArray*, unsigned int)>(output->vtable[2])(output, found);
            if (result >= 0) {
                for (int i = 0; i < found; ++i) {
                    ImageNode* node = nodes.items[i];
                    output->items[i] = node->image;
                    list_remove_node(&list->list, node);
                }
                result = found;
            }
        }
    }
    nodes.vtable = const_cast<void**>(node_array_vtable + 2);
    array_free(&nodes);
    auto_lock_dtor(lock);
    return result;
}

extern "C" {
__attribute__((weak)) void* const node_array_vtable[] = {
    nullptr, nullptr, reinterpret_cast<void*>(array_dtor), reinterpret_cast<void*>(array_delete_dtor),
    reinterpret_cast<void*>(array_alloc), reinterpret_cast<void*>(array_free), reinterpret_cast<void*>(array_size),
};
}
