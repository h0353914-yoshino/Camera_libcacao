// HalCtrl 第 15 批 saveXxxFrame 同族共用流程（原廠 poplar 版 Thumb-2 反組譯還原）。
// 僅供 excal_batch15_pack01.cpp、excal_batch15_pack02.cpp 引入。
#ifndef EXCAL_BATCH15_SAVEFRAME_H
#define EXCAL_BATCH15_SAVEFRAME_H

#include <stddef.h>
#include <stdint.h>

extern "C" {
uint32_t debugBaseIsDebugEnabled(void*) __asm__("_ZN9excalibur8CompBase9DebugBase14isDebugEnabledEv");
void PAL_MemSet(void*, int, uint32_t);
int PAL_StrNPrintf(char*, uint32_t, const char*, ...);
void frameStatusCtor(void*) __asm__("_ZN9excalibur11FrameStatusC1Ev");
void frameStatusDtor(void*) __asm__("_ZN9excalibur11FrameStatusD1Ev");
}

namespace excal_batch15 {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

// 原廠 .rodata 表（0x59174）：三種模式名稱，其餘為 "Undefined"。
static const char* const kModeNames[3] = {"Normal", "Short", "Long"};
static const char* const kUndefined = "Undefined";

__attribute__((always_inline)) inline const char* modeName(uint32_t index) {
    return index < 3 ? kModeNames[index] : kUndefined;
}

struct SaveSpec {
    uint32_t flagOff;     // cfg 內的啟用旗標（byte）
    uint32_t minOff;      // cfg 內的下界
    uint32_t maxOff;      // cfg 內的上界
    uint32_t cntOff;      // this 內的計數器
    uint32_t pendOff;     // this 內的待略過次數（0 表示無）
    uint32_t reloadOff;   // cfg 內重新載入 pendOff 的來源
    uint32_t arg1Off;     // 格式字串第一個參數（uint32）
    const char* fmt;
};

// 原廠 saveXxxFrame 共用流程（與 excal_batch15_pack02.cpp 的 saveRaw 相同結構）。
__attribute__((always_inline)) inline void saveFrame(void* self, void* img, const SaveSpec& s) {
    if (debugBaseIsDebugEnabled(self) == 0) {
        return;
    }
    void* cfg = at<void*>(self, 0xa4);
    if (at<uint8_t>(cfg, s.flagOff) == 0) {
        return;
    }
    const uint32_t cnt = at<uint32_t>(self, s.cntOff);
    if (at<uint32_t>(cfg, s.minOff) <= cnt && cnt <= at<uint32_t>(cfg, s.maxOff)) {
        if (s.pendOff != 0 && at<uint32_t>(self, s.pendOff) != 0) {
            at<uint32_t>(self, s.pendOff) -= 1;
        } else {
            uint8_t fs[0xb0] __attribute__((aligned(8)));
            frameStatusCtor(fs);
            const int32_t r = vslot<int32_t (*)(void*, void*)>(img, 0x84)(img, fs);
            if (r >= 0) {
                void* obj = vslot<void* (*)(void*)>(fs, 0x2c)(fs);
                if (at<uint8_t>(obj, 0x6dc) != 0) {
                    char buf[0x100];
                    PAL_MemSet(buf, 0, sizeof(buf));
                    const char* name = modeName(at<uint32_t>(obj, 0x738));
                    PAL_StrNPrintf(buf, sizeof(buf), s.fmt, name, at<uint32_t>(self, s.arg1Off), cnt);
                    vslot<void (*)(void*, uint32_t, void*, void*)>(self, 0x20)(
                        self, reinterpret_cast<uintptr_t>(cfg) + 0x42d, buf, img);
                }
            }
            if (s.pendOff != 0) {
                at<uint32_t>(self, s.pendOff) = at<uint32_t>(cfg, s.reloadOff);
            }
            frameStatusDtor(fs);
        }
    }
    at<uint32_t>(self, s.cntOff) += 1;
}

}  // namespace excal_batch15

#endif
