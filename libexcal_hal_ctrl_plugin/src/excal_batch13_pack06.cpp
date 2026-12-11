// 原廠 0x2ac38（228 bytes）：CammwCameraBase::setStreamingMode(StreamingMode, unsigned, unsigned)。
#include <stdint.h>

#include "excal_batch13_reqlist.h"
#include "../include/excal_classes.h"
#include "../include/cammw_camera_base_layout.h"

namespace {
inline excalibur_layout::CammwCameraBaseFields* FB(void* p) { return static_cast<excalibur_layout::CammwCameraBaseFields*>(p); }
}  // namespace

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
    request[1] = FB(self)->devConfigSeqWords[0];
    request[2] = excalibur::CammwCameraBase::convert(static_cast<excalibur::CamSensorUsecase>(mode));
    request[3] = count < 5 ? count : 5;
    uint32_t size[2];
    reinterpret_cast<excalibur::CammwUtil*>(size)->convert(excalibur::ImageSize{p4, p5});
    request[4] = size[0];
    request[5] = size[1];
    request[6] = p6 << 8;
    request[7] = p7;
    const int result = excalibur::CammwUtil::convert(static_cast<cammw_err_t>(cammw_camera_set_config(FB(self)->cammwCamera, request)));
    if (result < 0) {
        return result;
    }
    FB(self)->aspect = count;
    FB(self)->usecase = mode;
    FB(self)->streamWidth = p4;
    FB(self)->streamHeight = p5;
    FB(self)->maxConfigDelay = -1;
    auto* entry = static_cast<uint8_t*>(self) + 0x2dfc + static_cast<int32_t>(mode) * 4;
    int32_t maxValue = -1;
    for (int i = 0; i < 8; ++i) {
        const int32_t candidate = batch13At<int32_t>(entry, 0);
        entry += 0x34;
        if (maxValue <= candidate) {
            maxValue = candidate;
        }
        FB(self)->maxConfigDelay = maxValue;
    }
    FB(self)->maxPortBufNum = static_cast<uint32_t>(maxValue + 2);
    return result;
}
