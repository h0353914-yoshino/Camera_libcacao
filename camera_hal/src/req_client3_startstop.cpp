// ReqClient3 的 start／stop 命令處理（doStart、doStop）：依原廠 0x3e624、0x3e8bc 改寫。
#include <cstddef>
#include <cstdint>

#include "camhal_log.h"
#include "excal_iface.h"
#include "req_client3.h"

extern "C" {
extern const uint8_t kArrayAutoLockVtbl[]
    __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur11AutoLockReqEEE");

// 原廠的 lifted 函式（隱藏符號，仍在 lifted_misc.cpp／lifted_rc3.cpp）。
// rc_490ec：ReqCtrlCancelCmd 建構（C2）。
void rc3ReqCtrlCancelCmdC2(void* self) __asm__("rc_490ec") __attribute__((visibility("hidden")));
// rc_1fd78：PtrLockList::removeAll。
void rc3RemoveAll(void* list) __asm__("rc_1fd78") __attribute__((visibility("hidden")));
// rc_58604：PtrLockList<AutoLockReq>::get(ListPos, pred, data, j, Array* out)，結果寫入 out。
void rc3AutoLockListGet(void* list, uint32_t pos, uint32_t pred, uint32_t data, uint32_t j,
                        void* out) __asm__("rc_58604") __attribute__((visibility("hidden")));
// rc_49824：excal_pal::Array<T*>::operator[](j)，回傳元素槽位的位址。
void** rc3ArrayAt(void* arr, uint32_t idx) __asm__("rc_49824")
    __attribute__((visibility("hidden")));

// 原廠 excalibur 介面與 PAL，以符號名綁定（本庫不建構這些類別）。
void* rc3SystemGetCtrl(const char* name, uint32_t id)
    __asm__("_ZN9excalibur6System7getCtrlEPKcj");
int32_t rc3CompAddEventListener(void* comp, void* listener, void* data)
    __asm__("_ZN9excalibur8CompBase16addEventListenerEPNS_20ICBCompEventListenerEPv");
void rc3CompRemoveEventListener(void* comp, void* listener)
    __asm__("_ZN9excalibur8CompBase19removeEventListenerEPNS_20ICBCompEventListenerE");
void rc3CompFlush(void* comp) __asm__("_ZN9excalibur8CompBase5flushEv");
int32_t rc3SendCommand(void* comp, void* cmd)
    __asm__("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");
void rc3MsgBaseD2(void* self) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void rc3ConditionSignal(void* self) __asm__("_ZN9excal_pal9Condition6signalEv");
void rc3PalTimeSleep(uint32_t sec, uint32_t nsec) __asm__("PAL_TimeSleep");
void rc3PalMemSet(void* dst, int value, uint32_t size) __asm__("PAL_MemSet");
}  // extern "C"

#define RC3_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"
// 與 req_client3_mid.cpp 相同的 log 巨集：prefix 為 "[%-4.4s] [%-15.15s %03u] "。
__attribute__((always_inline)) static inline excalibur::ILogger* rc3Logger(const void* self) {
    return static_cast<const excalibur::ObjectIface*>(self)->getLogger();
}
#define RC3_LOG(self, line, fmt, ...)                                                        \
    do {                                                                                     \
        if (!rc3Logger(self)) {                                                              \
            PAL_LogPrint(RC3_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                      \
        } else if (rc3Logger(self)->isLogEnabled(1u, 0)) {                                   \
            const void* tag_ = rc3Logger(self)->getModuleName(0);                            \
            const void* name_ = rc3Logger(self)->getLogName();                               \
            const uint32_t tid_ = rc3Logger(self)->getInstanceId();                          \
            PAL_LogPrint(RC3_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt, tag_,    \
                         name_, tid_, ##__VA_ARGS__);                                        \
        }                                                                                    \
    } while (0)

namespace camerahal {
namespace {

// 以原廠 vtable 偏移呼叫虛擬函式（槽位的名稱未還原，偏移取自反組譯）。
template <typename... A>
uint32_t vcall(void* obj, uint32_t off, A... args) {
    void* vptr = *reinterpret_cast<void**>(obj);
    auto fn = *reinterpret_cast<uint32_t (**)(void*, A...)>(static_cast<uint8_t*>(vptr) + off);
    return fn(obj, args...);
}

// 欄位偏移（ReqClient3 內未還原的成員以偏移存取，與 req_client3_mid.cpp 相同做法）。
constexpr size_t kOffStarted = 0xa34;         // u8：已啟動旗標（start 設 1、stop 設 0）
constexpr size_t kOffComp = 0xa38;            // CompBase*：由 System::getCtrl 取得
constexpr size_t kOffListener = 0xa8;         // ICBCompEventListener 子物件（this + 0xa8）
constexpr size_t kOffCtrlId = 0x424;          // u32：getCtrl 的第二參數
constexpr size_t kOffUnkD50 = 0xd50;          // u32：start 成功時清零
constexpr size_t kOffSnapshotReq = 0xd4c;     // 快照請求物件（vt+0x28 回傳 3 代表 State_Complete）
constexpr size_t kOffD48 = 0xd48;             // 未還原物件（stop 時以 vt+0xc 釋放）
constexpr size_t kOffAutoLockPending = 0xca0; // 非空時 stop 需取消 AutoLock 請求
constexpr size_t kOffAutoLockList = 0xc10;    // PtrLockList<AutoLockReq>
constexpr size_t kOffSnapshotList = 0xcac;    // PtrLockList<SnapshotReq>
constexpr size_t kOffCapList0 = 0xa3c;        // PtrLockList<CapReq>
constexpr size_t kOffCapList1 = 0xad8;        // PtrLockList<CapReq>
constexpr size_t kOffCapList2 = 0xb74;        // PtrLockList<CapReq>
constexpr size_t kOffCleanupPtr = 0x7c68;     // u32：stop 時交給 vt+0xa4 處理後清零
constexpr size_t kOffMutex = 0x920;           // excal_pal::Mutex
constexpr size_t kOffCond = 0x9a8;            // excal_pal::Condition
constexpr uint32_t kSleepNs = 0x989680u;      // 10,000,000：每次等待的睡眠參數
constexpr uint32_t kWaitLimit = 0x32u;        // 等待次數上限（50）

// 堆疊上的 ReqCtrlCancelCmd：MsgBase 佔 0xb0 位元組，其後 0xb0 為命令型別。
struct StackCmd {
    uint8_t mBase[0xb0];  // 0x00：vptr 與 MsgBase 欄位
    uint32_t mType;       // 0xb0：命令型別（stop 的快照段為 2，AutoLock 段為 1）
};
static_assert(sizeof(StackCmd) == 0xb4, "StackCmd 大小須為 0xb4");
static_assert(offsetof(StackCmd, mType) == 0xb0, "StackCmd::mType");

// 堆疊上的 excal_pal::Array<AutoLockReq*>（原廠 sp+0x1c～sp+0x2b）。
struct StackArr {
    const void* mVptr;  // 0x00：Array 的 vptr（vtbl + 8）
    uint32_t mCount;    // 0x04：元素數量
    void* mData;        // 0x08：元素陣列（以 PAL_MemFreeEx 釋放）
    uint32_t mUnk0c;    // 0x0c：未還原欄位（PAL_MemSet 清為 0）
};
static_assert(sizeof(StackArr) == 0x10, "StackArr 大小須為 0x10");
static_assert(offsetof(StackArr, mCount) == 0x04, "StackArr::mCount");
static_assert(offsetof(StackArr, mData) == 0x08, "StackArr::mData");
static_assert(offsetof(StackArr, mUnk0c) == 0x0c, "StackArr::mUnk0c");

inline void* fieldPtr(void* self, size_t off) { return static_cast<uint8_t*>(self) + off; }

// 釋放堆疊陣列的元素緩衝區（原廠以 PAL_MemFreeEx 釋放後把計數與指標清為 0）。
void freeArr(StackArr& arr) {
    if (arr.mData != nullptr) {
        PAL_MemFreeEx(arr.mData, 0);
        arr.mCount = 0;
        arr.mData = nullptr;
    }
}

// stop 的快照段（原廠 0x3e8bc 開頭至 L3e9a8）：快照請求仍存在時送取消命令，等待其完成。
void waitSnapshotCancel(void* self) {
    if (ld<void*>(self, kOffSnapshotReq) == nullptr) {
        return;
    }
    StackCmd cmd;
    rc3ReqCtrlCancelCmdC2(&cmd);
    cmd.mType = 2;
    rc3SendCommand(ld<void*>(self, kOffComp), &cmd);

    uint32_t cnt = 1;  // 迴圈計數（原廠 r5）
    uint32_t r0;
    for (;;) {
        if (vcall(ld<void*>(self, kOffSnapshotReq), 0x28) == 3) {
            r0 = cnt;
            break;
        }
        rc3PalTimeSleep(0, kSleepNs);
        const uint32_t old = cnt;
        cnt = old + 1;
        if (old >= kWaitLimit) {  // 無號比較：原廠 c 旗標
            r0 = cnt;
            break;
        }
    }
    if (r0 == kWaitLimit) {
        RC3_LOG(self, 1309, "Cancel ReqType_Snapshot State_Complete wait time out");
    }
    rc3MsgBaseD2(&cmd);
}

// stop 的 AutoLock 段（原廠 L3e9ae～L3eb00）：有待取消的 AutoLock 請求時送命令，並等待完成。
void waitAutoLockCancel(void* self) {
    if (ld<void*>(self, kOffAutoLockPending) == nullptr) {
        return;
    }
    void* list = fieldPtr(self, kOffAutoLockList);
    StackCmd cmd;
    rc3ReqCtrlCancelCmdC2(&cmd);
    cmd.mType = 1;
    rc3SendCommand(ld<void*>(self, kOffComp), &cmd);

    uint32_t cnt = 1;  // 迴圈計數（原廠 r5）
    uint32_t r0;
    for (;;) {
        StackArr arr;
        arr.mCount = 0;
        arr.mData = nullptr;
        arr.mVptr = kArrayAutoLockVtbl + 8;
        rc3PalMemSet(&arr.mUnk0c, 0, 4);
        rc3AutoLockListGet(list, 0, 0, 0, 0, &arr);

        if (arr.mCount != 0) {
            uint32_t ready = 0;  // 狀態為 3 的元素數（原廠 r9）
            for (uint32_t j = 0; j < arr.mCount; ++j) {
                void** slot = rc3ArrayAt(&arr, j);
                if (vcall(*slot, 0x28) == 3) {
                    ++ready;
                }
            }
            if (ready != arr.mCount) {
                // 尚未全部完成：睡眠後釋放陣列，計數加一（原廠 L3ea54）。
                rc3PalTimeSleep(0, kSleepNs);
                arr.mVptr = kArrayAutoLockVtbl + 8;
                freeArr(arr);
                const uint32_t old = cnt;
                cnt = old + 1;
                if (old < kWaitLimit) {
                    continue;  // 回到原廠 L3e9e4 重新查詢
                }
                r0 = cnt;
                break;
            }
        }
        // 原廠 L3ea5e：全部完成或沒有元素，釋放陣列後結束（計數不增加）。
        arr.mVptr = kArrayAutoLockVtbl + 8;
        freeArr(arr);
        r0 = cnt;
        break;
    }
    if (r0 == kWaitLimit) {
        RC3_LOG(self, 1333, "Cancel ReqType_AutoLock State_Complete wait time out");
    }
    rc3MsgBaseD2(&cmd);
}

// stop 的清理段（原廠 L3eb06～L3eb88 之前）：釋放請求物件、清空佇列、移除事件監聽。
void teardownStopped(void* self) {
    void* d48 = ld<void*>(self, kOffD48);
    if (d48 != nullptr) {
        vcall(d48, 0xc);
    }
    st<void*>(self, kOffD48, nullptr);

    void* snap = ld<void*>(self, kOffSnapshotReq);
    if (snap != nullptr) {
        vcall(snap, 0xc);
    }
    st<void*>(self, kOffSnapshotReq, nullptr);

    rc3RemoveAll(fieldPtr(self, kOffAutoLockList));
    rc3RemoveAll(fieldPtr(self, kOffSnapshotList));
    rc3RemoveAll(fieldPtr(self, kOffCapList0));
    rc3RemoveAll(fieldPtr(self, kOffCapList1));
    rc3RemoveAll(fieldPtr(self, kOffCapList2));

    rc3CompRemoveEventListener(ld<void*>(self, kOffComp), fieldPtr(self, kOffListener));
    rc3CompFlush(ld<void*>(self, kOffComp));
    st<void*>(self, kOffComp, nullptr);

    const uint32_t cleanup = ld<uint32_t>(self, kOffCleanupPtr);
    if (cleanup == 0) {
        return;
    }
    vcall(self, 0xa4, cleanup, static_cast<uint32_t>(-108));
    st<uint32_t>(self, kOffCleanupPtr, 0);
}

}  // namespace

// 原廠 0x3e624：處理 start 命令。
// 已啟動時記錄「Error, Bussy.」並回傳 -107；否則取得控制元件、加入事件監聽，成功時設為已啟動。
int32_t ReqClient3::doStart(excalibur::MsgBase* /*msg*/) {
    int32_t ret;
    if (ld<uint8_t>(this, kOffStarted) != 0) {
        RC3_LOG(this, 1264, "Error, Bussy.");
        ret = -107;
    } else {
        void* comp = rc3SystemGetCtrl("ReqCtrl", ld<uint32_t>(this, kOffCtrlId));
        st<void*>(this, kOffComp, comp);
        if (comp == nullptr) {
            RC3_LOG(this, 1276, "Error, No memory.");
            ret = -102;
        } else {
            const int32_t r = rc3CompAddEventListener(comp, fieldPtr(this, kOffListener), nullptr);
            if (r <= -1) {
                RC3_LOG(this, 1273, "addEventListener failed.");
                RC3_LOG(this, 1286, "reserveCamera failed. (%p)", ld<void*>(this, kOffComp));
                return r;
            }
            st<uint32_t>(this, kOffUnkD50, 0);
            st<uint8_t>(this, kOffStarted, 1);
            rc3CompFlush(comp);
            return r;
        }
    }
    RC3_LOG(this, 1286, "reserveCamera failed. (%p)", ld<void*>(this, kOffComp));
    return ret;
}

// 原廠 0x3e8bc：處理 stop 命令。
// 未啟動時直接跳到收尾；已啟動時依序等待快照與 AutoLock 請求完成、清理後才清除已啟動旗標。
int32_t ReqClient3::doStop(excalibur::MsgBase* /*msg*/) {
    void* self = this;
    if (ld<uint8_t>(self, kOffStarted) != 0) {
        waitSnapshotCancel(self);
        waitAutoLockCancel(self);
        teardownStopped(self);
    }
    st<uint8_t>(self, kOffStarted, 0);
    {
        excal_pal::AutoLock lock(*reinterpret_cast<excal_pal::Mutex*>(
            static_cast<uint8_t*>(self) + kOffMutex));
        rc3ConditionSignal(fieldPtr(self, kOffCond));
    }
    return 0;
}

}  // namespace camerahal
