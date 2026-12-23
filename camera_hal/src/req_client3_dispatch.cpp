// ReqClient3 的請求分派成員：processRequest（原廠 0x49404）、CapReq 建構子（C2 0x4642c）、
// ResultMsg 旗標建構子（C2 0x47680）。onDispatchEvt（0x486ec）尚未完成，見 report.md。
#include <cstddef>
#include <cstdint>

#include "camhal_log.h"
#include "excal_iface.h"
#include "req_client3.h"

extern "C" {
// 原廠 vtable（符號名與 lifted/lifted_data.S 的 GOT 替身 rc_got_7340c、7341c、733a0、733b4、73360、73350、73354、73358 一致）。
extern const uint8_t kCompCmdBaseVtbl[] __asm__("_ZTVN9excalibur11CompCmdBaseE");
extern const uint8_t kProcessRequestCmdVtbl[]
    __asm__("_ZTVN9camerahal27ReqClient3ProcessRequestCmdE");
extern const uint8_t kCapReqVtbl[] __asm__("_ZTVN9camerahal10ReqClient36CapReqE");
extern const uint8_t kResultMsgVtbl[] __asm__("_ZTVN9camerahal10ReqClient39ResultMsgE");
extern const uint8_t kArrayStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal5ArrayIPN9camerahal10ReqClient39StreamBufEEE");
extern const uint8_t kPtrLockListStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9camerahal10ReqClient39StreamBufEEE");
extern const uint8_t kPtrListStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal7PtrListIN9camerahal10ReqClient39StreamBufEEE");
extern const uint8_t kPtrLockListDelStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal14PtrLockListDelIN9camerahal10ReqClient39StreamBufEEE");

// 原廠 excalibur／excal_pal 符號（本庫不建構這些類別，以原始符號呼叫）。
void rcdMsgBaseC2(void* self) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void rcdMsgBaseD2(void* self) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void rcdRegisterClass(void* self) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
int32_t rcdSendCommand(void* comp, void* cmd) __asm__("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");
void rcdMutexC1(void* self) __asm__("_ZN9excal_pal5MutexC1Ev");
int32_t rcdCondTimedWait(void* cond, uint32_t ms, uint32_t ns)
    __asm__("_ZN9excal_pal9Condition9timedWaitEjj");

// 原廠 lifted 的 PtrLockList／Array 操作（以原廠位址命名的隱藏符號）。
// rc_496cc：PtrLockList<CapReq>::pushLast，回傳 <= -1 表示失敗。
int32_t rcdPendingPushLast(void* list, void* req) __asm__("rc_496cc") __attribute__((visibility("hidden")));
// rc_46658：popRoot。與 rc_46658 同一份程式（PtrLockList 樣板被合併），本處用於 StreamBuf 列表。
void* rcdPopRoot(void* list) __asm__("rc_46658") __attribute__((visibility("hidden")));
// rc_2d12c：PtrLockList<StreamBuf>::pushLast。
int32_t rcdListPushLast(void* list, void* buf) __asm__("rc_2d12c") __attribute__((visibility("hidden")));
// rc_2d870：PtrLockList<StreamBuf>::get(pos, pred, arg, n, Array*)，結果寫入 Array（count 在 +4）。
void rcdListGet(void* list, uint32_t pos, void* pred, void* arg, uint32_t n, void* out)
    __asm__("rc_2d870") __attribute__((visibility("hidden")));
// rc_2c260：Array<StreamBuf*>::operator[](i)，回傳元素位址。
void* rcdArrayAt(void* arr, uint32_t i) __asm__("rc_2c260") __attribute__((visibility("hidden")));
}  // extern "C"

#define RCD_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"

namespace camerahal {
namespace {

// 以位移存取不透明結構的 log 輔助（與 req_client3_result.cpp 相同的 RC3_LOG 格式）。
__attribute__((always_inline)) static inline excalibur::ILogger* rcdLogger(const void* self) {
    return static_cast<const excalibur::ObjectIface*>(self)->getLogger();
}
// 原廠寫法：logger 為空時以純文字記錄；啟用時前置 "[%-4.4s] [%-15.15s %03u] "；未啟用則不記錄。
#define RCD_LOG(self, line, fmt, ...)                                                        \
    do {                                                                                     \
        if (!rcdLogger(self)) {                                                              \
            PAL_LogPrint(RCD_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                      \
        } else if (rcdLogger(self)->isLogEnabled(1u, 0)) {                                   \
            const char* tag_ = rcdLogger(self)->getModuleName(0);                            \
            const char* name_ = rcdLogger(self)->getLogName();                               \
            const uint32_t tid_ = rcdLogger(self)->getInstanceId();                          \
            PAL_LogPrint(RCD_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt, tag_,    \
                         name_, tid_, ##__VA_ARGS__);                                        \
        }                                                                                    \
    } while (0)

// 堆疊上的 ProcessRequestCmd：MsgBase（0xb0 位元組）加上 0xb0 的 4 位元組欄位（原廠寫入 0）。
// 原廠 sp+0x18 起，canary 在 sp+0xcc，因此物件佔 0xb4 位元組。
constexpr size_t kProcCmdSize = 0xb4;

// PtrLockListDel<StreamBuf>（0x9c 位元組）的建構順序與原廠相同：先以 PtrLockList 建構，
// 再把 PtrLockListDel 的 vptr 寫入。
void initStreamBufList(void* list) {
    st<const void*>(list, 0x00, kPtrLockListStreamBufVtbl + 8);
    rcdMutexC1(static_cast<uint8_t*>(list) + 0x04);
    st<const void*>(list, 0x8c, kPtrListStreamBufVtbl + 8);
    st<uint32_t>(list, 0x90, 0);
    st<uint32_t>(list, 0x94, 0);
    st<uint32_t>(list, 0x98, 0);
    st<const void*>(list, 0x00, kPtrLockListDelStreamBufVtbl + 8);
}

}  // namespace

// 原廠 0x49404（712 位元組）：把請求放入待處理列表、送出 ProcessRequestCmd，
// 必要時等待條件變數直到處理中的請求數不超過 unk_7c60。
// 回傳值：pushLast 的結果；只有 req 沒進列表時為負值（或參數錯誤）。
int32_t ReqClient3::processRequest(CapReq* req) {
    excal_pal::AutoLock outerLock(*reinterpret_cast<excal_pal::Mutex*>(mProcMutex));
    if (req == nullptr) {
        RCD_LOG(this, 1201, "Error, Invalid argument.");
        return CAMHAL_ERR_INVALID;  // ~0x66
    }

    const int32_t pushed = rcdPendingPushLast(mPendingReqList, req);
    if (pushed <= -1) {
        RCD_LOG(this, 1208, "pushLast failed.");
        // 原廠於此刪除（deleting destructor，vtable 槽位 0xc）尚未送入列表的請求。
        vcall<void>(req, 0x0c);
        return pushed;
    }

    {
        alignas(8) uint8_t cmd[kProcCmdSize];
        rcdMsgBaseC2(cmd);
        st<const void*>(cmd, 0, kCompCmdBaseVtbl + 8);
        rcdRegisterClass(cmd);
        st<uint32_t>(cmd, 0xb0, 0);
        st<const void*>(cmd, 0, kProcessRequestCmdVtbl + 8);
        rcdSendCommand(static_cast<void*>(this), cmd);
        rcdMsgBaseD2(cmd);
    }

    // 【與原版不同】req 進了列表後所有權已轉移，之後的結果（含錯誤）一律走非同步通知。
    // 原廠在此回傳等待逾時或 mReady==0 的錯誤，呼叫端會刪掉 req 仍持有的 settings，
    // 之後 CapReq 解構時重複釋放，provider 行程 SIGABRT。
    if (getRequestCount() > unk_7c60) {
        do {
            excal_pal::AutoLock condLock(*reinterpret_cast<excal_pal::Mutex*>(mCondMutex));
            rcdCondTimedWait(mCond, 5, 0);
            if (mReady == 0) {
                RCD_LOG(this, 1225, "Error, General.");
                break;
            }
        } while (getRequestCount() > unk_7c60);
    }
    return pushed;
}

// 原廠 0x4642c（556 位元組）：CapReq 建構子（C2；C1 為同一實作）。
// 注意：原廠的 CameraMetadata* 參數順序為 (arg3 → mStaticMetadata 0x20c, arg4 → mMetadata 0xac)，
// 與參數的宣告名稱相反，這裡依機器碼的寫入位址維持原順序。
ReqClient3::CapReq::CapReq(uint32_t frameNum, uint8_t settingUpdated, CameraMetadata* staticMetadata,
                           CameraMetadata* metadata, excal_pal::PtrLockListDel<StreamBuf>* inputs,
                           excal_pal::PtrLockListDel<StreamBuf>* outputs)
    : excalibur::ObjectBase() {
    st<const void*>(this, 0x00, kCapReqVtbl + 8);
    mFrameNum = frameNum;
    mSettingUpdated = settingUpdated;
    mMetadata = metadata;
    initStreamBufList(mInputBufs);
    initStreamBufList(mOutputBufs);
    mReq = nullptr;
    mAfTrigger = 0;
    mAeTrigger = 0;
    mNormalSnapshot = 0;
    mResultNotified = 0;
    mFinalAeMode = 0;
    mFinalAfMode = 0;
    mFinalAwbMode = 0;
    mControlMode = 0;
    mSceneMode = 0;
    mStaticMetadata = staticMetadata;

    if (inputs != nullptr) {
        const uint32_t count = ld<uint32_t>(inputs, 0x90);
        for (uint32_t i = 0; i < count; ++i) {
            void* buf = rcdPopRoot(inputs);
            if (rcdListPushLast(mInputBufs, buf) <= -1) {
                RCD_LOG(this, 226, "mIBufs pushLast failed.");
                break;
            }
        }
    }
    if (outputs != nullptr) {
        const uint32_t count = ld<uint32_t>(outputs, 0x90);
        for (uint32_t i = 0; i < count; ++i) {
            void* buf = rcdPopRoot(outputs);
            if (rcdListPushLast(mOutputBufs, buf) <= -1) {
                RCD_LOG(this, 236, "mOBufs pushLast failed.");
                break;
            }
        }
    }
    init();
}

// 原廠 0x47680（404 位元組）：ResultMsg 旗標建構子（C2；C1 為同一實作）。
// flag == 0：若 req 的輸出列表仍有 buffer 則記錄 log，之後呼叫 init()。
// flag != 0：把輸出列表中每個 StreamBuf 的狀態設為 1（BufStatus 1），不呼叫 init()。
ReqClient3::ResultMsg::ResultMsg(CapReq* req, uint8_t flag) : excalibur::ObjectBase() {
    st<const void*>(this, 0x00, kResultMsgVtbl + 8);
    st<uint32_t>(this, 0xa4, 0);
    st<uint8_t>(this, 0xa8, flag);
    st<uint8_t>(this, 0xa9, 0);
    st<long long>(this, 0xb0, 0);
    st<void*>(this, 0xb8, nullptr);
    st<void*>(this, 0xbc, nullptr);
    st<void*>(this, 0xc0, nullptr);
    if (req == nullptr) {
        return;
    }
    st<void*>(this, 0xbc, static_cast<void*>(req->mInputBufs));
    st<void*>(this, 0xc0, static_cast<void*>(req->mOutputBufs));
    st<uint32_t>(this, 0xa4, req->mFrameNum);

    if (flag == 0) {
        const uint32_t count = ld<uint32_t>(req->mOutputBufs, 0x90);
        if (count != 0) {
            RCD_LOG(this, 610, "%d Buffers not returned for Frame Number:%d", count,
                    req->mFrameNum);
        }
        init();
        return;
    }

    // 原廠的 Array<StreamBuf*> 堆疊物件（16 位元組：vptr、count、data、cap）。
    alignas(8) uint8_t arr[0x10];
    st<const void*>(arr, 0x00, kArrayStreamBufVtbl + 8);
    st<uint32_t>(arr, 0x04, 0);
    st<uint32_t>(arr, 0x08, 0);
    st<uint32_t>(arr, 0x0c, 0);
    rcdListGet(req->mOutputBufs, 0, nullptr, nullptr, 0, arr);
    if (ld<uint32_t>(arr, 0x04) != 0) {
        uint32_t i = 0;
        do {
            void** elem = static_cast<void**>(rcdArrayAt(arr, i));
            st<uint32_t>(*elem, 0x0c, 1);  // StreamBuf::mStatus = 1
            ++i;
        } while (i < ld<uint32_t>(arr, 0x04));
    }
    // ~Array：釋放資料區並清空。
    if (ld<void*>(arr, 0x08) != nullptr) {
        PAL_MemFreeEx(ld<void*>(arr, 0x08), 0);
        st<uint32_t>(arr, 0x04, 0);
        st<uint32_t>(arr, 0x08, 0);
    }
}

}  // namespace camerahal
