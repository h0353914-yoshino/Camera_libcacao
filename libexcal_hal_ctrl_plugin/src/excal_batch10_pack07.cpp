// HalCtrl 第 10 批第 7 包部分還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");

namespace {
template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}
}

extern "C" void bayerPlatformApplyIirFilter(void*, uint32_t, void*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform14applyIirFilterENS_23HalCtrl_PlatformIirTypeEP37cammw_camera_vfe_mesh_rolloff_array_t");
extern "C" void bayerPlatformApplyIirFilter(void* self, uint32_t type, void* array) {
    using namespace excalibur_layout;
    constexpr uint32_t iirBase = offsetof(CammwCameraBayerPlatformFields, iirState);
    constexpr uint32_t meshBase = iirBase + offsetof(IirStateFields, mesh);
    constexpr uint32_t channelBase = meshBase + offsetof(LscMeshFields, channel);
    constexpr uint32_t channel2Base = channelBase + 2 * sizeof(float[0xdd]);
    constexpr uint32_t coefficientBase =
        offsetof(CammwCameraBayerPlatformFields, ispParamDataPlatform) +
        offsetof(IspParamDataPlatformFields, iirCoefficient);
    const uint32_t typeOffset = type * sizeof(IirStateFields);
    const uint32_t stateOffset = typeOffset + meshBase;
    const uint32_t enabledOffset = typeOffset + iirBase;
    const uint32_t coefficientOffset = coefficientBase + type * 4;
    if (at<uint8_t>(self, enabledOffset) == 0 || at<float>(self, coefficientOffset) == 0.0f) {
        aeabiMemcpy4(static_cast<uint8_t*>(self) + stateOffset, array, 0xdd4);
        at<uint8_t>(self, enabledOffset) = 1;
    } else {
        uint32_t count = at<uint32_t>(array, 0);
        if (count != 0) {
            uint32_t i = 0;
            do {
                const uint32_t table = typeOffset + channelBase + 4 * i;
                const uint32_t input = 4 * i;
                const float currentA = at<float>(self, table);
                const float currentB = at<float>(self, table + 0x374);
                const float targetA = at<float>(array, input + 4);
                at<float>(self, table) = targetA + (currentA - targetA) * at<float>(self, coefficientOffset);

                const float targetB = at<float>(array, input + 0x378);
                at<float>(self, table + 0x374) = targetB + (currentB - targetB) * at<float>(self, coefficientOffset);

                const uint32_t secondTable = typeOffset + channel2Base + 0x374 + 4 * i;
                const float currentC = at<float>(self, secondTable - 0x374);
                const float currentD = at<float>(self, secondTable);
                const float targetC = at<float>(array, input + 0x6ec);
                at<float>(self, secondTable - 0x374) = targetC + (currentC - targetC) * at<float>(self, coefficientOffset);

                const float targetD = at<float>(array, input + 0xa60);
                at<float>(self, secondTable) = targetD + (currentD - targetD) * at<float>(self, coefficientOffset);
                count = at<uint32_t>(array, 0);
            } while (++i < count);
        }
        at<uint32_t>(self, stateOffset) = count;
    }
    aeabiMemcpy4(array, static_cast<uint8_t*>(self) + stateOffset, 0xdd4);
}
