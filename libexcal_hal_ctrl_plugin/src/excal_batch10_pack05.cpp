// 第十批第 9C 組第 5 包還原。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void PAL_MemCopy(void*, const void*, uint32_t);
void cammwCameraGetCaps(void*) __asm__("cammw_camera_get_caps");
void cammwUtilConvertImageSize(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur9CammwUtil7convertENS_9ImageSizeE");
int cammwCameraSetConfig(void*, void*) __asm__("cammw_camera_set_config");
int cammwUtilConvertError(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
}

namespace {
template <typename T>
T& at(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}
}

namespace {
using BayerFields = excalibur_layout::CammwCameraBayerPlatformFields;
inline BayerFields* F(void* p) { return static_cast<BayerFields*>(p); }
}  // namespace

extern "C" int platformUpdateTintlessSettings(void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform22updateTintlessSettingsEv");
extern "C" int platformUpdateTintlessSettings(void* self) {
    alignas(8) uint8_t local[0xe08];
    const uint32_t width = F(self)->frameWidth;
    const uint32_t height = F(self)->frameHeight;
    at<uint32_t>(local, 8) = 0x16;  // 原廠以 32 位元寫入設定類型
    at<uint32_t>(local, 0xc) = F(self)->f_2df0;
    at<uint32_t>(local, 0x14) = 0;
    at<uint32_t>(local, 0x18) = 0;
    cammwUtilConvertImageSize(local, width, height);
    at<uint32_t>(local, 0x1c) = at<uint32_t>(local, 0);
    at<uint32_t>(local, 0x20) = at<uint32_t>(local, 4);
    at<uint32_t>(local, 0x24) = 0x11;
    at<uint32_t>(local, 0x28) = 0xd;

    const uint32_t product = F(self)->f_10c0 * F(self)->ispParamDataPlatform.f_fab30;
    // 原廠 lsrs #5 + umull 0x0a7c5ac5 + lsr #7 是編譯器對 product / 100000 的展開（(x>>5)/3125）。
    const uint32_t quotient = (product / 100000u) - 1u;
    at<uint32_t>(local, 0x10) = static_cast<int32_t>(quotient) < 0 ? 0 : quotient;
    at<uint8_t>(local, 0xdfc) = F(self)->ispParamDataPlatform.f_fab2d;
    at<uint32_t>(local, 0xe00) = F(self)->ispParamDataPlatform.f_fab2e;

    PAL_MemCopy(local + 0x2c, &F(self)->lscCorrection.channel[0], 0x374);
    PAL_MemCopy(local + 0x3a0, &F(self)->lscCorrection.channel[1], 0x374);
    PAL_MemCopy(local + 0x714, &F(self)->lscCorrection.channel[3], 0x374);
    PAL_MemCopy(local + 0xa88, &F(self)->lscCorrection.channel[2], 0x374);
    return cammwUtilConvertError(cammwCameraSetConfig(F(self)->cammwHandle, local + 8));
}

extern "C" int platformResetLocalToneMapping(void*, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21resetLocalToneMappingENS_20CammwCameraBayerBase11IqOperationE");
extern "C" int platformResetLocalToneMapping(void* self, uint32_t operation) {
    alignas(8) uint8_t resetData[0x2f80];
    uint8_t* pool = F(self)->ispBank[0].localToneMapping;
    for (uint32_t index = 0; index < 2; ++index) {
        uint8_t* scratch = resetData + index * 0x17c0;
        uint8_t* item = pool + index * 0x382c;
        bool enabled = false;
        if (static_cast<uint8_t>(operation) != 0) {
            if (F(self)->ispParamDataPlatform.ltmEnabled != 0) {
                aeabiMemcpy4(scratch, item, 0x17c0);
                scratch[8] = F(self)->ispParamDataPlatform.f_fba84;
                scratch[9] = F(self)->ispParamDataPlatform.f_fba88;
                PAL_MemCopy(scratch + 0xc, F(self)->ispParamDataPlatform.f_fba8c, 8);
                PAL_MemCopy(scratch + 0x14, F(self)->ispParamDataPlatform.f_fba94, 8);
                PAL_MemCopy(scratch + 0x1c, F(self)->ispParamDataPlatform.f_fba9c, 8);
                PAL_MemCopy(scratch + 0x24, F(self)->ispParamDataPlatform.f_fbaa4, 8);
                for (uint32_t setting = 0; setting < 3; ++setting) {
                    uint8_t* output = scratch + 0x238 + setting * 0x23c;
                    uint8_t* input = F(self)->ispParamDataPlatform.ltmSettingTable[setting];
                    at<uint32_t>(output - 0x20c, 0) = at<uint32_t>(input - 0x24, 0);
                    at<uint32_t>(output, 0) = at<uint32_t>(input - 0x20, 0);
                    at<uint32_t>(output, 4) = at<uint32_t>(input - 0x1c, 0);
                    PAL_MemCopy(output + 0x18, input - 0x14, 8);
                    PAL_MemCopy(output + 0x20, input - 0xc, 8);
                    at<uint32_t>(output, 0x28) = at<uint32_t>(input - 4, 0);
                    at<uint32_t>(output, 0x2c) = at<uint32_t>(input, 0);
                }
                PAL_MemCopy(scratch + 0x6e0, F(self)->ispParamDataPlatform.ltmBlock, 0xec8);
                for (uint32_t setting = 0; setting < 3; ++setting) {
                    uint8_t* output = scratch + 0x24c + setting * 0x23c;
                    at<uint32_t>(output, -4) = 0;
                    at<uint32_t>(output, 0) = 0;
                    PAL_MemCopy(output - 0x21c, F(self)->ltmConfig, 0x204);
                    at<uint32_t>(output - 0xc, 0) = F(self)->f_12d8;
                    at<uint32_t>(output - 8, 0) = F(self)->f_12d4;
                    at<uint32_t>(output - 0x18, 0) = F(self)->f_12d0;
                }
                scratch[1] = 1;
                at<uint32_t>(scratch, 4) = 0;
                aeabiMemcpy4(item, scratch, 0x17c0);
            }
            if (at<uint32_t>(item, 0x248) != 0) {
                enabled = F(self)->ispParamDataPlatform.ltmEnabled != 0;
            }
        }
        *item = enabled ? 1 : 0;
    }
    return 0;
}
