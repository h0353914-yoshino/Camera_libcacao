// HalCtrl 第 8 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 一、notify*Evt 模板（notifyCaptureEndEvt、notifySuperSlowReadyEvt）：進入 log、建構事件、寫入 payload、
//     設定事件類別 vptr、CompBase::notifyEvent、離開 log、解構事件。
// 二、CammwFlash::appendConfigToPool 與其內部無名函式：Array 索引（0x27530）、PtrLockList 取值（0x27918）、
//     取值內層迴圈（0x27a18）。陣列為 Array<SettingPoolItem*>，其 vptr 為 vtable+8（與原廠相同）。
// 返回前的金絲雀比對為編譯器產生的程式碼，本檔不重現（依據見 .tmp/halctrl/batch8_void_evidence.txt）。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_param_b.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void PAL_MemCopy(void*, const void*, uint32_t) __asm__("PAL_MemCopy");
void PAL_MemFreeEx(void*, int) __asm__("PAL_MemFreeEx");
void msgBaseConstruct(void*) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void msgBaseDestruct(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void autoLockCtor(void*, void*) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void autoLockDtor(void*) __asm__("_ZN9excal_pal8AutoLockD1Ev");

// 原廠資料符號（取其位址；vtable + 8 即為物件 vptr）。
extern uint8_t tableCompEvtBase[] __asm__("_ZTVN9excalibur11CompEvtBaseE");
extern uint8_t tableHalCtrlCaptureEndEvt[] __asm__("_ZTVN9excalibur20HalCtrlCaptureEndEvtE");
extern uint8_t tableHalCtrlSuperSlowReadyEvt[] __asm__("_ZTVN9excalibur24HalCtrlSuperSlowReadyEvtE");
extern uint8_t tableSettingPoolArray[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur10CammwFlash15SettingPoolItemEEE");
}

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";
constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

inline excalibur_layout::CammwFlashFields* FF(void* p) {
    return static_cast<excalibur_layout::CammwFlashFields*>(p);
}

inline excalibur_layout::PalLockListFields* LF(void* p) {
    return static_cast<excalibur_layout::PalLockListFields*>(p);
}

inline excalibur_layout::CammwPtrArrayFields* AF(void* p) {
    return static_cast<excalibur_layout::CammwPtrArrayFields*>(p);
}

inline void* halLogger(void* self) {
    return excalibur::asObject(self)->getLogger();
}

// 進入／離開 log（取值順序同原廠：logger 空值檢查、tag 0x40 啟用檢查、vt14(0)、vt0c()、vt10()）。
void evtLog(void* self, uint32_t line, const char* plain, const char* prefixed) {
    void* logger = halLogger(self);
    if (logger == nullptr) {
        PAL_LogPrint(kFile, line, 1, 0x40, plain);
        return;
    }
    void* enabled = halLogger(self);
    if (excalibur::asLogger(enabled)->isLogEnabled(0x40, 0) == 0) {
        return;
    }
    void* first = halLogger(self);
    const char* a = excalibur::asLogger(first)->getModuleName(0);
    void* second = halLogger(self);
    const char* b = excalibur::asLogger(second)->getLogName();
    void* third = halLogger(self);
    uint32_t c = excalibur::asLogger(third)->getInstanceId();
    PAL_LogPrint(kFile, line, 0x200, 0x40, prefixed, a, b, c);
}

// 事件建構（原廠順序）：MsgBase 建構、0xb0 清零、CompEvtBase vptr、registerClass。
void evtOpen(void* ev) {
    msgBaseConstruct(ev);
    excalibur_param::asCompEvt(ev)->captureCount = 0;
    excalibur_param::asCompEvt(ev)->base.vptr = tableCompEvtBase + 8;
    static_cast<excalibur::ObjectBase*>(ev)->registerClass();
}

// ---- 無名內部函式 0x27530：Array<SettingPoolItem*>::operator[] 的索引與界外記錄 ----
// Array 佈局：+4 size、+8 data。界外或未配置時回傳 this+0xc（原廠同）。
void* poolArrayAt(void* arr, uint32_t index) {
    uint32_t size = AF(arr)->count;
    int32_t status = 0;
    if (size < index) {
        PAL_LogPrint(kPalFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        status = -0x66;
    }
    if (size != 0) {
        void* data = excalibur_param::asPtrArray(arr)->data;
        if (data != nullptr) {
            if (status < 0) return &AF(arr)->fallback;
            return static_cast<uint8_t*>(data) + index * 4;
        }
    }
    PAL_LogPrint(kPalFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
    return &AF(arr)->fallback;
}

// ---- 無名內部函式 0x27a18：PtrLockList 節點走訪（內層）----
// out 為 Array<Node*>，count 為 0 時取 this+0x90；cb 為過濾函式（非 0 時回傳非 0 才收錄）。
int32_t poolListWalk(void* self, uint32_t pos, void* cb, void* ud, uint32_t count, void* out) {
    uint32_t cap = count == 0 ? LF(self)->list.count : count;
    if (out == nullptr) return -0x66;
    excalibur::asPalArray(out)->free();
    int32_t n = excalibur::asPalArray(out)->alloc(cap);
    if (n < 0) return n;
    uint32_t total = LF(self)->list.count;
    if (total == 0) return 0;

    uint8_t* link = static_cast<uint8_t*>(self) + (pos == 0 ? 0x94 : 0x98);
    uint32_t stored = 0;
    for (uint32_t i = 0; i < total; ++i) {
        void* node = at<void*>(link, 0);
        bool take = true;
        if (cb != nullptr) {
            using CbFn = uint32_t (*)(void*, void*);
            take = reinterpret_cast<CbFn>(cb)(excalibur_layout::asListNode(node)->value, ud) != 0;
        }
        if (take) {
            void* slot = poolArrayAt(out, stored);
            stored++;
            at<void*>(slot, 0) = node;
            if (stored >= cap) return static_cast<int32_t>(stored);
        }
        link = static_cast<uint8_t*>(node) + (pos == 0 ? 8 : 0xc);
    }
    return static_cast<int32_t>(stored);
}

// ---- 無名內部函式 0x27918：PtrLockList<SettingPoolItem>::get（外層，持鎖）----
int32_t poolListGet(void* self, uint32_t pos, void* cb, void* ud, uint32_t count, void* out) {
    alignas(8) uint8_t lock[0x10];
    autoLockCtor(lock, LF(self)->mutex);
    alignas(8) uint8_t local[0x10];
    at<const uint8_t*>(local, 0) = tableSettingPoolArray + 8;
    AF(local)->count = 0;
    at<uint32_t>(local, 8) = 0;
    PAL_MemSet(&AF(local)->count, 0, 4);

    int32_t ret;
    if (out == nullptr) {
        ret = -0x66;
    } else {
        int32_t n = poolListWalk(self, pos, cb, ud, count, local);
        if (n < 0) {
            ret = n;
        } else if (n == 0) {
            ret = 0;
        } else {
            excalibur::asPalArray(out)->free();
            int32_t r8 = excalibur::asPalArray(out)->alloc(static_cast<uint32_t>(n));
            if (r8 < 0) {
                ret = r8;
            } else {
                for (uint32_t i = 0; i < static_cast<uint32_t>(n); ++i) {
                    void* node = at<void*>(poolArrayAt(local, i), 0);
                    at<void*>(poolArrayAt(out, i), 0) = excalibur_layout::asListNode(node)->value;
                }
                ret = (r8 <= -1) ? r8 : n;
            }
        }
    }
    at<const uint8_t*>(local, 0) = tableSettingPoolArray + 8;
    if (excalibur_param::asPtrArray(local)->data != nullptr) {
        PAL_MemFreeEx(excalibur_param::asPtrArray(local)->data, 0);
        AF(local)->count = 0;
        at<uint32_t>(local, 8) = 0;
    }
    autoLockDtor(lock);
    return ret;
}

}  // namespace

// ---- notifyCaptureEndEvt(long long)（0x23fc0）----
// long long 參數位於 r2:r3，寫入事件 0xb8。
void excalibur::HalCtrl::notifyCaptureEndEvt(int64_t value) {
    void* self = this;
    (void)self;
    evtLog(self, 0xf56, "+ HalCtrl::notifyCaptureEndEvt",
           "[%-4.4s] [%-15.15s %03u] + HalCtrl::notifyCaptureEndEvt");
    alignas(8) uint8_t ev[0xc0];
    evtOpen(ev);
    excalibur_param::asCompEvt(ev)->arg0.i64 = value;
    excalibur_param::asCompEvt(ev)->base.vptr = tableHalCtrlCaptureEndEvt + 8;
    reinterpret_cast<excalibur::CompBase*>(self)->notifyEvent(reinterpret_cast<excalibur::CompEvtBase*>(ev));
    evtLog(self, 0xf5a, "- HalCtrl::notifyCaptureEndEvt",
           "[%-4.4s] [%-15.15s %03u] - HalCtrl::notifyCaptureEndEvt");
    msgBaseDestruct(ev);
}

// ---- notifySuperSlowReadyEvt(PAL_Err_t, SuperSlowType)（0x2431c）----
// r1 為錯誤碼（事件 0xb4），r2 為 SuperSlowType（事件 0xb8）。
void excalibur::HalCtrl::notifySuperSlowReadyEvt(PAL_Err_t errArg, SuperSlowType typeArg) {
    void* self = this;
    (void)self;
    uint32_t err = (uint32_t)errArg;
    uint32_t type = (uint32_t)typeArg;
    evtLog(self, 0xf74, "+ HalCtrl::notifySuperSlowReadyEvt",
           "[%-4.4s] [%-15.15s %03u] + HalCtrl::notifySuperSlowReadyEvt");
    alignas(8) uint8_t ev[0xc0];
    evtOpen(ev);
    excalibur_param::asCompEvt(ev)->code = err;
    excalibur_param::asCompEvt(ev)->base.vptr = tableHalCtrlSuperSlowReadyEvt + 8;
    excalibur_param::asCompEvt(ev)->arg0.u32[0] = type;
    reinterpret_cast<excalibur::CompBase*>(self)->notifyEvent(reinterpret_cast<excalibur::CompEvtBase*>(ev));
    evtLog(self, 0xf79, "- HalCtrl::notifySuperSlowReadyEvt",
           "[%-4.4s] [%-15.15s %03u] - HalCtrl::notifySuperSlowReadyEvt");
    msgBaseDestruct(ev);
}

// ---- CammwFlash::appendConfigToPool(unsigned int, void*, long long)（0x26ef4）----
// long long 參數以堆疊傳入（原廠自 sp+0x40 讀取）；回傳 0，或在 data 為空／未啟用時回傳 ~0x66。
int32_t excalibur::CammwFlash::appendConfigToPool(uint32_t id, void* data, int64_t v) {
    void* self = this;
    (void)self;
    if (data == nullptr || FF(self)->reqIdActive == 0) {
        return static_cast<int32_t>(~0x66u);
    }
    alignas(8) uint8_t local[0x10];
    AF(local)->count = 0;
    at<uint32_t>(local, 8) = 0;
    at<const uint8_t*>(local, 0) = tableSettingPoolArray + 8;
    PAL_MemSet(&AF(local)->count, 0, 4);
    poolListGet(&FF(self)->settingList, 0, nullptr, nullptr, 0, local);

    uint32_t size = AF(local)->count;
    if (size != 0) {
        uint32_t lo = static_cast<uint32_t>(v);
        uint32_t hi = static_cast<uint32_t>(static_cast<uint64_t>(v) >> 32);
        bool found = false;
        uint32_t i = 0;
        do {
            uint32_t sb = (lo & hi) + 1;
            void* slot = poolArrayAt(local, i);
            if (sb != 0) {
                uint8_t* e = static_cast<uint8_t*>(at<void*>(slot, 0)) + id * 24;
                if (((at<uint32_t>(e, 8) ^ lo) | (at<uint32_t>(e, 0xc) ^ hi)) == 0) {
                    found = true;
                    break;
                }
            }
            i++;
        } while (i < size);
        if (found) {
            uint8_t* n1 = static_cast<uint8_t*>(at<void*>(poolArrayAt(local, i), 0));
            at<uint8_t>(n1, id * 24 + 0x10) = 1;
            uint8_t* n2 = static_cast<uint8_t*>(at<void*>(poolArrayAt(local, i), 0));
            void* dst = at<void*>(n2, id * 24 + 0x18);
            uint8_t* n3 = static_cast<uint8_t*>(at<void*>(poolArrayAt(local, i), 0));
            uint32_t len = at<uint32_t>(n3, id * 24 + 0x14);
            PAL_MemCopy(dst, data, len);
        }
    }
    at<const uint8_t*>(local, 0) = tableSettingPoolArray + 8;
    if (excalibur_param::asPtrArray(local)->data != nullptr) {
        PAL_MemFreeEx(excalibur_param::asPtrArray(local)->data, 0);
        AF(local)->count = 0;
        at<uint32_t>(local, 8) = 0;
    }
    return 0;
}
