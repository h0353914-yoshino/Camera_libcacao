// HalCtrl 第 6 批第 6 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，不宣告類別。
#include <stdint.h>

// ---- CammwCameraBayerBase::blendColorValue(float, float, float, ColorBlendRatio)（0x33e40）----
// 參數版面：r0=a、r1=b、r2=c、r3 空出；ColorBlendRatio（三個 double，24 位元組）位於堆疊 [0]、[8]、[0x10]。
// 運算：(double)b * P1 + (double)a * P0 + (double)c * P2，再轉回 float（回傳於 r0）。
extern "C" float halCtrlBayerBaseBlendColorValue(float a, float b, float c, uint32_t r3res, double p0, double p1,
                                                 double p2)
    __asm__("_ZN9excalibur20CammwCameraBayerBase15blendColorValueEfffNS0_15ColorBlendRatioE");
extern "C" float halCtrlBayerBaseBlendColorValue(float a, float b, float c, uint32_t r3res, double p0, double p1,
                                                 double p2) {
    (void)r3res;
    double t = static_cast<double>(b) * p1;
    double u = static_cast<double>(a) * p0;
    t = t + u;
    double v = static_cast<double>(c) * p2;
    t = t + v;
    return static_cast<float>(t);
}
