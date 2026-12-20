// ReqClient3 的 flush 相關成員：doSendFlushCmd（原廠 0x46284）與 flushInternal（原廠 0x48a10）。
// configureStreams（0x49258）與 updateStreamSetting（0x49928）尚未重建，仍為 lifted 版本。
#include <cstddef>
#include <cstdint>

#include "camhal_log.h"
#include "excal_iface.h"
#include "req_client3.h"

extern "C" {
// 原廠 ReqCtrlCancelCmd 建構子（lifted 版，hidden；0x490ec）：會把 type 設為 4
void rc3ReqCtrlCancelCmdC2(void* self) __asm__("rc_490ec") __attribute__((visibility("hidden")));
// 原廠 excalibur::MsgBase 解構子（只做 MsgBase 部分，與原廠 D2 相同）
void rc3MsgBaseD2(void* self) __asm__("_ZN9excalibur7MsgBaseD2Ev");
// 原廠 excalibur::CompBase::sendCommand
int32_t rc3SendCommand(void* comp, void* cmd)
        __asm__("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");
// 原廠 excal_pal::Condition::signal
void rc3ConditionSignal(void* self) __asm__("_ZN9excal_pal9Condition6signalEv");
// 原廠 Array<CapReq*>::operator[]（lifted 版，hidden；0x49824）
camerahal::ReqClient3::CapReq** rc3CapReqArrayAt(void* array, uint32_t index)
        __asm__("rc_49824") __attribute__((visibility("hidden")));
// 原廠 PtrLockList<CapReq>::pop(ListPos, cmp, userData, count, Array<CapReq*>*)（lifted，0x58804）
void rc3CapReqListPop(void* list, uint32_t pos, void* cmp, void* userData, uint32_t count,
                      void* array) __asm__("rc_58804") __attribute__((visibility("hidden")));
// 原廠 PtrLockList<CapReq>::popRoot()（lifted，0x46658）
camerahal::ReqClient3::CapReq* rc3CapReqListPopRoot(void* list)
        __asm__("rc_46658") __attribute__((visibility("hidden")));
// 原廠 PtrLockList<CapReq>::pushLast(CapReq*)（lifted，0x496cc）
int32_t rc3CapReqListPushLast(void* list, camerahal::ReqClient3::CapReq* req)
        __asm__("rc_496cc") __attribute__((visibility("hidden")));
// 原廠 PtrLockList<SnapshotReq>::pushLast(SnapshotReq*)（lifted，0x49120）
int32_t rc3SnapshotListPushLast(void* list, uint32_t req)
        __asm__("rc_49120") __attribute__((visibility("hidden")));
// 原廠 PAL 記憶體釋放
void rc3PalMemFree(void* p) __asm__("PAL_MemFreeEx");
// 原廠 Array<CapReq*> 的 vtable（只用於設定 vptr，與原廠局部物件相同）
extern const uint8_t kCapReqArrayVtbl[]
        __asm__("_ZTVN9excal_pal5ArrayIPN9camerahal10ReqClient36CapReqEEE");
}  // extern "C"

#define RC3F_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"

namespace camerahal {
namespace {

// 與 req_client3_mid.cpp 相同的 log 巨集：prefix 為 "[%-4.4s] [%-15.15s %03u] "。
__attribute__((always_inline)) inline excalibur::ILogger* rc3fLogger(const void* self) {
    return static_cast<const excalibur::ObjectIface*>(self)->getLogger();
}
#define RC3F_LOG(self, line, fmt, ...)                                                      \
    do {                                                                                     \
        if (!rc3fLogger(self)) {                                                             \
            PAL_LogPrint(RC3F_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                     \
        } else if (rc3fLogger(self)->isLogEnabled(1u, 0)) {                                  \
            const void* tag_ = rc3fLogger(self)->getModuleName(0);                           \
            const void* name_ = rc3fLogger(self)->getLogName();                              \
            const uint32_t tid_ = rc3fLogger(self)->getInstanceId();                         \
            PAL_LogPrint(RC3F_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt, tag_,   \
                         name_, tid_, ##__VA_ARGS__);                                        \
        }                                                                                    \
    } while (0)

// 以 vtable 槽位 0x0c（destroyDeleting_，與原廠相同）刪除 CapReq；vptr 位於物件偏移 0。
void destroyCapReq(ReqClient3::CapReq* req) {
    const uint8_t* vptr = *reinterpret_cast<const uint8_t* const*>(req);
    auto slot = *reinterpret_cast<void (* const*)(void*)>(vptr + 0xc);
    slot(req);
}

// 原廠局部的 ReqCtrlCancelCmd 物件：MsgBase（0xb0 位元組）加上 type 欄位，共 0xb4 位元組。
struct CancelCmd {
    uint8_t mBase[0xb0];
    uint32_t mType;  // 0xb0：送出前由呼叫端設定（doSendFlushCmd 為 3，flushInternal 為 2）
};
static_assert(sizeof(CancelCmd) == 0xb4, "CancelCmd 大小須為 0xb4");

// 原廠局部的 Array<CapReq*>（0x10 位元組）：vptr、size、data、capacity。
struct CapReqArray {
    const void* vptr;
    uint32_t size;
    void* data;
    uint32_t capacity;
};
static_assert(sizeof(CapReqArray) == 0x10, "CapReqArray 大小須為 0x10");

// 以原廠位址存取 PtrLockList<CapReq>／PtrLockList<SnapshotReq>（欄位未於標頭宣告）。
void* rawAt(ReqClient3* self, uintptr_t off) {
    return reinterpret_cast<uint8_t*>(self) + off;
}

}  // namespace

// 原廠 0x46284：送出 type 3 的 ReqCtrlCancelCmd（mReady 非零時），否則記錄「Error, Not ready.」，
// 之後呼叫 flushInternal。回傳值為 -101（未就緒）或 0（已送出）。
int32_t ReqClient3::doSendFlushCmd(excalibur::MsgBase* msg) {
    (void)msg;  // 原廠未使用此參數
    int32_t ret;
    if (mReady != 0) {
        CancelCmd cmd;
        rc3ReqCtrlCancelCmdC2(&cmd);
        cmd.mType = 3;
        rc3SendCommand(mComp, &cmd);
        rc3MsgBaseD2(&cmd);
        ret = 0;
    } else {
        RC3F_LOG(this, 2967, "Error, Not ready.");
        ret = -101;
    }
    flushInternal();
    return ret;
}

// 原廠 0x48a10：把待處理列表（0xad8）全部取出，逐一把 CapReq 移到 progress 列表（0xb74），
// 並在 snapshot 計數歸零時送出 type 2 的 ReqCtrlCancelCmd；最後清空 pending 列表（0xa3c）
// 並通知 error／result，再以 0x920 的 mutex 保護 signal 0x9a8 的 condition。
void ReqClient3::flushInternal() {
    CapReqArray arr;
    arr.vptr = static_cast<const uint8_t*>(kCapReqArrayVtbl) + 8;
    arr.size = 0;
    arr.data = nullptr;
    arr.capacity = 0;

    rc3CapReqListPop(rawAt(this, 0xad8), 0, nullptr, nullptr, 0, &arr);
    if (arr.size != 0) {
        CancelCmd cmd;
        uint32_t i = 0;
        do {
            CapReq* req = *rc3CapReqArrayAt(&arr, i);
            if (req == nullptr) {
                ++i;
                continue;
            }
            // 原廠：W(req+0x1dc) 非零時送 error(type 1) 後再送 result(flag 1)；
            // 為零時只送 error(type 2)。stream 皆為 null。
            if (req->mUnk1dc != 0) {
                notifyErrorEvt(ErrorMsg::ErrorType(1), req, nullptr);
                req = *rc3CapReqArrayAt(&arr, i);
                notifyResultEvt(req, 1);
            } else {
                notifyErrorEvt(ErrorMsg::ErrorType(2), req, nullptr);
            }
            req = *rc3CapReqArrayAt(&arr, i);
            if (req->mNormalSnapshot != 0 && mSnapshotPending != 0) {
                // 原廠：計數器飽和減一（有號比較，小於 1 時設為 0）
                const int32_t cnt = static_cast<int32_t>(mSnapshotCount);
                const uint32_t next = cnt >= 1 ? static_cast<uint32_t>(cnt - 1) : 0u;
                mSnapshotCount = next;
                if (next == 0) {
                    rc3ReqCtrlCancelCmdC2(&cmd);
                    cmd.mType = 2;
                    rc3SendCommand(mComp, &cmd);
                    const int32_t ret =
                        rc3SnapshotListPushLast(rawAt(this, 0xcac), mSnapshotPending);
                    if (ret < 0) {
                        RC3F_LOG(this, 6283, "pushLast failed.");
                    }
                    mSnapshotPending = 0;
                    rc3MsgBaseD2(&cmd);
                }
            }
            req = *rc3CapReqArrayAt(&arr, i);
            rc3CapReqListPushLast(rawAt(this, 0xb74), req);
            ++i;
        } while (i < arr.size);
    }

    // 待處理列表（0xa3c）：逐一 popRoot 後通知 error 與 result，並釋放該 CapReq。
    uint32_t pending = mPendingQSize;
    while (pending != 0) {
        for (uint32_t k = 0; k != pending; ++k) {
            CapReq* req = rc3CapReqListPopRoot(rawAt(this, 0xa3c));
            if (req == nullptr) {
                continue;
            }
            notifyErrorEvt(ErrorMsg::ErrorType(1), req, nullptr);
            notifyResultEvt(req, 1);
            destroyCapReq(req);
        }
        pending = mPendingQSize;
    }

    {
        excal_pal::AutoLock lock(*static_cast<excal_pal::Mutex*>(rawAt(this, 0x920)));
        rc3ConditionSignal(rawAt(this, 0x9a8));
    }

    // 局部 Array 的解構（原廠內聯）：重設 vptr，釋放 data 並清空。
    arr.vptr = static_cast<const uint8_t*>(kCapReqArrayVtbl) + 8;
    if (arr.data != nullptr) {
        rc3PalMemFree(arr.data);
        arr.size = 0;
        arr.data = nullptr;
    }
}

}  // namespace camerahal
