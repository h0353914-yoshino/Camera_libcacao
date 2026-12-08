// ReqCtrl：onInit 與 makeFsmEvtBaseStreamSettingChange（h3 重建，依原廠反組譯逐條對照）。
#include "req_h3_common.h"

// ── ReqCtrl::onInit ──
H3_EXPORT int32_t h3_onInit(void* self) H3_SYM("_ZN9excalibur7ReqCtrl6onInitEv");
int32_t h3_onInit(void* self) {
    using namespace req_h3;
    CompPortBase_setRootFlag(CompBase_getPort(self, 0xb), 0);
    CompPortBase_setRootFlag(CompBase_getPort(self, 0xd), 0);
    CompPortBase_setRootFlag(CompBase_getPort(self, 0xc), 0);
    CompPortBase_setRootFlag(CompBase_getPort(self, 0xe), 0);
    vcall<void>(at<void*>(self, 0x76c), 0xac, P(self, 0xa54));
    vcall<void>(at<void*>(self, 0x76c), 0xac, P(self, 0x3a84));

    void* obj = PAL_MemAllocEx(0, 0xf8e4, H3_CORE_H, 0x339, 0);
    initCommonCamDevInfoItem(obj);
    at<void*>(self, 0x13550) = obj;
    if (obj == nullptr) return -102;
    vcall<void>(at<void*>(self, 0x768), 0xb0, obj, static_cast<int64_t>(-1));

    int32_t ret = ReqCtrl_resetSettings(self);
    if (ret < 0) goto fail;
    ret = ReqCtrl_resetConfigs(self);
    if (ret < 0) goto fail;
    __aeabi_memcpy8(P(self, 0x55b8), P(self, 0xc550), 0x6ef0);
    ret = arrayAllocU32(P(self, 0x13574), 1);
    if (ret < 0) goto fail;
    arrayAtU32(P(self, 0x13574), 0) = 0;
    return ret;

fail:
    if (void* o = at<void*>(self, 0x13550)) vcall<void>(o, 0xc);
    return ret;
}

// ── ReqCtrl::makeFsmEvtBaseStreamSettingChange（引數未使用）──
H3_EXPORT int32_t h3_makeFsmEvtBaseStreamSettingChange(void* self, void* msg) H3_SYM("_ZN9excalibur7ReqCtrl33makeFsmEvtBaseStreamSettingChangeEPNS_7MsgBaseE");
int32_t h3_makeFsmEvtBaseStreamSettingChange(void* self, void* msg) {
    using namespace req_h3;
    (void)msg;
    void* evt = PAL_MemAllocEx(0, 0xf8, H3_CORE_H, 0x339, 0);
    initCommonBaseStreamSettingItem(evt);
    if (evt == nullptr) return -1;

    int32_t type = 0;
    vcall<void>(at<void*>(self, 0x768), 0xb0, evt, static_cast<int64_t>(-1));
    void* req = lockGet(P(self, 0x51f8), 0, reinterpret_cast<MatchFn>(ReqCtrl_matchReqType), &type);

    int32_t r5;
    if (req == nullptr || at<uint8_t>(evt, 0xa4) == 0) {
        r5 = -1;
    } else if (ReqCtrl_prepareBaseInternal(self, req, 0) < 0) {
        r5 = -1;
    } else if (at<int32_t>(self, 0x4eec) == 3 && at<int32_t>(self, 0x4f24) == 3 && at<int32_t>(self, 0x4f40) == 3) {
        r5 = -1;
    } else {
        at<int32_t>(self, 0x4ee0) = 0;
        at<void*>(self, 0x4ee4) = req;
        r5 = 2;
    }
    vcall<void>(evt, 0xc);
    return r5;
}
