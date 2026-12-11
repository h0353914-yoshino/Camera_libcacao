// ReqCtrl：doHalCtrlConfigRequest（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
#include "req_p3_views.h"
using excalibur::rcf;

H3_EXPORT int32_t h3_doHalCtrlConfigRequest(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl22doHalCtrlConfigRequestEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doHalCtrlConfigRequest(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    // 將訊息中的 64 位元設定寫入 this+0x13548，並以其位址作為比對參數
    rcf(self)->lastSnapshotIdU = at<uint64_t>(msg, 0xb8);
    void* key = &rcf(self)->lastSnapshotIdU;

    int32_t r6 = 0;
    void* tp = lockPop(rcf(self)->lock53d4, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqIdTestPattern), key);
    if (tp != nullptr) {
        alignas(8) uint8_t cfg[0xc0];
        initHalCtrlTestPatternConfig(cfg);
        reinterpret_cast<excalibur::HalCtrlTestPatternConfigView*>(cfg)->unk_a4 = at<uint32_t>(tp, 8);
        for (uint32_t i = 0; i < 4; i++) reinterpret_cast<excalibur::HalCtrlTestPatternConfigView*>(cfg)->patternWords[i] = at<uint32_t>(tp, 0xc + 4 * i);
        at<uint64_t>(cfg, 0xb8) = at<uint64_t>(tp, 0);
        r6 = excalibur::asComp(reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(rcf(self)->componentArray, 3))))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
        PAL_MemFreeEx(tp, 0);
        ObjectBase_dtor(cfg);
        ReqCtrl_removeGarbageTestPatternSettingListItem(self);
    } else {
        ReqCtrl_removeGarbageTestPatternSettingListItem(self);
    }

    if (r6 >= 0) {
        void* bl = lockPop(rcf(self)->lock5474, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqIdBlackLevel), key);
        if (bl != nullptr) {
            alignas(8) uint8_t cfg[0xb0];
            initHalCtrlBlackLevelConfig(cfg);
            reinterpret_cast<excalibur::HalCtrlBlackLevelConfigView*>(cfg)->unk_a4 = at<uint8_t>(bl, 8);
            at<uint64_t>(cfg, 0xa8) = at<uint64_t>(bl, 0);
            r6 = excalibur::asComp(reinterpret_cast<void*>(static_cast<uintptr_t>(arrayAtU32(rcf(self)->componentArray, 3))))->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
            PAL_MemFreeEx(bl, 0);
            ObjectBase_dtor(cfg);
        }
        ReqCtrl_removeGarbageBlackLevelSettingListItem(self);
    }
    ReqCtrl_handlePendingCaptureRequest(self);
    ReqCtrl_trySnapshot(self);
    return r6;
}
