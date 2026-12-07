// 第 31 批：CammwCameraBase::ISP_GAIN_MAX_VALUE（原廠 .bss，4 位元組）。
// 原廠在 .init_array（唯一項目）中於載入時計算：(uint32_t)(PAL_MathLog2(31.9921875) * 6.0 * 65536.0)，
// 運算順序與原廠 vmul.f64 順序一致；轉換為 vcvt.u32.f64（向零截斷）。
#include <stdint.h>

extern "C" {
double PAL_MathLog2(double);
uint32_t batch31IspGainMaxValue __asm__("_ZN9excalibur15CammwCameraBase18ISP_GAIN_MAX_VALUEE");
}

namespace {

__attribute__((constructor)) void batch31InitIspGainMaxValue() {
    double t = PAL_MathLog2(31.9921875);
    t = t * 6.0;
    t = t * 65536.0;
    batch31IspGainMaxValue = static_cast<uint32_t>(t);
}

}  // namespace
