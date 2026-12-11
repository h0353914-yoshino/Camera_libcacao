// ReqCtrl：onInit 與 makeFsmEvtBaseStreamSettingChange（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

// ── ReqCtrl::onInit ──
// 第十輪：成員化（CompBase::onInit 的覆寫；mangled 名稱與原 SYM 相同）
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::onInit() {
    void* self = this;
    using namespace req_h3;
    excalibur::asPort(excalibur::asComp(self)->getPort(0xb))->setRootFlag(0);
    excalibur::asPort(excalibur::asComp(self)->getPort(0xd))->setRootFlag(0);
    excalibur::asPort(excalibur::asComp(self)->getPort(0xc))->setRootFlag(0);
    excalibur::asPort(excalibur::asComp(self)->getPort(0xe))->setRootFlag(0);
    excalibur::asParamMgr(rcf(self)->unk_076c)->getParam(P(self, 0xa54));
    excalibur::asParamMgr(rcf(self)->unk_076c)->getParam(P(self, 0x3a84));

    void* obj = PAL_MemAllocEx(0, 0xf8e4, H3_CORE_H, 0x339, 0);
    initCommonCamDevInfoItem(obj);
    rcf(self)->sensorInfo = obj;
    if (obj == nullptr) return -102;
    excalibur::asDB(rcf(self)->settingDb)->getDBItem(obj, static_cast<int64_t>(-1));

    int32_t ret = ReqCtrl_resetSettings(self);
    if (ret < 0) goto fail;
    ret = ReqCtrl_resetConfigs(self);
    if (ret < 0) goto fail;
    __aeabi_memcpy8(P(self, 0x55b8), P(self, 0xc550), 0x6ef0);
    ret = arrayAllocU32(rcf(self)->heldRawBufs, 1);
    if (ret < 0) goto fail;
    arrayAtU32(rcf(self)->heldRawBufs, 0) = 0;
    return ret;

fail:
    if (void* o = rcf(self)->sensorInfo) excalibur::asObject(o)->destroyDeleting_();
    return ret;
}

// ── ReqCtrl::makeFsmEvtBaseStreamSettingChange（引數未使用）──
H3_EXPORT int32_t h3_makeFsmEvtBaseStreamSettingChange(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl33makeFsmEvtBaseStreamSettingChangeEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::makeFsmEvtBaseStreamSettingChange(excalibur::MsgBase* msg) {
    void* self = this;
    using namespace req_h3;
    (void)msg;
    void* evt = PAL_MemAllocEx(0, 0xf8, H3_CORE_H, 0x339, 0);
    initCommonBaseStreamSettingItem(evt);
    if (evt == nullptr) return -1;

    int32_t type = 0;
    excalibur::asDB(rcf(self)->settingDb)->getDBItem(evt, static_cast<int64_t>(-1));
    void* req = lockGet(rcf(self)->reqPtrList, 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqType), &type);

    int32_t r5;
    if (req == nullptr || at<uint8_t>(evt, 0xa4) == 0) {
        r5 = -1;
    } else if (ReqCtrl_prepareBaseInternal(self, req, 0) < 0) {
        r5 = -1;
    } else if (rcf(self)->unk_4eecS == 3 && rcf(self)->streamingReadyStateS == 3 && rcf(self)->unk_4f40S == 3) {
        r5 = -1;
    } else {
        rcf(self)->mExecSyncId = 0;
        rcf(self)->mExecReq = req;
        r5 = 2;
    }
    excalibur::asObject(evt)->destroyDeleting_();
    return r5;
}
