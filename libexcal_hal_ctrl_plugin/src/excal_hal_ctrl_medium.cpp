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
#include "../include/excal_vtbl.h"
#include "../include/excal_param_a.h"

namespace {
inline ::excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<::excalibur_layout::HalCtrlFields*>(p);
}
}  // namespace

extern "C" {
void msgBaseConstruct(void*) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void msgBaseDestruct(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");

int cammwFlashSetFlashCtrlData(void*, uint32_t, uint32_t, uint32_t, int64_t)
    __asm__("_ZN9excalibur10CammwFlash16setFlashCtrlDataENS_13FlashCtrlDataEx");
int cammwFlashSetTorchCtrlData(void*, uint32_t, uint32_t, uint32_t, int64_t)
    __asm__("_ZN9excalibur10CammwFlash16setTorchCtrlDataENS_13TorchCtrlDataEx");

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

#include "../include/hal_ctrl_class.h"
#include "../include/excal_classes.h"

namespace xl = ::excalibur_layout;

namespace {

template <typename S>
inline S& CFG(void* p) {
    return *static_cast<S*>(p);
}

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
int excalibur::HalCtrl::setExposureCtrlConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    void* camera = F(self)->camera;
    void* buf = &CFG<xl::HalCtrlExposureCtrlConfigFields>(cfg).block[0];
    int sb = excalibur::asCamera(camera)->setExposureCtrlData(buf, 0, pair64(CFG<xl::HalCtrlExposureCtrlConfigFields>(cfg).f_460, CFG<xl::HalCtrlExposureCtrlConfigFields>(cfg).f_464));
    if (cfg != nullptr && sb >= 0) {
        for (uint32_t i = 0; i < 2; ++i) {
            aeabiMemcpy4(&F(self)->exposureCtrlConfig.block[i],
                         &CFG<xl::HalCtrlExposureCtrlConfigFields>(cfg).block[i], 0x1dc);
        }
        F(self)->exposureCtrlConfig.f_460 = CFG<xl::HalCtrlExposureCtrlConfigFields>(cfg).f_460;
        F(self)->exposureCtrlConfig.f_464 = CFG<xl::HalCtrlExposureCtrlConfigFields>(cfg).f_464;
    }
    return sb;
}

// ---- validateExposureCtrlConfig（0x17a24）----
uint8_t excalibur::HalCtrl::validateExposureCtrlConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    (void)self;
    uint32_t ok = 1;
    for (uint32_t i = 0; i < 2; ++i) {
        xl::HalCtrlExposureCtrlBlockFields& b = CFG<xl::HalCtrlExposureCtrlConfigFields>(cfg).block[i];
        if (b.f_1d4 < b.f_1d0) ok = 0;
        if (static_cast<int32_t>(b.f_28) > 1) ok = 0;
        if (static_cast<int32_t>(b.f_8) > 4) ok = 0;
        if (static_cast<int32_t>(b.f_4) > 2) ok = 0;
    }
    return static_cast<uint8_t>(ok);
}

// ---- setFlashCtrlConfig（0x17ab0）----
// 試作：成員函式 HalCtrl::setFlashCtrlConfig（mangled 名稱與原 __asm__ 相同）。
int excalibur::HalCtrl::setFlashCtrlConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    void* camera = F(self)->camera;
    int r = excalibur::asCamera(camera)->setFlashCtrlData(CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_a4, CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_a8, CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_ac, pair64(CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).reqIdHigh));
    if (r >= 0) {
        r = cammwFlashSetFlashCtrlData(F(self)->flash, CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_a4,
                                       CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_a8, CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_ac,
                                       pair64(CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).reqIdHigh));
        if (r >= 0) {
            F(self)->flashCtrlConfig.f_ac = CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_ac;
            F(self)->flashCtrlConfig.f_a4 = CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_a4;
            F(self)->flashCtrlConfig.f_a8 = CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).f_a8;
            F(self)->flashCtrlConfig.reqIdLow = CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).reqIdLow;
            F(self)->flashCtrlConfig.reqIdHigh = CFG<xl::HalCtrlFlashCtrlConfigFields>(cfg).reqIdHigh;
        }
    }
    return r;
}

// ---- setTorchCtrlConfig（0x17b3e）----
int excalibur::HalCtrl::setTorchCtrlConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    // 原廠 r3 亦載入 cfg+0xb0（同時作為堆疊上 long long 的低位），此處保留同一暫存器佈局。
    int r = cammwFlashSetTorchCtrlData(F(self)->flash, CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).f_a4,
                                       CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).f_a8, CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).reqIdLow,
                                       pair64(CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).reqIdHigh));
    if (cfg != nullptr && r >= 0) {
        F(self)->torchCtrlConfig.f_a4 = CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).f_a4;
        F(self)->torchCtrlConfig.f_a8 = CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).f_a8;
        F(self)->torchCtrlConfig.reqIdLow = CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).reqIdLow;
        F(self)->torchCtrlConfig.reqIdHigh = CFG<xl::HalCtrlTorchCtrlConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- setBlackLevelConfig（0x17c10）----
int excalibur::HalCtrl::setBlackLevelConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    void* camera = F(self)->camera;
    int r = excalibur::asCamera(camera)->setBlackLevel(CFG<xl::HalCtrlBlackLevelConfigFields>(cfg).f_a4, pair64(CFG<xl::HalCtrlBlackLevelConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlBlackLevelConfigFields>(cfg).reqIdHigh));
    if (cfg != nullptr && r >= 0) {
        F(self)->blackLevelConfig.f_a4 = CFG<xl::HalCtrlBlackLevelConfigFields>(cfg).f_a4;
        F(self)->blackLevelConfig.reqIdLow = CFG<xl::HalCtrlBlackLevelConfigFields>(cfg).reqIdLow;
        F(self)->blackLevelConfig.reqIdHigh = CFG<xl::HalCtrlBlackLevelConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- setFocusStatsConfig（0x17c6e）----
// 原廠：info->byte_0x164 == 0 時不呼叫虛擬函式，r6 = 0，之後只在 cfg 非空時複製。
#define HALCTRL_BLOB_WORD(c, k) CFG<BlobStruct>(c).f_b0[k]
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
int excalibur::HalCtrl::setFocusStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    using BlobStruct = xl::HalCtrlFocusStatsConfigFields;
    int r = 0;
    if (excalibur_layout::asCamDevInfo(F(self)->devInfo)->type[1].unk_10 != 0) {
        void* camera = F(self)->camera;
        r = vslot<BlobFn>(camera, 0x50)(camera, CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).f_a4, CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).f_a8,
                                        CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).f_ac, HALCTRL_BLOB_138(cfg),
                                        pair64(CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).reqIdHigh));
    }
    if (cfg != nullptr && r >= 0) {
        aeabiMemcpy4(&F(self)->focusStatsConfig.f_a4, &CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).f_a4, 0x234);
        F(self)->focusStatsConfig.reqIdLow = CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).reqIdLow;
        F(self)->focusStatsConfig.reqIdHigh = CFG<xl::HalCtrlFocusStatsConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- setSensorPdStatsConfig（0x17ea6）----
int excalibur::HalCtrl::setSensorPdStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    using BlobStruct = xl::HalCtrlSensorPdStatsConfigFields;
    void* camera = F(self)->camera;
    int r = vslot<BlobFn>(camera, 0x48)(camera, CFG<xl::HalCtrlSensorPdStatsConfigFields>(cfg).f_a4, CFG<xl::HalCtrlSensorPdStatsConfigFields>(cfg).f_a8,
                                        CFG<xl::HalCtrlSensorPdStatsConfigFields>(cfg).f_ac, HALCTRL_BLOB_138(cfg));
    if (cfg != nullptr && r >= 0) {
        aeabiMemcpy4(&F(self)->sensorPdStatsConfig.f_a4, &CFG<xl::HalCtrlSensorPdStatsConfigFields>(cfg).f_a4, 0x234);
        F(self)->sensorPdStatsConfig.reqIdLow = CFG<xl::HalCtrlSensorPdStatsConfigFields>(cfg).reqIdLow;
        F(self)->sensorPdStatsConfig.reqIdHigh = CFG<xl::HalCtrlSensorPdStatsConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- setMotionStatsConfig（0x17f30）----
int excalibur::HalCtrl::setMotionStatsConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    void* camera = F(self)->camera;
    int r = excalibur::asCamera(camera)->setIspMotionStatsData(CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[0], CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[1], CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[2], CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[3], CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[4], CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[5], CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[6], CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[7]);
    if (cfg != nullptr && r >= 0) {
        for (uint32_t k = 0; k < 8; ++k) {
            F(self)->motionStatsConfig.f_a4[k] = CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).f_a4[k];
        }
        F(self)->motionStatsConfig.reqIdLow = CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).reqIdLow;
        F(self)->motionStatsConfig.reqIdHigh = CFG<xl::HalCtrlMotionStatsConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- setReqIdConfig（0x18042）----
int excalibur::HalCtrl::setReqIdConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    if (CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdAttr == 2) {
        F(self)->f_25dc = 1;
        static_cast<excalibur::HalCtrl*>(self)->notifyConfigRequestEvt(pair64(CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdHigh));
    }
    void* camera = F(self)->camera;
    int r = static_cast<excalibur::CammwCameraBase*>(camera)->setReqId(pair64(CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdHigh), static_cast<excalibur::ReqIdAttr>(CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdAttr));
    if (r >= 0) {
        F(self)->reqIdConfig.reqIdHigh = CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdHigh;
        F(self)->reqIdConfig.reqIdLow = CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdLow;
        F(self)->reqIdConfig.reqIdAttr = CFG<xl::HalCtrlReqIdConfigFields>(cfg).reqIdAttr;
    }
    return r;
}

// ---- setSensorFusionConfig（0x180fe）----
int excalibur::HalCtrl::setSensorFusionConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    void* camera = F(self)->camera;
    int r = excalibur::asCamera(camera)->setSensorFusion(CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).f_a4, CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).f_a8, CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).f_ac, pair64(CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).reqIdHigh));
    if (cfg != nullptr && r >= 0) {
        F(self)->sensorFusionConfig.f_a4 = CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).f_a4;
        F(self)->sensorFusionConfig.f_a8 = CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).f_a8;
        F(self)->sensorFusionConfig.f_ac = CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).f_ac;
        F(self)->sensorFusionConfig.reqIdLow = CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).reqIdLow;
        F(self)->sensorFusionConfig.reqIdHigh = CFG<xl::HalCtrlSensorFusionConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- setSensorSubStreamConfig（0x18182）----
int excalibur::HalCtrl::setSensorSubStreamConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    void* camera = F(self)->camera;
    int r = excalibur::asCamera(camera)->setSensorSubStream(CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).f_a4, CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).f_a8, CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).f_ac, pair64(CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).reqIdHigh));
    if (cfg != nullptr && r >= 0) {
        F(self)->sensorSubStreamConfig.f_a4 = CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).f_a4;
        F(self)->sensorSubStreamConfig.f_a8 = CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).f_a8;
        F(self)->sensorSubStreamConfig.f_ac = CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).f_ac;
        F(self)->sensorSubStreamConfig.reqIdLow = CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).reqIdLow;
        F(self)->sensorSubStreamConfig.reqIdHigh = CFG<xl::HalCtrlSensorSubStreamConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- setSensorIqParametersConfig（0x18206）----
int excalibur::HalCtrl::setSensorIqParametersConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    void* camera = F(self)->camera;
    int r = excalibur::asCamera(camera)->setSensorIqParameters(CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).f_a4[0], CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).f_a4[1], CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).f_a4[2], CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).f_a4[3], pair64(CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).reqIdHigh));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t k = 0; k < 4; ++k) {
            F(self)->sensorIqParametersConfig.f_a4[k] = CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).f_a4[k];
        }
        F(self)->sensorIqParametersConfig.reqIdLow = CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).reqIdLow;
        F(self)->sensorIqParametersConfig.reqIdHigh = CFG<xl::HalCtrlSensorIqParametersConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- setSensorZoomConfig（0x18282）----
int excalibur::HalCtrl::setSensorZoomConfig(excalibur::CompConfigBase* cfgBase) {
    void* self = this;
    void* cfg = cfgBase;
    void* camera = F(self)->camera;
    int r = excalibur::asCamera(camera)->setSensorZoom(CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).f_a4[0], CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).f_a4[1], CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).f_a4[2], CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).f_a4[3], CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).f_a4[4], CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).f_a4[5], pair64(CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).reqIdLow, CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).reqIdHigh));
    if (cfg != nullptr && r >= 0) {
        for (uint32_t k = 0; k < 6; ++k) {
            F(self)->sensorZoomConfig.f_a4[k] = CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).f_a4[k];
        }
        F(self)->sensorZoomConfig.reqIdLow = CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).reqIdLow;
        F(self)->sensorZoomConfig.reqIdHigh = CFG<xl::HalCtrlSensorZoomConfigFields>(cfg).reqIdHigh;
    }
    return r;
}

// ---- doSnapshot（0x1c390）----
int excalibur::HalCtrl::doSnapshot(MsgBase* msgArg) {
    void* self = this;
    (void)self;
    void* msg = (void*)msgArg;
    uint32_t v = xl::asHalCtrlEvt(msg)->captureCount;
    if (v != 0) {
        F(self)->captureCount = v;
        return 0;
    }
    return -0x67;  // 原廠：mvn r0, #0x66，即 ~0x66
}

// ---- 表格建立函式（0x23104 起）----
int excalibur::HalCtrl::onCreateConfigFuncTable(CompBase::ConfigFuncItem** a1Arg, uint32_t* a2, uint32_t* a3) {
    void* self = this;
    (void)self;
    void** a1 = (void**)a1Arg;
    (void)self;
    *a1 = halCtrlConfigFuncItems;
    *a2 = 0x18;
    *a3 = 0x1d;
    return 0;
}

int excalibur::HalCtrl::onCreatePortFuncTable(CompBase::PortFuncItem** a1Arg, uint32_t* a2, uint32_t* a3) {
    void* self = this;
    (void)self;
    void** a1 = (void**)a1Arg;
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

int excalibur::HalCtrl::onCreateCompTable(uint32_t* a1, CtrlBase::CompItem** a2Arg) {
    void* self = this;
    (void)self;
    void** a2 = (void**)a2Arg;
    (void)self;
    *a1 = 2;
    *a2 = halCtrlCompItems;
    return 0;
}

int excalibur::HalCtrl::onCreateBindPortTable(uint32_t* a1, uint32_t** a2Arg, uint32_t* a3, CtrlBase::BindPortItem** a4Arg) {
    void* self = this;
    (void)self;
    void** a2 = (void**)a2Arg;
    void** a4 = (void**)a4Arg;
    (void)self;
    *a1 = 4;
    *a2 = halCtrlNumOfBindPortItemInfo;
    *a3 = 4;
    *a4 = halCtrlBindPortItems;
    return 0;
}

int excalibur::HalCtrl::onCreateDBEvtTable(uint32_t* a1, uint32_t** a2Arg) {
    void* self = this;
    (void)self;
    void** a2 = (void**)a2Arg;
    (void)self;
    *a1 = 0;
    *a2 = halCtrlDbChangeEventItems;
    return 0;
}

// ---- receiveFrame（0x231c4）：尾呼叫 vtable+0x54（與 getCammwPortId 結果、buf 一起傳入）----
void excalibur::HalCtrl::receiveFrame(CammwCamera_PortId portArg, ImageBuf* bufArg) {
    void* self = this;
    (void)self;
    int port = (int)portArg;
    void* buf = (void*)bufArg;
    if (port > 0x15) return;
    if (buf == nullptr) return;
    using Fn = void (*)(void*, uint32_t, void*);
    Fn fn = vslot<Fn>(self, 0x54);
    uint32_t id = static_cast<excalibur::HalCtrl*>(self)->getCammwPortId(static_cast<excalibur::CammwCamera_PortId>(static_cast<uint32_t>(port)));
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
void excalibur::HalCtrl::notifyPrivateStreamingReadyEvt() {
    void* self = this;
    (void)self;
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    xl::asHalCtrlEvt(evt)->captureCount = 0;
    xl::asHalCtrlEvt(evt)->vptr = tableCompEvtBase + 8;
    reinterpret_cast<excalibur::ObjectBase*>(evt)->registerClass();
    xl::asHalCtrlEvt(evt)->vptr = tableHalCtrlPrivateStreamingReadyEvt + 8;
    reinterpret_cast<excalibur::MsgBase*>(evt)->setInstanceId(F(self)->instanceId);
    reinterpret_cast<excalibur::CompBase*>(self)->sendEvent(reinterpret_cast<excalibur::CompEvtBase*>(evt));
    msgBaseDestruct(evt);
}

void excalibur::HalCtrl::notifyPrivateSnapshotReadyEvt() {
    void* self = this;
    (void)self;
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    xl::asHalCtrlEvt(evt)->captureCount = 0;
    xl::asHalCtrlEvt(evt)->vptr = tableCompEvtBase + 8;
    reinterpret_cast<excalibur::ObjectBase*>(evt)->registerClass();
    xl::asHalCtrlEvt(evt)->vptr = tableHalCtrlPrivateSnapshotReadyEvt + 8;
    reinterpret_cast<excalibur::MsgBase*>(evt)->setInstanceId(F(self)->instanceId);
    reinterpret_cast<excalibur::CompBase*>(self)->sendEvent(reinterpret_cast<excalibur::CompEvtBase*>(evt));
    msgBaseDestruct(evt);
}

void excalibur::HalCtrl::notifyPrivateErrorEvt(PAL_Err_t errArg) {
    void* self = this;
    (void)self;
    int err = (int)errArg;
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    xl::asHalCtrlEvt(evt)->captureCount = 0;
    xl::asHalCtrlEvt(evt)->vptr = tableCompEvtBase + 8;
    reinterpret_cast<excalibur::ObjectBase*>(evt)->registerClass();
    xl::asHalCtrlEvt(evt)->err = 0;
    xl::asHalCtrlEvt(evt)->vptr = tableHalCtrlPrivateErrorEvt + 8;
    reinterpret_cast<excalibur::MsgBase*>(evt)->setInstanceId(F(self)->instanceId);
    xl::asHalCtrlEvt(evt)->err = static_cast<uint32_t>(err);
    reinterpret_cast<excalibur::CompBase*>(self)->sendEvent(reinterpret_cast<excalibur::CompEvtBase*>(evt));
    msgBaseDestruct(evt);
}

void excalibur::HalCtrl::notifyPrivateSuperSlowDoneEvt() {
    void* self = this;
    (void)self;
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    xl::asHalCtrlEvt(evt)->captureCount = 0;
    xl::asHalCtrlEvt(evt)->vptr = tableCompEvtBase + 8;
    reinterpret_cast<excalibur::ObjectBase*>(evt)->registerClass();
    xl::asHalCtrlEvt(evt)->vptr = tableHalCtrlPrivateSuperSlowDoneEvt + 8;
    reinterpret_cast<excalibur::MsgBase*>(evt)->setInstanceId(F(self)->instanceId);
    reinterpret_cast<excalibur::CompBase*>(self)->sendEvent(reinterpret_cast<excalibur::CompEvtBase*>(evt));
    msgBaseDestruct(evt);
}

extern "C" void halCtrlNotifyConfigRequestEvt(void* self, int64_t value)
    __asm__("_ZN9excalibur7HalCtrl22notifyConfigRequestEvtEx");
extern "C" [[gnu::noinline]] void halCtrlNotifyConfigRequestEvt(void* self, int64_t value) {
    alignas(8) uint8_t evt[0xc0];
    msgBaseConstruct(evt);
    xl::asHalCtrlEvt(evt)->captureCount = 0;
    xl::asHalCtrlEvt(evt)->vptr = tableCompEvtBase + 8;
    reinterpret_cast<excalibur::ObjectBase*>(evt)->registerClass();
    xl::asHalCtrlEvt(evt)->value = value;
    xl::asHalCtrlEvt(evt)->vptr = tableHalCtrlConfigRequestEvt + 8;
    reinterpret_cast<excalibur::CompBase*>(self)->notifyEvent(reinterpret_cast<excalibur::CompEvtBase*>(evt));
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
void excalibur::HalCtrl::notifyReadyEvt(PAL_Err_t errArg) {
    void* self = this;
    (void)self;
    int err = (int)errArg;
    alignas(8) uint8_t evt[0xb8];
    msgBaseConstruct(evt);
    xl::asHalCtrlEvt(evt)->captureCount = 0;
    xl::asHalCtrlEvt(evt)->vptr = tableCompEvtBase + 8;
    reinterpret_cast<excalibur::ObjectBase*>(evt)->registerClass();
    xl::asHalCtrlEvt(evt)->err = static_cast<uint32_t>(err);
    xl::asHalCtrlEvt(evt)->vptr = tableCompReadyEvt + 8;
    reinterpret_cast<excalibur::CompBase*>(self)->notifyEvent(reinterpret_cast<excalibur::CompEvtBase*>(evt));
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
    for (uint32_t k = 0; k < 4; ++k) result.w[k] = F(self)->sensorModeConfig.f_a4[k];
    if (mode == 0) {
        alignas(8) uint8_t info[0xd0];
        excalibur::ParamUtil::getStreamingInfo(F(self)->cameraId, reinterpret_cast<excalibur::StreamingInfo*>(info), -1);
        for (uint32_t k = 0; k < 4; ++k) F(self)->f_25cc[k] = xl::asStreamingInfo(info)->unk_68[k];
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
int excalibur::HalCtrl::closeInPorts() {
    void* self = this;
    (void)self;
    for (uint32_t i = 0; i != 0x26; ++i) {
        if (excalibur::HalCtrl::findOutPortId(i) <= 0x25) {
            if (xl::asCompPortState(static_cast<excalibur::CompBase*>(self)->getPort(i))->opened != 0) {
                static_cast<excalibur::CompPortBase*>(static_cast<excalibur::CompBase*>(self)->getPort(i))->close();
            }
        }
    }
    return 0;
}

