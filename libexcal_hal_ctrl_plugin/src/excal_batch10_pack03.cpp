// 原廠 0x42868。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
}  // namespace

extern "C" void updateIspSettings(void*, uint32_t, uint32_t, uint8_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17updateIspSettingsENS_9ImageSizeEh");


int excalibur::CammwCameraBayerPlatform::resetIspSettings(ImageSize widthArg) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    uint32_t width = widthArg.width;
    uint32_t height = widthArg.height;
    const auto mode = F(self)->iqCondition.useCase;
    ::updateIspSettings(self, width, height, 1);

    // 兩個 bank 各記錄的 updated 位元組（原廠位址表：0xfca77、0xfc9ed、0xfca85… 即 ispBank + 各記錄 +1）
    constexpr unsigned kIspBank = offsetof(excalibur_layout::CammwCameraBayerPlatformFields, ispBank);
    constexpr unsigned offsets[] = {
        kIspBank + offsetof(excalibur_layout::IspBankFields, defectPixelCorrection.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, blackLevelCorrection.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, lensShading.header[1]),
        kIspBank + offsetof(excalibur_layout::IspBankFields, noiseReduction.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, colorMatrix.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, gamma.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, colorConversion.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, channelBalanceGain.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, memColorEnhancement.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, skinColorEnhancement.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, chromaSuppression.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, demosaic.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, greenImbalanceCorrection.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, localToneMapping.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, chromatixCac2.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, skinNoiseReduction.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, colorSpaceTransform.updated),
        kIspBank + offsetof(excalibur_layout::IspBankFields, blackLevelSubtraction.updated),
    };
    for (unsigned bank = 0; bank < 2; ++bank) {
        for (unsigned offset : offsets) {
            self[bank * 0x382c + offset] = 1;
        }
    }

    uint32_t operation[2];
    reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.localToneMappingOperation, mode == 3 || mode == 6);
    reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->resetLocalToneMapping(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]});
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

