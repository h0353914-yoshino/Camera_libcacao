// 第十二批第 9D 組第 6 包：makeGammaTable。
#include <stdint.h>
#include "../include/excal_classes.h"

extern "C" {
void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, uint32_t, uint32_t);
void PAL_MemFreeEx(void*, uint32_t);
void PAL_MemSet(void*, int, uint32_t);
extern const uint8_t gammaArrayVtable[] __asm__("_ZTVN9excal_pal5ArrayIhEE");
}

namespace {
constexpr const char* kArrayFile =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

template <typename T>
T& at(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

struct ByteArray {
    const uint8_t* vtable;
    uint32_t size;
    uint8_t* data;
    uint8_t firstByte;
};

int32_t allocateArray(ByteArray& array, uint32_t count) {
    int32_t result = count == 0 ? -0x67 : 0;
    if (array.data != nullptr) result = -0x6d;
    if (count != 0 && array.data == nullptr) {
        array.data = static_cast<uint8_t*>(PAL_MemAllocEx(0, count, kArrayFile, 0xdc, 0));
        if (array.data == nullptr) {
            result = -0x66;
        } else {
            array.size = count;
        }
    }
    return result;
}

void initializeArray(ByteArray& array) {
    array.vtable = gammaArrayVtable + 8;
    array.size = 0;
    array.data = nullptr;
    array.firstByte = 0;
    PAL_MemSet(&array.firstByte, 0, 1);
}

void freeArray(ByteArray& array) {
    if (array.data != nullptr) {
        PAL_MemFreeEx(array.data, 0);
        array.size = 0;
        array.data = nullptr;
    }
}

int32_t interpolateTable(const uint8_t* gamma, uint32_t xCountOffset,
                         uint32_t xDataOffset, uint32_t yDataOffset,
                         uint16_t* output) {
    alignas(4) ByteArray x;
    alignas(4) ByteArray y;
    alignas(4) ByteArray interpolated;
    initializeArray(x);
    initializeArray(y);
    initializeArray(interpolated);

    const uint32_t count = *reinterpret_cast<const uint32_t*>(gamma + xCountOffset);
    int32_t result = allocateArray(x, count);
    if (result >= 0) result = allocateArray(y, count);
    if (result >= 0) result = allocateArray(interpolated, 0x200);
    if (result >= 0) {
        for (uint32_t index = 0; index < count; ++index) {
            x.data[index] = gamma[xDataOffset + index];
            y.data[index] = gamma[yDataOffset + index];
        }
        result = excalibur::CammwCameraBayerBase::calcLinearInterpolation(reinterpret_cast<excal_pal::Array<unsigned char>*>(&x), reinterpret_cast<excal_pal::Array<unsigned char>*>(&y), reinterpret_cast<excal_pal::Array<unsigned char>*>(&interpolated));
        if (result >= 0) {
            for (uint32_t index = 0; index < 0x200; ++index) {
                output[index] = static_cast<uint16_t>(interpolated.data[index]) << 6;
            }
        }
    }
    freeArray(interpolated);
    freeArray(y);
    freeArray(x);
    return result;
}
}  // namespace

extern "C" int platformMakeGammaTable(const void*, uint16_t*)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform14makeGammaTableEPKNS_10GammaTableEP40cammw_camera_vfe_chromatix_gamma_table_t");
extern "C" int platformMakeGammaTable(const void* gamma, uint16_t* output) {
    int32_t result = -0x67;
    if (gamma != nullptr && output != nullptr) {
        const auto* bytes = static_cast<const uint8_t*>(gamma);
        if (*reinterpret_cast<const uint32_t*>(gamma) != 0) {
            for (uint32_t index = 0; index < 0x1ff; ++index) {
                output[index] = static_cast<uint16_t>(bytes[0x208 + index]) << 6;
                output[0x200 + index] = static_cast<uint16_t>(bytes[0x60c + index]) << 6;
                output[0x400 + index] = static_cast<uint16_t>(bytes[0xa10 + index]) << 6;
            }
            output[0x1ff] = static_cast<uint16_t>(bytes[0x407]) << 6;
            output[0x3ff] = static_cast<uint16_t>(bytes[0x80b]) << 6;
            output[0x5ff] = static_cast<uint16_t>(bytes[0xc0f]) << 6;
            result = 0;
        } else {
            result = interpolateTable(bytes, 4, 8, 0x208, output);
            if (result >= 0) {
                result = interpolateTable(bytes, 0x408, 0x40c, 0x60c, output + 0x200);
            }
            if (result >= 0) {
                result = interpolateTable(bytes, 0x80c, 0x810, 0xa10, output + 0x400);
            }
        }
    }
    return result;
}
