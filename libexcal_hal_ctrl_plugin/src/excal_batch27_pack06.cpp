// HalCtrl 第 27 批第 6 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <arm_neon.h>
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch27_list.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
extern void* const b27p6RequestNodeVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase11RequestItemEE4NodeE");
void b27p6MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void* b27p6New(uint32_t) __asm__("_Znwj");
uint32_t b27p6ConvertPort(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_18CammwCamera_PortIdE");
uint32_t b27p6GetBufNum(void*) __asm__("_ZN9excalibur9CammwPort9getBufNumEv");
void b27p6SuperSlowDeinit(uint32_t) __asm__("cammw_camera_super_slow_deinit");
double b27p6Pow(double, double) __asm__("PAL_MathPow");
uint32_t b27p6Nlz(uint32_t) __asm__("PAL_Nlz");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(b27At<void*>(b27At<void*>(object, 0), offset));
}

inline void* getLogger(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

// 原廠 0x32f1c：配置節點並插到清單開頭（原廠為獨立函式）。
__attribute__((noinline)) int listPushRoot(uint8_t* list, void* value) {
    if (value == nullptr) {
        return -103;
    }
    auto* node = static_cast<void**>(b27p6New(0x10));
    node[1] = value;
    node[2] = nullptr;
    node[3] = nullptr;
    node[0] = const_cast<void**>(b27p6RequestNodeVtable + 2);
    auto& head = b27At<void*>(list, 8);
    if (head == nullptr) {
        head = node;
        b27At<void*>(list, 0xc) = node;
    } else {
        b27At<void*>(node, 8) = head;
        b27At<void*>(head, 0xc) = node;
        head = node;
    }
    ++b27At<uint32_t>(list, 4);
    return 0;
}

// 原廠 0x2dba8。
inline void pushRoot(uint8_t* list, void* value) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    listPushRoot(list + 0x8c, value);
    batch9AutoLockDestructor(lock);
}

// 事件通知：監聽者虛擬函式（vtable+0），最後的請求資訊依值傳入堆疊。
inline void notify(uint8_t* self, uint32_t type, uint32_t arg, long long timestamp, long long requestId,
                   uint32_t attribute) {
    void* listener = F(self)->eventListener;
    using Notify = void (*)(void*, uint32_t, uint32_t, long long, long long, uint32_t);
    vslot<Notify>(listener, 0)(listener, type, arg, timestamp, requestId, attribute);
}

}  // namespace

// ---- CammwCameraBase::onReceiveEvent(cammw_camera_event_t, unsigned int, long long)（0x2da18）----
extern "C" void b27p6OnReceiveEvent(uint8_t*, uint32_t, uint32_t, long long)
    __asm__("_ZN9excalibur15CammwCameraBase14onReceiveEventE20cammw_camera_event_tjx");
extern "C" void b27p6OnReceiveEvent(uint8_t* self, uint32_t event, uint32_t arg, long long timestamp) {
    switch (event) {
        case 0:
        case 2:
            notify(self, 4, arg, timestamp, -1, 3);
            break;
        case 1: {
            long long requestId = -1;
            uint32_t attribute = 3;
            if (b27At<uint8_t>(static_cast<uint8_t*>(F(self)->sensorCaps), 0xf8db) != 0) {
                uint8_t* requests = reinterpret_cast<uint8_t*>(&F(self)->requestList);
                if (auto* item = static_cast<uint32_t*>(lockedPopRoot(requests))) {
                    bool requeued = false;
                    if (F(self)->state == 2) {
                        const uint32_t port = b27p6ConvertPort(item[2] != 0);
                        void* const portObject = *arrayAt(reinterpret_cast<B27Array*>(&F(self)->ports), port);
                        if (portObject != nullptr &&
                            b27p6GetBufNum(portObject) < F(self)->maxPortBufNum) {
                            pushRoot(requests, item);
                            requeued = true;
                        }
                    }
                    if (!requeued) {
                        requestId = *reinterpret_cast<long long*>(item);
                        attribute = item[2];
                        b27p6MemFree(item, 0);
                    }
                }
            }
            notify(self, 2, arg, timestamp, requestId, attribute);
            break;
        }
        case 3:
            break;
        case 4:
            b27p6SuperSlowDeinit(reinterpret_cast<uint32_t>(F(self)->cammwCamera));
            notify(self, 3, arg, timestamp, -1, 3);
            break;
        default:
            if (getLogger(self) == nullptr) {
                PAL_LogPrint(kFile, 0xcb3, 0x200, 1, "event %d", event);
            } else {
                void* logger = getLogger(self);
                if (vslot<int (*)(void*, int, int)>(logger, 8)(logger, 1, 0) == 0) {
                    break;
                }
                logger = getLogger(self);
                const uint32_t category = vslot<uint32_t (*)(void*, int)>(logger, 0x14)(logger, 0);
                logger = getLogger(self);
                const uint32_t name = vslot<uint32_t (*)(void*)>(logger, 0xc)(logger);
                logger = getLogger(self);
                const uint32_t id = vslot<uint32_t (*)(void*)>(logger, 0x10)(logger);
                PAL_LogPrint(kFile, 0xcb3, 0x200, 1, "[%-4.4s] [%-15.15s %03u] event %d", category, name, id,
                             event);
            }
            break;
    }
}

// ---- CammwCameraBase::getGain(...)（0x2d4c0）----
extern "C" void b27p6GetGain(uint8_t*, int, const uint8_t*, uint8_t, int, uint8_t, float*, float*, float*,
                             uint32_t*, uint32_t*)
    __asm__("_ZN9excalibur15CammwCameraBase7getGainENS_14DualSensorTypeEPKNS_15ExposureSettingEhNS_12SensorIqModeEhPfS6_S6_PjS7_");
extern "C" void b27p6GetGain(uint8_t* self, int type, const uint8_t* setting, uint8_t rescale, int iqMode,
                             uint8_t report, float* first, float* second, float* excessRatio, uint32_t* gain,
                             uint32_t* limit) {
    const uint32_t exposure = b27At<uint32_t>(const_cast<uint8_t*>(setting), 0x14);
    uint32_t threshold28 = 0;
    uint32_t threshold24 = 0;
    uint32_t threshold20 = 0;
    uint32_t threshold1c = 0;
    uint8_t* const base = static_cast<uint8_t*>(F(self)->sensorCaps);
    const uint32_t mode = F(self)->aspect;
    const uint32_t usecase = F(self)->usecase;
    const uint32_t code = b27At<uint32_t>(const_cast<uint8_t*>(setting), 0x10);
    const uint32_t index = b27At<uint32_t>(self, offsetof(BaseFields, sensorSettingIndex) + static_cast<uint32_t>(type) * 4);
    uint8_t* const entry = base + static_cast<uint32_t>(type) * 0x6798 + usecase * 0x7f8 + mode * 0x198 + index * 0x30;
    const double power = b27p6Pow(10.0, (static_cast<double>(code) + -26624.0) * 6.0 / 20480.0);
    const float total = static_cast<float>(power * b27p6Pow(10.0, 9.0));
    const float quotient = total / *reinterpret_cast<float*>(entry + 0x2a28);
    *gain = static_cast<uint32_t>(quotient);
    const uint32_t maximum =
        b27At<uint32_t>(static_cast<uint8_t*>(F(self)->sensorCaps), static_cast<uint32_t>(type) * 0x54 + 0x104);
    if (maximum < static_cast<uint32_t>(quotient)) {
        *gain = maximum;
    }
    const uint32_t current = F(self)->usecase;
    if (current <= 10 && ((1U << current) & 0x640) != 0) {
        *limit = b27At<uint32_t>(entry, 0x2a2c);
        const uint32_t upper = b27At<uint32_t>(entry, 0x2a2c);
        const uint32_t margin = b27At<uint32_t>(entry, 0x2a34);
        if (upper < *gain + margin) {
            *gain = upper - margin;
        }
    }
    uint32_t reduced = 0;
    uint32_t offset = 0;
    if (iqMode <= 2) {
        using Threshold = void (*)(void*, int, uint32_t*, uint32_t*, uint32_t*, uint32_t*);
        vslot<Threshold>(self, 0xf4)(self, iqMode, &threshold28, &threshold24, &threshold20, &threshold1c);
        reduced = threshold1c;
        offset = threshold20;
    }
    const uint32_t cap = b27At<uint32_t>(entry, 0x2a0c);
    if (cap < reduced) {
        reduced = cap;
    }
    threshold1c = reduced;
    uint32_t remaining = exposure - offset;
    double excess = 0.0;
    if (F(self)->usecase - 1 <= 1) {
        if (remaining > reduced + threshold28 + threshold24) {
            using Convert = uint32_t (*)(void*, uint32_t);
            remaining -= vslot<Convert>(self, 0x104)(self, b27At<uint32_t>(entry, 0x2a1c));
            remaining -= vslot<Convert>(self, 0x104)(self, b27At<uint32_t>(entry, 0x2a24));
            remaining -= vslot<Convert>(self, 0x104)(self, b27At<uint32_t>(entry, 0x2a20));
            const uint32_t sum = threshold28 + threshold1c + threshold24;
            if (remaining > sum) {
                excess = static_cast<double>(remaining - sum);
                remaining = sum;
            }
        }
    }
    using Ratio = float (*)(void*, double);
    const float ratio = vslot<Ratio>(self, 0x100)(self, excess);
    *excessRatio = vget_lane_f32(vmax_f32(vdup_n_f32(ratio), vdup_n_f32(1.0f)), 0);
    uint32_t lower = 0;
    if (remaining >= threshold28) {
        const uint32_t knee = threshold1c;
        if (knee + threshold28 > remaining) {
            lower = remaining - threshold28;
            remaining = threshold28;
        } else {
            lower = knee;
            remaining -= knee;
        }
    }
    *first = vslot<Ratio>(self, 0x100)(self, static_cast<double>(lower));
    *second = vslot<Ratio>(self, 0x100)(self, static_cast<double>(remaining));
    if (type <= 1 && report != 0) {
        const float scaledLower = static_cast<float>(lower) * 1.52587890625e-05f;
        const float scaledRemaining = static_cast<float>(remaining) * 1.52587890625e-05f;
        vslot<void (*)(void*, int, float, float)>(self, 0xec)(self, type, scaledLower, scaledRemaining);
    }
    const uint32_t zeros = b27p6Nlz(*gain);
    const uint32_t bits =
        b27At<uint16_t>(static_cast<uint8_t*>(F(self)->sensorCaps), static_cast<uint32_t>(type) * 0x54 + 0x100);
    float actual = total;
    if (zeros < bits) {
        const uint32_t masked = (0xffff0000U >> zeros) & *gain;
        actual = *reinterpret_cast<float*>(entry + 0x2a28) * static_cast<float>(masked);
    }
    if (rescale != 0) {
        *second = *second * total / actual;
    }
}
