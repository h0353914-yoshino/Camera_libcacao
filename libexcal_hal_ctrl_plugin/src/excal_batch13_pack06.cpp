// 原廠 0x2ac38（228 bytes）：CammwCameraBase::setStreamingMode(StreamingMode, unsigned, unsigned)。
#include <stdint.h>

#include "excal_batch13_reqlist.h"

extern "C" uint32_t convertUsecase(uint32_t) __asm__("_ZN9excalibur15CammwCameraBase7convertENS_16CamSensorUsecaseE");
extern "C" void convertImageSize(void*, uint32_t, uint32_t) __asm__("_ZN9excalibur9CammwUtil7convertENS_9ImageSizeE");
extern "C" int convertError(int) __asm__("_ZN9excalibur9CammwUtil7convertE11cammw_err_t");
extern "C" int cammw_camera_set_config(void*, void*);

extern "C" int setStreamingMode(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur15CammwCameraBase16setStreamingModeENS_13StreamingModeEjj");
extern "C" int setStreamingMode(void* self, uint32_t mode, uint32_t count, uint32_t p4, uint32_t p5,
                                uint32_t p6, uint32_t p7) {
    if (!(static_cast<int32_t>(mode) <= 12 && static_cast<int32_t>(count) <= 4)) {
        return -103;
    }
    uint32_t request[10];
    request[0] = 0;
    request[1] = batch13At<uint32_t>(self, 0x2df0);
    request[2] = convertUsecase(mode);
    request[3] = count < 5 ? count : 5;
    uint32_t size[2];
    convertImageSize(size, p4, p5);
    request[4] = size[0];
    request[5] = size[1];
    request[6] = p6 << 8;
    request[7] = p7;
    const int result = convertError(cammw_camera_set_config(batch13At<void*>(self, 0x9a4), request));
    if (result < 0) {
        return result;
    }
    batch13At<uint32_t>(self, 0x2dd4) = count;
    batch13At<uint32_t>(self, 0x2dd0) = mode;
    batch13At<uint32_t>(self, 0x2dd8) = p4;
    batch13At<uint32_t>(self, 0x2ddc) = p5;
    batch13At<int32_t>(self, 0x2df8) = -1;
    auto* entry = static_cast<uint8_t*>(self) + 0x2dfc + static_cast<int32_t>(mode) * 4;
    int32_t maxValue = -1;
    for (int i = 0; i < 8; ++i) {
        const int32_t candidate = batch13At<int32_t>(entry, 0);
        entry += 0x34;
        if (maxValue <= candidate) {
            maxValue = candidate;
        }
        batch13At<int32_t>(self, 0x2df8) = maxValue;
    }
    batch13At<int32_t>(self, 0x4f4c) = maxValue + 2;
    return result;
}
