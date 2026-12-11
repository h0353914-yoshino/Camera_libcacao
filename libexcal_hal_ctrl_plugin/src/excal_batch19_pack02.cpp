// HalCtrl 第 19 批第 2 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>
#include "../include/excal_vtbl.h"
#include "../include/excal_param_b.h"

extern "C" void PAL_LogPrint(const char*, int, int, int, const char*, ...);

namespace {

constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";
constexpr int32_t kFail = -0x67;

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

// Array 的 size()（vtable 0x10 槽）。
inline uint32_t sizeOf(void* array) {
    return excalibur::asPalArray(array)->size();
}

// excal_pal::Array<unsigned char>::operator[] 的本庫無名內部函式（步幅 1，越界與未配置時各有一行 log）。
uint8_t* u8ArrayAt(void* array, uint32_t index) {
    uint32_t size = excalibur_param::asPtrArray(array)->count;
    int32_t status = 0;
    if (size < index) {
        PAL_LogPrint(kPalFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        size = excalibur_param::asPtrArray(array)->count;
        status = kFail;
    }
    if (size == 0 || excalibur_param::asPtrArray(array)->data == nullptr) {
        PAL_LogPrint(kPalFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
    } else if (status >= 0) {
        return static_cast<uint8_t*>(excalibur_param::asPtrArray(array)->data) + index;
    }
    return static_cast<uint8_t*>(array) + 0xc;
}

}  // namespace

extern "C" int32_t bayer_calc_linear_interpolation(void* a, void* b, void* c)
    __asm__("_ZN9excalibur20CammwCameraBayerBase23calcLinearInterpolationEPN9excal_pal5ArrayIhEES4_S4_");
extern "C" int32_t bayer_calc_linear_interpolation(void* a, void* b, void* c) {
    const double kScale = 255.0;
    const double kHalf = 0.5;

    if (a == nullptr || b == nullptr || c == nullptr) {
        return kFail;
    }
    const uint32_t a1 = sizeOf(a);
    if (a1 != sizeOf(a)) {
        return kFail;
    }
    if (sizeOf(a) < 2) {
        return kFail;
    }
    const uint32_t a3 = sizeOf(a);
    if (a3 > sizeOf(c)) {
        return kFail;
    }
    if (sizeOf(b) < 2) {
        return kFail;
    }
    const uint32_t b1 = sizeOf(b);
    if (b1 > sizeOf(c)) {
        return kFail;
    }
    if (sizeOf(c) == 0) {
        return 0;
    }

    uint32_t sb = 0;
    for (;;) {
        // 外層：a.size() < 2 則直接跳到尾端。
        if (sizeOf(a) >= 2) {
            const double d10 = static_cast<double>(sb);
            uint32_t r5 = 0;
            for (;;) {
                const uint32_t r7 = r5 + 1;
                const uint32_t cs = sizeOf(c);
                const uint32_t x = cs * *u8ArrayAt(a, r7);
                const double d16 = static_cast<double>(x) / kScale;
                if (!(d16 >= d10)) {
                    const uint32_t aSize = sizeOf(a);
                    const uint32_t next = r5 + 2;
                    r5 = r7;
                    if (next < aSize) {
                        continue;
                    }
                    break;
                }

                const uint32_t c0 = sizeOf(c);
                const uint32_t fb = *u8ArrayAt(a, r5);
                const uint32_t c2 = sizeOf(c);
                const uint32_t xr = c2 * *u8ArrayAt(a, r7);
                const uint32_t xl = c0 * fb;
                double d11 = static_cast<double>(xl);
                double d12 = static_cast<double>(xr);
                uint8_t bR = *u8ArrayAt(b, r5);
                d11 = d11 / kScale;
                const double dA = d12 / kScale;
                const double d13 = dA - d11;
                d12 = static_cast<double>(bR);
                uint8_t* pb7 = u8ArrayAt(b, r7);
                uint32_t out = bR;
                if (d13 != 0.0) {
                    const double d17 = d10 - d11;
                    const double t = static_cast<double>(*pb7) - d12;
                    double m = d17 * t;
                    m = m / d13;
                    m = m + d12;
                    m = m + kHalf;
                    out = static_cast<uint32_t>(m);
                }
                *u8ArrayAt(c, sb) = static_cast<uint8_t>(out);
                break;
            }
        }

        // 尾端：下一個外層索引，直到 sb 達到 c.size()。
        ++sb;
        if (!(sb < sizeOf(c))) {
            break;
        }
    }
    return 0;
}
