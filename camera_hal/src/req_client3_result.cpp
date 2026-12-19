// ReqClient3 的結果通知成員：notifyResultEvtForOnlyBuffer（原廠 0x48e0c）與 notifyResultEvt（0x48fb8）。
#include <cstddef>
#include <cstdint>

#include "camhal_log.h"
#include "excal_iface.h"
#include "raw10.h"
#include "req_client3.h"

extern "C" {
// 原廠 vtable（符號名與 lifted/lifted_data.S 的 GOT 替身 rc_got_73350／73354／73358 一致）。
extern const uint8_t kPtrLockListStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9camerahal10ReqClient39StreamBufEEE");
extern const uint8_t kPtrListStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal7PtrListIN9camerahal10ReqClient39StreamBufEEE");
extern const uint8_t kPtrLockListDelStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal14PtrLockListDelIN9camerahal10ReqClient39StreamBufEEE");

// 原廠 excal_pal／excalibur 介面以符號名綁定（本庫不建構這些類別）。
void rc3MutexC1(void* self) __asm__("_ZN9excal_pal5MutexC1Ev");
void rc3MsgBaseD2(void* self) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void rc3NotifyEvent(void* comp, void* evt)
    __asm__("_ZN9excalibur8CompBase11notifyEventEPNS_11CompEvtBaseE");
void rc3ProcResultMetadataC2(void* self) __asm__("rc_5755c") __attribute__((visibility("hidden")));
void rc3MetadataBaseD2(void* self) __asm__("_ZN9excalibur12MetadataBaseD2Ev");

// ReqClient3ResultEvt（MsgBase 子類別，0xb8 位元組）的建構子（原廠 0x57518，lifted 版）。
void rc3ResultEvtC2(void* self) __asm__("rc_57518") __attribute__((visibility("hidden")));

// ResultMsg 建構子：(CapReq*, unsigned char) 為 lifted 版（原廠 0x47680）；
// (CapReq*, PtrLockListDel<StreamBuf>*, long long) 已於 req_client3_classes.cpp 重建，這裡以符號呼叫。
void rc3ResultMsgFlagC2(void* self, void* req, uint8_t flag)
    __asm__("_ZN9camerahal10ReqClient39ResultMsgC2EPNS0_6CapReqEh");
void rc3ResultMsgOutputsC2(void* self, void* req, void* outputs, int64_t timestamp)
    __asm__("_ZN9camerahal10ReqClient39ResultMsgC2EPNS0_6CapReqE"
            "PN9excal_pal14PtrLockListDelINS0_9StreamBufEEEx");
void rc3ResultMsgD2(void* self) __asm__("_ZN9camerahal10ReqClient39ResultMsgD2Ev");

// ReqClient3::updateResult（lifted 版，原廠 0x57518 之前的大型函式）。
void rc3UpdateResult(void* self, void* msg, void* req)
    __asm__("_ZN9camerahal10ReqClient312updateResultEPNS0_9ResultMsgEPNS0_6CapReqE");

// PtrLockList 操作（lifted 版，以原廠位址命名；與 camera_device_mid.cpp 的 rc_2d12c 綁定做法相同）。
// rc_48f3c：從列表取出第一個通過 pred(StreamBuf*, arg) 的節點，回傳 StreamBuf*（找不到為 nullptr）。
// 注意：lifted 註解寫成 PtrLockList<CapReq>::pop，但 pred 實際為 compareStreamBuf，
// 列表應為 StreamBuf 列表（不確定）。
void* rc3PopOutputBuf(void* list, uint32_t pos,
                      uint8_t (*pred)(camerahal::ReqClient3::StreamBuf*, void*), void* arg)
    __asm__("rc_48f3c");
// rc_2d12c：PtrLockList<StreamBuf>::pushLast。
void rc3ListPushLast(void* list, void* buf) __asm__("rc_2d12c");
// rc_1fd78：removeAll。
void rc3ListRemoveAll(void* list) __asm__("rc_1fd78");
// rc_2d4a8：PtrLockList<StreamBuf>::~PtrLockList（D2）。
void rc3ListD2(void* list) __asm__("rc_2d4a8");
}  // extern "C"

#define RC3_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"
// self 的 getLogger（ObjectBase 槽位 0x1c）取得 logger；logger 的 isLogEnabled（0x08）、
// getModuleName（0x14）、getLogName（0x0c）、getInstanceId（0x10）。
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

// 原廠堆疊上各物件的大小（由原廠 ctor／欄位存取的最大偏移推得）。
constexpr size_t kProcMetaSize = 0xbc;   // ProcResultMetadata：堆疊 0x224～0x2e0
constexpr size_t kListSize = 0x9c;       // PtrLockListDel<StreamBuf>：堆疊 0x188～0x224
constexpr size_t kMsgSize = 0xc4;        // ResultMsg：堆疊 0xc8～0x18c，共 0xc4 位元組（含 0xc0 處的 outputBufList 欄位）
constexpr size_t kEvtSize = 0xb8;        // ReqClient3ResultEvt：MsgBase 0xb0 之後另有 0xb4 欄位

// 原廠 0x48e0c／0x48fb8 共用的判斷：ResultMsg 是否要送出事件。
// 順序與原廠相同：mFlag != 0 直接送出；否則 hasOnlyOutputBufs 且 outputBufList 非空、或 mMetadata 非空也送出。
bool shouldNotifyResult(const void* msgRaw) {
    const auto* msg = reinterpret_cast<const ReqClient3::ResultMsg*>(msgRaw);
    if (msg->mFlag != 0) {
        return true;
    }
    if (msg->mHasOnlyOutputBufs != 0 && ld<const void*>(msgRaw, 0xc0) != nullptr) {
        return true;
    }
    return msg->mMetadata != nullptr;
}

}  // namespace

// 原廠 0x48e0c（304 位元組）：ForOnlyBuffer 版本。從 CapReq 的輸出列表取出與 buf 相符的 StreamBuf，
// 依 buf 的 metadata 決定狀態，建立 ResultMsg 並視情況送出事件。
void ReqClient3::notifyResultEvtForOnlyBuffer(CapReq* req, excalibur::ImageBuf* buf) {
    if (req->mResultNotified != 0) {
        return;
    }
    StreamBuf* sb = static_cast<StreamBuf*>(
        rc3PopOutputBuf(req->mOutputBufs, 0, &ReqClient3::compareStreamBuf, buf));
    if (sb == nullptr) {
        return;
    }

    alignas(8) uint8_t meta[kProcMetaSize];
    rc3ProcResultMetadataC2(meta);
    buf->getMetadata(meta);
    // 讀取 metadata 的結果欄位（0xa4，有號）；≤ -1 時把 StreamBuf 狀態設為 1。
    if (ld<int32_t>(meta, 0xa4) <= -1) {
        sb->mStatus = static_cast<StreamBuf::BufStatus>(1);
    }

    // 暫存的 PtrLockListDel<StreamBuf>：先以 PtrLockList 建構（vptr、Mutex、內部 PtrList 清零），
    // 再把 vptr 改為 PtrLockListDel 後才 pushLast（與原廠寫入順序相同）。
    alignas(8) uint8_t list[kListSize];
    st<const void*>(list, 0x00, kPtrLockListStreamBufVtbl + 8);
    rc3MutexC1(list + 0x04);
    st<const void*>(list, 0x8c, kPtrListStreamBufVtbl + 8);
    st<uint32_t>(list, 0x90, 0);
    st<uint32_t>(list, 0x94, 0);
    st<uint32_t>(list, 0x98, 0);
    st<const void*>(list, 0x00, kPtrLockListDelStreamBufVtbl + 8);
    rc3ListPushLast(list, sb);

    const int64_t timestamp = buf->getTimestamp();
    alignas(8) uint8_t msgBuf[kMsgSize];
    rc3ResultMsgOutputsC2(msgBuf, req, list, timestamp);

    if (shouldNotifyResult(msgBuf)) {
        // 送出事件：ReqClient3ResultEvt 指向 ResultMsg，notifyEvent 後解構 MsgBase。
        alignas(8) uint8_t evt[kEvtSize];
        rc3ResultEvtC2(evt);
        st<void*>(evt, 0xb4, msgBuf);
        rc3NotifyEvent(this, evt);
        rc3MsgBaseD2(evt);
    }
    rc3ResultMsgD2(msgBuf);

    // 解構順序：PtrLockListDel 的 vptr → removeAll → ~PtrLockList，最後 ~MetadataBase（ProcResultMetadata）。
    st<const void*>(list, 0x00, kPtrLockListDelStreamBufVtbl + 8);
    rc3ListRemoveAll(list);
    rc3ListD2(list);
    rc3MetadataBaseD2(meta);
}

// 原廠 0x48fb8（308 位元組）：一般版本。建立 ResultMsg 後依條件送出事件；
// 不需送出時改為記錄錯誤、呼叫 notifyErrorEvt(2, req, nullptr)，之後仍送出事件（與原廠相同）。
void ReqClient3::notifyResultEvt(CapReq* req, uint8_t flag) {
    if (req == nullptr) {
        return;
    }
    if (req->mResultNotified != 0) {
        return;
    }
    // 【新功能，非原版】RAW10：仍留在串列中的 RAW 標成錯誤（置於 mResultNotified 檢查之後，與原包裝一致）。
    raw10::markUnfinishedRawAsError(req);
    alignas(8) uint8_t msgBuf[kMsgSize];
    rc3ResultMsgFlagC2(msgBuf, req, flag);

    if (shouldNotifyResult(msgBuf)) {
        // flag 為 0 時先更新結果；之後送出事件。
        if (flag == 0) {
            rc3UpdateResult(this, msgBuf, req);
        }
        alignas(8) uint8_t evt[kEvtSize];
        rc3ResultEvtC2(evt);
        st<void*>(evt, 0xb4, msgBuf);
        rc3NotifyEvent(this, evt);
        rc3MsgBaseD2(evt);
    } else {
        // 無可送出的內容：先建構事件，再記錄錯誤並通知錯誤事件，最後仍送出事件（與原廠相同）。
        alignas(8) uint8_t evt[kEvtSize];
        rc3ResultEvtC2(evt);
        RC3_LOG(this, 6357, "Error, Invalid ResultMsg.");
        notifyErrorEvt(static_cast<ErrorMsg::ErrorType>(2), req, nullptr);
        st<void*>(evt, 0xb4, msgBuf);
        rc3NotifyEvent(this, evt);
        rc3MsgBaseD2(evt);
    }
    req->mResultNotified = 1;
    rc3ResultMsgD2(msgBuf);
}

}  // namespace camerahal
