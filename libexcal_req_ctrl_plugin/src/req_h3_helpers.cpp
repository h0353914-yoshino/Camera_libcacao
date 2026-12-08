// 第 3 份用到的原廠內部樣板與物件建構（未匯出；依反組譯逐條重建，供本份函式呼叫）。
#include "req_h3_common.h"

extern "C" {
extern char h3_ZTV_DBItemBase[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern char h3_ZTV_CompConfigBase[] __asm__("_ZTVN9excalibur14CompConfigBaseE");
extern char h3_ZTV_CommonCamDevInfoItem[] __asm__("_ZTVN9excalibur20CommonCamDevInfoItemE");
extern char h3_ZTV_CommonBaseStreamSettingItem[] __asm__("_ZTVN9excalibur27CommonBaseStreamSettingItemE");
extern char h3_ZTV_HalCtrlTestPatternConfig[] __asm__("_ZTVN9excalibur24HalCtrlTestPatternConfigE");
extern char h3_ZTV_HalCtrlBlackLevelConfig[] __asm__("_ZTVN9excalibur23HalCtrlBlackLevelConfigE");
extern char h3_ZTV_HalCtrlSensorModeConfig[] __asm__("_ZTVN9excalibur23HalCtrlSensorModeConfigE");
void PAL_MemSet(void* dst, int value, uint32_t size);
void PAL_MemFreeEx(void* p, uint32_t flags);
}

namespace req_h3 {

// ── PtrLockList<T>（原版 0x1645c／0x289ec／0x18164／0x2827c）──

Node* lockGetNode(void* lock, uint32_t pos, MatchFn match, void* ctx) {
    List* list = reinterpret_cast<List*>(P(lock, 0x8c));
    Node* node = pos == 0 ? list->head : list->tail;
    if (match != nullptr && list->count != 0) {
        for (uint32_t i = 0; i < list->count; i++) {
            if (match(node->ptr, ctx) != 0) break;
            node = pos == 0 ? node->next : node->prev;
        }
    }
    return node;
}

void* lockGet(void* lock, uint32_t pos, MatchFn match, void* ctx) {
    AutoLockG guard(P(lock, 4));
    Node* node = lockGetNode(lock, pos, match, ctx);
    return node != nullptr ? node->ptr : nullptr;
}

void listRemoveNode(List* list, Node* node) {
    if (node == nullptr) return;
    if (list->head == node) list->head = node->next;
    if (list->tail == node) list->tail = node->prev;
    if (node->prev != nullptr) node->prev->next = node->next;
    if (node->next != nullptr) node->next->prev = node->prev;
    list->count--;
    vcall<void>(node, 4);
}

void* lockPop(void* lock, uint32_t pos, MatchFn match, void* ctx) {
    AutoLockG guard(P(lock, 4));
    Node* node = lockGetNode(lock, pos, match, ctx);
    void* result = nullptr;
    if (node != nullptr) {
        result = node->ptr;
        listRemoveNode(reinterpret_cast<List*>(P(lock, 0x8c)), node);
    }
    return result;
}

// ── Array<uint32_t>（原版 0x161dc／0x16228）──

int32_t arrayAllocU32(void* arr, uint32_t count) {
    int32_t ret = count == 0 ? -103 : 0;
    uint32_t* data = at<uint32_t*>(arr, 8);
    if (data != nullptr) ret = -109;
    if (count == 0 || data != nullptr) return ret;
    data = static_cast<uint32_t*>(PAL_MemAllocEx(0, count << 2, H3_PAL_CPP, 0xdc, 0));
    at<uint32_t*>(arr, 8) = data;
    if (data == nullptr) return -102;
    at<uint32_t>(arr, 4) = count;
    return 0;
}

uint32_t& arrayAtU32(void* arr, uint32_t index) {
    const uint32_t size = at<uint32_t>(arr, 4);
    if (size < index) {
        PAL_LogPrint(H3_PAL_CPP, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        const uint32_t cur = at<uint32_t>(arr, 4);
        if (cur == 0 || at<uint32_t*>(arr, 8) == nullptr) {
            PAL_LogPrint(H3_PAL_CPP, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", cur, index);
        }
        return at<uint32_t>(arr, 0xc);
    }
    uint32_t* data = at<uint32_t*>(arr, 8);
    if (size == 0 || data == nullptr) {
        PAL_LogPrint(H3_PAL_CPP, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
        return at<uint32_t>(arr, 0xc);
    }
    return data[index];
}

// ── 物件建構（原版 0x1562c／0x192e8／0x181e4／0x18290／0x189f0）──
// 各 ctor 皆先呼叫 ObjectBase 建構與 registerClass，再寫入 vtable 與欄位

void initCommonCamDevInfoItem(void* p) {
    ObjectBase_ctor(p);
    at<void*>(p, 0) = h3_ZTV_DBItemBase + 8;
    ObjectBase_registerClass(p);
    at<void*>(p, 0) = h3_ZTV_CommonCamDevInfoItem + 8;
    PAL_MemSet(P(p, 0xa4), 0, 0xf840);
}

void initCommonBaseStreamSettingItem(void* p) {
    ObjectBase_ctor(p);
    at<void*>(p, 0) = h3_ZTV_DBItemBase + 8;
    ObjectBase_registerClass(p);
    at<void*>(p, 0) = h3_ZTV_CommonBaseStreamSettingItem + 8;
    PAL_MemSet(P(p, 0xa4), 0, 0x54);
}

void initHalCtrlTestPatternConfig(void* p) {
    ObjectBase_ctor(p);
    at<void*>(p, 0) = h3_ZTV_CompConfigBase + 8;
    ObjectBase_registerClass(p);
    at<int64_t>(p, 0xb8) = -1;
    at<uint32_t>(p, 0xa4) = 0;
    at<void*>(p, 0) = h3_ZTV_HalCtrlTestPatternConfig + 8;
    PAL_MemSet(P(p, 0xa8), 0, 0x10);
}

void initHalCtrlBlackLevelConfig(void* p) {
    ObjectBase_ctor(p);
    at<void*>(p, 0) = h3_ZTV_CompConfigBase + 8;
    ObjectBase_registerClass(p);
    at<int64_t>(p, 0xa8) = -1;
    at<uint8_t>(p, 0xa4) = 0;
    at<void*>(p, 0) = h3_ZTV_HalCtrlBlackLevelConfig + 8;
}

void initHalCtrlSensorModeConfig(void* p) {
    ObjectBase_ctor(p);
    at<void*>(p, 0) = h3_ZTV_CompConfigBase + 8;
    ObjectBase_registerClass(p);
    at<void*>(p, 0) = h3_ZTV_HalCtrlSensorModeConfig + 8;
    at<uint8_t>(p, 0xb4) = 0;
    at<uint8_t>(p, 0xc0) = 0;
    at<uint64_t>(p, 0xc4) = 0;
    at<uint64_t>(p, 0xb8) = 0x438ull << 32 | 0x780;
    at<uint64_t>(p, 0xa4) = 0;
    at<uint64_t>(p, 0xac) = 0;
}

}  // namespace req_h3
