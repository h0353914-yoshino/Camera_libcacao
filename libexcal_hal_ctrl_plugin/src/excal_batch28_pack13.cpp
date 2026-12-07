// HalCtrl 第 28 批第 13 包（原資料包 3）還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t);
void cammwCameraResetIqParameters(void* self, uint32_t mode, uint32_t width, uint32_t height)
    __asm__("_ZN9excalibur15CammwCameraBase17resetIqParametersENS0_4ModeENS_9ImageSizeE");
void bayerPlatformResetIspSettings(void* self, uint32_t width, uint32_t height)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform16resetIspSettingsENS_9ImageSizeE");
void bayerPlatformUpdatePostProcCondition(void* self, uint32_t width, uint32_t height)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform23updatePostProcConditionENS_9ImageSizeE");
void bayerPlatformSetIqParamConfig(void* self) __asm__("_ZN9excalibur24CammwCameraBayerPlatform16setIqParamConfigEv");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline uint8_t* offsetOf(void* base, uint32_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

// 32 位元回繞相減後取絕對值（原廠 subs／it mi／rsbmi）。
inline int32_t distance(uint32_t first, uint32_t second) {
    const uint32_t difference = first - second;
    return static_cast<int32_t>(static_cast<int32_t>(difference) < 0 ? 0u - difference : difference);
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerPlatform::onResetIqParameters(CammwCameraBase::Mode, ImageSize)（0x4264c）----
extern "C" int bayerPlatformOnResetIqParameters(void* self, uint32_t mode, uint32_t width, uint32_t height)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform19onResetIqParametersENS_15CammwCameraBase4ModeENS_9ImageSizeE");
extern "C" int bayerPlatformOnResetIqParameters(void* self, uint32_t mode, uint32_t width, uint32_t height) {
    F(self)->f_9b4 = (F(self)->f_2dd0 == 7 && F(self)->ispBank[0].localToneMapping[0] != 0) ? 3 : 0;
    cammwCameraResetIqParameters(self, mode, width, height);
    at<uint32_t>(self, 0xb48) = 0;
    at<uint32_t>(self, 0xb4c) = 0;
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->ispBank[0].blackLevelCorrection[0]), 0, 0x7058);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->lscCorrection.header[0]), 0, 0xdd8);
    PAL_MemSet(offsetOf(self, 0x10481c), 0, 0xe34);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->lscCrop[0]), 0, 0x10);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->colorMatrixAdjusted[0].numerator), 0, 0x48);
    const uint32_t entry =
        F(self)->deviceInfo + F(self)->f_2dd0 * 0x7f8 + F(self)->f_2dd4 * 0x198;
    const uint32_t* crop = reinterpret_cast<const uint32_t*>(entry + 0x29bc);
    if (distance(F(self)->tintlessResult.crop[2], crop[2]) > 10 || distance(F(self)->tintlessResult.crop[3], crop[3]) > 10 ||
        distance(F(self)->tintlessResult.crop[0], crop[0]) > 5 || distance(F(self)->tintlessResult.crop[1], crop[1]) > 5) {
        F(self)->tintlessResult.valid = 0;
        for (uint32_t i = 0; i != 3; ++i) {
            at<uint8_t>(self, 0x106438 + i * 0xdd8) = 0;
        }
    }
    bayerPlatformResetIspSettings(self, F(self)->imageWidth, F(self)->imageHeight);
    bayerPlatformUpdatePostProcCondition(self, F(self)->imageWidth, F(self)->imageHeight);
    bayerPlatformSetIqParamConfig(self);
    static constexpr uint32_t kSources[6] = {0x158, 0x2d620, 0x36ff4, 0x71ed8, 0x85be0, 0x7b71c};
    for (uint32_t i = 0; i != 6; ++i) {
        const uint32_t first = at<uint32_t>(self, kSources[i]);
        const uint32_t second = at<uint32_t>(self, kSources[i] + 4);
        at<uint32_t>(self, 0x4c14 + i * 8) = first;
        at<uint32_t>(self, 0x4c18 + i * 8) = second;
    }
    return 0;
}
