// ReqCtrl：doHalCtrlConfigRequest（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"

H3_EXPORT int32_t h3_doHalCtrlConfigRequest(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl22doHalCtrlConfigRequestEPNS_7MsgBaseE");
int32_t h3_doHalCtrlConfigRequest(void* self, void* msg) {
    using namespace req_h3;
    // 將訊息中的 64 位元設定寫入 this+0x13548，並以其位址作為比對參數
    at<uint64_t>(self, 0x13548) = at<uint64_t>(msg, 0xb8);
    void* key = P(self, 0x13548);

    int32_t r6 = 0;
    void* tp = lockPop(P(self, 0x53d4), 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqIdTestPattern), key);
    if (tp != nullptr) {
        alignas(8) uint8_t cfg[0xc0];
        initHalCtrlTestPatternConfig(cfg);
        at<uint32_t>(cfg, 0xa4) = at<uint32_t>(tp, 8);
        for (uint32_t i = 0; i < 4; i++) at<uint32_t>(cfg, 0xa8 + 4 * i) = at<uint32_t>(tp, 0xc + 4 * i);
        at<uint64_t>(cfg, 0xb8) = at<uint64_t>(tp, 0);
        r6 = CompBase_setConfig(reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(P(self, 0x7a4), 3))), cfg);
        PAL_MemFreeEx(tp, 0);
        ObjectBase_dtor(cfg);
        ReqCtrl_removeGarbageTestPatternSettingListItem(self);
    } else {
        ReqCtrl_removeGarbageTestPatternSettingListItem(self);
    }

    if (r6 >= 0) {
        void* bl = lockPop(P(self, 0x5474), 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqIdBlackLevel), key);
        if (bl != nullptr) {
            alignas(8) uint8_t cfg[0xb0];
            initHalCtrlBlackLevelConfig(cfg);
            at<uint8_t>(cfg, 0xa4) = at<uint8_t>(bl, 8);
            at<uint64_t>(cfg, 0xa8) = at<uint64_t>(bl, 0);
            r6 = CompBase_setConfig(reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(P(self, 0x7a4), 3))), cfg);
            PAL_MemFreeEx(bl, 0);
            ObjectBase_dtor(cfg);
        }
        ReqCtrl_removeGarbageBlackLevelSettingListItem(self);
    }
    ReqCtrl_handlePendingCaptureRequest(self);
    ReqCtrl_trySnapshot(self);
    return r6;
}
