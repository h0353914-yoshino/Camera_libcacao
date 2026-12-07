// HalCtrl 中型函式還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_hal_ctrl_init.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
// 成員函式的 this 位於 r0；靜態函式的第一個參數即 r0。
// 原廠函式尾端的金絲雀（stack protector）比對是編譯器產生的程式碼，本檔不重現；
// 其造成的返回暫存器 r0 歸零與 void 判定依據見 .tmp/halctrl/batch3_void_evidence.txt。
//
// 呼叫堆疊參數：原廠以 sp 為外發參數區直接寫入物件內容，本檔以「逐字參數」展開同一段記憶體佈局，
// 不使用 memcpy，使外部呼叫事件序列與原廠一致。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

namespace {
inline ::excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFields*>(p);
}
}  // namespace

extern "C" {
void msgBaseConstruct(void*) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void msgBaseDestruct(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void msgBaseSetInstanceId(void*, uint32_t) __asm__("_ZN9excalibur7MsgBase13setInstanceIdEj");
void objectBaseRegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void compBaseSendEvent(void*, void*) __asm__("_ZN9excalibur8CompBase9sendEventEPNS_11CompEvtBaseE");
void compBaseNotifyEvent(void*, void*) __asm__("_ZN9excalibur8CompBase11notifyEventEPNS_11CompEvtBaseE");
void* compBaseGetPort(void*, uint32_t) __asm__("_ZN9excalibur8CompBase7getPortEj");
void compPortBaseClose(void*) __asm__("_ZN9excalibur12CompPortBase5closeEv");
void paramUtilGetStreamingInfo(uint32_t, void*, int64_t)
    __asm__("_ZN9excalibur9ParamUtil16getStreamingInfoEjPNS_13StreamingInfoEx");
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");

int cammwFlashSetFlashCtrlData(void*, uint32_t, uint32_t, uint32_t, int64_t)
    __asm__("_ZN9excalibur10CammwFlash16setFlashCtrlDataENS_13FlashCtrlDataEx");
int cammwFlashSetTorchCtrlData(void*, uint32_t, uint32_t, uint32_t, int64_t)
    __asm__("_ZN9excalibur10CammwFlash16setTorchCtrlDataENS_13TorchCtrlDataEx");
int cammwCameraSetReqIdEx(void*, uint32_t, int64_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase8setReqIdExNS_9ReqIdAttrE");

// 原廠 HalCtrl 內的同檔函式（本檔實作）。
void halCtrlNotifyConfigRequestEvt(void*, int64_t) __asm__("_ZN9excalibur7HalCtrl22notifyConfigRequestEvtEx");
uint32_t halCtrlFindOutPortId(uint32_t) __asm__("_ZN9excalibur7HalCtrl13findOutPortIdEj");
uint32_t halCtrlGetCammwPortId(void*, uint32_t) __asm__("_ZN9excalibur7HalCtrl14getCammwPortIdENS_18CammwCamera_PortIdE");

// 原廠資料符號（取其位址）。
extern uint8_t halCtrlConfigFuncItems[] __asm__("_ZN9excalibur7HalCtrl17CONFIG_FUNC_ITEMSE");
extern uint8_t halCtrlPortFuncItems[] __asm__("_ZN9excalibur7HalCtrl15PORT_FUNC_ITEMSE");
extern uint8_t halCtrlMsgConvItemInfo[] __asm__("_ZN9excalibur7HalCtrl18MSG_CONV_ITEM_INFOE");
extern uint8_t halCtrlMsgConvItems[] __asm__("_ZN9excalibur7HalCtrl14MSG_CONV_ITEMSE");
extern uint8_t halCtrlFsmEventItems[] __asm__("_ZN9excalibur7HalCtrl15FSM_EVENT_ITEMSE");
extern uint8_t halCtrlCompItems[] __asm__("_ZN9excalibur7HalCtrl10COMP_ITEMSE");
extern uint8_t halCtrlNumOfBindPortItemInfo[] __asm__("_ZN9excalibur7HalCtrl26NUM_OF_BIND_PORT_ITEM_INFOE");
extern uint8_t halCtrlBindPortItems[] __asm__("_ZN9excalibur7HalCtrl15BIND_PORT_ITEMSE");
extern uint8_t halCtrlDbChangeEventItems[] __asm__("_ZN9excalibur7HalCtrl21DB_CHANGE_EVENT_ITEMSE");

// 原廠 vtable 符號（事件類別）。
extern uint8_t tableCompEvtBase[] __asm__("_ZTVN9excalibur11CompEvtBaseE");
extern uint8_t tableCompReadyEvt[] __asm__("_ZTVN9excalibur12CompReadyEvtE");
extern uint8_t tableHalCtrlPrivateStreamingReadyEvt[] __asm__("_ZTVN9excalibur31HalCtrlPrivateStreamingReadyEvtE");
extern uint8_t tableHalCtrlPrivateSnapshotReadyEvt[] __asm__("_ZTVN9excalibur30HalCtrlPrivateSnapshotReadyEvtE");
extern uint8_t tableHalCtrlPrivateErrorEvt[] __asm__("_ZTVN9excalibur22HalCtrlPrivateErrorEvtE");
extern uint8_t tableHalCtrlPrivateSuperSlowDoneEvt[] __asm__("_ZTVN9excalibur30HalCtrlPrivateSuperSlowDoneEvtE");
extern uint8_t tableHalCtrlConfigRequestEvt[] __asm__("_ZTVN9excalibur23HalCtrlConfigRequestEvtE");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 低位在前的 64 位元值（ARM 上 long long 參數的暫存器配對）。
inline int64_t pair64(uint32_t low, uint32_t high) {
    return static_cast<int64_t>((static_cast<uint64_t>(high) << 32) | low);
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

// 各虛擬函式的參數佈局，依反組譯的暫存器與堆疊使用方式。
using ExposureFn = int (*)(void*, const void*, uint32_t, int64_t);
using FlashFn = int (*)(void*, uint32_t, uint32_t, uint32_t, int64_t);
using BlackLevelFn = int (*)(void*, uint8_t, int64_t);
using SensorTripleFn = int (*)(void*, uint32_t, uint32_t, uint32_t, int64_t);
using IqFn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, int64_t);
using ZoomFn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int64_t);
using MotionFn = int (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
// 0x228 位元組的區塊以逐字參數放在堆疊上（不走 memcpy，見檔頭說明）；以變參型別呼叫，參數佈局與一般參數相同。
using BlobFn = int (*)(void*, ...);

}  // namespace

// ---- setExposureCtrlConfig（0x179b8）----
extern "C" int halCtrlSetExposureCtrlConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl21setExposureCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetExposureCtrlConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    void* buf = static_cast<uint8_t*>(cfg) + 0xa4;
    int sb = vslot<ExposureFn>(camera, 0x4c)(
        camera, buf, 0, pair64(at<uint32_t>(cfg, 0x460), at<uint32_t>(cfg, 0x464)));
    if (cfg != nullptr && sb >= 0) {
        for (uint32_t i = 0; i < 2; ++i) {
            aeabiMemcpy4(static_cast<uint8_t*>(self) + 0xb04 + i * 0x1dc,
                         static_cast<uint8_t*>(buf) + i * 0x1dc, 0x1dc);
        }
        at<uint32_t>(self, 0xec0) = at<uint32_t>(cfg, 0x460);
        at<uint32_t>(self, 0xec4) = at<uint32_t>(cfg, 0x464);
    }
    return sb;
}

// ---- validateExposureCtrlConfig（0x17a24）----
extern "C" uint8_t halCtrlValidateExposureCtrlConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl26validateExposureCtrlConfigEPNS_14CompConfigBaseE");
extern "C" uint8_t halCtrlValidateExposureCtrlConfig(void* self, void* cfg) {
    (void)self;
    uint32_t ok = 1;
    for (uint32_t off = 0x278; off < 0x278 + 2 * 0x1dc; off += 0x1dc) {
        if (at<uint32_t>(cfg, off) < at<uint32_t>(cfg, off - 4)) ok = 0;
        if (static_cast<int32_t>(at<uint32_t>(cfg, off - 0x1ac)) > 1) ok = 0;
        if (static_cast<int32_t>(at<uint32_t>(cfg, off - 0x1cc)) > 4) ok = 0;
        if (static_cast<int32_t>(at<uint32_t>(cfg, off - 0x1d0)) > 2) ok = 0;
    }
    return static_cast<uint8_t>(ok);
}

// ---- setFlashCtrlConfig（0x17ab0）----
extern "C" int halCtrlSetFlashCtrlConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl18setFlashCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetFlashCtrlConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int r = vslot<FlashFn>(camera, 0x2c)(camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8),
                                         at<uint32_t>(cfg, 0xac),
                                         pair64(at<uint32_t>(cfg, 0xb0), at<uint32_t>(cfg, 0xb4)));
    if (r >= 0) {
        r = cammwFlashSetFlashCtrlData(F(self)->flash, at<uint32_t>(cfg, 0xa4),
                                       at<uint32_t>(cfg, 0xa8), at<uint32_t>(cfg, 0xac),
                                       pair64(at<uint32_t>(cfg, 0xb0), at<uint32_t>(cfg, 0xb4)));
        if (r >= 0) {
            F(self)->flashCtrlConfig.f_ac = at<uint32_t>(cfg, 0xac);
            F(self)->flashCtrlConfig.f_a4 = at<uint32_t>(cfg, 0xa4);
            F(self)->flashCtrlConfig.f_a8 = at<uint32_t>(cfg, 0xa8);
            F(self)->flashCtrlConfig.reqIdLow = at<uint32_t>(cfg, 0xb0);
            F(self)->flashCtrlConfig.reqIdHigh = at<uint32_t>(cfg, 0xb4);
        }
    }
    return r;
}

// ---- setTorchCtrlConfig（0x17b3e）----
extern "C" int halCtrlSetTorchCtrlConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl18setTorchCtrlConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetTorchCtrlConfig(void* self, void* cfg) {
    // 原廠 r3 亦載入 cfg+0xb0（同時作為堆疊上 long long 的低位），此處保留同一暫存器佈局。
    int r = cammwFlashSetTorchCtrlData(F(self)->flash, at<uint32_t>(cfg, 0xa4),
                                       at<uint32_t>(cfg, 0xa8), at<uint32_t>(cfg, 0xb0),
                                       pair64(at<uint32_t>(cfg, 0xb0), at<uint32_t>(cfg, 0xb4)));
    if (cfg != nullptr && r >= 0) {
        F(self)->torchCtrlConfig.f_a4 = at<uint32_t>(cfg, 0xa4);
        F(self)->torchCtrlConfig.f_a8 = at<uint32_t>(cfg, 0xa8);
        F(self)->torchCtrlConfig.reqIdLow = at<uint32_t>(cfg, 0xb0);
        F(self)->torchCtrlConfig.reqIdHigh = at<uint32_t>(cfg, 0xb4);
    }
    return r;
}

// ---- setBlackLevelConfig（0x17c10）----
extern "C" int halCtrlSetBlackLevelConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl19setBlackLevelConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetBlackLevelConfig(void* self, void* cfg) {
    void* camera = at<void*>(self, 0x21f0);
    int r = vslot<BlackLevelFn>(camera, 0x3c)(camera, at<uint8_t>(cfg, 0xa4),
                                              pair64(at<uint32_t>(cfg, 0xa8), at<uint32_t>(cfg, 0xac)));
    if (cfg != nullptr && r >= 0) {
        at<uint8_t>(self, 0x119c) = at<uint8_t>(cfg, 0xa4);
        at<uint32_t>(self, 0x11a0) = at<uint32_t>(cfg, 0xa8);
        at<uint32_t>(self, 0x11a4) = at<uint32_t>(cfg, 0xac);
    }
    return r;
}

// ---- setFocusStatsConfig（0x17c6e）----
// 原廠：info->byte_0x164 == 0 時不呼叫虛擬函式，r6 = 0，之後只在 cfg 非空時複製。
#define HALCTRL_BLOB_WORD(c, k) at<uint32_t>(c, 0xb0 + 4 * (k))
#define HALCTRL_BLOB_138(c)  \
    HALCTRL_BLOB_WORD(c, 0), HALCTRL_BLOB_WORD(c, 1), HALCTRL_BLOB_WORD(c, 2), HALCTRL_BLOB_WORD(c, 3), HALCTRL_BLOB_WORD(c, 4), HALCTRL_BLOB_WORD(c, 5), \
    HALCTRL_BLOB_WORD(c, 6), HALCTRL_BLOB_WORD(c, 7), HALCTRL_BLOB_WORD(c, 8), HALCTRL_BLOB_WORD(c, 9), HALCTRL_BLOB_WORD(c, 10), HALCTRL_BLOB_WORD(c, 11), \
    HALCTRL_BLOB_WORD(c, 12), HALCTRL_BLOB_WORD(c, 13), HALCTRL_BLOB_WORD(c, 14), HALCTRL_BLOB_WORD(c, 15), HALCTRL_BLOB_WORD(c, 16), HALCTRL_BLOB_WORD(c, 17), \
    HALCTRL_BLOB_WORD(c, 18), HALCTRL_BLOB_WORD(c, 19), HALCTRL_BLOB_WORD(c, 20), HALCTRL_BLOB_WORD(c, 21), HALCTRL_BLOB_WORD(c, 22), HALCTRL_BLOB_WORD(c, 23), \
    HALCTRL_BLOB_WORD(c, 24), HALCTRL_BLOB_WORD(c, 25), HALCTRL_BLOB_WORD(c, 26), HALCTRL_BLOB_WORD(c, 27), HALCTRL_BLOB_WORD(c, 28), HALCTRL_BLOB_WORD(c, 29), \
    HALCTRL_BLOB_WORD(c, 30), HALCTRL_BLOB_WORD(c, 31), HALCTRL_BLOB_WORD(c, 32), HALCTRL_BLOB_WORD(c, 33), HALCTRL_BLOB_WORD(c, 34), HALCTRL_BLOB_WORD(c, 35), \
    HALCTRL_BLOB_WORD(c, 36), HALCTRL_BLOB_WORD(c, 37), HALCTRL_BLOB_WORD(c, 38), HALCTRL_BLOB_WORD(c, 39), HALCTRL_BLOB_WORD(c, 40), HALCTRL_BLOB_WORD(c, 41), \
    HALCTRL_BLOB_WORD(c, 42), HALCTRL_BLOB_WORD(c, 43), HALCTRL_BLOB_WORD(c, 44), HALCTRL_BLOB_WORD(c, 45), HALCTRL_BLOB_WORD(c, 46), HALCTRL_BLOB_WORD(c, 47), \
    HALCTRL_BLOB_WORD(c, 48), HALCTRL_BLOB_WORD(c, 49), HALCTRL_BLOB_WORD(c, 50), HALCTRL_BLOB_WORD(c, 51), HALCTRL_BLOB_WORD(c, 52), HALCTRL_BLOB_WORD(c, 53), \
    HALCTRL_BLOB_WORD(c, 54), HALCTRL_BLOB_WORD(c, 55), HALCTRL_BLOB_WORD(c, 56), HALCTRL_BLOB_WORD(c, 57), HALCTRL_BLOB_WORD(c, 58), HALCTRL_BLOB_WORD(c, 59), \
    HALCTRL_BLOB_WORD(c, 60), HALCTRL_BLOB_WORD(c, 61), HALCTRL_BLOB_WORD(c, 62), HALCTRL_BLOB_WORD(c, 63), HALCTRL_BLOB_WORD(c, 64), HALCTRL_BLOB_WORD(c, 65), \
    HALCTRL_BLOB_WORD(c, 66), HALCTRL_BLOB_WORD(c, 67), HALCTRL_BLOB_WORD(c, 68), HALCTRL_BLOB_WORD(c, 69), HALCTRL_BLOB_WORD(c, 70), HALCTRL_BLOB_WORD(c, 71), \
    HALCTRL_BLOB_WORD(c, 72), HALCTRL_BLOB_WORD(c, 73), HALCTRL_BLOB_WORD(c, 74), HALCTRL_BLOB_WORD(c, 75), HALCTRL_BLOB_WORD(c, 76), HALCTRL_BLOB_WORD(c, 77), \
    HALCTRL_BLOB_WORD(c, 78), HALCTRL_BLOB_WORD(c, 79), HALCTRL_BLOB_WORD(c, 80), HALCTRL_BLOB_WORD(c, 81), HALCTRL_BLOB_WORD(c, 82), HALCTRL_BLOB_WORD(c, 83), \
    HALCTRL_BLOB_WORD(c, 84), HALCTRL_BLOB_WORD(c, 85), HALCTRL_BLOB_WORD(c, 86), HALCTRL_BLOB_WORD(c, 87), HALCTRL_BLOB_WORD(c, 88), HALCTRL_BLOB_WORD(c, 89), \
    HALCTRL_BLOB_WORD(c, 90), HALCTRL_BLOB_WORD(c, 91), HALCTRL_BLOB_WORD(c, 92), HALCTRL_BLOB_WORD(c, 93), HALCTRL_BLOB_WORD(c, 94), HALCTRL_BLOB_WORD(c, 95), \
    HALCTRL_BLOB_WORD(c, 96), HALCTRL_BLOB_WORD(c, 97), HALCTRL_BLOB_WORD(c, 98), HALCTRL_BLOB_WORD(c, 99), HALCTRL_BLOB_WORD(c, 100), HALCTRL_BLOB_WORD(c, 101), \
    HALCTRL_BLOB_WORD(c, 102), HALCTRL_BLOB_WORD(c, 103), HALCTRL_BLOB_WORD(c, 104), HALCTRL_BLOB_WORD(c, 105), HALCTRL_BLOB_WORD(c, 106), HALCTRL_BLOB_WORD(c, 107), \
    HALCTRL_BLOB_WORD(c, 108), HALCTRL_BLOB_WORD(c, 109), HALCTRL_BLOB_WORD(c, 110), HALCTRL_BLOB_WORD(c, 111), HALCTRL_BLOB_WORD(c, 112), HALCTRL_BLOB_WORD(c, 113), \
    HALCTRL_BLOB_WORD(c, 114), HALCTRL_BLOB_WORD(c, 115), HALCTRL_BLOB_WORD(c, 116), HALCTRL_BLOB_WORD(c, 117), HALCTRL_BLOB_WORD(c, 118), HALCTRL_BLOB_WORD(c, 119), \
    HALCTRL_BLOB_WORD(c, 120), HALCTRL_BLOB_WORD(c, 121), HALCTRL_BLOB_WORD(c, 122), HALCTRL_BLOB_WORD(c, 123), HALCTRL_BLOB_WORD(c, 124), HALCTRL_BLOB_WORD(c, 125), \
    HALCTRL_BLOB_WORD(c, 126), HALCTRL_BLOB_WORD(c, 127), HALCTRL_BLOB_WORD(c, 128), HALCTRL_BLOB_WORD(c, 129), HALCTRL_BLOB_WORD(c, 130), HALCTRL_BLOB_WORD(c, 131), \
    HALCTRL_BLOB_WORD(c, 132), HALCTRL_BLOB_WORD(c, 133), HALCTRL_BLOB_WORD(c, 134), HALCTRL_BLOB_WORD(c, 135), HALCTRL_BLOB_WORD(c, 136), HALCTRL_BLOB_WORD(c, 137)
extern "C" int halCtrlSetFocusStatsConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl19setFocusStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetFocusStatsConfig(void* self, void* cfg) {
    int r = 0;
    if (at<uint8_t>(F(self)->devInfo, 0x164) != 0) {
        void* camera = F(self)->camera;
        r = vslot<BlobFn>(camera, 0x50)(camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8),
                                        at<uint32_t>(cfg, 0xac), HALCTRL_BLOB_138(cfg),
                                        pair64(at<uint32_t>(cfg, 0x2d8), at<uint32_t>(cfg, 0x2dc)));
    }
    if (cfg != nullptr && r >= 0) {
        aeabiMemcpy4(static_cast<uint8_t*>(self) + 0x124c, static_cast<uint8_t*>(cfg) + 0xa4, 0x234);
        F(self)->focusStatsConfig.reqIdLow = at<uint32_t>(cfg, 0x2d8);
        F(self)->focusStatsConfig.reqIdHigh = at<uint32_t>(cfg, 0x2dc);
    }
    return r;
}

// ---- setSensorPdStatsConfig（0x17ea6）----
extern "C" int halCtrlSetSensorPdStatsConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl22setSensorPdStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSensorPdStatsConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int r = vslot<BlobFn>(camera, 0x48)(camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8),
                                        at<uint32_t>(cfg, 0xac), HALCTRL_BLOB_138(cfg));
    if (cfg != nullptr && r >= 0) {
        aeabiMemcpy4(static_cast<uint8_t*>(self) + 0x179c, static_cast<uint8_t*>(cfg) + 0xa4, 0x234);
        F(self)->sensorPdStatsConfig.reqIdLow = at<uint32_t>(cfg, 0x2d8);
        F(self)->sensorPdStatsConfig.reqIdHigh = at<uint32_t>(cfg, 0x2dc);
    }
    return r;
}

// ---- setMotionStatsConfig（0x17f30）----
extern "C" int halCtrlSetMotionStatsConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl20setMotionStatsConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetMotionStatsConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int r = vslot<MotionFn>(camera, 0x5c)(
        camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8), at<uint32_t>(cfg, 0xac),
        at<uint32_t>(cfg, 0xb0), at<uint32_t>(cfg, 0xb4), at<uint32_t>(cfg, 0xb8),
        at<uint32_t>(cfg, 0xbc), at<uint32_t>(cfg, 0xc0));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t k = 0; k < 8; ++k) {
            at<uint32_t>(self, 0x1a7c + 4 * k) = at<uint32_t>(cfg, 0xa4 + 4 * k);
        }
        F(self)->motionStatsConfig.reqIdLow = at<uint32_t>(cfg, 0xc8);
        F(self)->motionStatsConfig.reqIdHigh = at<uint32_t>(cfg, 0xcc);
    }
    return r;
}

// ---- setReqIdConfig（0x18042）----
extern "C" int halCtrlSetReqIdConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl14setReqIdConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetReqIdConfig(void* self, void* cfg) {
    if (at<uint32_t>(cfg, 0xb0) == 2) {
        at<uint8_t>(self, 0x25dc) = 1;
        halCtrlNotifyConfigRequestEvt(self, pair64(at<uint32_t>(cfg, 0xa8), at<uint32_t>(cfg, 0xac)));
    }
    void* camera = at<void*>(self, 0x21f0);
    int r = cammwCameraSetReqIdEx(camera, at<uint32_t>(cfg, 0xb0),
                                  pair64(at<uint32_t>(cfg, 0xa8), at<uint32_t>(cfg, 0xac)),
                                  at<uint32_t>(cfg, 0xb0));
    if (r >= 0) {
        at<uint32_t>(self, 0x1ccc) = at<uint32_t>(cfg, 0xac);
        at<uint32_t>(self, 0x1cc8) = at<uint32_t>(cfg, 0xa8);
        at<uint32_t>(self, 0x1cd0) = at<uint32_t>(cfg, 0xb0);
    }
    return r;
}

// ---- setSensorFusionConfig（0x180fe）----
extern "C" int halCtrlSetSensorFusionConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl21setSensorFusionConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSensorFusionConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int r = vslot<SensorTripleFn>(camera, 0x64)(camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8),
                                                at<uint32_t>(cfg, 0xac),
                                                pair64(at<uint32_t>(cfg, 0xb0), at<uint32_t>(cfg, 0xb4)));
    if (cfg != nullptr && r >= 0) {
        F(self)->sensorFusionConfig.f_a4 = at<uint32_t>(cfg, 0xa4);
        F(self)->sensorFusionConfig.f_a8 = at<uint32_t>(cfg, 0xa8);
        F(self)->sensorFusionConfig.f_ac = at<uint32_t>(cfg, 0xac);
        F(self)->sensorFusionConfig.reqIdLow = at<uint32_t>(cfg, 0xb0);
        F(self)->sensorFusionConfig.reqIdHigh = at<uint32_t>(cfg, 0xb4);
    }
    return r;
}

// ---- setSensorSubStreamConfig（0x18182）----
extern "C" int halCtrlSetSensorSubStreamConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl24setSensorSubStreamConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSensorSubStreamConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int r = vslot<SensorTripleFn>(camera, 0x68)(camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8),
                                                at<uint32_t>(cfg, 0xac),
                                                pair64(at<uint32_t>(cfg, 0xb0), at<uint32_t>(cfg, 0xb4)));
    if (cfg != nullptr && r >= 0) {
        F(self)->sensorSubStreamConfig.f_a4 = at<uint32_t>(cfg, 0xa4);
        F(self)->sensorSubStreamConfig.f_a8 = at<uint32_t>(cfg, 0xa8);
        F(self)->sensorSubStreamConfig.f_ac = at<uint32_t>(cfg, 0xac);
        F(self)->sensorSubStreamConfig.reqIdLow = at<uint32_t>(cfg, 0xb0);
        F(self)->sensorSubStreamConfig.reqIdHigh = at<uint32_t>(cfg, 0xb4);
    }
    return r;
}

// ---- setSensorIqParametersConfig（0x18206）----
extern "C" int halCtrlSetSensorIqParametersConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl27setSensorIqParametersConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSensorIqParametersConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int r = vslot<IqFn>(camera, 0x6c)(camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8),
                                      at<uint32_t>(cfg, 0xac), at<uint32_t>(cfg, 0xb0),
                                      pair64(at<uint32_t>(cfg, 0xb8), at<uint32_t>(cfg, 0xbc)));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t k = 0; k < 4; ++k) {
            at<uint32_t>(self, 0x2064 + 4 * k) = at<uint32_t>(cfg, 0xa4 + 4 * k);
        }
        F(self)->sensorIqParametersConfig.reqIdLow = at<uint32_t>(cfg, 0xb8);
        F(self)->sensorIqParametersConfig.reqIdHigh = at<uint32_t>(cfg, 0xbc);
    }
    return r;
}

// ---- setSensorZoomConfig（0x18282）----
extern "C" int halCtrlSetSensorZoomConfig(void* self, void* cfg)
    __asm__("_ZN9excalibur7HalCtrl19setSensorZoomConfigEPNS_14CompConfigBaseE");
extern "C" int halCtrlSetSensorZoomConfig(void* self, void* cfg) {
    void* camera = F(self)->camera;
    int r = vslot<ZoomFn>(camera, 0x70)(camera, at<uint32_t>(cfg, 0xa4), at<uint32_t>(cfg, 0xa8),
                                        at<uint32_t>(cfg, 0xac), at<uint32_t>(cfg, 0xb0),
                                        at<uint32_t>(cfg, 0xb4), at<uint32_t>(cfg, 0xb8),
                                        pair64(at<uint32_t>(cfg, 0xc0), at<uint32_t>(cfg, 0xc4)));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t k = 0; k < 6; ++k) {
            at<uint32_t>(self, 0x2124 + 4 * k) = at<uint32_t>(cfg, 0xa4 + 4 * k);
        }
        F(self)->sensorZoomConfig.reqIdLow = at<uint32_t>(cfg, 0xc0);
        F(self)->sensorZoomConfig.reqIdHigh = at<uint32_t>(cfg, 0xc4);
    }
    return r;
}

// ---- doSnapshot（0x1c390）----
extern "C" int halCtrlDoSnapshot(void* self, void* msg)
    __asm__("_ZN9excalibur7HalCtrl10doSnapshotEPNS_7MsgBaseE");
extern "C" int halCtrlDoSnapshot(void* self, void* msg) {
    uint32_t v = at<uint32_t>(msg, 0xb0);
    if (v != 0) {
        F(self)->captureCount = v;
        return 0;
    }
    return -0x67;  // 原廠：mvn r0, #0x66，即 ~0x66
}

// ---- 表格建立函式（0x23104 起）----
extern "C" int halCtrlOnCreateConfigFuncTable(void* self, void** a1, uint32_t* a2, uint32_t* a3)
    __asm__("_ZN9excalibur7HalCtrl23onCreateConfigFuncTableEPPNS_8CompBase14ConfigFuncItemEPjS5_");
extern "C" int halCtrlOnCreateConfigFuncTable(void* self, void** a1, uint32_t* a2, uint32_t* a3) {
    (void)self;
    *a1 = halCtrlConfigFuncItems;
    *a2 = 0x18;
    *a3 = 0x1d;
    return 0;
}

extern "C" int halCtrlOnCreatePortFuncTable(void* self, void** a1, uint32_t* a2, uint32_t* a3)
    __asm__("_ZN9excalibur7HalCtrl21onCreatePortFuncTableEPPNS_8CompBase12PortFuncItemEPjS5_");
extern "C" int halCtrlOnCreatePortFuncTable(void* self, void** a1, uint32_t* a2, uint32_t* a3) {
    (void)self;
    *a1 = halCtrlPortFuncItems;
    *a2 = 0x98;
    *a3 = 4;
    return 0;
}

extern "C" int halCtrlOnCreateMsgFuncTable(void* self, void** a1, void** a2, void** a3, uint32_t* a4,
                                           uint32_t* a5, uint32_t* a6)
    __asm__("_ZN9excalibur7HalCtrl20onCreateMsgFuncTableEPPNS_8CtrlBase15MsgConvItemInfoEPPNS1_16MsgConvStateItem11MsgConvItemEPPNS1_12FsmStateItem12FsmEventItemEPjSD_SD_");
extern "C" int halCtrlOnCreateMsgFuncTable(void* self, void** a1, void** a2, void** a3, uint32_t* a4,
                                           uint32_t* a5, uint32_t* a6) {
    (void)self;
    *a1 = halCtrlMsgConvItemInfo;
    *a2 = halCtrlMsgConvItems;
    *a3 = halCtrlFsmEventItems;
    *a4 = 5;
    *a5 = 4;
    *a6 = 6;
    return 0;
}

extern "C" int halCtrlOnCreateCompTable(void* self, uint32_t* a1, void** a2)
    __asm__("_ZN9excalibur7HalCtrl17onCreateCompTableEPjPPNS_8CtrlBase8CompItemE");
extern "C" int halCtrlOnCreateCompTable(void* self, uint32_t* a1, void** a2) {
    (void)self;
    *a1 = 2;
    *a2 = halCtrlCompItems;
    return 0;
}

extern "C" int halCtrlOnCreateBindPortTable(void* self, uint32_t* a1, void** a2, uint32_t* a3, void** a4)
    __asm__("_ZN9excalibur7HalCtrl21onCreateBindPortTableEPjPS1_S1_PPNS_8CtrlBase12BindPortItemE");
extern "C" int halCtrlOnCreateBindPortTable(void* self, uint32_t* a1, void** a2, uint32_t* a3, void** a4) {
    (void)self;
    *a1 = 4;
    *a2 = halCtrlNumOfBindPortItemInfo;
    *a3 = 4;
    *a4 = halCtrlBindPortItems;
    return 0;
}

extern "C" int halCtrlOnCreateDBEvtTable(void* self, uint32_t* a1, void** a2)
    __asm__("_ZN9excalibur7HalCtrl18onCreateDBEvtTableEPjPS1_");
extern "C" int halCtrlOnCreateDBEvtTable(void* self, uint32_t* a1, void** a2) {
    (void)self;
    *a1 = 0;
    *a2 = halCtrlDbChangeEventItems;
    return 0;
}

// ---- receiveFrame（0x231c4）：尾呼叫 vtable+0x54（與 getCammwPortId 結果、buf 一起傳入）----
extern "C" void halCtrlReceiveFrame(void* self, int port, void* buf)
    __asm__("_ZN9excalibur7HalCtrl12receiveFrameENS_18CammwCamera_PortIdEPNS_8ImageBufE");
extern "C" void halCtrlReceiveFrame(void* self, int port, void* buf) {
    if (port > 0x15) return;
    if (buf == nullptr) return;
    using Fn = void (*)(void*, uint32_t, void*);
    Fn fn = vslot<Fn>(self, 0x54);
    uint32_t id = halCtrlGetCammwPortId(self, static_cast<uint32_t>(port));
    fn(self, id, buf);
}

// ---- getCammwPortId（0x231ec）----
extern "C" uint32_t halCtrlGetCammwPortId(void* self, uint32_t port)
    __asm__("_ZN9excalibur7HalCtrl14getCammwPortIdENS_18CammwCamera_PortIdE");
// 以 noinline 保留原廠的 PLT 呼叫形式（原廠同檔呼叫亦經 PLT）。
extern "C" [[gnu::noinline]] uint32_t halCtrlGetCammwPortId(void* self, uint32_t port) {
    const bool sensorTypeTwo = F(self)->f_9a8 == 2;
    if (port > 0xf) return 0x26;
    switch (port) {
        case 0: return sensorTypeTwo ? 0 : 3;
        case 1: return sensorTypeTwo ? 1 : 2;
        case 2: return 0x26;
        case 3: return 8;
        case 4: return 8;
        case 5: return 0xa;
        case 6: return 0xc;
        case 7: return 0xe;
        case 8: return 0x10;
        case 9: return 0x12;
        case 10: return 0x14;
        case 11: return 0x26;
        case 12: return sensorTypeTwo ? 5 : 6;
        case 13: return 0x26;
        default: return 9;  // 14, 15
    }
}

// ---- 事件通知（0x22.. 起）：MsgBase 建構、設 vptr、（可選）setInstanceId、送出、解構 ----
extern "C" void halCtrlNotifyPrivateStreamingReadyEvt(void* self)
    __asm__("_ZN9excalibur7HalCtrl30notifyPrivateStreamingReadyEvtEv");
extern "C" void halCtrlNotifyPrivateStreamingReadyEvt(void* self) {
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    at<uint32_t>(evt, 0xb0) = 0;
    at<const uint8_t*>(evt, 0) = tableCompEvtBase + 8;
    objectBaseRegisterClass(evt);
    at<const uint8_t*>(evt, 0) = tableHalCtrlPrivateStreamingReadyEvt + 8;
    msgBaseSetInstanceId(evt, F(self)->instanceId);
    compBaseSendEvent(self, evt);
    msgBaseDestruct(evt);
}

extern "C" void halCtrlNotifyPrivateSnapshotReadyEvt(void* self)
    __asm__("_ZN9excalibur7HalCtrl29notifyPrivateSnapshotReadyEvtEv");
extern "C" void halCtrlNotifyPrivateSnapshotReadyEvt(void* self) {
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    at<uint32_t>(evt, 0xb0) = 0;
    at<const uint8_t*>(evt, 0) = tableCompEvtBase + 8;
    objectBaseRegisterClass(evt);
    at<const uint8_t*>(evt, 0) = tableHalCtrlPrivateSnapshotReadyEvt + 8;
    msgBaseSetInstanceId(evt, F(self)->instanceId);
    compBaseSendEvent(self, evt);
    msgBaseDestruct(evt);
}

extern "C" void halCtrlNotifyPrivateErrorEvt(void* self, int err)
    __asm__("_ZN9excalibur7HalCtrl21notifyPrivateErrorEvtE9PAL_Err_t");
extern "C" void halCtrlNotifyPrivateErrorEvt(void* self, int err) {
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    at<uint32_t>(evt, 0xb0) = 0;
    at<const uint8_t*>(evt, 0) = tableCompEvtBase + 8;
    objectBaseRegisterClass(evt);
    at<uint32_t>(evt, 0xb4) = 0;
    at<const uint8_t*>(evt, 0) = tableHalCtrlPrivateErrorEvt + 8;
    msgBaseSetInstanceId(evt, F(self)->instanceId);
    at<uint32_t>(evt, 0xb4) = static_cast<uint32_t>(err);
    compBaseSendEvent(self, evt);
    msgBaseDestruct(evt);
}

extern "C" void halCtrlNotifyPrivateSuperSlowDoneEvt(void* self)
    __asm__("_ZN9excalibur7HalCtrl29notifyPrivateSuperSlowDoneEvtEv");
extern "C" void halCtrlNotifyPrivateSuperSlowDoneEvt(void* self) {
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    at<uint32_t>(evt, 0xb0) = 0;
    at<const uint8_t*>(evt, 0) = tableCompEvtBase + 8;
    objectBaseRegisterClass(evt);
    at<const uint8_t*>(evt, 0) = tableHalCtrlPrivateSuperSlowDoneEvt + 8;
    msgBaseSetInstanceId(evt, F(self)->instanceId);
    compBaseSendEvent(self, evt);
    msgBaseDestruct(evt);
}

extern "C" void halCtrlNotifyConfigRequestEvt(void* self, int64_t value)
    __asm__("_ZN9excalibur7HalCtrl22notifyConfigRequestEvtEx");
extern "C" [[gnu::noinline]] void halCtrlNotifyConfigRequestEvt(void* self, int64_t value) {
    alignas(8) uint8_t evt[0xc0];
    msgBaseConstruct(evt);
    at<uint32_t>(evt, 0xb0) = 0;
    at<const uint8_t*>(evt, 0) = tableCompEvtBase + 8;
    objectBaseRegisterClass(evt);
    at<int64_t>(evt, 0xb8) = value;
    at<const uint8_t*>(evt, 0) = tableHalCtrlConfigRequestEvt + 8;
    compBaseNotifyEvent(self, evt);
    msgBaseDestruct(evt);
}

// ---- convert（0x23c70）：靜態，查 38 項表，超出回 0x16 ----
extern "C" uint32_t halCtrlConvert(uint32_t index) __asm__("_ZN9excalibur7HalCtrl7convertEj");
extern "C" uint32_t halCtrlConvert(uint32_t index) {
    static const uint32_t kTable[38] = {0,  1,  1,  0,  11, 12, 12, 11, 3,  14, 5,  22, 6,  22,
                                        7,  22, 8,  19, 9,  22, 10, 22, 0,  1,  1,  0,  11, 12,
                                        12, 11, 3,  14, 5,  6,  7,  8,  9,  10};
    if (index > 0x25) return 0x16;
    return kTable[index];
}

// ---- getStreamingName（0x23c88）：靜態 ----
extern "C" const char* halCtrlGetStreamingName(uint32_t index)
    __asm__("_ZN9excalibur7HalCtrl16getStreamingNameEj");
extern "C" const char* halCtrlGetStreamingName(uint32_t index) {
    if (index == 0) return "StreamingA";
    if (index == 1) return "StreamingB";
    return "Unknown";
}

// ---- notifyReadyEvt（0x244b0）----
extern "C" void halCtrlNotifyReadyEvt(void* self, int err)
    __asm__("_ZN9excalibur7HalCtrl14notifyReadyEvtE9PAL_Err_t");
extern "C" void halCtrlNotifyReadyEvt(void* self, int err) {
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    at<uint32_t>(evt, 0xb0) = 0;
    at<const uint8_t*>(evt, 0) = tableCompEvtBase + 8;
    objectBaseRegisterClass(evt);
    at<uint32_t>(evt, 0xb4) = static_cast<uint32_t>(err);
    at<const uint8_t*>(evt, 0) = tableCompReadyEvt + 8;
    compBaseNotifyEvent(self, evt);
    msgBaseDestruct(evt);
}

// ---- getStreamingMode（0x249c0）：返回 16 位元組結構（sret）----
struct StreamingModeWords {
    uint32_t w[4];
};

extern "C" StreamingModeWords halCtrlGetStreamingMode(void* self, uint32_t mode)
    __asm__("_ZN9excalibur7HalCtrl16getStreamingModeENS0_4ModeE");
extern "C" StreamingModeWords halCtrlGetStreamingMode(void* self, uint32_t mode) {
    StreamingModeWords result;
    for (uint32_t k = 0; k < 4; ++k) result.w[k] = at<uint32_t>(self, 0x1e24 + 4 * k);
    if (mode == 0) {
        alignas(8) uint8_t info[0xd0];
        paramUtilGetStreamingInfo(F(self)->cameraId, info, -1);
        for (uint32_t k = 0; k < 4; ++k) at<uint32_t>(self, 0x25cc + 4 * k) = at<uint32_t>(info, 0x68 + 4 * k);
    }
    return result;
}

// ---- findOutPortId（0x24bfc）：靜態，查 21 項表，超出回 0x26 ----
extern "C" uint32_t halCtrlFindOutPortId(uint32_t index) __asm__("_ZN9excalibur7HalCtrl13findOutPortIdEj");
extern "C" [[gnu::noinline]] uint32_t halCtrlFindOutPortId(uint32_t index) {
    static const uint32_t kTable[21] = {22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32,
                                        38, 33, 38, 34, 38, 35, 35, 36, 38, 37};
    if (index > 0x14) return 0x26;
    return kTable[index];
}

// ---- closeInPorts（0x24bc8）----
extern "C" int halCtrlCloseInPorts(void* self) __asm__("_ZN9excalibur7HalCtrl12closeInPortsEv");
extern "C" int halCtrlCloseInPorts(void* self) {
    for (uint32_t i = 0; i != 0x26; ++i) {
        if (halCtrlFindOutPortId(i) <= 0x25) {
            if (at<uint8_t>(compBaseGetPort(self, i), 0xa8) != 0) {
                compPortBaseClose(compBaseGetPort(self, i));
            }
        }
    }
    return 0;
}

