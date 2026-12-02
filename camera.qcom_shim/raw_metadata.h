// 【新功能，非原版】RAW10 的 Camera2 靜態與每幀 metadata。
#pragma once

#include <hardware/camera3.h>

namespace rawshim {

const camera_metadata_t* rawCharacteristics(const camera_metadata_t* original);
void wrapRawDevice(camera3_device_t* device, unsigned partialResultCount);

}  // namespace rawshim
