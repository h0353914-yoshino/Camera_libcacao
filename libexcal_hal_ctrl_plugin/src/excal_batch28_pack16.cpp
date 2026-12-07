// 第 28 批：CammwCameraBayerPlatform::onInit（0x41798）。
// 載入各平台調校參數檔，並把參數整理成各影像處理模組使用的表格。
#include <arm_neon.h>
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

extern "C" {
void PAL_MemSet(void* destination, int value, uint32_t size);
void PAL_MemCopy(void* destination, const void* source, uint32_t size);
int PAL_StrNPrintf(char* buffer, uint32_t size, const char* format, ...);
}

extern "C" int cameraBaseInit(void* self, uint32_t id, const char* directory, const char* name, void* deviceInfo,
                              void* portListener, void* eventListener)
    __asm__("_ZN9excalibur15CammwCameraBase4initEjPKcS2_PNS_20CommonCamDevInfoItemEPNS_26ICBCammwCameraPortListenerEPNS_27ICBCammwCameraEventListenerE");
extern "C" void cameraBaseDeinit(void* self) __asm__("_ZN9excalibur15CammwCameraBase6deinitEv");
extern "C" int compParamLoad(void* parameter, const char* path) __asm__("_ZN9excalibur13CompParamBase4loadEPKc");
extern "C" int bayerPlatformGetBaseLscInfo(void* self, void* info)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform14getBaseLscInfoEPNS_20CammwCameraBayerBase7LscInfoE");

namespace {

using BayerFields = excalibur_layout::CammwCameraBayerPlatformFields;
inline BayerFields* F(void* p) { return static_cast<BayerFields*>(p); }

inline void copyWord(uint8_t* destination, const uint8_t* source) {
    *reinterpret_cast<uint32_t*>(destination) = *reinterpret_cast<const uint32_t*>(source);
}

inline void copyQuad(uint8_t* destination, const uint8_t* source) {
    vst1q_u32(reinterpret_cast<uint32_t*>(destination), vld1q_u32(reinterpret_cast<const uint32_t*>(source)));
}

void loadParameter(void* parameter, const char* format, const char* directory, const char* name) {
    char path[0x100];
    PAL_MemSet(path, 0, sizeof(path));
    PAL_StrNPrintf(path, sizeof(path), format, name, directory);
    compParamLoad(parameter, path);
}

// 100 筆場景參數：每筆由兩段來源（0x96c 與 0x184 bytes）併成 0xae4 bytes。
void buildSceneTable(uint8_t* self) {
    for (uint32_t i = 0; i != 100; ++i) {
        uint8_t* record = F(self)->ispParamDataPlatform.edgeEnhancementTable[i];
        const uint8_t* first = F(self)->asfLinFile + 0xb4 + i * 0x96c;
        const uint8_t* second = F(self)->asfStpFile + 0xb4 + i * 0x184;
        copyWord(record, second);
        copyWord(record + 4, second + 4);
        copyWord(record + 8, first);
        PAL_MemCopy(record + 0x168, first + 4, 0x100);
        PAL_MemCopy(record + 0x268, first + 0x104, 0x100);
        PAL_MemCopy(record + 0x368, first + 0x204, 0x100);
        PAL_MemCopy(record + 0x468, first + 0x304, 0x100);
        PAL_MemCopy(record + 0x568, first + 0x404, 0x400);
        copyWord(record + 0x968, first + 0x804);
        copyWord(record + 0x96c, first + 0x808);
        copyQuad(record + 0x974, first + 0x80c);
        copyQuad(record + 0x984, first + 0x81c);
        copyWord(record + 0x994, first + 0x82c);
        copyWord(record + 0x998, first + 0x830);
        copyWord(record + 0x9a0, first + 0x834);
        copyWord(record + 0x9a4, first + 0x838);
        PAL_MemCopy(record + 0xc, second + 8, 0x20);
        PAL_MemCopy(record + 0x2c, second + 0x28, 0x20);
        PAL_MemCopy(record + 0x4c, second + 0x48, 0x32);
        PAL_MemCopy(record + 0x7e, second + 0x7a, 0x32);
        PAL_MemCopy(record + 0xb0, second + 0xac, 0x32);
        PAL_MemCopy(record + 0xe2, second + 0xde, 0x32);
        PAL_MemCopy(record + 0x114, second + 0x110, 0x1e);
        PAL_MemCopy(record + 0x132, second + 0x12e, 0x1e);
        PAL_MemCopy(record + 0x150, second + 0x14c, 0xc);
        PAL_MemCopy(record + 0x15c, second + 0x158, 0xc);
        copyWord(record + 0x970, second + 0x164);
        record[0x99c] = second[0x168];
        PAL_MemCopy(record + 0x9a8, first + 0x83c, 0x100);
        PAL_MemCopy(record + 0xaa8, first + 0x95c, 0x10);
        PAL_MemCopy(record + 0xab8, first + 0x93c, 0x10);
        PAL_MemCopy(record + 0xac8, first + 0x94c, 0x10);
        copyWord(record + 0xad8, second + 0x178);
        copyWord(record + 0xadc, second + 0x17c);
        copyWord(record + 0xae0, second + 0x180);
    }
}

}  // namespace

extern "C" int bayerPlatformOnInit(uint8_t* self, uint32_t id, const char* directory, const char* name,
                                   void* deviceInfo, void* portListener, void* eventListener)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform6onInitEjPKcS2_PNS_20CommonCamDevInfoItemEPNS_26ICBCammwCameraPortListenerEPNS_27ICBCammwCameraEventListenerE");
extern "C" int bayerPlatformOnInit(uint8_t* self, uint32_t id, const char* directory, const char* name,
                                   void* deviceInfo, void* portListener, void* eventListener) {
    int result = cameraBaseInit(self, id, directory, name, deviceInfo, portListener, eventListener);
    if (result < 0) {
        cameraBaseDeinit(self);
        return result;
    }
    loadParameter(F(self)->ecccFile, "%s/%s/hal_ctrl_platform_eccc.dat", directory, name);
    loadParameter(F(self)->nreeFile, "%s/%s/hal_ctrl_platform_nree.dat", directory, name);
    loadParameter(F(self)->abfFile, "%s/%s/hal_ctrl_platform_abf.dat", directory, name);
    loadParameter(F(self)->asfLinFile, "%s/%s/hal_ctrl_platform_asf_lin.dat", directory, name);
    loadParameter(F(self)->asfStpFile, "%s/%s/hal_ctrl_platform_asf_stp.dat", directory, name);
    loadParameter(F(self)->gicFile, "%s/%s/hal_ctrl_platform_gic.dat", directory, name);
    loadParameter(F(self)->ltmFile, "%s/%s/hal_ctrl_platform_ltm.dat", directory, name);

    for (uint32_t i = 0; i != 8; ++i) {
        PAL_MemCopy(self + 0xc018 + i * 4, self + 0xdf38 + i * 4, 4);
    }
    PAL_MemCopy(self + 0xc038, self + 0x14618, 4);
    PAL_MemCopy(self + 0xc03c, self + 0x1461c, 0x20);
    PAL_MemCopy(self + 0xc05c, self + 0xdf58, 0xc);
    PAL_MemCopy(self + 0xc068, self + 0xdf64, 8);
    PAL_MemCopy(self + 0xc070, self + 0xdf6c, 4);
    for (uint32_t i = 0; i != 8; ++i) {
        PAL_MemCopy(self + 0xc074 + i * 0x60, self + 0xdf70 + i * 0x60, 0x60);
    }
    PAL_MemCopy(self + 0xc374, self + 0x1463c, 0x60);
    PAL_MemCopy(self + 0xc3d4, self + 0x1469c, 0xaa0);
    PAL_MemCopy(self + 0xceec, self + 0x151b4, 0xa00);
    PAL_MemCopy(self + 0xce74, self + 0x1513c, 0x78);
    PAL_MemCopy(self + 0xd8ec, self + 0xe270, 0x30);
    PAL_MemCopy(self + 0xd91c, self + 0xe2a0, 0xe8);
    PAL_MemCopy(self + 0xda04, self + 0x15bb4, 0x1d0);
    PAL_MemCopy(self + 0xdbd4, self + 0xe388, 8);
    PAL_MemCopy(self + 0xdbdc, self + 0xe390, 8);
    PAL_MemCopy(self + 0xdbe4, self + 0xe398, 0x230);
    PAL_MemCopy(self + 0xde14, self + 0xe5c8, 0xc);
    PAL_MemCopy(self + 0xde20, self + 0x15d84, 0x40);
    PAL_MemCopy(self + 0xde60, self + 0x15dc4, 0xc);
    PAL_MemCopy(self + 0xde6c, self + 0x15dd0, 0x18);
    PAL_MemCopy(&F(self)->ispParamDataPlatform, self + 0xe5d4, 0x3750);
    PAL_MemCopy(self + 0x8a2a4, self + 0x11d24, 0xb0);
    PAL_MemCopy(self + 0x8a354, self + 0x11dd4, 0x16c);
    PAL_MemCopy(self + 0x8a4c0, self + 0x11f54, 0x444);
    PAL_MemCopy(self + 0x8a904, self + 0x12398, 0xa0);
    PAL_MemCopy(self + 0x8a9a4, self + 0x12438, 0x450);
    PAL_MemCopy(self + 0x8adf4, self + 0x12888, 0x1e);
    PAL_MemCopy(self + 0x8afc4, self + 0x11f40, 0x14);
    PAL_MemCopy(self + 0x8afd8, self + 0x15f58, 0x578);
    PAL_MemCopy(self + 0x94e70, self + 0x164d0, 0xf3c0);
    PAL_MemCopy(self + 0xf9d50, self + 0x2d4d0, 0x5c);
    PAL_MemCopy(self + 0xf9dac, self + 0x137fc, 0xd48);
    PAL_MemCopy(self + 0xfaaf4, self + 0x14544, 0x10);
    PAL_MemCopy(self + 0xfab04, self + 0x14554, 0x10);
    PAL_MemCopy(self + 0x8b550, self + 0x2d628, 0x9920);

    buildSceneTable(self);

    PAL_MemCopy(self + 0xe8340, self + 0x7b724, 0xa410);
    PAL_MemCopy(self + 0x8ae14, self + 0x25890, 0x40);
    PAL_MemCopy(self + 0xf2750, self + 0x25ed0, 0x5140);
    PAL_MemCopy(self + 0xf7890, self + 0x2b010, 0x23f0);
    PAL_MemCopy(self + 0x8ae54, self + 0x15de8, 0x170);
    PAL_MemCopy(self + 0xf9c80, self + 0x2d400, 0xd0);
    PAL_MemCopy(self + 0xfab2c, self + 0x128a8, 0xf54);
    PAL_MemCopy(self + 0xfba80, self + 0x85be8, 0xf6c);

    result = bayerPlatformGetBaseLscInfo(self, &F(self)->lscInfoStaging);
    if (result < 0) {
        cameraBaseDeinit(self);
    }
    return result;
}
