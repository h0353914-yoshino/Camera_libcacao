// 原廠 0x42868。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
}  // namespace

extern "C" void updateIspSettings(void*, uint32_t, uint32_t, uint8_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17updateIspSettingsENS_9ImageSizeEh");
extern "C" void getIqOperation(uint32_t*, uint8_t, uint8_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase14getIqOperationEhh");
extern "C" void resetLocalToneMapping(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21resetLocalToneMappingENS_20CammwCameraBayerBase11IqOperationE");

extern "C" int resetIspSettings(uint8_t*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform16resetIspSettingsENS_9ImageSizeE");

extern "C" int resetIspSettings(uint8_t* self, uint32_t width, uint32_t height) {
    const auto mode = F(self)->iqCondition.useCase;
    updateIspSettings(self, width, height, 1);

    constexpr unsigned offsets[] = {
        0xfca77, 0xfc9ed, 0xfca85, 0xfd85d, 0xfd9e9, 0xfda19, 0xfe61d,
        0xfe655, 0xfe669, 0xfe691, 0xfe7a5, 0xfe7ad, 0xfe809, 0xfe9ad,
        0x1001c9, 0x10016d, 0x1001d9, 0x1001ed,
    };
    for (unsigned bank = 0; bank < 2; ++bank) {
        for (unsigned offset : offsets) {
            self[bank * 0x382c + offset] = 1;
        }
    }

    uint32_t operation[2];
    getIqOperation(operation, F(self)->ispParamData.localToneMappingOperation, mode == 3 || mode == 6);
    resetLocalToneMapping(self, operation[0], operation[1]);
    return 0;
}

extern "C" const uint8_t cameraBayerPlatformVtable[] __asm__("_ZTVN9excalibur24CammwCameraBayerPlatformE");
extern "C" void objectBaseDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
extern "C" void* cameraBayerBaseDtor(void*) __asm__("_ZN9excalibur20CammwCameraBayerBaseD2Ev");

namespace {
void* destroyBayerPlatform(void* self) {
    *reinterpret_cast<const uint8_t**>(self) = cameraBayerPlatformVtable + 8;
    objectBaseDtor(F(self)->ltmFile);
    objectBaseDtor(F(self)->gicFile);
    objectBaseDtor(F(self)->asfStpFile);
    objectBaseDtor(F(self)->asfLinFile);
    objectBaseDtor(F(self)->abfFile);
    objectBaseDtor(F(self)->nreeFile);
    objectBaseDtor(F(self)->ecccFile);
    return cameraBayerBaseDtor(self);  // 原廠尾呼叫，回傳值即基底解構子的 this
}
}

// ARM ABI：解構子回傳 this，D0 會把回傳值交給釋放函式。
extern "C" void* cameraBayerPlatformDtor2(void*) __asm__("_ZN9excalibur24CammwCameraBayerPlatformD2Ev");
extern "C" void* cameraBayerPlatformDtor2(void* self) { return destroyBayerPlatform(self); }
extern "C" void* cameraBayerPlatformDtor1(void*) __asm__("_ZN9excalibur24CammwCameraBayerPlatformD1Ev")
    __attribute__((alias("_ZN9excalibur24CammwCameraBayerPlatformD2Ev")));

