// 本庫用到的 excalibur／excal_pal 外部介面最小宣告（只宣告需要的符號，物件一律當不透明區塊）
#pragma once
#include <stddef.h>
#include <stdint.h>

#include "excal_pal_mutex.h"

enum PAL_Err_t : int32_t {};

extern "C" void PAL_LogPrint(const char* file, int line, int level, int module, const char* fmt, ...);
extern "C" void PAL_MemFreeEx(void* p, uint32_t flags);

namespace excal_pal {
class AutoLock {
public:
    explicit AutoLock(Mutex& mutex);
    ~AutoLock();

private:
    uint32_t mStorage[2];
};
template <typename T>
class PtrLockListDel;
}  // namespace excal_pal

namespace excalibur {
enum DataSpace : uint32_t {};
enum Rotation : uint32_t {};
class ImageBuf;
class MsgBase;
class ICBCompEventListener;
enum OperationMode : uint32_t {};
class AutoLockReq;
class SnapshotReq;

// ObjectBase 的虛擬函式表由本庫以資料表提供，這裡不宣告 virtual
class ObjectBase {
public:
    ObjectBase();
    ~ObjectBase();
    uint8_t mObject[0xa4];
};

class CompBase {
public:
    struct CmdFuncItem;
    struct PortFuncItem;
    struct ConfigFuncItem;
    class DebugBase {
    public:
        explicit DebugBase(CompBase* comp);
        ~DebugBase();
        uint8_t isDebugEnabled();  // 原廠非虛擬成員（實作在原廠 libexcal），由 req_client3_dump.cpp 使用
    };
    int32_t dump(uint32_t flags);
    int32_t stop();
    int32_t start(uint8_t flag);
    int32_t addEventListener(ICBCompEventListener* listener, void* userData);
    void removeEventListener(ICBCompEventListener* listener);
};
}  // namespace excalibur

namespace camerahal {
// 呼叫不透明物件的虛擬函式（slot 為虛擬表內的位元組位移）
template <typename R, typename... A>
__attribute__((always_inline)) static inline R vcall(const void* obj, size_t slot, A... args) {
    void* const* vtbl = *static_cast<void* const* const*>(obj);
    auto fn = reinterpret_cast<R (*)(const void*, A...)>(vtbl[slot / 4]);
    return fn(obj, args...);
}
}  // namespace camerahal
