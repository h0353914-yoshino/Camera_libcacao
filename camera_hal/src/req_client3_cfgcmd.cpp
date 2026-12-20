// ReqClient3::doSendConfigureStreamsCmd（原廠 0x44d34，1256 位元組）：送出串流設定命令並取回設定。
#include <cstddef>
#include <cstdint>

#include "camhal_log.h"
#include "excal_iface.h"
#include "req_client3.h"

extern "C" {
// 原廠 PAL 介面（符號名與 camera.qcom.so 相同；參數依 lifted 的暫存器與堆疊引數）。
void* PAL_MemAllocEx(uint32_t heap, uint32_t size, const char* file, uint32_t line, uint32_t flags);
void PAL_TimeSleep(uint32_t sec, uint32_t nsec);

// 以下為原廠隱藏符號（rc_xxxx）：建構子／工廠，參數與回傳依 lifted 的暫存器配置。
void* cfgNewStreamReq(void* mem) __asm__("rc_49900") __attribute__((visibility("hidden")));
void cfgCtorCmd(void* obj) __asm__("rc_490ec") __attribute__((visibility("hidden")));
void cfgCtorLocal(void* obj) __asm__("rc_49adc") __attribute__((visibility("hidden")));
void cfgCtorConfig(void* obj) __asm__("rc_498b4") __attribute__((visibility("hidden")));

// 原廠 excalibur 介面（以符號名綁定，本庫不建構這些類別）。
// EABI 規定解構子回傳 this，這裡以 void* 接回傳值，對應原廠直接把 r0 留給下一個呼叫。
void* cfgMsgBaseD2(void* self) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void cfgObjectBaseD2(void* self) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
int32_t cfgSendCommand(void* comp, void* cmd)
    __asm__("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");
void cfgGetConfig(void* comp, void* cfg)
    __asm__("_ZN9excalibur8CompBase9getConfigEPNS_14CompConfigBaseE");
// 原廠以 8 位元組對齊的複製（__aeabi_memcpy8）。
void cfgMemcpy8(void* dst, const void* src, size_t n) __asm__("__aeabi_memcpy8");
// ReqClient3::updateStreamSetting：原廠呼叫時第一個暫存器（this）為 rc_49900 的回傳值，照抄。
void cfgUpdateStreamSetting(void* self, void* list, void* mode, void* req)
    __asm__("_ZN9camerahal10ReqClient319updateStreamSettingEPN9excal_pal14PtrLockListDelI"
            "NS0_6StreamEEEPN9excalibur13OperationModeEPNS6_9StreamReqE");
}  // extern "C"

#define CFG_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"
// 原廠 excal_core.h 的 PAL_MemAllocEx 檔名（rodata 21510）。
#define CFG_ALLOC_FILE "vendor/semc/system/caladbolg/hal/../excalibur/core/excal_core.h"

namespace camerahal {
namespace {

// 與 req_client3_result.cpp 相同的 log 規則：無 logger 時只印原文；有 logger 且 isLogEnabled(1,0) 時加前綴。
__attribute__((always_inline)) static inline excalibur::ILogger* cfgLogger(const void* self) {
    return static_cast<const excalibur::ObjectIface*>(self)->getLogger();
}
#define CFG_LOG(self, line, fmt, ...)                                                        \
    do {                                                                                     \
        if (!cfgLogger(self)) {                                                              \
            PAL_LogPrint(CFG_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                      \
        } else if (cfgLogger(self)->isLogEnabled(1u, 0)) {                                   \
            const void* tag_ = cfgLogger(self)->getModuleName(0);                            \
            const void* name_ = cfgLogger(self)->getLogName();                               \
            const uint32_t tid_ = cfgLogger(self)->getInstanceId();                          \
            PAL_LogPrint(CFG_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt, tag_,    \
                         name_, tid_, ##__VA_ARGS__);                                        \
        }                                                                                    \
    } while (0)

// 依 vtable 槽位（偏移）間接呼叫，與原廠 W(W(obj)+off) 相同。
template <typename R, typename... Args>
R vslot(void* obj, size_t off, Args... args) {
    void* fn = *reinterpret_cast<void* const*>(*reinterpret_cast<char* const*>(obj) + off);
    return reinterpret_cast<R (*)(void*, Args...)>(fn)(obj, args...);
}

// 原廠堆疊上的命令／設定物件區（sp+0x18 起，到 frame 頂端 sp+0x7014 前，共 0x6ffc 位元組）。
// 先作 MsgBase 命令物件，之後同一區重建為 CompConfigBase（設定資料從 +0xa8 起取 0x6ef0 位元組）。
constexpr size_t kObjRegionSize = 0x6ffc;
// 原廠 PAL_MemAllocEx 的串流請求物件大小。
constexpr uint32_t kStreamReqSize = 0x7080;
// 原廠 PAL_TimeSleep 的每次等待時間（0x989680 ns = 10 ms）。
constexpr uint32_t kPollSleepNs = 0x989680u;
// 原廠等待上限（計數 1～50）。
constexpr uint32_t kPollLimit = 50;
// 設定資料長度與來源偏移（設定物件 +0xa8）。
constexpr size_t kConfigSrcOff = 0xa8;
constexpr size_t kConfigCopySize = 0x6ef0;

// 原廠的失敗收尾（L4510c）：記錄失敗、釋放本次建立的串流請求物件並清空指標。
void cfgFailCleanup(ReqClient3* self) {
    CFG_LOG(self, 0xab2, "doSendConfigureStreamsCmd failed.");
    if (self->mStreamReq != nullptr) {
        vslot<void>(self->mStreamReq, 0xc);
    }
    self->mStreamReq = nullptr;
}

}  // namespace

// 原廠 0x44d34（1256 位元組）_ZN9camerahal10ReqClient325doSendConfigureStreamsCmdEPN9excalibur7MsgBaseE。
// 回傳：0、sendCommand 的非負結果，或錯誤碼 -101（未就緒）、-102（記憶體不足）、-111（已有請求物件）、
//       sendCommand 的負值。
int32_t ReqClient3::doSendConfigureStreamsCmd(excalibur::MsgBase* msgBase) {
    void* msg = msgBase;
    alignas(8) uint8_t obj[kObjRegionSize];

    if (mReady == 0) {
        CFG_LOG(this, 0xa76, "Error, Not ready.");
        return -101;
    }

    void* list = ld<void*>(msg, 0xb0);
    if (list == nullptr) {
        // 沒有串流清單：若已有串流請求物件，送出「設定為 0」的命令。
        if (mStreamReq != nullptr) {
            cfgCtorCmd(obj);
            st<void*>(obj, 0xb0, nullptr);
            cfgSendCommand(mComp, obj);
            cfgMsgBaseD2(obj);
        }
        // 等待串流請求物件進入狀態 3（每次 10 ms，最多 50 次）。
        uint32_t k = 1;
        uint32_t result = 0;
        for (;;) {
            if (mStreamReq == nullptr) {
                result = k;
                break;
            }
            if (vslot<uint32_t>(mStreamReq, 0x28) == 3) {
                result = k;
                break;
            }
            PAL_TimeSleep(0, kPollSleepNs);
            const bool reachedLimit = k >= kPollLimit;
            ++k;
            if (reachedLimit) {
                result = k;  // 原廠此時 r0 為 k+1
                break;
            }
        }
        if (result == kPollLimit) {
            CFG_LOG(this, 0xa92, "Cancel State_Complete wait time out");
        }
        return 0;
    }

    if (mStreamReq != nullptr) {
        CFG_LOG(this, 0xa7c, "Error, General.");
        return -111;
    }

    // 建立串流請求物件（原廠 excal_core.h 的 PAL_MemAllocEx，行號 0x339）。
    void* mem = PAL_MemAllocEx(0, kStreamReqSize, CFG_ALLOC_FILE, 0x339, 0);
    mStreamReq = cfgNewStreamReq(mem);
    if (mStreamReq == nullptr) {
        CFG_LOG(this, 0xa98, "Error, No Memory.");
        cfgFailCleanup(this);
        return -102;
    }

    void* mode = ld<void*>(msg, 0xb4);
    cfgUpdateStreamSetting(mStreamReq, list, mode, mStreamReq);

    cfgCtorLocal(obj);
    st<void*>(obj, 0xb0, mStreamReq);
    vslot<void>(msg, 0x3c, 1u);
    mConfigureMsg = msg;

    const int32_t ret = cfgSendCommand(mComp, obj);
    if (ret < 0) {
        CFG_LOG(this, 0xaa7, "sendCommand failed.");
        vslot<void>(msg, 0x3c, 0u);
        mConfigureMsg = nullptr;
        cfgMsgBaseD2(obj);
        cfgFailCleanup(this);
        return ret;
    }

    // 命令物件改為設定物件：先解構 MsgBase，再以 r0（解構子回傳值）建構，取得設定後複製。
    void* cfg = cfgMsgBaseD2(obj);
    cfgCtorConfig(cfg);
    cfgGetConfig(mComp, obj);
    cfgMemcpy8(mStreamConfig, static_cast<const uint8_t*>(obj) + kConfigSrcOff, kConfigCopySize);
    cfgObjectBaseD2(obj);
    return ret;
}

}  // namespace camerahal
