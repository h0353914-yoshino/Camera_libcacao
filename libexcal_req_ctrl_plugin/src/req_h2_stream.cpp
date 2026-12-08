// ReqCtrl::processPostInputStreamBase：取得輸入埠緩衝區，依旗標轉送至埠 6 或完成基礎緩衝區。
#include "req_h2_common.h"

namespace {
struct SyncBaseBuf;  // 同步基礎緩衝區（元素型別）
}

extern "C" {
void* CompBase_getPort_h2(void* self, uint32_t port) __asm__("_ZN9excalibur8CompBase7getPortEj");
void ReqCtrl_tryCompletionForBaseBuffer(void* self) __asm__("_ZN9excalibur7ReqCtrl26tryCompletionForBaseBufferEv");
uint8_t ReqCtrl_matchBaseBuffer(SyncBaseBuf* sync, void* ctx) __asm__("_ZN9excalibur7ReqCtrl15matchBaseBufferEPNS0_11SyncBaseBufEPv");

__attribute__((visibility("default"))) int32_t ReqCtrl_processPostInputStreamBase(void* self, uint32_t port)
    __asm__("_ZN9excalibur7ReqCtrl26processPostInputStreamBaseEj");
int32_t ReqCtrl_processPostInputStreamBase(void* self, uint32_t port) {
    void* portObj = CompBase_getPort_h2(self, port);
    void* buf = excalibur::vcall<void*>(portObj, 0x24, 1);
    if (buf == nullptr) return -102;  // kErrNoBuf

    if (at<uint8_t>(self, 0x4b6d) == 0 || at<uint8_t>(self, 0x4b6e) != 0) {
        void* port6 = CompBase_getPort_h2(self, 6);
        excalibur::vcall<void>(port6, 0x30, buf);
        return 0;
    }
    if (at<uint8_t>(self, 0x13554) != 0) return 0;

    auto* sync = req_h2::lockListGet<SyncBaseBuf>(ptr(self, 0x5514), 0, ReqCtrl_matchBaseBuffer, buf);
    if (sync == nullptr) return 0;
    uint32_t& count = at<uint32_t>(sync, 0xc);
    count = count - 1;
    if (count != 0) return 0;
    at<uint8_t>(sync, 8) = 1;
    ReqCtrl_tryCompletionForBaseBuffer(self);
    return 0;
}

}  // extern "C"
