// ReqClient3 的中型成員：解構函式（D2／D1 與 D0）。
#include <cstddef>
#include <cstdint>

#include "camhal_log.h"
#include "excal_iface.h"
#include "req_client3.h"

extern "C" {
extern const uint8_t kReqClient3Vtbl[] __asm__("_ZTVN9camerahal10ReqClient3E");
extern const uint8_t kSnapshotListDelVtbl[]
    __asm__("_ZTVN9excal_pal14PtrLockListDelIN9excalibur11SnapshotReqEEE");
extern const uint8_t kAutoLockListDelVtbl[]
    __asm__("_ZTVN9excal_pal14PtrLockListDelIN9excalibur11AutoLockReqEEE");
extern const uint8_t kCapReqListDelVtbl[]
    __asm__("_ZTVN9excal_pal14PtrLockListDelIN9camerahal10ReqClient36CapReqEEE");
extern const uint8_t kCompCmdBaseVtbl[] __asm__("_ZTVN9excalibur11CompCmdBaseE");
extern const uint8_t kDebugVtbl[] __asm__("_ZTVN9camerahal10ReqClient35DebugE");
extern const uint8_t kCapReqPtrLockVtbl[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9camerahal10ReqClient36CapReqEEE");
extern const uint8_t kCapReqPtrListVtbl[]
    __asm__("_ZTVN9excal_pal7PtrListIN9camerahal10ReqClient36CapReqEEE");
extern const uint8_t kAutoLockPtrLockVtbl[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur11AutoLockReqEEE");
extern const uint8_t kAutoLockPtrListVtbl[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur11AutoLockReqEEE");
extern const uint8_t kSnapshotPtrLockVtbl[]
    __asm__("_ZTVN9excal_pal11PtrLockListIN9excalibur11SnapshotReqEEE");
extern const uint8_t kSnapshotPtrListVtbl[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur11SnapshotReqEEE");
extern const uint8_t kFlushCmdVtbl[] __asm__("_ZTVN9camerahal18ReqClient3FlushCmdE");

// 原廠的 lifted 成員解構函式（位於 lifted_rc3.cpp／lifted_misc.cpp，仍以 lifted 形式保留）。
// PtrLockList::removeAll（0x1fd78）與各 PtrLockList 的 D2（0x5844c、0x582e4、0x5817c）。
using RcMemberFn = uint64_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" {
uint64_t rc_1fd78(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                  uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint64_t rc_5844c(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                  uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint64_t rc_582e4(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                  uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint64_t rc_5817c(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
                  uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
}

// 原廠 excalibur 介面（MsgBase、ObjectBase、CompBase）以符號名綁定，與 req_client3_small.cpp 相同。
void rc3MsgBaseC2(void* self) __asm__("_ZN9excalibur7MsgBaseC2Ev");
void rc3MsgBaseD2(void* self) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void rc3RegisterClass(void* self) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
int32_t rc3SendCommand(void* comp, void* cmd)
    __asm__("_ZN9excalibur8CompBase11sendCommandEPNS_11CompCmdBaseE");

// 原廠 excal_pal 的 Mutex／Condition 與 CompBase 解構以符號名綁定（本庫不建構這些類別）。
void rc3MutexD1(void* self) __asm__("_ZN9excal_pal5MutexD1Ev");
void rc3ConditionD1(void* self) __asm__("_ZN9excal_pal9ConditionD1Ev");
void rc3DebugBaseD2(void* self) __asm__("_ZN9excalibur8CompBase9DebugBaseD2Ev");
void rc3CompBaseD2(void* self) __asm__("_ZN9excalibur8CompBaseD2Ev");
void rc3CompBaseC2(void* self, void* logger) __asm__("_ZN9excalibur8CompBaseC2EPNS_7ILoggerE");
void rc3DebugBaseC2(void* self, void* comp) __asm__("_ZN9excalibur8CompBase9DebugBaseC2EPS0_");
void rc3MutexC1(void* self) __asm__("_ZN9excal_pal5MutexC1Ev");
void rc3ConditionC1(void* self, void* mutex) __asm__("_ZN9excal_pal9ConditionC1ERNS_5MutexE");
// PAL 的記憶體清零（原廠以 PAL_MemSet(dst, 0, size) 呼叫）。
void rc3PalMemSet(void* dst, int value, uint32_t size) __asm__("PAL_MemSet");
}  // extern "C"

#define RC3_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"
// 與 req_client3_classes.cpp 相同的 log 巨集：prefix 為 "[%-4.4s] [%-15.15s %03u] "。
__attribute__((always_inline)) static inline excalibur::ILogger* rc3Logger(const void* self) {
    return static_cast<const excalibur::ObjectIface*>(self)->getLogger();
}
#define RC3_LOG(self, line, fmt, ...)                                                        \
    do {                                                                                     \
        if (!rc3Logger(self)) {                                                              \
            PAL_LogPrint(RC3_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                      \
        } else if (rc3Logger(self)->isLogEnabled(1u, 0)) {                                   \
            const void* tag_ = rc3Logger(self)->getModuleName(0);                            \
            const void* name_ = rc3Logger(self)->getLogName();                               \
            const uint32_t tid_ = rc3Logger(self)->getInstanceId();                          \
            PAL_LogPrint(RC3_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt, tag_,    \
                         name_, tid_, ##__VA_ARGS__);                                        \
        }                                                                                    \
    } while (0)

namespace camerahal {
namespace {

// 原廠的 vptr 寫入一律為「vtable 符號 + 8」。
const void* vp(const uint8_t* vtbl) { return vtbl + 8; }

// 堆疊上的 FlushCmd 物件（MsgBase 佔 0xb0 位元組，與原廠堆疊配置相同）。
struct StackFlushCmd {
    uint8_t mBase[0xb0];
};
static_assert(sizeof(StackFlushCmd) == 0xb0, "StackFlushCmd 大小須為 0xb0");

// 原廠的 PtrLockListDel 成員解構：先寫 PtrLockListDel 的 vptr（vtbl+8），
// 再 removeAll，最後呼叫 PtrLockList 的 D2。
void destroyListMember(void* self, size_t off, const uint8_t* delVtbl, RcMemberFn baseDtor) {
    st<const void*>(self, off, delVtbl + 8);
    void* list = static_cast<uint8_t*>(self) + off;
    const uint32_t addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(list));
    rc_1fd78(addr, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    baseDtor(addr, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

}  // namespace

// 原廠 0x484cc：依原廠順序解構 ReqClient3。與原廠不同之處見 report：mRequestMutex（0x810）
// 因為是有型別的成員，由編譯器在本函式結束後自動解構，順序在 DebugBase／CompBase 之後。
ReqClient3::~ReqClient3() {
    // 基底與次要基底的 vptr（原廠於解構開頭重設）。
    st<const void*>(this, 0x00, kReqClient3Vtbl + 8);
    st<const void*>(this, 0xa4, kReqClient3Vtbl + 0xbc);
    st<const void*>(this, 0xa8, kReqClient3Vtbl + 0xd0);
    st<const void*>(this, 0xac, kReqClient3Vtbl + 0xe4);

    destroyListMember(this, 0xcac, kSnapshotListDelVtbl, rc_5844c);
    destroyListMember(this, 0xc10, kAutoLockListDelVtbl, rc_582e4);
    destroyListMember(this, 0xb74, kCapReqListDelVtbl, rc_5817c);
    destroyListMember(this, 0xad8, kCapReqListDelVtbl, rc_5817c);
    destroyListMember(this, 0xa3c, kCapReqListDelVtbl, rc_5817c);

    auto* base = reinterpret_cast<uint8_t*>(this);
    rc3ConditionD1(base + 0x9a8);
    rc3MutexD1(base + 0x920);
    rc3MutexD1(base + 0x898);
    rc3DebugBaseD2(base + 0x768);
    rc3CompBaseD2(this);
}

// 原廠 0x48304：ReqClient3 建構子。
// 依原廠順序建構 CompBase、DebugBase、各互斥鎖與佇列，並把成員清零。
// 注意：mRequestMutex（0x810）由編譯器於本函式之前自動建構（見報告），不在此重複建構。
ReqClient3::ReqClient3(excalibur::ILogger* logger) {
    rc3CompBaseC2(this, logger);
    st<const void*>(this, 0x00, vp(kReqClient3Vtbl));
    st<const void*>(this, 0xa4, kReqClient3Vtbl + 0xbc);
    st<const void*>(this, 0xa8, kReqClient3Vtbl + 0xd0);
    st<const void*>(this, 0xac, kReqClient3Vtbl + 0xe4);

    rc3DebugBaseC2(static_cast<uint8_t*>(static_cast<void*>(this)) + 0x768, this);
    st<const void*>(this, 0x768, vp(kDebugVtbl));
    auto* base = reinterpret_cast<uint8_t*>(this);
    rc3MutexC1(base + 0x898);
    rc3MutexC1(base + 0x920);
    rc3ConditionC1(base + 0x9a8, base + 0x920);

    st<uint32_t>(this, 0xa38, 0);
    st<uint8_t>(this, 0xa34, 0);
    const void* ptrLockCap = vp(kCapReqPtrLockVtbl);
    st<const void*>(this, 0xa3c, ptrLockCap);
    rc3MutexC1(base + 0xa40);
    st<uint32_t>(this, 0xacc, 0);
    const void* ptrCap = vp(kCapReqPtrListVtbl);
    st<const void*>(this, 0xac8, ptrCap);
    st<uint32_t>(this, 0xad0, 0);
    st<uint32_t>(this, 0xad4, 0);
    const void* listDelCap = vp(kCapReqListDelVtbl);
    st<const void*>(this, 0xa3c, listDelCap);
    st<const void*>(this, 0xad8, ptrLockCap);
    rc3MutexC1(base + 0xadc);
    st<const void*>(this, 0xad8, listDelCap);
    st<const void*>(this, 0xb64, ptrCap);
    st<uint32_t>(this, 0xb68, 0);
    st<uint32_t>(this, 0xb6c, 0);
    st<uint32_t>(this, 0xb70, 0);
    st<const void*>(this, 0xb74, ptrLockCap);
    rc3MutexC1(base + 0xb78);
    st<uint32_t>(this, 0xc04, 0);
    st<const void*>(this, 0xc00, ptrCap);
    st<uint32_t>(this, 0xc08, 0);
    st<uint32_t>(this, 0xc0c, 0);
    st<const void*>(this, 0xb74, listDelCap);
    st<const void*>(this, 0xc10, vp(kAutoLockPtrLockVtbl));
    rc3MutexC1(base + 0xc14);
    st<uint32_t>(this, 0xca0, 0);
    st<const void*>(this, 0xc9c, vp(kAutoLockPtrListVtbl));
    st<uint32_t>(this, 0xca4, 0);
    st<uint32_t>(this, 0xca8, 0);
    st<const void*>(this, 0xc10, vp(kAutoLockListDelVtbl));
    st<const void*>(this, 0xcac, vp(kSnapshotPtrLockVtbl));
    rc3MutexC1(base + 0xcb0);

    st<uint32_t>(this, 0x7c60, 0);
    st<uint16_t>(this, 0x7c64, 0);
    st<uint32_t>(this, 0x7c68, 0);
    st<uint32_t>(this, 0xd3c, 0);
    st<const void*>(this, 0xd38, vp(kSnapshotPtrListVtbl));
    st<uint32_t>(this, 0xd40, 0);
    st<uint32_t>(this, 0xd44, 0);
    st<const void*>(this, 0xcac, vp(kSnapshotListDelVtbl));
    st<uint32_t>(this, 0xd48, 0);
    st<uint32_t>(this, 0xd4c, 0);
    st<uint32_t>(this, 0xd50, 0);
    rc3PalMemSet(base + 0xd58, 0, 0x6ef0);
    rc3PalMemSet(base + 0x7c48, 0, 0x18);
}

// 原廠 0x49714：在 mRequestMutex 保護下送出 FlushCmd，回傳 sendCommand 的結果；
// 結果為負值時記錄 log「sendCommand failed.」。
int32_t ReqClient3::flush() {
    excal_pal::AutoLock lock(mRequestMutex);
    StackFlushCmd cmd;
    rc3MsgBaseC2(&cmd);
    st<const void*>(&cmd, 0, kCompCmdBaseVtbl + 8);
    rc3RegisterClass(&cmd);
    st<const void*>(&cmd, 0, kFlushCmdVtbl + 8);
    const int32_t ret = rc3SendCommand(this, &cmd);
    if (ret < 0) {
        RC3_LOG(this, 1244, "sendCommand failed.");
    }
    rc3MsgBaseD2(&cmd);
    return ret;
}

}  // namespace camerahal

// 原廠 0x4862e：ReqClient3 刪除式解構（D0），完整解構後以 PAL_MemFreeEx 釋放。
extern "C" void rc3ReqClient3D0(void* p) __asm__("_ZN9camerahal10ReqClient3D0Ev");
void rc3ReqClient3D0(void* p) {
    static_cast<camerahal::ReqClient3*>(p)->~ReqClient3();
    PAL_MemFreeEx(p, 0);
}
