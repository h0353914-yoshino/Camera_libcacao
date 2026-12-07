// HalCtrl::onInit（0x22c38）／onDeinit（0x22f9c）與只在本庫內使用的
// CommonCamDevInfoItem 建構函式（0x22f5c），依原廠 poplar 版還原。
#include <stdint.h>

#include "../include/hal_ctrl_layout.h"

extern "C" {
void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, uint32_t, uint32_t);
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void PAL_MemSet(void*, int, uint32_t);
void PAL_StrNPrintf(char*, uint32_t, const char*, ...);
}

namespace excalibur {

extern "C" void* objectBaseConstruct(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
extern "C" void objectBaseRegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
extern "C" void compParamBaseLoad(void*, const char*) __asm__("_ZN9excalibur13CompParamBase4loadEPKc");
extern "C" void* cammwFlashConstruct(void*) __asm__("_ZN9excalibur10CammwFlashC1Ev");
extern "C" int cammwFlashInit(void*, uint32_t, int) __asm__("_ZN9excalibur10CammwFlash4initEji");
extern "C" void cammwFlashDeinitCall(void*) __asm__("_ZN9excalibur10CammwFlash6deinitEv");
extern "C" void* bayerSocConstruct(void*) __asm__("_ZN9excalibur19CammwCameraBayerSocC1Ev");
extern "C" void* bayerPlatformConstruct(void*) __asm__("_ZN9excalibur24CammwCameraBayerPlatformC1Ev");

extern "C" const uint8_t dbItemBaseVtable[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern "C" const uint8_t camDevInfoItemVtable[] __asm__("_ZTVN9excalibur20CommonCamDevInfoItemE");

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_hal_ctrl.cpp";
constexpr const char* kCoreHeader = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h";

template <typename T>
inline T& at(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

template <typename Fn>
inline Fn virtualAt(void* object, uint32_t offset) {
    return *reinterpret_cast<Fn*>(*static_cast<uint8_t**>(object) + offset);
}

inline void* getLogger(void* self) { return virtualAt<void* (*)(void*)>(self, 0x1c)(self); }

inline void destroyObject(void* object) { virtualAt<void (*)(void*)>(object, 0xc)(object); }

inline excalibur_layout::HalCtrlFields* F(void* p) {
    return static_cast<excalibur_layout::HalCtrlFields*>(p);
}

// 原廠 log 展開：無 logger 用一般格式（level 1）；有 logger 且 tag 開啟時加三欄前綴（level 0x200）。
#define HALCTRL_LOG(self, line, text, fmtTail, ...)                                               \
    do {                                                                                          \
        if (getLogger(self) == nullptr) {                                                         \
            PAL_LogPrint(kFile, line, 1, 0x40, text fmtTail, ##__VA_ARGS__);                      \
        } else {                                                                                  \
            void* enabledLogger = getLogger(self);                                                \
            if (virtualAt<int (*)(void*, int, int)>(enabledLogger, 8)(enabledLogger, 0x40, 0)) {  \
                void* first = getLogger(self);                                                    \
                void* a = virtualAt<void* (*)(void*, int)>(first, 0x14)(first, 0);                \
                void* second = getLogger(self);                                                   \
                void* b = virtualAt<void* (*)(void*)>(second, 0xc)(second);                       \
                void* third = getLogger(self);                                                    \
                uint32_t c = virtualAt<uint32_t (*)(void*)>(third, 0x10)(third);                  \
                PAL_LogPrint(kFile, line, 0x200, 0x40, "[%-4.4s] [%-15.15s %03u] " text fmtTail,  \
                             a, b, c, ##__VA_ARGS__);                                             \
            }                                                                                     \
        }                                                                                         \
    } while (0)

void constructCamDevInfoItem(void* item) {
    objectBaseConstruct(item);
    at<const uint8_t*>(item, 0) = dbItemBaseVtable + 8;
    objectBaseRegisterClass(item);
    at<const uint8_t*>(item, 0) = camDevInfoItemVtable + 8;
    PAL_MemSet(static_cast<uint8_t*>(item) + 0xa4, 0, 0xf840);
}

}  // namespace

extern "C" int halCtrlOnInit(void*) __asm__("_ZN9excalibur7HalCtrl6onInitEv");
extern "C" int halCtrlOnInit(void* self) {
    HALCTRL_LOG(self, 0x49a, "+ HalCtrl::onInit", "");

    int result;
    void* item = PAL_MemAllocEx(0, 0xf8e4, kCoreHeader, 0x339, 0);
    constructCamDevInfoItem(item);
    F(self)->devInfo = item;
    if (item == nullptr) {
        result = -0x66;
    } else {
        void* db = F(self)->db;
        virtualAt<void (*)(void*, void*, long long)>(db, 0xb0)(db, item, -1LL);

        char path[0x100];
        PAL_MemSet(path, 0, sizeof(path));
        PAL_StrNPrintf(path, sizeof(path), "%s/%s/hal_ctrl.dat", F(self)->f_62d,
                       F(self)->f_52d);
        compParamBaseLoad(&F(self)->param, path);

        void* flash = cammwFlashConstruct(PAL_MemAllocEx(0, 0x3c8, kCoreHeader, 0x339, 0));
        F(self)->flash = flash;
        if (flash == nullptr) {
            result = -0x66;
        } else {
            const uint32_t sensorType = at<uint32_t>(F(self)->devInfo, 0xfc);
            void* camera;
            if (sensorType == 0) {
                camera = bayerPlatformConstruct(PAL_MemAllocEx(0, 0x10c598, kCoreHeader, 0x339, 0));
                F(self)->camera = camera;
            } else if (sensorType == 1) {
                camera = bayerSocConstruct(PAL_MemAllocEx(0, 0x5158, kCoreHeader, 0x339, 0));
                F(self)->camera = camera;
            } else {
                camera = F(self)->camera;
            }
            if (camera == nullptr) {
                result = -0x66;
            } else {
                using Init = int (*)(void*, uint32_t, const char*, const char*, void*, void*, void*);
                result = virtualAt<Init>(camera, 0x20)(
                    camera, F(self)->cameraId, F(self)->f_52d,
                    F(self)->f_62d, F(self)->devInfo,
                    &F(self)->vptrFrameListenerIf, &F(self)->vptrEventListenerIf);
                if (result >= 0) {
                    camera = F(self)->camera;
                    result = virtualAt<int (*)(void*, void*)>(camera, 0x88)(
                        camera, static_cast<uint8_t*>(self) + 0x1bfc);
                }
                if (result >= 0) {
                    result = cammwFlashInit(F(self)->flash, F(self)->cameraId,
                                            at<int>(self, 0x1c00));
                }
            }
        }
    }

    if (result >= 0) {
        at<uint8_t>(self, 0x25c8) = 1;
    } else {
        if (void* camera = F(self)->camera) virtualAt<void (*)(void*)>(camera, 0x24)(camera);
        if (void* flash = F(self)->flash) cammwFlashDeinitCall(flash);
        if (void* camera = F(self)->camera) destroyObject(camera);
        if (void* flash = F(self)->flash) destroyObject(flash);
        if (void* info = F(self)->devInfo) destroyObject(info);
    }

    HALCTRL_LOG(self, 0x4d4, "- HalCtrl::onInit", " %d", result);
    return result;
}

extern "C" void halCtrlOnDeinit(void*) __asm__("_ZN9excalibur7HalCtrl8onDeinitEv");
extern "C" void halCtrlOnDeinit(void* self) {
    HALCTRL_LOG(self, 0x4db, "+ HalCtrl::onDeinit", "");

    at<uint8_t>(self, 0x25c8) = 0;
    void* camera = F(self)->camera;
    virtualAt<void (*)(void*)>(camera, 0x24)(camera);
    cammwFlashDeinitCall(F(self)->flash);
    if (void* opened = F(self)->camera) destroyObject(opened);
    if (void* flash = F(self)->flash) destroyObject(flash);
    if (void* info = F(self)->devInfo) destroyObject(info);

    HALCTRL_LOG(self, 0x4e2, "- HalCtrl::onDeinit", "");
}

}  // namespace excalibur
