// 第 h2 份（21 個函式）共用宣告。原廠沒有標頭：外部函式與資料表一律以原廠 mangled 名稱宣告（asm 標籤）。
// 物件以位元組偏移存取（偏移取自原廠反組譯）。原廠 ctor／dtor 依 ARM C++ ABI 以 this 回傳，
// 因此這些呼叫的回傳值照原樣使用，不以 this 取代。
#pragma once
#include "req_ctrl_log.h"

using excalibur::at;
using excalibur::vcall;

extern "C" {

// ── 資料表（定義在 req_vt_tables.S，不在本份） ──
extern const char REQ_H2_COMP_ITEMS[] __asm__("_ZN9excalibur7ReqCtrl10COMP_ITEMSE");
extern const char REQ_H2_NUM_OF_BIND_PORT_ITEM_INFO[] __asm__("_ZN9excalibur7ReqCtrl26NUM_OF_BIND_PORT_ITEM_INFOE");
extern const char REQ_H2_BIND_PORT_ITEMS[] __asm__("_ZN9excalibur7ReqCtrl15BIND_PORT_ITEMSE");
extern const char REQ_H2_DB_CHANGE_EVENT_ITEMS[] __asm__("_ZN9excalibur7ReqCtrl21DB_CHANGE_EVENT_ITEMSE");
extern const char REQ_H2_CONFIG_FUNC_ITEMS[] __asm__("_ZN9excalibur7ReqCtrl17CONFIG_FUNC_ITEMSE");
extern const char REQ_H2_PORT_FUNC_ITEMS[] __asm__("_ZN9excalibur7ReqCtrl15PORT_FUNC_ITEMSE");
extern const char REQ_H2_MSG_CONV_ITEM_INFO[] __asm__("_ZN9excalibur7ReqCtrl18MSG_CONV_ITEM_INFOE");
extern const char REQ_H2_MSG_CONV_ITEMS[] __asm__("_ZN9excalibur7ReqCtrl14MSG_CONV_ITEMSE");
extern const char REQ_H2_FSM_EVENT_ITEMS[] __asm__("_ZN9excalibur7ReqCtrl15FSM_EVENT_ITEMSE");
extern const char REQ_H2_VT_DEBUG[] __asm__("_ZTVN9excalibur7ReqCtrl5DebugE");

// ── 外部函式（libexcal_core／libexcal_system／libexcal_pal） ──
void* PAL_MemAllocEx(uint32_t flags, uint32_t size, const char* file, uint32_t line, uint32_t extra)
    __asm__("PAL_MemAllocEx");
void* PAL_MemFreeEx_h2(void* p, uint32_t flags) __asm__("PAL_MemFreeEx");
void* CompBase_DebugBase_ctor(void* self, void* comp) __asm__("_ZN9excalibur8CompBase9DebugBaseC2EPS0_");
void* CompBase_DebugBase_dtor(void* self) __asm__("_ZN9excalibur8CompBase9DebugBaseD2Ev");
void* CtrlBase_dump(void* self, uint32_t fd) __asm__("_ZN9excalibur8CtrlBase4dumpEj");
void* ReqCtrlFactory_ctor(void* self) __asm__("_ZN9excalibur14ReqCtrlFactoryC1Ev");
int32_t CompMgr_registerComp(void* factory) __asm__("_ZN9excalibur7CompMgr12registerCompEPNS_15CompFactoryBaseE");

}  // extern "C"


// ── excal_pal 樣板（定義在 req_p1_templates.cpp，原廠未匯出） ──
namespace excal_pal {
// Array<uint32_t>：size 於 +4、data 於 +8、dummy 於 +0xc
template <typename T> struct __attribute__((visibility("hidden"))) Array {
    T& operator[](uint32_t index);
};
}  // namespace excal_pal

extern "C" {
void req_h2_AutoLockCtor(void* self, void* mutex) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void req_h2_AutoLockDtor(void* self) __asm__("_ZN9excal_pal8AutoLockD1Ev");
void ReqCtrl_handlePendingCaptureRequest(void* self) __asm__("_ZN9excalibur7ReqCtrl27handlePendingCaptureRequestEv");
int32_t ReqCtrl_trySnapshot(void* self) __asm__("_ZN9excalibur7ReqCtrl11trySnapshotEv");
}

// 以位元組偏移取得指標（同 req_p3_common.h 的 ptr）
__attribute__((always_inline)) inline void* ptr(void* p, uint32_t off) { return static_cast<uint8_t*>(p) + off; }

namespace req_h2 {
// PtrLockList<T>::get 的版面：互斥鎖於 +4、PtrList 串列於 +0x8c（同 req_p1_templates.cpp）
struct Node {
    const void* vtbl;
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

// 原廠 0x1645c：以 AutoLock 包住 PtrList::get(pos, match, ctx)，回傳節點的 ptr（找不到為 nullptr）
template <typename T>
T* lockListGet(const void* self, uint32_t pos, uint8_t (*match)(T*, void*), void* ctx) {
    uint32_t lock[2];
    req_h2_AutoLockCtor(lock, ptr(const_cast<void*>(self), 4));
    List* list = reinterpret_cast<List*>(ptr(const_cast<void*>(self), 0x8c));
    Node* node = pos == 0 ? list->head : list->tail;
    if (match != nullptr && list->count != 0) {
        for (uint32_t i = 0; i < list->count; i++) {
            if (match(static_cast<T*>(node->ptr), ctx) != 0) break;
            node = pos == 0 ? node->next : node->prev;
        }
    }
    T* result = node != nullptr ? static_cast<T*>(node->ptr) : nullptr;
    req_h2_AutoLockDtor(lock);
    return result;
}
}  // namespace req_h2
