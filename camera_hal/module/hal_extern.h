// camera_hal/module 重建用的共用宣告。
// 原廠 camera.qcom.so 的外部依賴（excalibur、excal_pal、PAL、libc、liblog、libcutils）沒有可用標頭，
// 此處只依反組譯得到的呼叫約定與 mangled 名稱宣告；型別內容以偏移存取，偏移皆來自原廠反組譯。
#pragma once
#include <stddef.h>
#include <stdint.h>

// 不引入 <new>（本地編譯無 libc++ 標頭）：以相同簽章宣告所需的全域 new 運算子
void* operator new(size_t size);
void* operator new(size_t size, void* place) noexcept;

#include <hardware/camera3.h>
#include <hardware/camera_common.h>
#include <system/camera_vendor_tags.h>

// 原廠 PAL 錯誤碼型別（全域命名空間，mangled 為 9PAL_Err_t）
enum PAL_Err_t : int32_t {};

extern "C" {
void PAL_MemSet(void* dst, int value, uint32_t size);
int PAL_StrNCmp(const char* a, const char* b, uint32_t size);
void* PAL_MemAllocEx(uint32_t heap, uint32_t size, const char* file, uint32_t line, uint32_t flags);
void PAL_MemFreeEx(void* p, uint32_t flags);
void PAL_LogPrint(const char* file, uint32_t line, uint32_t group, uint32_t level, const char* fmt, ...);
int __android_log_print(int prio, const char* tag, const char* fmt, ...);
int property_get(const char* key, char* value, const char* default_value);
// 原廠以 FORTIFY 展開的 strrchr（第三參數為 __builtin_object_size，即字串緩衝大小）
char* __strrchr_chk(const char* s, int c, size_t s_len);
}

namespace excal_pal {

// excal_pal::Mutex 在本庫內的佔用大小為 0x88（由 CameraModule 中 RscMgr 位於 +0x8c 推得）
class Mutex {
public:
    Mutex();
    ~Mutex();

private:
    uint8_t opaque_[0x88];
};

class AutoLock {
public:
    explicit AutoLock(Mutex& m);
    ~AutoLock();

private:
    uint32_t mStorage[2];  // 虛擬表指標 + Mutex 參照；建構子會寫入，大小不可省
};

}  // namespace excal_pal

namespace excalibur {

enum LedStatus : int {};
enum CamFacing : int {};

struct ICBLedCallbacks {
    // 反組譯：第一個欄位為回呼函式指標，參數為 (LED id, LedStatus)
    void (*onLedEvent)(uint32_t id, LedStatus status);
};

class LedMgr {
public:
    enum LedDeviceType : int {};
};

class Led {
public:
    struct LedEntry {
        int32_t type;     // 偏移 +0，== 1 時才呼叫 init／deinit
        uint32_t id;      // 偏移 +4，LED 裝置 id
        uint32_t extra;   // 偏移 +8，本庫未使用
    };
    struct Caps {
        uint32_t count;      // 偏移 +0（CameraModule 內為 0xa4）
        LedEntry entries[8]; // 偏移 +4 起、每筆 12 bytes
    };

    static int getCaps(Caps* caps);
    static int init(uint32_t id, uint8_t flag);
    static void deinit(uint32_t id, LedMgr::LedDeviceType type, uint8_t flag);
    static int setStatus(uint32_t id, uint8_t enable, LedMgr::LedDeviceType type, uint32_t unused, uint8_t flag);
    static PAL_Err_t addCallbacks(const ICBLedCallbacks* cb);
};

// SystemInfo 共 0x5f34 bytes（libexcal_system 的 getSystemInfoInternal 以此大小清零），
// 內含兩台相機各 0x2f7c bytes 的資料與尾端欄位；欄位以偏移存取
// 每台相機一筆 0x2f7c bytes 的資料（偏移取自 CameraModule::getCameraInfo 的反組譯）
struct SystemInfoCamera {
    uint8_t pad_0000[0x18b0];         // 0x0000 ~ 0x18af：尚未還原
    int32_t facing;                   // 0x18b0：excalibur::CamFacing（送入 ConvertUtil::convert）
    uint8_t pad_18b4[0x2f04 - 0x18b4];  // 0x18b4 ~ 0x2f03：尚未還原
    uint32_t orientationA;            // 0x2f04：方向值之一，與 orientationB 相加後對 360 取餘
    uint32_t orientationB;            // 0x2f08：方向值之二
    uint8_t pad_2f0c[0x2f7c - 0x2f0c];  // 0x2f0c ~ 0x2f7b：尚未還原
};
static_assert(sizeof(SystemInfoCamera) == 0x2f7c, "SystemInfoCamera 大小");

// SystemInfo 共 0x5f34 bytes：前兩筆為 SystemInfoCamera，尾端 0x3c bytes 尚未還原。
class SystemInfo {
public:
    SystemInfoCamera cameras[2];      // 0x0000：每台相機
    uint8_t pad_tail[0x5f34 - 2 * 0x2f7c];  // 0x5ef8 起：尚未還原
};
static_assert(sizeof(SystemInfo) == 0x5f34, "SystemInfo 大小");
static_assert(offsetof(SystemInfo, cameras) == 0, "SystemInfo::cameras");

class System {
public:
    static int getNumOfCameras();
    static int getSystemInfo(SystemInfo* info);
};

}  // namespace excalibur

namespace camerahal {

class ConvertUtil {
public:
    static int convert(excalibur::CamFacing facing);
    static int convert(excalibur::LedStatus status);
    static int convertErrorForTorch(PAL_Err_t err);
};

}  // namespace camerahal

// 以偏移存取（偏移皆取自原廠反組譯）
template <typename T = uint32_t> __attribute__((always_inline)) static inline T& at(void* p, uint32_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(p) + off);
}
template <typename T = uint32_t> __attribute__((always_inline)) static inline const T& at(const void* p, uint32_t off) {
    return *reinterpret_cast<const T*>(reinterpret_cast<const uint8_t*>(p) + off);
}
// 虛擬呼叫：off 為 vptr 指向位置起算的位元組偏移（原廠 vtable 的 vslot = off / 4）
template <typename R = int, typename... A> __attribute__((always_inline)) static inline R vcall(const void* obj, uint32_t off, A... args) {
    using F = R (*)(void*, A...);
    void* o = const_cast<void*>(obj);
    return (*reinterpret_cast<F**>(o))[off / 4](o, args...);
}

// 原廠 log 呼叫：__android_log_print(prio, "camera-hal", "%s(%d):%s: <fmt>", basename, line, func, ...)。
// 行號與檔名常數取自原廠反組譯（原廠以 __LINE__／__FILE__ 展開，這裡直接寫入以保持相同參數）。
static inline const char* camHalBaseName(const char* file, size_t bos) {
    const char* p = file;
    if (__strrchr_chk(file, '/', bos) != nullptr) p = __strrchr_chk(file, '/', bos) + 1;
    return p;
}

#define CAM_HAL_LOG(prio, file, bos, line, func, fmt, ...)                                    \
    __android_log_print((prio), "camera-hal", "%s(%d):%s: " fmt, camHalBaseName((file), (bos)), \
                        (line), (func), ##__VA_ARGS__)

#define CAM_MODULE_FILE "vendor/semc/system/caladbolg/hal/camera_module.cpp"
#define CAM_HAL_FILE "vendor/semc/system/caladbolg/hal/camera_hal.cpp"
#define CAM_MODULE_FILE_BOS 0x33
#define CAM_HAL_FILE_BOS 0x30
