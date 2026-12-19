#include <stdint.h>
#include <stddef.h>

#include "../include/cammw_camera_base_layout.h"
#include "../include/excal_vtbl.h"
// HalCtrl 第 29 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

template <typename T>
inline T& b29At(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

struct B27p3Size {
    uint32_t width;
    uint32_t height;
};

// 以值傳遞的 CammwCameraBase::BufInfo（9 個字組）。
struct B27p3BufInfo {
    uint32_t word[9];
};

// 傳給 CammwPort::open 的 cammw_image_buf_info_t。
struct B27p3PortInfo {
    uint32_t word[9];
};

}  // namespace

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
B27p3Size b27p3ConvertSize(B27p3Size) __asm__("_ZN9excalibur9CammwUtil7convertENS_9ImageSizeE");
int b27p3PortOpen(void*, uint32_t, uint32_t, uint32_t, B27p3PortInfo, void (*)(void*, void*), void*)
    __asm__("_ZN9excalibur9CammwPort4openEPv24cammw_camera_port_type_tj22cammw_image_buf_info_tPFvP17cammw_image_buf_tS1_ES1_");
void b27p3_receiveStatsHistFrameA(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase22receiveStatsHistFrameAEP17cammw_image_buf_tPv");
void b27p3_receiveStatsBayerFrameA(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase23receiveStatsBayerFrameAEP17cammw_image_buf_tPv");
void b27p3_receiveStatsFocusFrameA(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase23receiveStatsFocusFrameAEP17cammw_image_buf_tPv");
void b27p3_receiveFrame1A(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase14receiveFrame1AEP17cammw_image_buf_tPv");
void b27p3_receiveStatsMotionFrameA(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase24receiveStatsMotionFrameAEP17cammw_image_buf_tPv");
void b27p3_receiveStatsSensorFrameA(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase24receiveStatsSensorFrameAEP17cammw_image_buf_tPv");
void b27p3_receiveStatsSensorPdFrameA(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase26receiveStatsSensorPdFrameAEP17cammw_image_buf_tPv");
void b27p3_receiveFrame2A(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase14receiveFrame2AEP17cammw_image_buf_tPv");
void b27p3_receiveRawFrameA(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase16receiveRawFrameAEP17cammw_image_buf_tPv");
void b27p3_receiveStatsHistFrameB(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase22receiveStatsHistFrameBEP17cammw_image_buf_tPv");
void b27p3_receiveStatsBayerFrameB(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase23receiveStatsBayerFrameBEP17cammw_image_buf_tPv");
void b27p3_receiveStatsFocusFrameB(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase23receiveStatsFocusFrameBEP17cammw_image_buf_tPv");
void b27p3_receiveStatsMotionFrameB(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase24receiveStatsMotionFrameBEP17cammw_image_buf_tPv");
void b27p3_receiveStatsSensorFrameB(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase24receiveStatsSensorFrameBEP17cammw_image_buf_tPv");
void b27p3_receiveStatsSensorPdFrameB(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase26receiveStatsSensorPdFrameBEP17cammw_image_buf_tPv");
void b27p3_receiveFrame1B(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase14receiveFrame1BEP17cammw_image_buf_tPv");
void b27p3_receiveFrame2B(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase14receiveFrame2BEP17cammw_image_buf_tPv");
void b27p3_receiveRawFrameB(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase16receiveRawFrameBEP17cammw_image_buf_tPv");
}

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

using FrameCallback = void (*)(void*, void*);

// 原廠 0x59c4c 的回呼表（以 cammw 埠類型索引）。
constexpr FrameCallback kFrameCallbacks[25] = {
    b27p3_receiveStatsHistFrameA,
    b27p3_receiveStatsBayerFrameA,
    b27p3_receiveStatsFocusFrameA,
    b27p3_receiveFrame1A,
    b27p3_receiveStatsMotionFrameA,
    b27p3_receiveStatsSensorFrameA,
    b27p3_receiveStatsSensorPdFrameA,
    b27p3_receiveFrame1A,
    b27p3_receiveFrame1A,
    b27p3_receiveFrame2A,
    b27p3_receiveFrame1A,
    b27p3_receiveRawFrameA,
    b27p3_receiveFrame1A,
    b27p3_receiveStatsHistFrameB,
    b27p3_receiveStatsBayerFrameB,
    b27p3_receiveStatsFocusFrameB,
    b27p3_receiveFrame1A,
    b27p3_receiveStatsMotionFrameB,
    b27p3_receiveStatsSensorFrameB,
    b27p3_receiveStatsSensorPdFrameB,
    b27p3_receiveFrame1A,
    b27p3_receiveFrame1B,
    b27p3_receiveFrame2B,
    b27p3_receiveFrame1A,
    b27p3_receiveRawFrameB};

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(b29At<void*>(b29At<void*>(object, 0), offset));
}

inline void* getLogger(void* self) {
    return excalibur::asObject(self)->getLogger();
}

// 原廠 0x29790：excal_pal::Array<T>::operator[]。
__attribute__((noinline)) void** arrayAt(uint8_t* array, uint32_t index) {
    auto* const a = reinterpret_cast<excalibur_layout::CammwPtrArrayFields*>(array);  // 參數維持 uint8_t*（型別化參數會改變機器碼）
    uint32_t size = a->count;
    int status = 0;
    if (size < index) {
        PAL_LogPrint(kPalFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        size = a->count;
        status = -103;
    }
    if (size == 0 || a->data == nullptr) {
        PAL_LogPrint(kPalFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
    } else if (status >= 0) {
        return static_cast<void**>(a->data) + index;
    }
    return reinterpret_cast<void**>(&a->fallback);
}

}  // namespace

// ---- CammwCameraBase::openPort(CammwCamera_PortId, unsigned int, BufInfo)（0x299cc）----
extern "C" int b27p3OpenPort(uint8_t*, int, uint32_t, B27p3BufInfo)
    __asm__("_ZN9excalibur15CammwCameraBase8openPortENS_18CammwCamera_PortIdEjNS0_7BufInfoE");
extern "C" int b27p3OpenPort(uint8_t* self, int portId, uint32_t count, B27p3BufInfo info) {
    if (portId > 0x15) {
        return -103;
    }
    if (F(self)->state == 0) {
        if (getLogger(self) == nullptr) {
            PAL_LogPrint(kFile, 0x329, 0x200, 1, "State Error %d", F(self)->state);
        } else {
            void* logger = getLogger(self);
            if (excalibur::asLogger(logger)->isLogEnabled(1, 0) != 0) {
                logger = getLogger(self);
                const uint32_t category = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getModuleName(0)));
                logger = getLogger(self);
                const uint32_t name = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getLogName()));
                logger = getLogger(self);
                const uint32_t id = excalibur::asLogger(logger)->getInstanceId();
                PAL_LogPrint(kFile, 0x329, 0x200, 1, "[%-4.4s] [%-15.15s %03u] State Error %d", category, name, id,
                             F(self)->state);
            }
        }
        return -101;
    }
    const uint32_t port = excalibur::CammwCameraBase::convert(static_cast<excalibur::CammwCamera_PortId>(static_cast<uint32_t>(portId)));
    if (port > 0x18 || ((0x16eeb77U >> port) & 1) == 0) {
        return -111;
    }
    void* const portObject = *arrayAt(reinterpret_cast<uint8_t*>(&F(self)->ports), port);
    B27p3PortInfo portInfo;
    portInfo.word[0] = excalibur::CammwUtil::convert(static_cast<excalibur::ImageFormat>(info.word[0]));
    const B27p3Size size = b27p3ConvertSize(B27p3Size{info.word[1], info.word[2]});
    portInfo.word[1] = size.width;
    portInfo.word[2] = size.height;
    portInfo.word[3] = info.word[3];
    portInfo.word[4] = info.word[4];
    portInfo.word[5] = info.word[5];
    portInfo.word[6] = info.word[6];
    portInfo.word[7] = info.word[7];
    portInfo.word[8] = excalibur::CammwUtil::convert(static_cast<excalibur::DataSpace>(info.word[8]));
    return b27p3PortOpen(portObject, reinterpret_cast<uint32_t>(F(self)->cammwCamera), port, count, portInfo, kFrameCallbacks[port], self);
}
