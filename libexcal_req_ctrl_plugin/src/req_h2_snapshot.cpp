// ReqCtrl::doIqSnapshotConditionInfo：以 msg+0x1e8 的 0x50 位元組組成快照條件設定，套用到 this+0x7a4 的第 3 個元件。
#include "req_h2_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace {
extern "C" {
extern const char REQ_H2_VT_COMPCONFIGBASE[] __asm__("_ZTVN9excalibur14CompConfigBaseE");
extern const char REQ_H2_VT_HALCTRL_SNAPSHOT_IQ[] __asm__("_ZTVN9excalibur32HalCtrlSnapshotIqConditionConfigE");
void ObjectBase_ctorC2(void* self) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void ObjectBase_registerClass(void* self) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void ObjectBase_dtorD2(void* self) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
int32_t CompBase_setConfigH2(void* self, void* config) __asm__("_ZN9excalibur8CompBase9setConfigEPNS_14CompConfigBaseE");
void req_h2_memcpy4(void* dst, const void* src, uint32_t size) __asm__("__aeabi_memcpy4");
}

// 原廠 0x18128：建構設定物件（ObjectBase → CompConfigBase → HalCtrlSnapshotIqConditionConfig），其後 0xa4 起清零 0x50 位元組
void* h2MakeIqSnapshotConfig(void* obj) {
    ObjectBase_ctorC2(obj);
    *static_cast<void**>(obj) = const_cast<char*>(REQ_H2_VT_COMPCONFIGBASE) + 8;
    ObjectBase_registerClass(obj);
    *static_cast<void**>(obj) = const_cast<char*>(REQ_H2_VT_HALCTRL_SNAPSHOT_IQ) + 8;
    PAL_MemSet(ptr(obj, 0xa4), 0, 0x50);
    return obj;
}
}  // namespace

extern "C" {

__attribute__((visibility("default"))) int32_t ReqCtrl_doIqSnapshotConditionInfo(void* self, void* msg)
    __asm__("_ZN9excalibur7ReqCtrl25doIqSnapshotConditionInfoEPNS_7MsgBaseE");
__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::doIqSnapshotConditionInfo(excalibur::MsgBase* msg) {
    void* self = this;
    alignas(8) uint8_t cfg[0xf4];
    h2MakeIqSnapshotConfig(cfg);
    req_h2_memcpy4(ptr(cfg, 0xa4), ptr(msg, 0x1e8), 0x50);
    excal_pal::Array<uint32_t>* comps = reinterpret_cast<excal_pal::Array<uint32_t>*>(&rcf(self)->componentArray);
    void* comp = reinterpret_cast<void*>(static_cast<uintptr_t>((*comps)[3]));
    const int32_t result = excalibur::asComp(comp)->setConfig(reinterpret_cast<excalibur::CompConfigBase*>(static_cast<void*>(cfg)));
    ObjectBase_dtorD2(cfg);
    return result;
}

}  // extern "C"
