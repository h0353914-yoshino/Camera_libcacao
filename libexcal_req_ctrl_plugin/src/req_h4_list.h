// 第 4 份：原廠未匯出的樣板實體（PtrLockList::get 0x1645c、PtrList 走訪 0x289ec、
// CommonSceneDetectSettingItem 建構 0x1b47c）以及它們用到的框架符號。
#pragma once
#include "req_h4_log.h"

extern "C" {
void h4AutoLockCtor(void* self, void* mutex) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void h4AutoLockDtor(void* self) __asm__("_ZN9excal_pal8AutoLockD1Ev");
void h4ObjectBaseCtor(void* self) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void h4ObjectBaseDtor(void* self) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void h4ObjectBaseRegisterClass(void* self) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
extern const uint8_t h4VtDBItemBase[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern const uint8_t h4VtCommonSceneDetectSettingItem[] __asm__("_ZTVN9excalibur28CommonSceneDetectSettingItemE");
}

namespace excalibur {

// 位元組偏移位址（同 req_p3_common.h 的 ptr）
__attribute__((always_inline)) static inline uint8_t* ptr(const void* p, uint32_t off) {
    return const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(p)) + off;
}

// PtrList 節點：{vtbl, ptr, next, prev}
struct H4ListNode {
    void* vtbl;
    void* ptr;
    H4ListNode* next;
    H4ListNode* prev;
};

// PtrLockList 的鎖（互斥量位於 +4）
struct H4AutoLock {
    uint32_t storage[2];
    __attribute__((always_inline)) explicit H4AutoLock(void* mutex) { h4AutoLockCtor(storage, mutex); }
    __attribute__((always_inline)) ~H4AutoLock() { h4AutoLockDtor(storage); }
};

// 0x289ec：PtrList（位於 +0x8c：count +0x90、head +0x94、tail +0x98）走訪。
// pos 為 0 從頭、否則從尾；match 為 0 時直接回傳端點。走訪完未命中時回傳走過最後的下一個節點（通常為 0）。
__attribute__((always_inline)) static inline H4ListNode* h4PtrListFind(const void* lock, uint32_t pos,
                                                                       uint8_t (*match)(void*, void*), void* ctx) {
    H4ListNode* node = at<H4ListNode*>(lock, pos == 0 ? 0x94 : 0x98);
    if (match != nullptr) {
        const uint32_t count = at<uint32_t>(lock, 0x90);
        if (count != 0) {
            for (uint32_t i = 0; i < count; ++i) {
                if (match(node->ptr, ctx)) break;
                node = pos == 0 ? node->next : node->prev;
            }
        }
    }
    return node;
}

// 0x1645c：PtrLockList<T>::get(pos, match, ctx)；鎖住 +4 後走訪，回傳命中節點的 ptr（無則 0）
__attribute__((always_inline)) static inline void* h4PtrLockListGet(void* lock, uint32_t pos,
                                                                    uint8_t (*match)(void*, void*), void* ctx) {
    void* result = nullptr;
    {
        H4AutoLock guard(static_cast<uint8_t*>(lock) + 4);
        H4ListNode* node = h4PtrListFind(lock, pos, match, ctx);
        result = node ? node->ptr : nullptr;
    }
    return result;
}

// 0x1b47c：CommonSceneDetectSettingItem 的建構（與 ObjectBase 衍生物件相同的順序）
__attribute__((noinline, unused)) static void h4SceneItemCtor(void* item) {
    h4ObjectBaseCtor(item);
    at<const uint8_t*>(item, 0) = h4VtDBItemBase + 8;
    h4ObjectBaseRegisterClass(item);
    at<const uint8_t*>(item, 0) = h4VtCommonSceneDetectSettingItem + 8;
    PAL_MemSet(static_cast<uint8_t*>(item) + 0xa4, 0, 12);
}

}  // namespace excalibur
