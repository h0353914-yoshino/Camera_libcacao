// ReqClient3 的小型成員：錯誤／快門事件通知、範本 metadata 產生，以及 CapReq 解構函式。
#include <cstddef>
#include <cstdint>

#include "excal_iface.h"
#include "req_client3.h"

extern "C" {
extern const uint8_t kCapReqVtbl[] __asm__("_ZTVN9camerahal10ReqClient36CapReqE");
extern const uint8_t kCompEvtBaseVtbl[] __asm__("_ZTVN9excalibur11CompEvtBaseE");
extern const uint8_t kErrorEvtVtbl[] __asm__("_ZTVN9camerahal18ReqClient3ErrorEvtE");
extern const uint8_t kShutterEvtVtbl[] __asm__("_ZTVN9camerahal20ReqClient3ShutterEvtE");
extern const uint8_t kCompCmdBaseVtbl[] __asm__("_ZTVN9excalibur11CompCmdBaseE");
extern const uint8_t kMakeTemplateCmdVtbl[]
    __asm__("_ZTVN9camerahal33ReqClient3MakeTemplateMetadataCmdE");

// 原廠 excalibur 介面（MsgBase、ObjectBase、CompBase）以符號名直接綁定；本庫不建構這些類別。
void rc3MsgBaseC2(void* self) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void rc3MsgBaseD2(void* self) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void rc3RegisterClass(void* self) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void rc3NotifyEvent(void* comp, void* evt)
    __asm__("_ZN9excalibur8CompBase11notifyEventEPNS_11CompEvtBaseE");
int32_t rc3SendCommand(void* comp, void* cmd)
    __asm__("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");

// PtrLockListDel<StreamBuf> 的解構函式（原廠 0x2c050，目前為 lifted 版本，位於 lifted_rc3.cpp）。
// 該函式自己設定 vptr、呼叫 removeAll，再呼叫 ~PtrLockList。
uint64_t rc_2c050(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                  uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
}

namespace camerahal {
namespace {

// 堆疊上的事件物件（MsgBase 衍生）佈局，大小與偏移取自原廠反組譯。
struct StackEvt {
    uint8_t mBase[0xb0];  // 0x00：vptr 與 MsgBase 欄位
    uint32_t mZero;       // 0xb0：建構時清為 0
    void* mPayload;       // 0xb4：ErrorMsg／ShutterMsg 指標
};
static_assert(sizeof(StackEvt) == 0xb8, "StackEvt 大小須為 0xb8");
static_assert(offsetof(StackEvt, mZero) == 0xb0, "StackEvt::mZero");
static_assert(offsetof(StackEvt, mPayload) == 0xb4, "StackEvt::mPayload");

// 堆疊上的命令物件（CompCmdBase 衍生，MakeTemplateMetadataCmd）佈局。
struct StackCmd {
    uint8_t mBase[0xb0];                  // 0x00：vptr 與 MsgBase 欄位
    void* mMeta;                          // 0xb0：CameraMetadata*
    ReqClient3::TemplateType* mType;      // 0xb4：指向範本型別的指標
    uint32_t mResult;                     // 0xb8：處理端寫入的結果
};
static_assert(sizeof(StackCmd) == 0xbc, "StackCmd 大小須為 0xbc");
static_assert(offsetof(StackCmd, mMeta) == 0xb0, "StackCmd::mMeta");
static_assert(offsetof(StackCmd, mType) == 0xb4, "StackCmd::mType");
static_assert(offsetof(StackCmd, mResult) == 0xb8, "StackCmd::mResult");

// 設定物件的 vptr 為 vtbl 的位址點（+8，與其他手寫檔案相同）。
void setVptr(void* obj, const uint8_t* vtbl) { *static_cast<const void**>(obj) = vtbl + 8; }

// 解構 CapReq 內的 PtrLockListDel<StreamBuf> 成員（list 為成員位址）。
void destroyStreamBufList(void* list) {
    rc_2c050(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list)), 0, 0, 0, 0, 0, 0, 0, 0, 0,
             0, 0, 0, 0, 0, 0);
}

}  // namespace

// 原廠 0x48c70：req 為 nullptr 或尚未通知結果時，送出 ErrorEvt（內含 ErrorMsg）。
void ReqClient3::notifyErrorEvt(ErrorMsg::ErrorType type, CapReq* req, Stream* stream) {
    if (req != nullptr && req->mResultNotified != 0) return;
    StackEvt evt;
    rc3MsgBaseC2(&evt);
    evt.mZero = 0;
    setVptr(&evt, kCompEvtBaseVtbl);
    rc3RegisterClass(&evt);
    setVptr(&evt, kErrorEvtVtbl);
    const uint32_t frameNum = req != nullptr ? req->mFrameNum : 0;
    ErrorMsg msg(type, frameNum, stream);
    evt.mPayload = &msg;
    rc3NotifyEvent(this, &evt);
    rc3MsgBaseD2(&evt);
}

// 原廠 0x48d78：req 非空且尚未通知結果時，送出 ShutterEvt（內含 ShutterMsg）。
void ReqClient3::notifyShutterEvt(CapReq* req, long long timestamp) {
    if (req == nullptr || req->mResultNotified != 0) return;
    StackEvt evt;
    rc3MsgBaseC2(&evt);
    evt.mZero = 0;
    setVptr(&evt, kCompEvtBaseVtbl);
    rc3RegisterClass(&evt);
    setVptr(&evt, kShutterEvtVtbl);
    ShutterMsg msg(req->mFrameNum, timestamp);
    evt.mPayload = &msg;
    rc3NotifyEvent(this, &evt);
    rc3MsgBaseD2(&evt);
}

// 原廠 0x491b4：在 mRequestMutex 保護下送出 MakeTemplateMetadataCmd，回傳命令結果；
// 失敗（sendCommand 回傳負值）或參數不合法時回傳 0。
uint32_t ReqClient3::makeTemplateMetadata(TemplateType type, CameraMetadata* meta) {
    excal_pal::AutoLock lock(mRequestMutex);
    if (meta == nullptr) return 0;
    // 原廠以有號比較判斷範圍（type > 5 即拒絕）。
    if (static_cast<int32_t>(type) > 5) return 0;
    TemplateType typeLocal = type;
    StackCmd cmd;
    rc3MsgBaseC2(&cmd);
    setVptr(&cmd, kCompCmdBaseVtbl);
    rc3RegisterClass(&cmd);
    cmd.mResult = 0;
    setVptr(&cmd, kMakeTemplateCmdVtbl);
    cmd.mMeta = meta;
    cmd.mType = &typeLocal;
    const int32_t ret = rc3SendCommand(this, &cmd);
    uint32_t result = cmd.mResult;
    rc3MsgBaseD2(&cmd);
    if (ret < 0) result = 0;
    return result;
}

// 原廠 0x47434：CapReq 解構（D1／D2 共用）。
ReqClient3::CapReq::~CapReq() {
    setVptr(this, kCapReqVtbl);
    CameraMetadata* meta = mMetadata;
    if (meta != nullptr) vcall<void>(meta, 4);
    if (mReq != nullptr) vcall<void>(mReq, 0xc);
    destroyStreamBufList(mOutputBufs);
    destroyStreamBufList(mInputBufs);
    // 最後由編譯器呼叫 ObjectBase 的解構函式（與原廠的尾呼叫相同）。
}

}  // namespace camerahal

// 原廠 0x4749c：CapReq 刪除式解構（D0），完整解構後以 PAL_MemFreeEx 釋放。
extern "C" void rc3CapReqD0(void* p) __asm__("_ZN9camerahal10ReqClient36CapReqD0Ev");
void rc3CapReqD0(void* p) {
    static_cast<camerahal::ReqClient3::CapReq*>(p)->~CapReq();
    PAL_MemFreeEx(p, 0);
}
