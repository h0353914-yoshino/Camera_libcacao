// ReqCtrl::queueRequest：將請求放入 PtrLockList<ReqBase>（+0x515c），並觸發待處理與快照。
#include "req_h2_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace {
// Node 與 PtrList 的版面（同 req_p1_templates.cpp）
struct H2Node {
    const void* vtbl;
    void* ptr;
    H2Node* next;
    H2Node* prev;
};
struct H2List {
    void* vtbl;
    uint32_t count;
    H2Node* head;
    H2Node* tail;
};

// 原廠 PtrList::pushLast（0x2808c）：節點以 ReqBase 的 Node 虛擬表 +8 建立，插入尾端
__attribute__((noinline)) void reqPtrListPushLast(H2List* list, void* item, const uint8_t* nodeVtbl) {
    H2Node* node = static_cast<H2Node*>(::operator new(sizeof(H2Node)));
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
}

extern "C" const uint8_t REQ_H2_VT_REQBASE_NODE[] __asm__("_ZTVN9excal_pal7PtrListIN9excalibur7ReqBaseEE4NodeE");

// 原廠 PtrLockList<ReqBase>::pushLast（0x1fd28）：以 AutoLock 包住（互斥鎖在 +4，串列在 +0x8c）
void reqPtrLockListPushLast(void* self, void* item) {
    uint32_t lock[2];
    req_h2_AutoLockCtor(lock, ptr(self, 4));
    reqPtrListPushLast(reinterpret_cast<H2List*>(&rcf(self)->ownPtrList), item, REQ_H2_VT_REQBASE_NODE);
    req_h2_AutoLockDtor(lock);
}
}  // namespace

extern "C" {

__attribute__((visibility("default"))) int32_t ReqCtrl_queueRequest(void* self, void* msg)
    __asm__("_ZN9excalibur7ReqCtrl12queueRequestEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::queueRequest(excalibur::MsgBase* msg) {
    void* self = this;
    void* req = at<void*>(msg, 0xb0);
    if (req == nullptr) return -103;
    excalibur::asReq(req)->setState(1);
    reqPtrLockListPushLast(&rcf(self)->pendingReqList, req);
    ReqCtrl_handlePendingCaptureRequest(self);
    ReqCtrl_trySnapshot(self);
    return 0;
}

}  // extern "C"
