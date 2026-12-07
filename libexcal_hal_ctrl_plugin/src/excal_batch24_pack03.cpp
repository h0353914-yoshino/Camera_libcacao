// HalCtrl 還原（第 24 批，資料包 03，原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch4.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

// 外部函式與原廠 PAL 函式（本檔只宣告）。
extern "C" int cammw_camera_set_config(void*, void*);
extern "C" int cammwUtilConvertErr(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
extern "C" int cammwPlatformUpdateTintlessSettings(void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform22updateTintlessSettingsEv");
extern "C" void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, uint32_t, uint32_t);
extern "C" void PAL_MemFreeEx(void*, uint32_t);
extern "C" void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
extern "C" void aeabiMemcpy(void*, const void*, uint32_t) __asm__("__aeabi_memcpy");

namespace {

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(at<void*>(at<void*>(object, 0), offset));
}

const char kPlatformFile[] =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/yoshino/excal_cammw_camera_bayer_platform.cpp";

// setIqParamConfig 在配置緩衝區配置成功後的主體（原廠 0x42a94 起）。
int setIqCore(void* self, void* sb) {
    at<uint32_t>(sb, 0) = 0x17;
    at<uint32_t>(sb, 4) = F(self)->f_2df0;
    for (uint32_t i = 0; i < 2; ++i) {
        aeabiMemcpy4(static_cast<uint8_t*>(sb) + 0xc + 0x382c * i,
                     reinterpret_cast<uint8_t*>(&F(self)->ispBank[0]) + 0x382c * i, 0x382c);
    }
    if (F(self)->ispParamDataPlatform.tintlessEnabled != 0) {
        int r = cammwPlatformUpdateTintlessSettings(self);
        if (r < 0) {
            return r;
        }
    }
    int r = cammwUtilConvertErr(cammw_camera_set_config(F(self)->cammwHandle, sb));
    if (r < 0) {
        return r;
    }

    uint8_t buf[0x1808];
    for (uint32_t i = 0; i < 2; ++i) {
        aeabiMemcpy(buf + 0xc04 * i, F(self)->ispBank[0].gamma + 0x382c * i, 0xc04);
    }

    using Fn = int (*)(void*, void*, uint32_t, uint32_t, void*);
    uint32_t id = F(self)->f_2df0;
    r = vslot<Fn>(self, 0xa4)(self, static_cast<uint8_t*>(self) + 0x4a3c, id, 0x1808, buf);
    if (r < 0) {
        return r;
    }
    r = vslot<Fn>(self, 0xa4)(self, static_cast<uint8_t*>(self) + 0x49a0, id, 0x48,
                              reinterpret_cast<uint8_t*>(F(self)->colorMatrixAdjusted));
    if (r < 0) {
        return r;
    }
    r = vslot<Fn>(self, 0xa4)(self, static_cast<uint8_t*>(self) + 0x4ad8, id, 0xc,
                              reinterpret_cast<uint8_t*>(F(self)->f_108e08));
    if (r < 0) {
        return r;
    }
    r = vslot<Fn>(self, 0xa4)(self, static_cast<uint8_t*>(self) + 0x4b74, id, 0x8,
                              static_cast<uint8_t*>(self) + 0x4f40);
    if (r < 0) {
        return r;
    }
    r = vslot<Fn>(self, 0xa4)(self, F(self)->metadataList, id, 0xe34,
                              reinterpret_cast<uint8_t*>(&F(self)->pprocCfg));
    if (r < 0) {
        return r;
    }
    uint32_t pair[2] = {F(self)->f_b5c, F(self)->f_b5c};
    return vslot<Fn>(self, 0xa4)(self, static_cast<uint8_t*>(self) + 0x50bc, id, 0x8, pair);
}

}  // namespace

// ---- CammwCameraBayerPlatform::setIqParamConfig()（0x42a20）----
// 配置緩衝區 sb：0x7064 位元組（以 PAL_MemAllocEx 配置，失敗回傳 -102），函式結束一律以 PAL_MemFreeEx 釋放。
extern "C" int cammwBayerPlatformSetIqParamConfig(void* self)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform16setIqParamConfigEv");
extern "C" int cammwBayerPlatformSetIqParamConfig(void* self) {
    void* sb = PAL_MemAllocEx(0, 0x7064, kPlatformFile, 0x7e4, 0);
    int r = (sb == nullptr) ? -102 : setIqCore(self, sb);
    PAL_MemFreeEx(sb, 0);
    return r;
}
