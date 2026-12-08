// 第 3 份（h3）共用宣告：原版外部符號（PLT）、本庫內未匯出的樣板helper（重新以反組譯實作）。
// 沿用 req_ctrl_class.h 的 vcall／at；ReqCtrl 成員未在 req_ctrl_class.h 宣告者，以原廠 mangled 名稱宣告為自由函式。
#pragma once
#include "req_ctrl_log.h"

#define H3_CORE_H "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"
#define H3_PAL_CPP "vendor/semc/system/caladbolg/excalibur/req_ctrl/../../pal/pal_cpp.h"

// 原廠以 default visibility 匯出，成員函式之間經 PLT 呼叫
#define H3_EXPORT extern "C" __attribute__((visibility("default"), noinline))
#define H3_SYM(name) __asm__(name)

extern "C" {
void* PAL_MemAllocEx(int, uint32_t, const char*, int, int);
void ObjectBase_ctor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void ObjectBase_dtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void ObjectBase_registerClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void* CompBase_getPort(void*, uint32_t) __asm__("_ZN9excalibur8CompBase7getPortEj");
void CompPortBase_setRootFlag(void*, uint8_t) __asm__("_ZN9excalibur12CompPortBase11setRootFlagEh");
int32_t ReqCtrl_resetSettings(void*) __asm__("_ZN9excalibur7ReqCtrl13resetSettingsEv");
int32_t ReqCtrl_resetConfigs(void*) __asm__("_ZN9excalibur7ReqCtrl12resetConfigsEv");
int32_t ReqCtrl_prepareBaseInternal(void*, void*, uint8_t) __asm__("_ZN9excalibur7ReqCtrl19prepareBaseInternalEPNS_9StreamReqEh");
int32_t ReqCtrl_matchReqType(void*, void*) __asm__("_ZN9excalibur7ReqCtrl12matchReqTypeEPNS_7ReqBaseEPv");
int32_t CompBase_setConfig(void*, void*) __asm__("_ZN9excalibur8CompBase9setConfigEPNS_14CompConfigBaseE");
void ReqCtrl_removeGarbageTestPatternSettingListItem(void*) __asm__("_ZN9excalibur7ReqCtrl39removeGarbageTestPatternSettingListItemEv");
void ReqCtrl_removeGarbageBlackLevelSettingListItem(void*) __asm__("_ZN9excalibur7ReqCtrl38removeGarbageBlackLevelSettingListItemEv");
void ReqCtrl_handlePendingCaptureRequest(void*) __asm__("_ZN9excalibur7ReqCtrl27handlePendingCaptureRequestEv");
void ReqCtrl_trySnapshot(void*) __asm__("_ZN9excalibur7ReqCtrl11trySnapshotEv");
int32_t ReqCtrl_matchReqIdTestPattern(void*, void*) __asm__("_ZN9excalibur7ReqCtrl21matchReqIdTestPatternEPNS0_15TestPatternDataEPv");
int32_t ReqCtrl_matchReqIdBlackLevel(void*, void*) __asm__("_ZN9excalibur7ReqCtrl20matchReqIdBlackLevelEPNS0_14BlackLevelDataEPv");
void MsgBase_ctor(void*) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void MsgBase_dtor(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
int32_t CompBase_sendCommand(void*, void*) __asm__("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");
void ReqCtrl_cancelRequest(void*, void*, int32_t) __asm__("_ZN9excalibur7ReqCtrl13cancelRequestEPNS_16ReqCtrlCancelCmdENS_15ReqCtrl_ReqTypeE");
void ReqCtrl_cancelCaptureRequest(void*) __asm__("_ZN9excalibur7ReqCtrl20cancelCaptureRequestEv");
extern char h3_ZTV_CompCmdBase[] __asm__("_ZTVN9excalibur11CompCmdBaseE");
extern char h3_ZTV_FlushStreamingCmd[] __asm__("_ZTVN9excalibur17FlushStreamingCmdE");
int32_t ReqCtrl_startBaseInternal(void*, uint8_t) __asm__("_ZN9excalibur7ReqCtrl17startBaseInternalEh");
void ReqCtrl_cancelSync(void*, int32_t, int32_t, uint8_t) __asm__("_ZN9excalibur7ReqCtrl10cancelSyncENS0_6SyncIdENS0_10SyncCompIdEh");
int32_t ReqCtrl_startSnapshotForHalCtrl(void*, void*) __asm__("_ZN9excalibur7ReqCtrl23startSnapshotForHalCtrlEPNS_10CaptureReqE");
void ReqCtrl_tryCompletionForCapRequest(void*, uint8_t) __asm__("_ZN9excalibur7ReqCtrl26tryCompletionForCapRequestEh");
int32_t ReqCtrl_matchSyncPostCapSnapshot(void*, void*) __asm__("_ZN9excalibur7ReqCtrl24matchSyncPostCapSnapshotEPNS0_11SyncPostCapEPv");
int32_t ReqCtrl_requestSync(void*, int32_t, int32_t) __asm__("_ZN9excalibur7ReqCtrl11requestSyncENS0_6SyncIdENS0_10SyncCompIdE");
void* AutoLock_ctor(void*, void*) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void AutoLock_dtor(void*) __asm__("_ZN9excal_pal8AutoLockD1Ev");
}

namespace req_h3 {

using excalibur::at;
using excalibur::vcall;

// 物件版面（偏移取自原廠反組譯）
// 強制內聯：-fsemantic-interposition 下一般 inline 函式會變成多餘的弱匯出呼叫
__attribute__((always_inline)) static inline uint8_t* P(void* p, uint32_t off) { return static_cast<uint8_t*>(p) + off; }

// excal_pal::AutoLock（storage 兩字，建構時鎖定 mutex）
struct __attribute__((visibility("hidden"))) AutoLockG {
    uint32_t storage[2];
    __attribute__((always_inline)) explicit AutoLockG(void* mutex) { AutoLock_ctor(storage, mutex); }
    __attribute__((always_inline)) ~AutoLockG() { AutoLock_dtor(storage); }
};

// PtrList：vtbl(0)、count(4)、head(8)、tail(0xc)；Node：vtbl(0)、ptr(4)、next(8)、prev(0xc)
struct Node;
struct List {
    void* vtbl;
    uint32_t count;
    Node* head;
    Node* tail;
};
struct Node {
    void* vtbl;
    void* ptr;
    Node* next;
    Node* prev;
};
using MatchFn = int32_t (*)(void*, void*);

// PtrLockList：mutex(+4)、PtrList(+0x8c)
__attribute__((visibility("hidden"))) Node* lockGetNode(void* lock, uint32_t pos, MatchFn match, void* ctx);
__attribute__((visibility("hidden"))) void* lockGet(void* lock, uint32_t pos, MatchFn match, void* ctx);
__attribute__((visibility("hidden"))) void* lockPop(void* lock, uint32_t pos, MatchFn match, void* ctx);
__attribute__((visibility("hidden"))) void listRemoveNode(List* list, Node* node);

// Array<uint32_t>：vtbl(0)、size(4)、data(8)、dummy(0xc)
__attribute__((visibility("hidden"))) int32_t arrayAllocU32(void* arr, uint32_t count);
__attribute__((visibility("hidden"))) uint32_t& arrayAtU32(void* arr, uint32_t index);

// 原廠建構（ObjectBase 0xa4 位元組之後為各物件欄位）
__attribute__((visibility("hidden"))) void* allocItem(uint32_t size, uint32_t line);
__attribute__((visibility("hidden"))) void initCommonCamDevInfoItem(void* p);
__attribute__((visibility("hidden"))) void initCommonBaseStreamSettingItem(void* p);
__attribute__((visibility("hidden"))) void initHalCtrlTestPatternConfig(void* p);
__attribute__((visibility("hidden"))) void initHalCtrlBlackLevelConfig(void* p);
__attribute__((visibility("hidden"))) void initHalCtrlSensorModeConfig(void* p);

}  // namespace req_h3
