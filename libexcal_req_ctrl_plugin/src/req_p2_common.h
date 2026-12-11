// ReqCtrl 第 2 份（0x1767c–0x1eb40）共用宣告。
// 原廠沒有標頭：物件一律以位元組偏移存取（偏移取自原廠反組譯）。
#pragma once
#include "req_ctrl_types.h"
#include "req_ctrl_settings.h"
#include "req_ctrl_vtbl.h"

// 以原廠 mangled 名稱宣告／定義函式
#define SYM(name) __asm__(name)
// 原廠這些函式之間一律經 PLT 呼叫，禁止行內展開
#define EXPORT extern "C" __attribute__((visibility("default"), noinline))
#define IMPORT extern "C"

IMPORT void* PAL_MemAllocEx(int, uint32_t, const char*, int, int);
IMPORT void PAL_MemFreeEx(void*, uint32_t);
IMPORT void PAL_MemCopy(void*, const void*, uint32_t);

namespace req_p2 __attribute__((visibility("hidden"))) {

using excalibur::at;

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/req_ctrl/excal_req_ctrl.cpp";
constexpr const char* kPalCppFile = "vendor/semc/system/caladbolg/excalibur/req_ctrl/../../pal/pal_cpp.h";

inline void* ptr(void* p, uint32_t off) { return static_cast<uint8_t*>(p) + off; }
inline void*& obj(void* p, uint32_t off) { return at<void*>(p, off); }
inline uint8_t& u8(void* p, uint32_t off) { return at<uint8_t>(p, off); }
inline uint32_t& u32(void* p, uint32_t off) { return at<uint32_t>(p, off); }
inline int32_t& s32(void* p, uint32_t off) { return at<int32_t>(p, off); }

// 同步表項目：e = this + sync * 0x74 + comp * 0x1c；項目從 this + 0x4ee8 起算（excalibur::SyncCompEntry）
__attribute__((always_inline)) inline excalibur::SyncCompEntry* syncEntry(uint8_t* e) {
    return reinterpret_cast<excalibur::SyncCompEntry*>(e + 0x4ee8);
}

// 虛擬呼叫：off 為 vtable 位元組偏移
template <typename R = int32_t, typename... A>
inline R vc(void* o, uint32_t off, A... a) {
    using F = R (*)(void*, A...);
    return reinterpret_cast<F>((*reinterpret_cast<void***>(o))[off / 4])(o, a...);
}

// ── 原廠 log 樣板 ──
// logger = this->vtbl[0x1c]；無 logger 時用一般格式與 plain 等級；
// 有 logger 時先問 vtbl[8](mask, 0)，前綴依序取 vtbl[0x14](0)、vtbl[0xc]、vtbl[0x10]，等級固定 0x200。
#define RLOG(self, line, plain, mask, fmt, ...)                                                        \
    do {                                                                                               \
        ::excalibur::ILogger* lg_ = ::excalibur::asObject(self)->getLogger();                          \
        if (!lg_) {                                                                                    \
            PAL_LogPrint(::req_p2::kFile, line, plain, mask, fmt, ##__VA_ARGS__);                      \
        } else {                                                                                       \
            lg_ = ::excalibur::asObject(self)->getLogger();                                            \
            if (lg_->isLogEnabled(static_cast<int>(mask), 0)) {                                        \
                lg_ = ::excalibur::asObject(self)->getLogger();                                        \
                const char* a_ = lg_->getModuleName(0);                                                \
                lg_ = ::excalibur::asObject(self)->getLogger();                                        \
                const char* b_ = lg_->getLogName();                                                    \
                lg_ = ::excalibur::asObject(self)->getLogger();                                        \
                uint32_t c_ = lg_->getInstanceId();                                                    \
                PAL_LogPrint(::req_p2::kFile, line, 0x200, mask, "[%-4.4s] [%-15.15s %03u] " fmt, a_, b_, c_, \
                             ##__VA_ARGS__);                                                           \
            }                                                                                          \
        }                                                                                              \
    } while (0)

}  // namespace req_p2
