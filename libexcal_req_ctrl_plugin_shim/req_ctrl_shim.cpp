// excalibur::ReqCtrl 的函式重建（libexcal_req_ctrl_plugin.so，poplar／lilac 同版
// sha256 c56e4c2c…）。以符號插入取代原版，未重建的函式一律沿用原版。
//
// 目前內容：startSnapshotInternal（0x1da5c）依原版重建（AGENTS.md 6.1），
// 以及它呼叫、但原版未匯出的模板函式。RAW 改動（6.2）以【新功能，非原版】註解標明：
// 請求帶 app RAW buffer（槽 4）時打開原廠 RAW 路徑，並以該 buffer 取代 id 0x11 的內部配置。

#define LOG_TAG "excal_rawshim"

#include <new>
#include <stdint.h>
#include <string.h>

#include <log/log.h>

#include "vendor_sym.h"

using rawshim::field;
using rawshim::kExcalPalLib;
using rawshim::kReqCtrlLib;
using rawshim::vendorFn;
using rawshim::vfn;

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp";
constexpr const char* kPalCppFile = "vendor/semc/system/caladbolg/excalibur/req_ctrl/../../pal/pal_cpp.h";

// ── 原廠函式（執行期解析） ──
using PAL_LogPrint_t = void (*)(const char*, int, int, int, const char*, ...);
using PAL_MemAllocEx_t = void* (*)(int, uint32_t, const char*, int, int);
using PAL_MemFreeEx_t = void (*)(void*, int);
using PAL_MemSet_t = void (*)(void*, int, uint32_t);
using AutoLockCtor_t = void (*)(void*, void*);
using AutoLockDtor_t = void (*)(void*);
using StopStreamVideoSnapshot_t = void (*)(void*);
using NotifyCaptureResultEvt_t = void (*)(void*, int32_t, void*);
using RequestSync_t = int32_t (*)(void*, int, int);
using StartSnapshotForSnapshotCtrl_t = int32_t (*)(void*, int64_t);
using TryCompletionForCapRequest_t = void (*)(void*, uint8_t);
using StopSnapshotInternal_t = void (*)(void*);

PAL_LogPrint_t sLog;
PAL_MemAllocEx_t sAlloc;
PAL_MemFreeEx_t sFree;
PAL_MemSet_t sMemSet;
AutoLockCtor_t sLockCtor;
AutoLockDtor_t sLockDtor;
StopStreamVideoSnapshot_t sStopStreamVideoSnapshot;
NotifyCaptureResultEvt_t sNotifyCaptureResultEvt;
RequestSync_t sRequestSync;
StartSnapshotForSnapshotCtrl_t sStartSnapshotForSnapshotCtrl;
TryCompletionForCapRequest_t sTryCompletionForCapRequest;
StopSnapshotInternal_t sStopSnapshotInternal;
void* sArrayImageBufVtbl;    // vtable for excal_pal::Array<excalibur::ImageBuf*>（+8）
void* sSyncPostCapNodeVtbl;  // vtable for excal_pal::PtrList<ReqCtrl::SyncPostCap>::Node（+8）

bool resolveAll() {
  static bool ok = false;
  if (ok) return true;
  vendorFn(kExcalPalLib, "PAL_LogPrint", &sLog);
  vendorFn(kExcalPalLib, "PAL_MemAllocEx", &sAlloc);
  vendorFn(kExcalPalLib, "PAL_MemFreeEx", &sFree);
  vendorFn(kExcalPalLib, "PAL_MemSet", &sMemSet);
  vendorFn(kExcalPalLib, "_ZN9excal_pal8AutoLockC1ERNS_5MutexE", &sLockCtor);
  vendorFn(kExcalPalLib, "_ZN9excal_pal8AutoLockD1Ev", &sLockDtor);
  vendorFn(kReqCtrlLib, "_ZN9excalibur7ReqCtrl23stopStreamVideoSnapshotEv", &sStopStreamVideoSnapshot);
  vendorFn(kReqCtrlLib, "_ZN9excalibur7ReqCtrl22notifyCaptureResultEvtE9PAL_Err_tPNS_10CaptureReqE",
           &sNotifyCaptureResultEvt);
  vendorFn(kReqCtrlLib, "_ZN9excalibur7ReqCtrl11requestSyncENS0_6SyncIdENS0_10SyncCompIdE", &sRequestSync);
  vendorFn(kReqCtrlLib, "_ZN9excalibur7ReqCtrl28startSnapshotForSnapshotCtrlEx", &sStartSnapshotForSnapshotCtrl);
  vendorFn(kReqCtrlLib, "_ZN9excalibur7ReqCtrl26tryCompletionForCapRequestEh", &sTryCompletionForCapRequest);
  vendorFn(kReqCtrlLib, "_ZN9excalibur7ReqCtrl20stopSnapshotInternalEv", &sStopSnapshotInternal);
  void* v = rawshim::vendorSym(kReqCtrlLib, "_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE");
  sArrayImageBufVtbl = v ? static_cast<uint8_t*>(v) + 8 : nullptr;
  v = rawshim::vendorSym(kReqCtrlLib, "_ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl11SyncPostCapEE4NodeE");
  sSyncPostCapNodeVtbl = v ? static_cast<uint8_t*>(v) + 8 : nullptr;
  ok = sLog && sAlloc && sFree && sMemSet && sLockCtor && sLockDtor && sStopStreamVideoSnapshot &&
       sNotifyCaptureResultEvt && sRequestSync && sStartSnapshotForSnapshotCtrl &&
       sTryCompletionForCapRequest && sStopSnapshotInternal && sArrayImageBufVtbl && sSyncPostCapNodeVtbl;
  return ok;
}

// ── 原版 log 寫法：有 logger 用帶前綴格式（level 0x200），否則用一般格式 ──
// logger = this->vtbl[0x1c](this)；logger->vtbl[8](logger, tag, 0) 為是否輸出；
// 前綴三個參數依序為 logger->vtbl[0x14](logger,0)、vtbl[0xc]、vtbl[0x10]。
#define EXC_LOG(self, line, plainLevel, tag, fmt, ...)                                          \
  do {                                                                                          \
    void* lg_ = vfn<void* (*)(void*)>(self, 0x1c)(self);                                        \
    if (lg_ == nullptr) {                                                                       \
      sLog(kFile, line, plainLevel, tag, fmt, ##__VA_ARGS__);                                   \
    } else if (vfn<int (*)(void*, int, int)>(lg_, 8)(lg_, tag, 0) != 0) {                       \
      void* a_ = vfn<void* (*)(void*, int)>(vfn<void* (*)(void*)>(self, 0x1c)(self), 0x14)(     \
          vfn<void* (*)(void*)>(self, 0x1c)(self), 0);                                          \
      void* l2_ = vfn<void* (*)(void*)>(self, 0x1c)(self);                                      \
      void* b_ = vfn<void* (*)(void*)>(l2_, 0xc)(l2_);                                          \
      void* l3_ = vfn<void* (*)(void*)>(self, 0x1c)(self);                                      \
      uint32_t c_ = vfn<uint32_t (*)(void*)>(l3_, 0x10)(l3_);                                   \
      sLog(kFile, line, 0x200, tag, "[%-4.4s] [%-15.15s %03u] " fmt, a_, b_, c_, ##__VA_ARGS__); \
    }                                                                                           \
  } while (0)

// ── excal_pal::Array<T>（原版模板，req_ctrl 內未匯出） ──
struct PalArray {
  void* vtbl;
  uint32_t size;
  uint32_t* data;
  uint32_t dummy;
};

// excal_pal::Array<unsigned>::operator[]（0x16228）
uint32_t* arrayAt(PalArray* a, uint32_t index) {
  uint32_t size = a->size;
  int32_t err = 0;
  if (size < index) {
    sLog(kPalCppFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
    size = a->size;
    err = -0x67;
  }
  if (size == 0 || a->data == nullptr) {
    sLog(kPalCppFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
  } else if (err >= 0) {
    return a->data + index;
  }
  return &a->dummy;
}

// ── excal_pal::PtrList / PtrLockList（原版模板，未匯出） ──
struct PtrNode {
  void* vtbl;
  void* ptr;
  PtrNode* next;
  PtrNode* prev;
};
struct PtrList {
  void* vtbl;
  uint32_t count;
  PtrNode* head;
  PtrNode* tail;
};

// PtrList<T>::insertNode（0x281de）中 pushLast 會走到的部分（index == count）。
// index 0 且串列為空 → head＝tail＝node；index == count（非 0）→ 接在 tail 後。
int32_t listInsertAtEnd(PtrList* list, PtrNode* node) {
  uint32_t index = list->count;
  PtrNode** slot;
  if (index == 0) {
    slot = &list->head;
    if (*slot == nullptr) {
      list->head = node;
      slot = &list->tail;
    } else {
      node->next = *slot;
      (*slot)->prev = node;
    }
  } else {
    slot = &list->tail;
    if (*slot == nullptr) {
      list->head = node;
    } else {
      node->prev = *slot;
      (*slot)->next = node;
    }
  }
  *slot = node;
  list->count++;
  return 0;
}

// PtrList<ReqCtrl::SyncPostCap>::pushLast（0x28504）
int32_t listPushLast(PtrList* list, void* item) {
  if (item == nullptr) return -0x67;
  PtrNode* node = static_cast<PtrNode*>(operator new(sizeof(PtrNode)));
  node->ptr = item;
  node->next = nullptr;
  node->prev = nullptr;
  node->vtbl = sSyncPostCapNodeVtbl;
  return listInsertAtEnd(list, node);
}

// PtrLockList<ReqCtrl::SyncPostCap>::pushLast（0x1e7e4）：+4 Mutex，+0x8c PtrList
int32_t lockListPushLast(void* lockList, void* item) {
  uint8_t lock[8];
  sLockCtor(lock, static_cast<uint8_t*>(lockList) + 4);
  int32_t r = listPushLast(reinterpret_cast<PtrList*>(static_cast<uint8_t*>(lockList) + 0x8c), item);
  sLockDtor(lock);
  return r;
}

// CaptureReq 虛擬函式
inline void* capGetBuffer(void* req, int slot) { return vfn<void* (*)(void*, int)>(req, 0x5c)(req, slot); }
inline int64_t capGetId(void* req) { return vfn<int64_t (*)(void*)>(req, 0x30)(req); }
inline void capSetState(void* req, int s) { vfn<void (*)(void*, int)>(req, 0x24)(req, s); }

// ReqCtrl 虛擬函式：getBufId
inline uint32_t getBufId(void* self, uint32_t n) { return vfn<uint32_t (*)(void*, uint32_t)>(self, 0xf8)(self, n); }

// 【新功能，非原版】app 的 RAW buffer 所在的 CaptureReq 槽（StreamType 4，由 HAL 端 CapReq::init 放入）。
constexpr int kRawSlot = 4;

// 【新功能，非原版】依 registerBuffersForSnapshot（0x1ef28）的寫法，把一個外部 buffer 登記到 BufMgr：
// bufMgr->vtbl[0xb4](bufMgr, getBufId(id), Array<unsigned>*)。BufMgr 在呼叫內自行複製陣列內容
// （原版呼叫後立即釋放陣列），所以這裡用堆疊上的單元素陣列。
int32_t registerOne(void* self, void* bufMgr, uint32_t id, void* buf) {
  uint32_t one = reinterpret_cast<uint32_t>(buf);
  PalArray arr = {sArrayImageBufVtbl, 1, &one, 0};
  using Register_t = int32_t (*)(void*, uint32_t, PalArray*);
  return vfn<Register_t>(bufMgr, 0xb4)(bufMgr, getBufId(self, id), &arr);
}

}  // namespace

// excalibur::ReqCtrl::startSnapshotInternal(excalibur::CaptureReq*)（0x1da5c）
extern "C" __attribute__((visibility("default"))) uint32_t ReqCtrl_startSnapshotInternal(void* self, void* req)
    __asm__("_ZN9excalibur7ReqCtrl21startSnapshotInternalEPNS_10CaptureReqE");

extern "C" uint32_t ReqCtrl_startSnapshotInternal(void* self, void* req) {
  if (!resolveAll()) return static_cast<uint32_t>(-0x6f);

  // 【新功能，非原版】RAW10 給 app：
  // 原版的 RAW 旗標（+0x1356a）只在 startInternal 由 DebugMgr::isRawEnabled() 寫入，量產版恆為 0。
  // 改成每次拍照依請求是否帶 app 的 RAW buffer（槽 kRawSlot）決定，並只走主 RAW（模式 0）。
  // 讀這兩個欄位的 startSnapshotForHalCtrl／execActionForCapSync／stop*SnapshotFor* 都在本函式之後執行，
  // 下次拍照前會被重新設定。沒有 RAW buffer 時寫 0，與量產版原本的值相同，不影響既有流程。
  void* appRaw = capGetBuffer(req, kRawSlot);
  auto& rawEnabled = field<uint8_t>(self, 0x1356a);
  rawEnabled = 0;

  EXC_LOG(self, 0x107f, 1, 0x40, "[Snapshot] start");

  uint32_t* cap = static_cast<uint32_t*>(sAlloc(0, 0x178, kFile, 0x1081, 0));
  uint32_t r;
  if (cap == nullptr) {
    r = static_cast<uint32_t>(-0x66);
    sNotifyCaptureResultEvt(self, -0x66, req);
  } else {
    cap[1] = reinterpret_cast<uint32_t>(req);
    memset(cap + 2, 0, 0x6c);
    memset(cap + 0x20, 0, 0xf8);
    sStopStreamVideoSnapshot(self);

    if (capGetBuffer(req, 3) != nullptr) {
      cap[0xc] = 1;
      cap[0xd] = reinterpret_cast<uint32_t>(capGetBuffer(req, 3));
      EXC_LOG(self, 0x10a0, 1, 0x40, "Buffer(Snapshot  : %p).", reinterpret_cast<void*>(cap[0xd]));
    }
    if (capGetBuffer(req, 0) != nullptr) {
      cap[3] = 1;
      cap[4] = reinterpret_cast<uint32_t>(capGetBuffer(req, 0));
      EXC_LOG(self, 0x10a5, 1, 0x40, "Buffer(Thumbnail1: %p).", reinterpret_cast<void*>(cap[4]));
    }
    if (capGetBuffer(req, 1) != nullptr) {
      cap[6] = 1;
      cap[7] = reinterpret_cast<uint32_t>(capGetBuffer(req, 1));
      EXC_LOG(self, 0x10aa, 1, 0x40, "Buffer(Thumbnail2: %p).", reinterpret_cast<void*>(cap[7]));
    }
    if (capGetBuffer(req, 2) != nullptr) {
      cap[9] = 1;
      cap[10] = reinterpret_cast<uint32_t>(capGetBuffer(req, 2));
      EXC_LOG(self, 0x10af, 1, 0x40, "Buffer(Thumbnail3: %p).", reinterpret_cast<void*>(cap[10]));
    }

    uint8_t* snapCfg = field<uint8_t*>(self, 0x5090);
    field<int32_t>(snapCfg, 0xb8) = -1;
    field<int32_t>(snapCfg, 0xbc) = -1;

    r = static_cast<uint32_t>(sRequestSync(self, 3, 2));
    if (static_cast<int32_t>(r) >= 0) {
      r = static_cast<uint32_t>(sStartSnapshotForSnapshotCtrl(self, capGetId(req)));
      if (static_cast<int32_t>(r) >= 0) {
        EXC_LOG(self, 0x10ba, 1, 0x40, "Running snapshot: pReq = %p, id = %lld", req,
                static_cast<long long>(capGetId(req)));
        capSetState(req, 2);
        lockListPushLast(static_cast<uint8_t*>(self) + 0x5334, cap);

        if (appRaw != nullptr) {
          // 【新功能，非原版】以拍照條件中的感光元件輸出尺寸檢查外部 buffer。
          // 多幀或不同尺寸時保留 JPEG，由 HAL 回報 RAW buffer 錯誤。
          struct Size { uint32_t width; uint32_t height; };
          Size size;
          vfn<void (*)(Size*, void*)>(appRaw, 0x24)(&size, appRaw);
          if (size.width == field<uint32_t>(self, 0x4c1c) &&
              size.height == field<uint32_t>(self, 0x4c20) &&
              field<uint32_t>(self, 0x4c58) == 1) {
            rawEnabled = 1;
            field<uint32_t>(self, 0x13570) = 0;
          } else {
            appRaw = nullptr;
          }
        }
        if (rawEnabled == 0 && field<int32_t>(self, 0x4c2c) != 1) {
          return r;
        }
        void* bufMgr = field<void*>(self, 0x770);
        using Alloc_t = int32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                                    uint32_t);
        using GetBuffers_t = int32_t (*)(void*, uint32_t, PalArray*);
        uint32_t mode = field<uint32_t>(self, 0x13570);

        if ((mode | 2) == 2) {
          if (appRaw != nullptr) {
            // 【新功能，非原版】以 app 的 RAW10 buffer 取代內部配置：登記（+0xb4）到 id 0x11。
            // 之後 startSnapshotForHalCtrl 取 id 0x11 送 HalCtrl 埠 0x1e，
            // stopSnapshotForSnapshotCtrl 以 +0xb8 依 id 釋放（登記與配置共用）。
            if (registerOne(self, bufMgr, 0x11, appRaw) < 0) {
              rawEnabled = 0;
              return r;
            }
          } else {
            r = static_cast<uint32_t>(vfn<Alloc_t>(bufMgr, 0xb0)(bufMgr, getBufId(self, 0x11),
                                                                   field<uint32_t>(self, 0x4c58),
                                                                   field<uint32_t>(self, 0x4c1c),
                                                                   field<uint32_t>(self, 0x4c20), 0x100000, 1, 0, 0));
          }
          if (static_cast<int32_t>(r) < 0) {
            EXC_LOG(self, 0x10ca, 0x200, 1, "Fail size = %dx%d", field<uint32_t>(self, 0x4c1c),
                    field<uint32_t>(self, 0x4c20));
          } else if (field<uint8_t>(self, 0x1356a) != 0) {
            PalArray arr = {sArrayImageBufVtbl, 0, nullptr, 0};
            sMemSet(&arr.dummy, 0, 4);
            vfn<GetBuffers_t>(bufMgr, 0xbc)(bufMgr, getBufId(self, 0x11), &arr);
            cap[0x20] = arr.size;
            for (uint32_t i = 0; i < arr.size; i++) {
              cap[0x22 + i * 3] = 1;
              cap[0x23 + i * 3] = *arrayAt(&arr, i);
              EXC_LOG(self, 0x10d4, 1, 0x40, "Buffer(RAW[%d]: %p).", i, reinterpret_cast<void*>(cap[0x23 + i * 3]));
            }
            arr.vtbl = sArrayImageBufVtbl;
            if (arr.data != nullptr) {
              sFree(arr.data, 0);
              arr.size = 0;
              arr.data = nullptr;
            }
          }
          mode = field<uint32_t>(self, 0x13570);
        }

        if (mode - 1 < 2) {
          if (static_cast<int32_t>(r) >= 0) {
            r = static_cast<uint32_t>(vfn<Alloc_t>(bufMgr, 0xb0)(bufMgr, getBufId(self, 0x12),
                                                                   field<uint32_t>(self, 0x4c58),
                                                                   field<uint32_t>(self, 0x4c24),
                                                                   field<uint32_t>(self, 0x4c28), 0x100000, 1, 0,
                                                                   0));
            if (static_cast<int32_t>(r) >= 0) {
              if (field<uint8_t>(self, 0x1356a) == 0) return r;
              PalArray arr = {sArrayImageBufVtbl, 0, nullptr, 0};
              sMemSet(&arr.dummy, 0, 4);
              vfn<GetBuffers_t>(bufMgr, 0xbc)(bufMgr, getBufId(self, 0x12), &arr);
              cap[0x3f] = arr.size;
              for (uint32_t i = 0; i < arr.size; i++) {
                cap[0x41 + i * 3] = 1;
                cap[0x42 + i * 3] = *arrayAt(&arr, i);
                EXC_LOG(self, 0x10ec, 1, 0x40, "Buffer(SUB RAW[%d]: %p).", i,
                        reinterpret_cast<void*>(cap[0x42 + i * 3]));
              }
              arr.vtbl = sArrayImageBufVtbl;
              if (arr.data != nullptr) {
                sFree(arr.data, 0);
                arr.size = 0;
                arr.data = nullptr;
              }
              if (static_cast<int32_t>(r) >= 0) return r;
            } else {
              EXC_LOG(self, 0x10e2, 0x200, 1, "Fail size = %dx%d", field<uint32_t>(self, 0x4c24),
                      field<uint32_t>(self, 0x4c28));
            }
          }
        } else if (static_cast<int32_t>(r) >= 0) {
          return r;
        }
      }
    }
    // 失敗：標記並（再次）放入 SyncPostCap 串列，讓 tryCompletionForCapRequest 收尾
    reinterpret_cast<uint8_t*>(cap)[0x78] = 1;
    cap[0] = r;
    cap[1] = reinterpret_cast<uint32_t>(req);
    lockListPushLast(static_cast<uint8_t*>(self) + 0x5334, cap);
    sTryCompletionForCapRequest(self, 0);
  }
  sStopSnapshotInternal(self);
  return r;
}

// 【新功能，非原版】Camera2 的 RAW10 已由 capture progress 回傳，不交給除錯資料收集。
// 原版 execActionForCapSync（0x1b3dc）的呼叫為 addRawData(this+0x13584, cap[0xd] 拍照主圖, cap[0x23] RAW)，
// 且只在 RAW 旗標（+0x1356a）打開時呼叫。量產版的旗標只會由本 shim 的 startSnapshotInternal 打開，
// 所以走到這裡一定是 app RAW；直接略過，不讀任何 buffer 的 vtable。
// （先前版本把第一個 ImageBuf 當成 RAW、呼叫其 vtable+0x2c，遇到主圖 buffer 會跳錯函式而 SIGSEGV。）
extern "C" __attribute__((visibility("default"))) void ReqCtrl_addRawData(void* debug, void* snapshot, void* raw)
    __asm__("_ZN9excalibur7ReqCtrl5Debug10addRawDataEPNS_8ImageBufES3_");

extern "C" void ReqCtrl_addRawData(void* /*debug*/, void* /*snapshot*/, void* /*raw*/) {}
