#include <stdint.h>
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/cammw_bayer_layout.h"

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* asBayer(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
}  // namespace

#define BAYER_ZERO_RETURN(name, symbol, args) \
    extern "C" int name args __asm__(symbol); \
    extern "C" int name args { return 0; }

BAYER_ZERO_RETURN(bayer_on_snapshot_debug, "_ZN9excalibur20CammwCameraBayerBase25onUpdateSnapshotDebugDataENS_18DebugDataTraceTypeEhPNS_8ImageBufE", (void*, unsigned, uint8_t, void*))
BAYER_ZERO_RETURN(bayer_on_update_iq, "_ZN9excalibur20CammwCameraBayerBase20onUpdateIqParametersEh", (void*, uint8_t))
BAYER_ZERO_RETURN(bayer_on_init, "_ZN9excalibur20CammwCameraBayerBase6onInitEjPKcS2_PNS_20CommonCamDevInfoItemEPNS_26ICBCammwCameraPortListenerEPNS_27ICBCammwCameraEventListenerE", (void*, unsigned, const char*, const char*, void*, void*, void*))
BAYER_ZERO_RETURN(bayer_on_get_iq_debug, "_ZN9excalibur20CammwCameraBayerBase25onGetIqParameterDebugDataEPNS_15CammwCameraBase9DebugDataE", (void*, void*))
BAYER_ZERO_RETURN(bayer_on_reset_iq, "_ZN9excalibur20CammwCameraBayerBase19onResetIqParametersENS_15CammwCameraBase4ModeENS_9ImageSizeE", (void*, unsigned, unsigned, unsigned))
BAYER_ZERO_RETURN(bayer_on_update_metadata, "_ZN9excalibur20CammwCameraBayerBase16onUpdateMetadataENS_18CammwCamera_PortIdEPNS_8ImageBufE", (void*, unsigned, void*))

extern "C" void camera_base_ctor(void*) __asm__("_ZN9excalibur15CammwCameraBaseC2Ev");
extern "C" const uint8_t bayer_vtable[] __asm__("_ZTVN9excalibur20CammwCameraBayerBaseE");
extern "C" void PAL_MemSet(void*, int, unsigned);

extern "C" uint8_t* bayer_base_ctor(uint8_t*) __asm__("_ZN9excalibur20CammwCameraBayerBaseC2Ev");
extern "C" uint8_t* bayer_base_ctor(uint8_t* self) {
    camera_base_ctor(self);
    *reinterpret_cast<const uint8_t**>(self) = bayer_vtable + 8;
    PAL_MemSet(reinterpret_cast<uint8_t*>(&asBayer(self)->lscInfoStaging), 0, 0x3758);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&asBayer(self)->lscInfo), 0, 0x3758);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&asBayer(self)->lscCrop), 0, 0x10);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&asBayer(self)->ispParamData), 0, 0x1e6c);
    return self;
}
extern "C" uint8_t* bayer_base_ctor_complete(uint8_t*) __asm__("_ZN9excalibur20CammwCameraBayerBaseC1Ev")
    __attribute__((alias("_ZN9excalibur20CammwCameraBayerBaseC2Ev")));

int excalibur::CammwCameraBayerBase::updateSnapshotDebugData(DebugDataTraceType typeArg, uint8_t index, ImageBuf* imageArg) {
    void* self = this;
    (void)self;
    unsigned type = (unsigned)typeArg;
    void* image = (void*)imageArg;
    using Update = int (*)(void*, unsigned, uint8_t, void*);
    return excalibur::asBayerCamera(self)->onUpdateSnapshotDebugData(type, index, image);
}
