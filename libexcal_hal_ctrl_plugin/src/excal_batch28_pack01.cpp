// HalCtrl 第 28 批第 1 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" void PAL_LogPrint(const char*, int, int, int, const char*, ...);

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename T>
inline T vslot(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(*static_cast<uint8_t**>(object) + offset);
}

inline void* loggerOf(void* self) {
    return vslot<void* (*)(void*)>(self, 0x1c)(self);
}

void logLightSourceNotFound(void* self, uint32_t source) {
    constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_bayer_base.cpp";
    if (loggerOf(self) == nullptr) {
        PAL_LogPrint(kFile, 0x16c, 0x200, 1, "Not Found Light Src %d", source);
        return;
    }
    void* enabled = loggerOf(self);
    if (vslot<int (*)(void*, uint32_t, uint32_t)>(enabled, 8)(enabled, 1, 0) == 0) {
        return;
    }
    void* first = loggerOf(self);
    void* a = vslot<void* (*)(void*, uint32_t)>(first, 0x14)(first, 0);
    void* second = loggerOf(self);
    void* b = vslot<void* (*)(void*)>(second, 0xc)(second);
    void* third = loggerOf(self);
    const uint32_t c = vslot<uint32_t (*)(void*)>(third, 0x10)(third);
    PAL_LogPrint(kFile, 0x16c, 0x200, 1, "[%-4.4s] [%-15.15s %03u] Not Found Light Src %d", a, b, c, source);
}

// vmaxnm.f64(x, 0.0)：x 為 NaN 或 x <= 0 時回傳 +0.0，否則回傳 x。
inline double fpMaxNumZero(double x) {
    return __builtin_fmax(x, 0.0);
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerBase::getSuppressLevel(uint8_t, uint32_t, const HalCtrl_PlatformSuppressLevel*)（0x33a78）----
// 表格布局：[0..7] 為門檻（uint32），[8..15] 為對應的抑制量（uint32，百分比）。
// 原廠以 cmp r0, #0 比較整個暫存器，故第一參數以 32 位元接收。
extern "C" float bayerBaseGetSuppressLevel(uint32_t enable, uint32_t value, const uint32_t* tbl)
    __asm__("_ZN9excalibur20CammwCameraBayerBase16getSuppressLevelEhjPKNS_29HalCtrl_PlatformSuppressLevelE");
extern "C" float bayerBaseGetSuppressLevel(uint32_t enable, uint32_t value, const uint32_t* tbl) {
    double r = 0.0;
    if (enable != 0) {
        uint32_t x = static_cast<uint32_t>(
            static_cast<double>(static_cast<float>(value)) * 1024.0 * (1.0 / 65536.0) / 6.0);
        uint32_t lo;
        uint32_t hi;
        uint32_t loTh;
        uint32_t hiTh;
        if (x < tbl[0]) {
            lo = 0;
            hi = 0;
            loTh = tbl[0];
            hiTh = tbl[0];
        } else {
            uint32_t i = 0;
            for (;;) {
                if (tbl[i + 1] > x) {
                    lo = i;
                    hi = i + 1;
                    loTh = tbl[i];
                    hiTh = tbl[i + 1];
                    break;
                }
                ++i;
                if (i >= 7) {
                    lo = 7;
                    hi = 7;
                    loTh = tbl[7];
                    hiTh = tbl[7];
                    break;
                }
            }
        }
        float f;
        if (hiTh - loTh == 0) {
            f = static_cast<float>(tbl[8 + lo]);
        } else {
            f = static_cast<float>(static_cast<double>(x - loTh) *
                                       static_cast<double>(tbl[8 + hi] - tbl[8 + lo]) /
                                       static_cast<double>(hiTh - loTh) +
                                   static_cast<double>(tbl[8 + lo]));
        }
        r = static_cast<double>(f / 100.0f);
    }
    return static_cast<float>(fpMaxNumZero(r));
}

// ---- CammwCameraBayerBase::getLscBaseData(LscBaseData*)（0x33540）----
// LscBaseData：+0 欄數、+4 列數；+0x758 起 3 組、每組 0x750 bytes（4 個通道各 0x75 個 float）；+0x1d48 旗標。
extern "C" int bayerBaseGetLscBaseData(void* self, void* out)
    __asm__("_ZN9excalibur20CammwCameraBayerBase14getLscBaseDataEPNS_11LscBaseDataE");
extern "C" int bayerBaseGetLscBaseData(void* self, void* out) {
    if (out == nullptr) {
        return -0x67;
    }
    at<int32_t>(out, 0) = *reinterpret_cast<const int8_t*>(F(self)->deviceInfo + 0xa15);
    at<int32_t>(out, 4) = *reinterpret_cast<const int8_t*>(F(self)->deviceInfo + 0xa16);
    uint8_t* table = static_cast<uint8_t*>(out) + 0x758;
    if (*reinterpret_cast<const uint32_t*>(F(self)->deviceInfo + 0xfc) == 1) {
        for (uint32_t set = 1; set != 4; ++set, table += 0x750) {
            for (uint32_t row = 0; row < at<uint32_t>(out, 4); ++row) {
                const uint32_t columns = at<uint32_t>(out, 0);
                if (columns == 0) {
                    continue;
                }
                uint32_t column = 0;
                do {
                    for (uint32_t channel = 0; channel != 4; ++channel) {
                        at<float>(table, channel * 0x1d4 + (row * at<uint32_t>(out, 0) + column) * 4) = 1.0f;
                    }
                    ++column;
                } while (column < at<uint32_t>(out, 0));
            }
        }
    } else {
        const uint8_t* red = nullptr;
        const uint8_t* greenRed = nullptr;
        const uint8_t* blue = nullptr;
        const uint8_t* greenBlue = nullptr;
        for (uint32_t set = 1; set != 4; ++set, table += 0x750) {
            switch (set & 0x7fffffff) {
                case 1: {
                    const uint32_t chromatix = F(self)->deviceInfo;
                    greenBlue = reinterpret_cast<const uint8_t*>(chromatix + 0xe9f);
                    blue = reinterpret_cast<const uint8_t*>(chromatix + 0xb65);
                    greenRed = reinterpret_cast<const uint8_t*>(chromatix + 0xaef);
                    red = reinterpret_cast<const uint8_t*>(chromatix + 0xa79);
                    break;
                }
                case 2: {
                    const uint32_t chromatix = F(self)->deviceInfo;
                    greenBlue = reinterpret_cast<const uint8_t*>(chromatix + 0xf15);
                    blue = reinterpret_cast<const uint8_t*>(chromatix + 0xcc7);
                    greenRed = reinterpret_cast<const uint8_t*>(chromatix + 0xc51);
                    red = reinterpret_cast<const uint8_t*>(chromatix + 0xbdb);
                    break;
                }
                case 3: {
                    const uint32_t chromatix = F(self)->deviceInfo;
                    greenBlue = reinterpret_cast<const uint8_t*>(chromatix + 0xf8b);
                    blue = reinterpret_cast<const uint8_t*>(chromatix + 0xe29);
                    greenRed = reinterpret_cast<const uint8_t*>(chromatix + 0xdb3);
                    red = reinterpret_cast<const uint8_t*>(chromatix + 0xd3d);
                    break;
                }
                default:
                    logLightSourceNotFound(self, set);
                    break;
            }
            float redMax = 0.0f;
            float greenRedMax = 0.0f;
            float greenBlueMax = 0.0f;
            float blueMax = 0.0f;
            if (red != nullptr && greenRed != nullptr && blue != nullptr && greenBlue != nullptr) {
                for (uint32_t row = 0; row < at<uint32_t>(out, 4); ++row) {
                    const uint32_t columns = at<uint32_t>(out, 0);
                    if (columns == 0) {
                        continue;
                    }
                    uint32_t column = 0;
                    do {
                        // 欄數每次重讀（原廠於寫入後重新載入）。
                        const uint32_t index = column + row * at<uint32_t>(out, 0);
                        uint8_t* cell = table + index * 4;
                        const float r = static_cast<float>(red[index]) * (1.0f / 128.0f);
                        at<float>(cell, 0) = r;
                        const float b = static_cast<float>(blue[index]) * (1.0f / 128.0f);
                        at<float>(cell, 0x57c) = b;
                        const uint8_t raw = greenBlue[index];
                        float gb = static_cast<float>(raw) * (1.0f / 128.0f);
                        const float gr = static_cast<float>(greenRed[index]) * (1.0f / 128.0f);
                        if (static_cast<uint8_t>(raw + 1) < 2) {
                            gb = 1.0f;
                        }
                        float sum = gb + 1.0f;
                        if (sum == 0.0f) {
                            sum = 1.0f;
                        }
                        float first = gr * gb;
                        first = (first + first) / sum;
                        const float second = (gr + gr) / sum;
                        at<float>(cell, 0x3a8) = first;
                        at<float>(cell, 0x1d4) = second;
                        redMax = r > redMax ? r : redMax;
                        blueMax = b > blueMax ? b : blueMax;
                        greenBlueMax = first > greenBlueMax ? first : greenBlueMax;
                        greenRedMax = second > greenRedMax ? second : greenRedMax;
                        ++column;
                    } while (column < at<uint32_t>(out, 0));
                }
            }
            if (at<uint32_t>(out, 0) * at<uint32_t>(out, 4) != 0) {
                if (blueMax == 0.0f) {
                    blueMax = 1.0f;
                }
                if (greenBlueMax == 0.0f) {
                    greenBlueMax = 1.0f;
                }
                if (greenRedMax == 0.0f) {
                    greenRedMax = 1.0f;
                }
                if (redMax == 0.0f) {
                    redMax = 1.0f;
                }
                uint32_t i = 0;
                do {
                    uint8_t* cell = table + i * 4;
                    const float r = at<float>(cell, 0) / redMax;
                    const float gr = at<float>(cell, 0x1d4) / greenRedMax;
                    const float gb = at<float>(cell, 0x3a8) / greenBlueMax;
                    at<float>(cell, 0) = r;
                    at<float>(cell, 0x1d4) = gr;
                    at<float>(cell, 0x3a8) = gb;
                    at<float>(cell, 0x57c) = at<float>(cell, 0x57c) / blueMax;
                    ++i;
                } while (i < at<uint32_t>(out, 0) * at<uint32_t>(out, 4));
            }
        }
    }
    const uint32_t chromatix = F(self)->deviceInfo;
    uint8_t flag = 0;
    if (*reinterpret_cast<const uint32_t*>(chromatix + 0xfc) == 0) {
        const uint16_t version = *reinterpret_cast<const uint16_t*>(chromatix + 0x9b4);
        if (version >= 0x114 && version != 0xffff) {
            flag = 1;
        }
    }
    at<uint8_t>(out, 0x1d48) = flag;
    return 0;
}
