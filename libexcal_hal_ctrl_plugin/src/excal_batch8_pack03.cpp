// HalCtrl 第 8 批第 3 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 本檔目前只含 CammwCameraBase::updateZoom（0x2a95c）。
// 浮點運算依反組譯的 VFP 單精度／雙精度順序重現：除法與乘以 65536.0f 皆為 float，
// 加上 0.5 與截斷轉整數於 double 上進行；vcvt 採 VFP 飽和轉換（NaN 為 0）。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"

extern "C" {
int32_t cammwCameraSetConfig(void*, void*) __asm__("cammw_camera_set_config");
int32_t cammwUtilConvert(int32_t) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
}

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

// VFP vcvt.u32.f64：朝零截斷，超出範圍飽和，NaN 為 0。
inline uint32_t vcvtU32(double v) {
    if (v != v || v <= 0.0) return 0;
    if (v >= 4294967295.0) return 0xffffffffu;
    return static_cast<uint32_t>(v);
}

}  // namespace

// ---- CammwCameraBase::updateZoom()（0x2a95c）----
extern "C" int32_t halCtrlCammwUpdateZoom(void* self) __asm__("_ZN9excalibur15CammwCameraBase10updateZoomEv");
extern "C" int32_t halCtrlCammwUpdateZoom(void* self) {
    uint32_t buf[6];
    void* camera = F(self)->database;
    vslot<void (*)(void*, void*, uint32_t, uint32_t)>(camera, 0xb0)(camera, &F(self)->zoomItem,
                                                                     0xffffffffu, 0xffffffffu);
    void* p = F(self)->deviceInfo;
    buf[0] = 0x10;
    buf[1] = F(self)->devConfigSeqWords[0];
    // X1 = trunc( (float)(*(self+0x2cb8)) / (float)(*(p+0xd0)) * 65536.0f  as double + 0.5 )
    float s1 = static_cast<float>(F(self)->zoomData[2]) / static_cast<float>(at<uint32_t>(p, 0xd0)) * 65536.0f;
    uint32_t x1 = vcvtU32(static_cast<double>(s1) + 0.5);
    // Y = trunc( (float)(*(self+0x2cbc)) / (float)(*(p+0xd4)) * 65536.0f as double + 0.5 )
    float s2 = static_cast<float>(F(self)->zoomData[3]) / static_cast<float>(at<uint32_t>(p, 0xd4)) * 65536.0f;
    uint32_t y = vcvtU32(static_cast<double>(s2) + 0.5);
    buf[2] = (0x10000u - x1) >> 1;
    buf[3] = (0x10000u - y) >> 1;
    buf[4] = x1;
    buf[5] = y;

    int32_t r = cammwCameraSetConfig(F(self)->cammwCamera, buf);
    r = cammwUtilConvert(r);
    if (r >= 0) {
        uint32_t v = F(self)->devConfigSeqWords[0];
        r = vslot<int32_t (*)(void*, void*, uint32_t, uint32_t, void*)>(self, 0xa4)(
            self, &F(self)->zoomCtrlLists[0], v, 0x10, &F(self)->zoomData);
    }
    return r;  // 原廠以 r0 傳出：轉換錯誤碼，或 appendConfigToPool 的回傳值
}

// ---- CammwCameraBase::appendConfigToPool(unsigned int, void*, long long)（0x2c500）----
// 內部 PtrLockList 取值（0x330b8）、Array 索引（0x29790）、取值內層迴圈（0x32b00）與
// excal_batch8_pack02.cpp 的 CammwFlash 版本為同一段程式（反組譯逐位元比對，僅字面值位址不同）。
extern "C" {
void PAL_MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void PAL_MemCopy(void*, const void*, uint32_t) __asm__("PAL_MemCopy");
void PAL_MemFreeEx(void*, int) __asm__("PAL_MemFreeEx");
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void autoLockCtor(void*, void*) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void autoLockDtor(void*) __asm__("_ZN9excal_pal8AutoLockD1Ev");
extern uint8_t tableCamSettingPoolArray[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur15CammwCameraBase15SettingPoolItemEEE");
}

namespace {

constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

// Array 索引與界外記錄（0x29790）。
void* camPoolArrayAt(void* arr, uint32_t index) {
    uint32_t size = at<uint32_t>(arr, 4);
    int32_t status = 0;
    if (size < index) {
        PAL_LogPrint(kPalFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        status = -0x66;
    }
    if (size != 0) {
        void* data = at<void*>(arr, 8);
        if (data != nullptr) {
            if (status < 0) return static_cast<uint8_t*>(arr) + 0xc;
            return static_cast<uint8_t*>(data) + index * 4;
        }
    }
    PAL_LogPrint(kPalFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
    return static_cast<uint8_t*>(arr) + 0xc;
}

// 節點走訪（0x32b00）。
int32_t camPoolListWalk(void* self, uint32_t pos, void* cb, void* ud, uint32_t count, void* out) {
    uint32_t cap = count == 0 ? at<uint32_t>(self, 0x90) : count;
    if (out == nullptr) return -0x66;
    vslot<void (*)(void*)>(out, 0xc)(out);
    int32_t n = vslot<int32_t (*)(void*, uint32_t)>(out, 8)(out, cap);
    if (n < 0) return n;
    uint32_t total = at<uint32_t>(self, 0x90);
    if (total == 0) return 0;

    uint8_t* link = static_cast<uint8_t*>(self) + (pos == 0 ? 0x94 : 0x98);
    uint32_t stored = 0;
    for (uint32_t i = 0; i < total; ++i) {
        void* node = at<void*>(link, 0);
        bool take = true;
        if (cb != nullptr) {
            using CbFn = uint32_t (*)(void*, void*);
            take = reinterpret_cast<CbFn>(cb)(at<void*>(node, 4), ud) != 0;
        }
        if (take) {
            void* slot = camPoolArrayAt(out, stored);
            stored++;
            at<void*>(slot, 0) = node;
            if (stored >= cap) return static_cast<int32_t>(stored);
        }
        link = static_cast<uint8_t*>(node) + (pos == 0 ? 8 : 0xc);
    }
    return static_cast<int32_t>(stored);
}

// PtrLockList 取值（外層，持鎖；0x330b8）。
int32_t camPoolListGet(void* self, uint32_t pos, void* cb, void* ud, uint32_t count, void* out) {
    alignas(8) uint8_t lock[0x10];
    autoLockCtor(lock, static_cast<uint8_t*>(self) + 4);
    alignas(8) uint8_t local[0x10];
    at<const uint8_t*>(local, 0) = tableCamSettingPoolArray + 8;
    at<uint32_t>(local, 4) = 0;
    at<uint32_t>(local, 8) = 0;
    PAL_MemSet(local + 4, 0, 4);

    int32_t ret;
    if (out == nullptr) {
        ret = -0x66;
    } else {
        int32_t n = camPoolListWalk(self, pos, cb, ud, count, local);
        if (n < 0) {
            ret = n;
        } else if (n == 0) {
            ret = 0;
        } else {
            vslot<void (*)(void*)>(out, 0xc)(out);
            int32_t r8 = vslot<int32_t (*)(void*, uint32_t)>(out, 8)(out, static_cast<uint32_t>(n));
            if (r8 < 0) {
                ret = r8;
            } else {
                for (uint32_t i = 0; i < static_cast<uint32_t>(n); ++i) {
                    void* node = at<void*>(camPoolArrayAt(local, i), 0);
                    at<void*>(camPoolArrayAt(out, i), 0) = at<void*>(node, 4);
                }
                ret = (r8 <= -1) ? r8 : n;
            }
        }
    }
    at<const uint8_t*>(local, 0) = tableCamSettingPoolArray + 8;
    if (at<void*>(local, 8) != nullptr) {
        PAL_MemFreeEx(at<void*>(local, 8), 0);
        at<uint32_t>(local, 4) = 0;
        at<uint32_t>(local, 8) = 0;
    }
    autoLockDtor(lock);
    return ret;
}

}  // namespace

extern "C" int32_t halCtrlCammwCameraAppendConfigToPool(void* self, uint32_t id, void* data, int64_t v)
    __asm__("_ZN9excalibur15CammwCameraBase18appendConfigToPoolEjPvx");
extern "C" int32_t halCtrlCammwCameraAppendConfigToPool(void* self, uint32_t id, void* data, int64_t v) {
    if (data == nullptr || F(self)->reqIdActive == 0) {
        return static_cast<int32_t>(~0x66u);
    }
    uint32_t lo = static_cast<uint32_t>(v);
    uint32_t hi = static_cast<uint32_t>(static_cast<uint64_t>(v) >> 32);
    if ((lo & hi) + 1 == 0) return 0;

    alignas(8) uint8_t local[0x10];
    at<uint32_t>(local, 4) = 0;
    at<uint32_t>(local, 8) = 0;
    at<const uint8_t*>(local, 0) = tableCamSettingPoolArray + 8;
    PAL_MemSet(local + 4, 0, 4);
    camPoolListGet(&F(self)->settingList, 0, nullptr, nullptr, 0, local);

    uint32_t size = at<uint32_t>(local, 4);
    if (size != 0) {
        uint32_t i = 0;
        bool found = false;
        do {
            void* slot = camPoolArrayAt(local, i);
            uint8_t* e = static_cast<uint8_t*>(at<void*>(slot, 0)) + id * 24;
            if (((at<uint32_t>(e, 8) ^ lo) | (at<uint32_t>(e, 0xc) ^ hi)) == 0) {
                found = true;
                break;
            }
            i++;
        } while (i < size);
        if (found) {
            uint8_t* n1 = static_cast<uint8_t*>(at<void*>(camPoolArrayAt(local, i), 0));
            at<uint8_t>(n1, id * 24 + 0x10) = 1;
            uint8_t* n2 = static_cast<uint8_t*>(at<void*>(camPoolArrayAt(local, i), 0));
            void* dst = at<void*>(n2, id * 24 + 0x18);
            uint8_t* n3 = static_cast<uint8_t*>(at<void*>(camPoolArrayAt(local, i), 0));
            uint32_t len = at<uint32_t>(n3, id * 24 + 0x14);
            PAL_MemCopy(dst, data, len);
        }
    }
    at<const uint8_t*>(local, 0) = tableCamSettingPoolArray + 8;
    if (at<void*>(local, 8) != nullptr) {
        PAL_MemFreeEx(at<void*>(local, 8), 0);
        at<uint32_t>(local, 4) = 0;
        at<uint32_t>(local, 8) = 0;
    }
    return 0;
}
