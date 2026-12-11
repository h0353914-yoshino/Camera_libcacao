// HalCtrl 第 27 批第 6 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <arm_neon.h>
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch27_list.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_a.h"

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
extern void* const b27p6RequestNodeVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase11RequestItemEE4NodeE");
void b27p6MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void* b27p6New(uint32_t) __asm__("_Znwj");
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
    return excalibur::asObject(self)->getLogger();
}

// 原廠 0x32f1c：配置節點並插到清單開頭（原廠為獨立函式）。
__attribute__((noinline)) int listPushRoot(uint8_t* ownerBase, void* value) {
    using namespace excalibur_layout;
    PalListFields* const owner = asList(ownerBase);
    if (value == nullptr) {
        return -103;
    }
    auto* node = static_cast<PalListNodeFields*>(b27p6New(0x10));
    node->value = value;
    node->next = nullptr;
    node->prev = nullptr;
    node->vptr = const_cast<void**>(b27p6RequestNodeVtable + 2);
    auto& head = owner->head;
    if (head == nullptr) {
        head = node;
        owner->tail = node;
    } else {
        node->next = head;
        head->prev = node;
        head = node;
    }
    ++owner->count;
    return 0;
}

// 原廠 0x2dba8。
inline void pushRoot(uint8_t* list, void* value) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, excalibur_layout::asLockList(list)->mutex);
    listPushRoot(reinterpret_cast<uint8_t*>(&excalibur_layout::asLockList(list)->list), value);
    batch9AutoLockDestructor(lock);
}

// 事件通知：監聽者虛擬函式（vtable+0），最後的請求資訊依值傳入堆疊。
inline void notify(uint8_t* self, uint32_t type, uint32_t arg, long long timestamp, long long requestId,
                   uint32_t attribute) {
    void* listener = F(self)->eventListener;
    using Notify = void (*)(void*, uint32_t, uint32_t, long long, long long, uint32_t);
    excalibur::asEventListener(listener)->receiveEvent(type, arg, timestamp, requestId, attribute);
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
            if (excalibur_layout::asCamDevInfo(F(self)->deviceInfo)->unk_f8db != 0) {
                uint8_t* requests = reinterpret_cast<uint8_t*>(&F(self)->requestList);
                if (auto* item = static_cast<uint32_t*>(lockedPopRoot(requests))) {
                    bool requeued = false;
                    if (F(self)->state == 2) {
                        const uint32_t port = excalibur::CammwCameraBase::convert(static_cast<excalibur::CammwCamera_PortId>(excalibur_layout::asRequestItem(item)->attribute != 0));
                        void* const portObject = *arrayAt(reinterpret_cast<B27Array*>(&F(self)->ports), port);
                        if (portObject != nullptr &&
                            static_cast<uint32_t>(static_cast<excalibur::CammwPort*>(portObject)->getBufNum()) < F(self)->maxPortBufNum) {
                            pushRoot(requests, item);
                            requeued = true;
                        }
                    }
                    if (!requeued) {
                        requestId = excalibur_layout::asRequestItem(item)->requestId;
                        attribute = excalibur_layout::asRequestItem(item)->attribute;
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
                if (excalibur::asLogger(logger)->isLogEnabled(1, 0) == 0) {
                    break;
                }
                logger = getLogger(self);
                const uint32_t category = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getModuleName(0)));
                logger = getLogger(self);
                const uint32_t name = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getLogName()));
                logger = getLogger(self);
                const uint32_t id = excalibur::asLogger(logger)->getInstanceId();
                PAL_LogPrint(kFile, 0xcb3, 0x200, 1, "[%-4.4s] [%-15.15s %03u] event %d", category, name, id,
                             event);
            }
            break;
    }
}

// ---- CammwCameraBase::getGain(...)（0x2d4c0）----
void excalibur::CammwCameraBase::getGain(DualSensorType typeArg, const ExposureSetting* settingArg, uint8_t rescale, SensorIqMode iqModeArg, uint8_t report, float* first, float* second, float* excessRatio, uint32_t* gain, uint32_t* limit) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    int type = (int)typeArg;
    const uint8_t* setting = (const uint8_t*)settingArg;
    int iqMode = (int)iqModeArg;
    const uint32_t exposure = reinterpret_cast<const excalibur_layout::ExposureSettingFields*>(setting)->exposure;
    uint32_t threshold28 = 0;
    uint32_t threshold24 = 0;
    uint32_t threshold20 = 0;
    uint32_t threshold1c = 0;
    uint8_t* const base = static_cast<uint8_t*>(F(self)->deviceInfo);
    const uint32_t mode = F(self)->aspect;
    const uint32_t usecase = F(self)->usecase;
    const uint32_t code = reinterpret_cast<const excalibur_layout::ExposureSettingFields*>(setting)->code;
    const uint32_t index = F(self)->sensorSettingIndex[static_cast<uint32_t>(type)];
    uint8_t* const entry = base + static_cast<uint32_t>(type) * 0x6798 + usecase * 0x7f8 + mode * 0x198 + index * 0x30;
    const double power = b27p6Pow(10.0, (static_cast<double>(code) + -26624.0) * 6.0 / 20480.0);
    const float total = static_cast<float>(power * b27p6Pow(10.0, 9.0));
    auto* const record = reinterpret_cast<excalibur_layout::CamDevInfoModeFields*>(entry + offsetof(excalibur_layout::DbCamDevInfoItemFields, table));
    const float quotient = total / record->unk_20;
    *gain = static_cast<uint32_t>(quotient);
    const uint32_t maximum =
        b27At<uint32_t>(static_cast<uint8_t*>(F(self)->deviceInfo), static_cast<uint32_t>(type) * sizeof(excalibur_layout::CamDevInfoTypeFields) +
                        offsetof(excalibur_layout::DbCamDevInfoItemFields, type) + offsetof(excalibur_layout::CamDevInfoTypeFields, unk_4));
    if (maximum < static_cast<uint32_t>(quotient)) {
        *gain = maximum;
    }
    const uint32_t current = F(self)->usecase;
    if (current <= 10 && ((1U << current) & 0x640) != 0) {
        *limit = record->unk_24;
        const uint32_t upper = record->unk_24;
        const uint32_t margin = record->unk_2c;
        if (upper < *gain + margin) {
            *gain = upper - margin;
        }
    }
    uint32_t reduced = 0;
    uint32_t offset = 0;
    if (iqMode <= 2) {
        using Threshold = void (*)(void*, int, uint32_t*, uint32_t*, uint32_t*, uint32_t*);
        excalibur::asCamera(self)->onGetThresholdGainDb(iqMode, &threshold28, &threshold24, &threshold20, &threshold1c);
        reduced = threshold1c;
        offset = threshold20;
    }
    const uint32_t cap = record->unk_4;
    if (cap < reduced) {
        reduced = cap;
    }
    threshold1c = reduced;
    uint32_t remaining = exposure - offset;
    double excess = 0.0;
    if (F(self)->usecase - 1 <= 1) {
        if (remaining > reduced + threshold28 + threshold24) {
            using Convert = uint32_t (*)(void*, uint32_t);
            remaining -= excalibur::asCamera(self)->convertRatioToDecibel(__builtin_bit_cast(float, record->unk_14));
            remaining -= excalibur::asCamera(self)->convertRatioToDecibel(__builtin_bit_cast(float, record->unk_1c));
            remaining -= excalibur::asCamera(self)->convertRatioToDecibel(__builtin_bit_cast(float, record->unk_18));
            const uint32_t sum = threshold28 + threshold1c + threshold24;
            if (remaining > sum) {
                excess = static_cast<double>(remaining - sum);
                remaining = sum;
            }
        }
    }
    using Ratio = float (*)(void*, double);
    const float ratio = excalibur::asCamera(self)->convertDecibelToRatio(excess);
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
    *first = excalibur::asCamera(self)->convertDecibelToRatio(static_cast<double>(lower));
    *second = excalibur::asCamera(self)->convertDecibelToRatio(static_cast<double>(remaining));
    if (type <= 1 && report != 0) {
        const float scaledLower = static_cast<float>(lower) * 1.52587890625e-05f;
        const float scaledRemaining = static_cast<float>(remaining) * 1.52587890625e-05f;
        excalibur::asCamera(self)->onSetSensorGainDbForDebug(type, scaledLower, scaledRemaining);
    }
    const uint32_t zeros = b27p6Nlz(*gain);
    const uint32_t bits =
        b27At<uint16_t>(static_cast<uint8_t*>(F(self)->deviceInfo), static_cast<uint32_t>(type) * sizeof(excalibur_layout::CamDevInfoTypeFields) +
                        offsetof(excalibur_layout::DbCamDevInfoItemFields, type) + offsetof(excalibur_layout::CamDevInfoTypeFields, unk_0));
    float actual = total;
    if (zeros < bits) {
        const uint32_t masked = (0xffff0000U >> zeros) & *gain;
        actual = record->unk_20 * static_cast<float>(masked);
    }
    if (rescale != 0) {
        *second = *second * total / actual;
    }
}
