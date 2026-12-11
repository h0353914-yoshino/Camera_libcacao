// CameraMetadata 的 get/set（由 .tmp/qcamhal/infer.py 模擬原廠函式推得參數，gen_cm.py 產生）。
// 儲存區以 CameraMetadataStorage 的具名成員存取；無法對應的 tag 仍以相對 this 的位移存取。
#include "camera_metadata.h"

namespace camerahal {

#define CM_INVALID(line) CAMHAL_INVALID_ARG("vendor/semc/system/caladbolg/hal/hal3/camera_metadata.cpp", line)

int32_t CameraMetadata::setColorCorrectionMode(ColorCorrectionMode v) {
    mStorage.mColorCorrectionMode = static_cast<uint8_t>(v);
    mCache[0] = {true, 0x0u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getColorCorrectionMode(ColorCorrectionMode* out) {
    if (out == nullptr) return CM_INVALID(205);
    int32_t r = 0;
    if (!mCache[0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0), 0x0u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mColorCorrectionMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setColorCorrectionTransform(const ColorCorrectionTransform* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ColorCorrectionTransform, count)) < 9) return CM_INVALID(229);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mColorCorrectionTransform) + i * 8, ld<uint32_t>(v, offsetof(ColorCorrectionTransform, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mColorCorrectionTransform) + 4 + i * 8, ld<uint32_t>(v, offsetof(ColorCorrectionTransform, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ColorCorrectionTransform, count)));
    return setCasheInfo(static_cast<CachedTag>(1), 0x1u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionTransform), 1, ld<uint32_t>(v, offsetof(ColorCorrectionTransform, count)));
}

int32_t CameraMetadata::getColorCorrectionTransform(ColorCorrectionTransform* out) {
    if (out == nullptr) return CM_INVALID(252);
    int32_t r = 0;
    if (!mCache[1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(1), 0x1u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionTransform), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ColorCorrectionTransform, count), mCache[1].count);
    if (mCache[1].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(ColorCorrectionTransform, entries) + i * 8, ld<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mColorCorrectionTransform) + i * 8));
        st<uint32_t>(out, offsetof(ColorCorrectionTransform, entries) + 4 + i * 8, ld<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mColorCorrectionTransform) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ColorCorrectionTransform, count)));
    return r;
}

int32_t CameraMetadata::setColorCorrectionGains(const ColorCorrectionGains* v) {
    if (v == nullptr) return CM_INVALID(279);
    mStorage.mColorCorrectionGains[0] = v->w[0];
    mStorage.mColorCorrectionGains[1] = v->w[1];
    mStorage.mColorCorrectionGains[2] = v->w[2];
    mStorage.mColorCorrectionGains[3] = v->w[3];
    return setCasheInfo(static_cast<CachedTag>(2), 0x2u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionGains), 4, 1);
}

int32_t CameraMetadata::getColorCorrectionGains(ColorCorrectionGains* out) {
    if (out == nullptr) return CM_INVALID(301);
    int32_t r = 0;
    if (!mCache[2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(2), 0x2u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionGains), 4, 1);
        if (r < 0) return r;
    }
    out->w[0] = mStorage.mColorCorrectionGains[0];
    out->w[1] = mStorage.mColorCorrectionGains[1];
    out->w[2] = mStorage.mColorCorrectionGains[2];
    out->w[3] = mStorage.mColorCorrectionGains[3];
    return r;
}

int32_t CameraMetadata::setColorCorrectionAberrationMode(AberrationMode v) {
    mStorage.mColorCorrectionAberrationMode = static_cast<uint8_t>(v);
    mCache[3] = {true, 0x3u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionAberrationMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getColorCorrectionAberrationMode(AberrationMode* out) {
    if (out == nullptr) return CM_INVALID(341);
    int32_t r = 0;
    if (!mCache[3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(3), 0x3u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionAberrationMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mColorCorrectionAberrationMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setColorCorrectionAvailableAberrationModes(const ColorCorrectionAvailableAberrationModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ColorCorrectionAvailableAberrationModes, count)) - 1u > 2u) return CM_INVALID(365);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mColorCorrectionAvailableAberrationModes) + i, ld<uint8_t>(v, offsetof(ColorCorrectionAvailableAberrationModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ColorCorrectionAvailableAberrationModes, count)));
    return setCasheInfo(static_cast<CachedTag>(4), 0x4u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionAvailableAberrationModes), 1, ld<uint32_t>(v, offsetof(ColorCorrectionAvailableAberrationModes, count)));
}

int32_t CameraMetadata::getColorCorrectionAvailableAberrationModes(ColorCorrectionAvailableAberrationModes* out) {
    if (out == nullptr) return CM_INVALID(387);
    int32_t r = 0;
    if (!mCache[4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(4), 0x4u, reinterpret_cast<uint8_t*>(&mStorage.mColorCorrectionAvailableAberrationModes), 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ColorCorrectionAvailableAberrationModes, count), mCache[4].count);
    if (mCache[4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ColorCorrectionAvailableAberrationModes, entries) + i * 4, mStorage.mColorCorrectionAvailableAberrationModes[i]);
        st<uint8_t>(out, offsetof(ColorCorrectionAvailableAberrationModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ColorCorrectionAvailableAberrationModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ColorCorrectionAvailableAberrationModes, count)));
    return r;
}

int32_t CameraMetadata::setControlAeAntibandingMode(ControlAeAntibandingMode v) {
    mStorage.mControlAeAntibandingMode = static_cast<uint8_t>(v);
    mCache[5] = {true, 0x10000u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeAntibandingMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeAntibandingMode(ControlAeAntibandingMode* out) {
    if (out == nullptr) return CM_INVALID(426);
    int32_t r = 0;
    if (!mCache[5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(5), 0x10000u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeAntibandingMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAeAntibandingMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAeExposureCompensation(int v) {
    mStorage.mControlAeExposureCompensation = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(6), 0x10001u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeExposureCompensation), 1, 1);
}

int32_t CameraMetadata::getControlAeExposureCompensation(int* out) {
    if (out == nullptr) return CM_INVALID(463);
    int32_t r = 0;
    if (!mCache[6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(6), 0x10001u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeExposureCompensation), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mControlAeExposureCompensation);
    return r;
}

int32_t CameraMetadata::setControlAeLock(ControlAeLock v) {
    mStorage.mControlAeLock = static_cast<uint8_t>(v);
    mCache[7] = {true, 0x10002u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeLock), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeLock(ControlAeLock* out) {
    if (out == nullptr) return CM_INVALID(500);
    int32_t r = 0;
    if (!mCache[7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(7), 0x10002u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeLock), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAeLock;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAeMode(ControlAeMode v) {
    mStorage.mControlAeMode = static_cast<uint8_t>(v);
    mCache[8] = {true, 0x10003u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeMode(ControlAeMode* out) {
    if (out == nullptr) return CM_INVALID(537);
    int32_t r = 0;
    if (!mCache[8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(8), 0x10003u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAeMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAeRegions(const ControlAeRegions* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAeRegions, count)) - 1u > 0x3fu) return CM_INVALID(561);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + i * 20, ld<uint32_t>(v, offsetof(ControlAeRegions, entries) + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + 4 + i * 20, ld<uint32_t>(v, offsetof(ControlAeRegions, entries) + 4 + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + 8 + i * 20, ld<uint32_t>(v, offsetof(ControlAeRegions, entries) + 8 + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + 12 + i * 20, ld<uint32_t>(v, offsetof(ControlAeRegions, entries) + 0xc + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + 16 + i * 20, ld<uint32_t>(v, offsetof(ControlAeRegions, entries) + 0x10 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAeRegions, count)));
    return setCasheInfo(static_cast<CachedTag>(9), 0x10004u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeRegions), 5, ld<uint32_t>(v, offsetof(ControlAeRegions, count)));
}

int32_t CameraMetadata::getControlAeRegions(ControlAeRegions* out) {
    if (out == nullptr) return CM_INVALID(587);
    int32_t r = 0;
    if (!mCache[9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(9), 0x10004u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeRegions), 5, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAeRegions, count), mCache[9].count);
    if (mCache[9].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(ControlAeRegions, entries) + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + i * 20));
        st<uint32_t>(out, offsetof(ControlAeRegions, entries) + 4 + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + 4 + i * 20));
        st<uint32_t>(out, offsetof(ControlAeRegions, entries) + 8 + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + 8 + i * 20));
        st<uint32_t>(out, offsetof(ControlAeRegions, entries) + 0xc + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + 12 + i * 20));
        st<uint32_t>(out, offsetof(ControlAeRegions, entries) + 0x10 + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeRegions) + 16 + i * 20));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAeRegions, count)));
    return r;
}

int32_t CameraMetadata::setControlAeTargetFpsRange(Range v) {
    mStorage.mControlAeTargetFpsRange = v;
    return setCasheInfo(static_cast<CachedTag>(0xa), 0x10005u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeTargetFpsRange), 2, 1);
}

int32_t CameraMetadata::getControlAeTargetFpsRange(Range* out) {
    if (out == nullptr) return CM_INVALID(631);
    int32_t r = 0;
    if (!mCache[0xa].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa), 0x10005u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeTargetFpsRange), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mControlAeTargetFpsRange);
    return r;
}

int32_t CameraMetadata::setControlAePrecaptureTrigger(ControlAePrecaptureTrigger v) {
    mStorage.mControlAePrecaptureTrigger = static_cast<uint8_t>(v);
    mCache[0xb] = {true, 0x10006u, reinterpret_cast<uint8_t*>(&mStorage.mControlAePrecaptureTrigger), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAePrecaptureTrigger(ControlAePrecaptureTrigger* out) {
    if (out == nullptr) return CM_INVALID(669);
    int32_t r = 0;
    if (!mCache[0xb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb), 0x10006u, reinterpret_cast<uint8_t*>(&mStorage.mControlAePrecaptureTrigger), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAePrecaptureTrigger;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAfMode(ControlAfMode v) {
    mStorage.mControlAfMode = static_cast<uint8_t>(v);
    mCache[0xc] = {true, 0x10007u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAfMode(ControlAfMode* out) {
    if (out == nullptr) return CM_INVALID(706);
    int32_t r = 0;
    if (!mCache[0xc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc), 0x10007u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAfMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAfRegions(const ControlAfRegions* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAfRegions, count)) - 1u > 0x3fu) return CM_INVALID(730);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAfRegions) + i * 20, ld<uint32_t>(v, offsetof(ControlAfRegions, entries) + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAfRegions) + 4 + i * 20, ld<uint32_t>(v, offsetof(ControlAfRegions, entries) + 4 + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAfRegions) + 8 + i * 20, ld<uint32_t>(v, offsetof(ControlAfRegions, entries) + 8 + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAfRegions) + 12 + i * 20, ld<uint32_t>(v, offsetof(ControlAfRegions, entries) + 0xc + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAfRegions) + 16 + i * 20, ld<uint32_t>(v, offsetof(ControlAfRegions, entries) + 0x10 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAfRegions, count)));
    return setCasheInfo(static_cast<CachedTag>(0xd), 0x10008u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfRegions), 5, ld<uint32_t>(v, offsetof(ControlAfRegions, count)));
}

int32_t CameraMetadata::getControlAfRegions(ControlAfRegions* out) {
    if (out == nullptr) return CM_INVALID(756);
    int32_t r = 0;
    if (!mCache[0xd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd), 0x10008u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfRegions), 5, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAfRegions, count), mCache[0xd].count);
    if (mCache[0xd].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(ControlAfRegions, entries) + i * 0x14, mStorage.mControlAfRegions[i][0]);
        st<uint32_t>(out, offsetof(ControlAfRegions, entries) + 4 + i * 0x14, mStorage.mControlAfRegions[i][1]);
        st<uint32_t>(out, offsetof(ControlAfRegions, entries) + 8 + i * 0x14, mStorage.mControlAfRegions[i][2]);
        st<uint32_t>(out, offsetof(ControlAfRegions, entries) + 0xc + i * 0x14, mStorage.mControlAfRegions[i][3]);
        st<uint32_t>(out, offsetof(ControlAfRegions, entries) + 0x10 + i * 0x14, mStorage.mControlAfRegions[i][4]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAfRegions, count)));
    return r;
}

int32_t CameraMetadata::setControlAfTrigger(ControlAfTrigger v) {
    mStorage.mControlAfTrigger = static_cast<uint8_t>(v);
    mCache[0xe] = {true, 0x10009u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfTrigger), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAfTrigger(ControlAfTrigger* out) {
    if (out == nullptr) return CM_INVALID(799);
    int32_t r = 0;
    if (!mCache[0xe].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe), 0x10009u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfTrigger), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAfTrigger;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAwbLock(ControlAwbLock v) {
    mStorage.mControlAwbLock = static_cast<uint8_t>(v);
    mCache[0xf] = {true, 0x1000au, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbLock), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAwbLock(ControlAwbLock* out) {
    if (out == nullptr) return CM_INVALID(836);
    int32_t r = 0;
    if (!mCache[0xf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf), 0x1000au, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbLock), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAwbLock;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAwbMode(ControlAwbMode v) {
    mStorage.mControlAwbMode = static_cast<uint8_t>(v);
    mCache[0x10] = {true, 0x1000bu, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAwbMode(ControlAwbMode* out) {
    if (out == nullptr) return CM_INVALID(873);
    int32_t r = 0;
    if (!mCache[0x10].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x10), 0x1000bu, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAwbMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAwbRegions(const ControlAwbRegions* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAwbRegions, count)) - 1u > 0x3fu) return CM_INVALID(897);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + i * 20, ld<uint32_t>(v, offsetof(ControlAwbRegions, entries) + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + 4 + i * 20, ld<uint32_t>(v, offsetof(ControlAwbRegions, entries) + 4 + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + 8 + i * 20, ld<uint32_t>(v, offsetof(ControlAwbRegions, entries) + 8 + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + 12 + i * 20, ld<uint32_t>(v, offsetof(ControlAwbRegions, entries) + 0xc + i * 0x14));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + 16 + i * 20, ld<uint32_t>(v, offsetof(ControlAwbRegions, entries) + 0x10 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAwbRegions, count)));
    return setCasheInfo(static_cast<CachedTag>(0x11), 0x1000cu, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbRegions), 5, ld<uint32_t>(v, offsetof(ControlAwbRegions, count)));
}

int32_t CameraMetadata::getControlAwbRegions(ControlAwbRegions* out) {
    if (out == nullptr) return CM_INVALID(923);
    int32_t r = 0;
    if (!mCache[0x11].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x11), 0x1000cu, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbRegions), 5, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAwbRegions, count), mCache[0x11].count);
    if (mCache[0x11].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(ControlAwbRegions, entries) + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + i * 20));
        st<uint32_t>(out, offsetof(ControlAwbRegions, entries) + 4 + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + 4 + i * 20));
        st<uint32_t>(out, offsetof(ControlAwbRegions, entries) + 8 + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + 8 + i * 20));
        st<uint32_t>(out, offsetof(ControlAwbRegions, entries) + 0xc + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + 12 + i * 20));
        st<uint32_t>(out, offsetof(ControlAwbRegions, entries) + 0x10 + i * 0x14, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAwbRegions) + 16 + i * 20));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAwbRegions, count)));
    return r;
}

int32_t CameraMetadata::setControlCaptureIntent(ControlCaptureIntent v) {
    mStorage.mControlCaptureIntent = static_cast<uint8_t>(v);
    mCache[0x12] = {true, 0x1000du, reinterpret_cast<uint8_t*>(&mStorage.mControlCaptureIntent), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlCaptureIntent(ControlCaptureIntent* out) {
    if (out == nullptr) return CM_INVALID(966);
    int32_t r = 0;
    if (!mCache[0x12].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x12), 0x1000du, reinterpret_cast<uint8_t*>(&mStorage.mControlCaptureIntent), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlCaptureIntent;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlEffectMode(ControlEffectMode v) {
    mStorage.mControlEffectMode = static_cast<uint8_t>(v);
    mCache[0x13] = {true, 0x1000eu, reinterpret_cast<uint8_t*>(&mStorage.mControlEffectMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlEffectMode(ControlEffectMode* out) {
    if (out == nullptr) return CM_INVALID(1003);
    int32_t r = 0;
    if (!mCache[0x13].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x13), 0x1000eu, reinterpret_cast<uint8_t*>(&mStorage.mControlEffectMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlEffectMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlMode(ControlMode v) {
    mStorage.mControlMode = static_cast<uint8_t>(v);
    mCache[0x14] = {true, 0x1000fu, reinterpret_cast<uint8_t*>(&mStorage.mControlMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlMode(ControlMode* out) {
    if (out == nullptr) return CM_INVALID(1040);
    int32_t r = 0;
    if (!mCache[0x14].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x14), 0x1000fu, reinterpret_cast<uint8_t*>(&mStorage.mControlMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlSceneMode(ControlSceneMode v) {
    mStorage.mControlSceneMode = static_cast<uint8_t>(v);
    mCache[0x15] = {true, 0x10010u, reinterpret_cast<uint8_t*>(&mStorage.mControlSceneMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlSceneMode(ControlSceneMode* out) {
    if (out == nullptr) return CM_INVALID(1077);
    int32_t r = 0;
    if (!mCache[0x15].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x15), 0x10010u, reinterpret_cast<uint8_t*>(&mStorage.mControlSceneMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlSceneMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlVideoStabilizationMode(ControlVideoStabilizationMode v) {
    mStorage.mControlVideoStabilizationMode = static_cast<uint8_t>(v);
    mCache[0x16] = {true, 0x10011u, reinterpret_cast<uint8_t*>(&mStorage.mControlVideoStabilizationMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlVideoStabilizationMode(ControlVideoStabilizationMode* out) {
    if (out == nullptr) return CM_INVALID(1114);
    int32_t r = 0;
    if (!mCache[0x16].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x16), 0x10011u, reinterpret_cast<uint8_t*>(&mStorage.mControlVideoStabilizationMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlVideoStabilizationMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAeAvailableAntibandingModes(const ControlAeAvailableAntibandingModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAeAvailableAntibandingModes, count)) - 1u > 3u) return CM_INVALID(1138);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAeAvailableAntibandingModes) + i, ld<uint8_t>(v, offsetof(ControlAeAvailableAntibandingModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAeAvailableAntibandingModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x17), 0x10012u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeAvailableAntibandingModes), 1, ld<uint32_t>(v, offsetof(ControlAeAvailableAntibandingModes, count)));
}

int32_t CameraMetadata::getControlAeAvailableAntibandingModes(ControlAeAvailableAntibandingModes* out) {
    if (out == nullptr) return CM_INVALID(1160);
    int32_t r = 0;
    if (!mCache[0x17].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x17), 0x10012u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeAvailableAntibandingModes), 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAeAvailableAntibandingModes, count), mCache[0x17].count);
    if (mCache[0x17].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAeAvailableAntibandingModes, entries) + i * 4, mStorage.mControlAeAvailableAntibandingModes[i]);
        st<uint8_t>(out, offsetof(ControlAeAvailableAntibandingModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ControlAeAvailableAntibandingModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAeAvailableAntibandingModes, count)));
    return r;
}

int32_t CameraMetadata::setControlAeAvailableModes(const ControlAeAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAeAvailableModes, count)) - 1u > 5u) return CM_INVALID(1186);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAeAvailableModes) + i, ld<uint8_t>(v, offsetof(ControlAeAvailableModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAeAvailableModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x18), 0x10013u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeAvailableModes), 1, ld<uint32_t>(v, offsetof(ControlAeAvailableModes, count)));
}

int32_t CameraMetadata::getControlAeAvailableModes(ControlAeAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(1208);
    int32_t r = 0;
    if (!mCache[0x18].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x18), 0x10013u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeAvailableModes), 1, 6);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAeAvailableModes, count), mCache[0x18].count);
    if (mCache[0x18].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAeAvailableModes, entries) + i * 4, mStorage.mControlAeAvailableModes[i]);
        st<uint8_t>(out, offsetof(ControlAeAvailableModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ControlAeAvailableModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAeAvailableModes, count)));
    return r;
}

int32_t CameraMetadata::setControlAeAvailableTargetFpsRanges(const ControlAeAvailableTargetFpsRanges* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAeAvailableTargetFpsRanges, count)) - 1u > 0x3fu) return CM_INVALID(1234);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeAvailableTargetFpsRanges) + i * 8, ld<uint32_t>(v, offsetof(ControlAeAvailableTargetFpsRanges, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeAvailableTargetFpsRanges) + 4 + i * 8, ld<uint32_t>(v, offsetof(ControlAeAvailableTargetFpsRanges, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAeAvailableTargetFpsRanges, count)));
    return setCasheInfo(static_cast<CachedTag>(0x19), 0x10014u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeAvailableTargetFpsRanges), 2, ld<uint32_t>(v, offsetof(ControlAeAvailableTargetFpsRanges, count)));
}

int32_t CameraMetadata::getControlAeAvailableTargetFpsRanges(ControlAeAvailableTargetFpsRanges* out) {
    if (out == nullptr) return CM_INVALID(1257);
    int32_t r = 0;
    if (!mCache[0x19].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x19), 0x10014u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeAvailableTargetFpsRanges), 2, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAeAvailableTargetFpsRanges, count), mCache[0x19].count);
    if (mCache[0x19].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(ControlAeAvailableTargetFpsRanges, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeAvailableTargetFpsRanges) + i * 8));
        st<uint32_t>(out, offsetof(ControlAeAvailableTargetFpsRanges, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mControlAeAvailableTargetFpsRanges) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAeAvailableTargetFpsRanges, count)));
    return r;
}

int32_t CameraMetadata::setControlAeCompensationRange(Range v) {
    mStorage.mControlAeCompensationRange = v;
    return setCasheInfo(static_cast<CachedTag>(0x1a), 0x10015u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeCompensationRange), 2, 1);
}

int32_t CameraMetadata::getControlAeCompensationRange(Range* out) {
    if (out == nullptr) return CM_INVALID(1298);
    int32_t r = 0;
    if (!mCache[0x1a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1a), 0x10015u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeCompensationRange), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mControlAeCompensationRange);
    return r;
}

int32_t CameraMetadata::setControlAeCompensationStep(Rational v) {
    mStorage.mControlAeCompensationStep = v;
    return setCasheInfo(static_cast<CachedTag>(0x1b), 0x10016u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeCompensationStep), 1, 1);
}

int32_t CameraMetadata::getControlAeCompensationStep(Rational* out) {
    if (out == nullptr) return CM_INVALID(1337);
    int32_t r = 0;
    if (!mCache[0x1b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1b), 0x10016u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeCompensationStep), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mControlAeCompensationStep);
    return r;
}

int32_t CameraMetadata::setControlAfAvailableModes(const ControlAfAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAfAvailableModes, count)) - 1u > 5u) return CM_INVALID(1362);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAfAvailableModes) + i, ld<uint8_t>(v, offsetof(ControlAfAvailableModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAfAvailableModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x1c), 0x10017u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfAvailableModes), 1, ld<uint32_t>(v, offsetof(ControlAfAvailableModes, count)));
}

int32_t CameraMetadata::getControlAfAvailableModes(ControlAfAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(1384);
    int32_t r = 0;
    if (!mCache[0x1c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1c), 0x10017u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfAvailableModes), 1, 6);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAfAvailableModes, count), mCache[0x1c].count);
    if (mCache[0x1c].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAfAvailableModes, entries) + i * 4, mStorage.mControlAfAvailableModes[i]);
        st<uint8_t>(out, offsetof(ControlAfAvailableModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ControlAfAvailableModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAfAvailableModes, count)));
    return r;
}

int32_t CameraMetadata::setControlAvailableEffects(const ControlAvailableEffects* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAvailableEffects, count)) - 1u > 8u) return CM_INVALID(1410);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableEffects) + i, ld<uint8_t>(v, offsetof(ControlAvailableEffects, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAvailableEffects, count)));
    return setCasheInfo(static_cast<CachedTag>(0x1d), 0x10018u, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableEffects), 1, ld<uint32_t>(v, offsetof(ControlAvailableEffects, count)));
}

int32_t CameraMetadata::getControlAvailableEffects(ControlAvailableEffects* out) {
    if (out == nullptr) return CM_INVALID(1432);
    int32_t r = 0;
    if (!mCache[0x1d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1d), 0x10018u, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableEffects), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAvailableEffects, count), mCache[0x1d].count);
    if (mCache[0x1d].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAvailableEffects, entries) + i * 4, mStorage.mControlAvailableEffects[i]);
        st<uint8_t>(out, offsetof(ControlAvailableEffects, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ControlAvailableEffects, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAvailableEffects, count)));
    return r;
}

int32_t CameraMetadata::setControlAvailableSceneModes(const ControlAvailableSceneModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAvailableSceneModes, count)) - 1u > 0x13u) return CM_INVALID(1458);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableSceneModes) + i, ld<uint8_t>(v, offsetof(ControlAvailableSceneModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAvailableSceneModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x1e), 0x10019u, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableSceneModes), 1, ld<uint32_t>(v, offsetof(ControlAvailableSceneModes, count)));
}

int32_t CameraMetadata::getControlAvailableSceneModes(ControlAvailableSceneModes* out) {
    if (out == nullptr) return CM_INVALID(1480);
    int32_t r = 0;
    if (!mCache[0x1e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1e), 0x10019u, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableSceneModes), 1, 0x14);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAvailableSceneModes, count), mCache[0x1e].count);
    if (mCache[0x1e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAvailableSceneModes, entries) + i * 4, mStorage.mControlAvailableSceneModes[i]);
        st<uint8_t>(out, offsetof(ControlAvailableSceneModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ControlAvailableSceneModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAvailableSceneModes, count)));
    return r;
}

int32_t CameraMetadata::setControlAvailableVideoStabilizationModes(const ControlAvailableVideoStabilizationModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAvailableVideoStabilizationModes, count)) - 1u > 1u) return CM_INVALID(1506);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableVideoStabilizationModes) + i, ld<uint8_t>(v, offsetof(ControlAvailableVideoStabilizationModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAvailableVideoStabilizationModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x1f), 0x1001au, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableVideoStabilizationModes), 1, ld<uint32_t>(v, offsetof(ControlAvailableVideoStabilizationModes, count)));
}

int32_t CameraMetadata::getControlAvailableVideoStabilizationModes(ControlAvailableVideoStabilizationModes* out) {
    if (out == nullptr) return CM_INVALID(1528);
    int32_t r = 0;
    if (!mCache[0x1f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1f), 0x1001au, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableVideoStabilizationModes), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAvailableVideoStabilizationModes, count), mCache[0x1f].count);
    if (mCache[0x1f].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAvailableVideoStabilizationModes, entries) + i * 4, mStorage.mControlAvailableVideoStabilizationModes[i]);
        st<uint8_t>(out, offsetof(ControlAvailableVideoStabilizationModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ControlAvailableVideoStabilizationModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAvailableVideoStabilizationModes, count)));
    return r;
}

int32_t CameraMetadata::setControlAwbAvailableModes(const ControlAwbAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAwbAvailableModes, count)) - 1u > 8u) return CM_INVALID(1554);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAwbAvailableModes) + i, ld<uint8_t>(v, offsetof(ControlAwbAvailableModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAwbAvailableModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x20), 0x1001bu, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbAvailableModes), 1, ld<uint32_t>(v, offsetof(ControlAwbAvailableModes, count)));
}

int32_t CameraMetadata::getControlAwbAvailableModes(ControlAwbAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(1576);
    int32_t r = 0;
    if (!mCache[0x20].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x20), 0x1001bu, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbAvailableModes), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAwbAvailableModes, count), mCache[0x20].count);
    if (mCache[0x20].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAwbAvailableModes, entries) + i * 4, mStorage.mControlAwbAvailableModes[i]);
        st<uint8_t>(out, offsetof(ControlAwbAvailableModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ControlAwbAvailableModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAwbAvailableModes, count)));
    return r;
}

int32_t CameraMetadata::setControlMaxRegions(ControlMaxRegions v) {
    mStorage.mControlMaxRegions = v;
    return setCasheInfo(static_cast<CachedTag>(0x21), 0x1001cu, reinterpret_cast<uint8_t*>(&mStorage.mControlMaxRegions), 3, 1);
}

int32_t CameraMetadata::getControlMaxRegions(ControlMaxRegions* out) {
    if (out == nullptr) return CM_INVALID(1617);
    int32_t r = 0;
    if (!mCache[0x21].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x21), 0x1001cu, reinterpret_cast<uint8_t*>(&mStorage.mControlMaxRegions), 3, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mControlMaxRegions);
    return r;
}

int32_t CameraMetadata::setControlSceneModeOverrides(const ControlSceneModeOverrides* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlSceneModeOverrides, count)) - 1u > 0x13u) return CM_INVALID(1643);
    uint32_t i = 0;
    do {
        st<uint8_t>(&mStorage, offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + i * 3, ld<uint8_t>(v, offsetof(ControlSceneModeOverrides, entries) + i * 0xc));
        st<uint8_t>(&mStorage, offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + 1 + i * 3, ld<uint8_t>(v, offsetof(ControlSceneModeOverrides, entries) + 4 + i * 0xc));
        st<uint8_t>(&mStorage, offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + 2 + i * 3, ld<uint8_t>(v, offsetof(ControlSceneModeOverrides, entries) + 8 + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlSceneModeOverrides, count)));
    return setCasheInfo(static_cast<CachedTag>(0x22), 0x1001du, reinterpret_cast<uint8_t*>(&mStorage.mControlSceneModeOverrides), 3, ld<uint32_t>(v, offsetof(ControlSceneModeOverrides, count)));
}

int32_t CameraMetadata::getControlSceneModeOverrides(ControlSceneModeOverrides* out) {
    if (out == nullptr) return CM_INVALID(1667);
    int32_t r = 0;
    if (!mCache[0x22].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x22), 0x1001du, reinterpret_cast<uint8_t*>(&mStorage.mControlSceneModeOverrides), 3, 0x14);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlSceneModeOverrides, count), mCache[0x22].count);
    if (mCache[0x22].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlSceneModeOverrides, entries) + i * 0xc, mStorage.mControlSceneModeOverrides[i][0]);
        st<uint8_t>(out, offsetof(ControlSceneModeOverrides, entries) + 1 + i * 0xc, 0);
        st<uint16_t>(out, offsetof(ControlSceneModeOverrides, entries) + 2 + i * 0xc, 0);
        st<uint8_t>(out, offsetof(ControlSceneModeOverrides, entries) + 4 + i * 0xc, mStorage.mControlSceneModeOverrides[i][1]);
        st<uint8_t>(out, offsetof(ControlSceneModeOverrides, entries) + 5 + i * 0xc, 0);
        st<uint16_t>(out, offsetof(ControlSceneModeOverrides, entries) + 6 + i * 0xc, 0);
        st<uint8_t>(out, offsetof(ControlSceneModeOverrides, entries) + 8 + i * 0xc, mStorage.mControlSceneModeOverrides[i][2]);
        st<uint8_t>(out, offsetof(ControlSceneModeOverrides, entries) + 9 + i * 0xc, 0);
        st<uint16_t>(out, offsetof(ControlSceneModeOverrides, entries) + 0xa + i * 0xc, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlSceneModeOverrides, count)));
    return r;
}

int32_t CameraMetadata::setControlAeState(ControlAeState v) {
    mStorage.mControlAeState = static_cast<uint8_t>(v);
    mCache[0x23] = {true, 0x1001fu, reinterpret_cast<uint8_t*>(&mStorage.mControlAeState), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeState(ControlAeState* out) {
    if (out == nullptr) return CM_INVALID(1708);
    int32_t r = 0;
    if (!mCache[0x23].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x23), 0x1001fu, reinterpret_cast<uint8_t*>(&mStorage.mControlAeState), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAeState;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAfState(ControlAfState v) {
    mStorage.mControlAfState = static_cast<uint8_t>(v);
    mCache[0x24] = {true, 0x10020u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfState), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAfState(ControlAfState* out) {
    if (out == nullptr) return CM_INVALID(1745);
    int32_t r = 0;
    if (!mCache[0x24].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x24), 0x10020u, reinterpret_cast<uint8_t*>(&mStorage.mControlAfState), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAfState;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAwbState(ControlAwbState v) {
    mStorage.mControlAwbState = static_cast<uint8_t>(v);
    mCache[0x25] = {true, 0x10022u, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbState), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAwbState(ControlAwbState* out) {
    if (out == nullptr) return CM_INVALID(1782);
    int32_t r = 0;
    if (!mCache[0x25].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x25), 0x10022u, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbState), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAwbState;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAvailableHighSpeedVideoConfigurations(const ControlAvailableHighSpeedVideoConfigurations* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAvailableHighSpeedVideoConfigurations, count)) - 1u > 0x1fu) return CM_INVALID(1806);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableHighSpeedVideoConfigurations) + i * 0x14, ld<uint32_t>(v, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + i * 0x14));
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableHighSpeedVideoConfigurations) + 4 + i * 0x14, ld<uint32_t>(v, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 4 + i * 0x14));
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableHighSpeedVideoConfigurations) + 8 + i * 0x14, ld<uint32_t>(v, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 8 + i * 0x14));
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableHighSpeedVideoConfigurations) + 0xc + i * 0x14, ld<uint32_t>(v, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0xc + i * 0x14));
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableHighSpeedVideoConfigurations) + 0x10 + i * 0x14, ld<uint32_t>(v, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0x10 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAvailableHighSpeedVideoConfigurations, count)));
    return setCasheInfo(static_cast<CachedTag>(0x26), 0x10023u, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableHighSpeedVideoConfigurations), 5, ld<uint32_t>(v, offsetof(ControlAvailableHighSpeedVideoConfigurations, count)));
}

int32_t CameraMetadata::getControlAvailableHighSpeedVideoConfigurations(ControlAvailableHighSpeedVideoConfigurations* out) {
    if (out == nullptr) return CM_INVALID(1832);
    int32_t r = 0;
    if (!mCache[0x26].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x26), 0x10023u, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableHighSpeedVideoConfigurations), 5, 0x20);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, count), mCache[0x26].count);
    if (mCache[0x26].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + i * 0x14, ld<uint8_t>(&mStorage, offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + 0 + i * 3));
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 1 + i * 0x14, 0);
        st<uint16_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 2 + i * 0x14, 0);
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 4 + i * 0x14, ld<uint8_t>(&mStorage, offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + 1 + i * 3));
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 5 + i * 0x14, 0);
        st<uint16_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 6 + i * 0x14, 0);
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 8 + i * 0x14, ld<uint8_t>(&mStorage, offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + 2 + i * 3));
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 9 + i * 0x14, 0);
        st<uint16_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0xa + i * 0x14, 0);
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0xc + i * 0x14, ld<uint8_t>(&mStorage, offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + 3 + i * 3));
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0xd + i * 0x14, 0);
        st<uint16_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0xe + i * 0x14, 0);
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0x10 + i * 0x14, ld<uint8_t>(&mStorage, offsetof(CameraMetadataStorage, mControlSceneModeOverrides) + 4 + i * 3));
        st<uint8_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0x11 + i * 0x14, 0);
        st<uint16_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, entries) + 0x12 + i * 0x14, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAvailableHighSpeedVideoConfigurations, count)));
    return r;
}

int32_t CameraMetadata::setControlAeLockAvailable(ControlAeLockAvailable v) {
    mStorage.mControlAeLockAvailable = static_cast<uint8_t>(v);
    mCache[0x27] = {true, 0x10024u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeLockAvailable), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeLockAvailable(ControlAeLockAvailable* out) {
    if (out == nullptr) return CM_INVALID(1875);
    int32_t r = 0;
    if (!mCache[0x27].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x27), 0x10024u, reinterpret_cast<uint8_t*>(&mStorage.mControlAeLockAvailable), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAeLockAvailable;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAwbLockAvailable(ControlAwbLockAvailable v) {
    mStorage.mControlAwbLockAvailable = static_cast<uint8_t>(v);
    mCache[0x28] = {true, 0x10025u, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbLockAvailable), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAwbLockAvailable(ControlAwbLockAvailable* out) {
    if (out == nullptr) return CM_INVALID(1912);
    int32_t r = 0;
    if (!mCache[0x28].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x28), 0x10025u, reinterpret_cast<uint8_t*>(&mStorage.mControlAwbLockAvailable), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAwbLockAvailable;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAvailableModes(const ControlAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ControlAvailableModes, count)) - 1u > 3u) return CM_INVALID(1936);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mControlAvailableModes) + i, ld<uint8_t>(v, offsetof(ControlAvailableModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ControlAvailableModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x29), 0x10026u, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableModes), 1, ld<uint32_t>(v, offsetof(ControlAvailableModes, count)));
}

int32_t CameraMetadata::getControlAvailableModes(ControlAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(1958);
    int32_t r = 0;
    if (!mCache[0x29].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x29), 0x10026u, reinterpret_cast<uint8_t*>(&mStorage.mControlAvailableModes), 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ControlAvailableModes, count), mCache[0x29].count);
    if (mCache[0x29].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ControlAvailableModes, entries) + i * 4, mStorage.mControlAvailableModes[i]);
        st<uint8_t>(out, offsetof(ControlAvailableModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ControlAvailableModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ControlAvailableModes, count)));
    return r;
}

int32_t CameraMetadata::setControlPostRawSensitivityBoostRange(Range v) {
    mStorage.mControlPostRawSensitivityBoostRange = v;
    return setCasheInfo(static_cast<CachedTag>(0x2a), 0x10027u, reinterpret_cast<uint8_t*>(&mStorage.mControlPostRawSensitivityBoostRange), 2, 1);
}

int32_t CameraMetadata::getControlPostRawSensitivityBoostRange(Range* out) {
    if (out == nullptr) return CM_INVALID(1998);
    int32_t r = 0;
    if (!mCache[0x2a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2a), 0x10027u, reinterpret_cast<uint8_t*>(&mStorage.mControlPostRawSensitivityBoostRange), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mControlPostRawSensitivityBoostRange);
    return r;
}

int32_t CameraMetadata::setControlPostRawSensitivityBoost(int v) {
    mStorage.mControlPostRawSensitivityBoost = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x2b), 0x10028u, reinterpret_cast<uint8_t*>(&mStorage.mControlPostRawSensitivityBoost), 1, 1);
}

int32_t CameraMetadata::getControlPostRawSensitivityBoost(int* out) {
    if (out == nullptr) return CM_INVALID(2036);
    int32_t r = 0;
    if (!mCache[0x2b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2b), 0x10028u, reinterpret_cast<uint8_t*>(&mStorage.mControlPostRawSensitivityBoost), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mControlPostRawSensitivityBoost);
    return r;
}

int32_t CameraMetadata::setControlEnableZsl(ControlEnableZsl v) {
    mStorage.mControlEnableZsl = static_cast<uint8_t>(v);
    mCache[0x2c] = {true, 0x10029u, reinterpret_cast<uint8_t*>(&mStorage.mControlEnableZsl), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlEnableZsl(ControlEnableZsl* out) {
    if (out == nullptr) return CM_INVALID(2073);
    int32_t r = 0;
    if (!mCache[0x2c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2c), 0x10029u, reinterpret_cast<uint8_t*>(&mStorage.mControlEnableZsl), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlEnableZsl;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setControlAfSceneChange(ControlAfSceneChange v) {
    mStorage.mControlAfSceneChange = static_cast<uint8_t>(v);
    mCache[0x2d] = {true, 0x1002au, reinterpret_cast<uint8_t*>(&mStorage.mControlAfSceneChange), 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAfSceneChange(ControlAfSceneChange* out) {
    if (out == nullptr) return CM_INVALID(2110);
    int32_t r = 0;
    if (!mCache[0x2d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2d), 0x1002au, reinterpret_cast<uint8_t*>(&mStorage.mControlAfSceneChange), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mControlAfSceneChange;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setDemosaicMode(DemosaicMode v) {
    mStorage.mDemosaicMode = static_cast<uint8_t>(v);
    mCache[0x2e] = {true, 0x20000u, reinterpret_cast<uint8_t*>(&mStorage.mDemosaicMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getDemosaicMode(DemosaicMode* out) {
    if (out == nullptr) return CM_INVALID(2147);
    int32_t r = 0;
    if (!mCache[0x2e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2e), 0x20000u, reinterpret_cast<uint8_t*>(&mStorage.mDemosaicMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mDemosaicMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setEdgeMode(EdgeMode v) {
    mStorage.mEdgeMode = static_cast<uint8_t>(v);
    mCache[0x2f] = {true, 0x30000u, reinterpret_cast<uint8_t*>(&mStorage.mEdgeMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getEdgeMode(EdgeMode* out) {
    if (out == nullptr) return CM_INVALID(2184);
    int32_t r = 0;
    if (!mCache[0x2f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2f), 0x30000u, reinterpret_cast<uint8_t*>(&mStorage.mEdgeMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mEdgeMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setEdgeStrength(unsigned char v) {
    mStorage.mJpegQuality = v;  // 原廠 setEdgeStrength 寫入 0x2a24（mJpegQuality），快取仍為 0x29b0
    mCache[0x30] = {true, 0x30001u, reinterpret_cast<uint8_t*>(&mStorage.mEdgeStrength), 1, 1};
    return 0;
}

int32_t CameraMetadata::getEdgeStrength(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2221);
    int32_t r = 0;
    if (!mCache[0x30].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x30), 0x30001u, reinterpret_cast<uint8_t*>(&mStorage.mEdgeStrength), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mEdgeStrength);
    return r;
}

int32_t CameraMetadata::setEdgeAvailableEdgeModes(const EdgeAvailableEdgeModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(EdgeAvailableEdgeModes, count)) - 1u > 3u) return CM_INVALID(2245);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mEdgeAvailableEdgeModes) + i, ld<uint8_t>(v, offsetof(EdgeAvailableEdgeModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(EdgeAvailableEdgeModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x31), 0x30002u, reinterpret_cast<uint8_t*>(&mStorage.mEdgeAvailableEdgeModes), 1, ld<uint32_t>(v, offsetof(EdgeAvailableEdgeModes, count)));
}

int32_t CameraMetadata::getEdgeAvailableEdgeModes(EdgeAvailableEdgeModes* out) {
    if (out == nullptr) return CM_INVALID(2267);
    int32_t r = 0;
    if (!mCache[0x31].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x31), 0x30002u, reinterpret_cast<uint8_t*>(&mStorage.mEdgeAvailableEdgeModes), 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(EdgeAvailableEdgeModes, count), mCache[0x31].count);
    if (mCache[0x31].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(EdgeAvailableEdgeModes, entries) + i * 4, mStorage.mEdgeAvailableEdgeModes[i]);
        st<uint8_t>(out, offsetof(EdgeAvailableEdgeModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(EdgeAvailableEdgeModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(EdgeAvailableEdgeModes, count)));
    return r;
}

int32_t CameraMetadata::setFlashFiringPower(unsigned char v) {
    mStorage.mFlashFiringPower = static_cast<uint8_t>(v);
    mCache[0x32] = {true, 0x40000u, reinterpret_cast<uint8_t*>(&mStorage.mFlashFiringPower), 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashFiringPower(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2306);
    int32_t r = 0;
    if (!mCache[0x32].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x32), 0x40000u, reinterpret_cast<uint8_t*>(&mStorage.mFlashFiringPower), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mFlashFiringPower);
    return r;
}

int32_t CameraMetadata::setFlashFiringTime(long long v) {
    mStorage.mFlashFiringTime = v;
    return setCasheInfo(static_cast<CachedTag>(0x33), 0x40001u, reinterpret_cast<uint8_t*>(&mStorage.mFlashFiringTime), 1, 1);
}

int32_t CameraMetadata::getFlashFiringTime(long long* out) {
    if (out == nullptr) return CM_INVALID(2343);
    int32_t r = 0;
    if (!mCache[0x33].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x33), 0x40001u, reinterpret_cast<uint8_t*>(&mStorage.mFlashFiringTime), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mFlashFiringTime);
    return r;
}

int32_t CameraMetadata::setFlashMode(FlashMode v) {
    mStorage.mFlashMode = static_cast<uint8_t>(v);
    mCache[0x34] = {true, 0x40002u, reinterpret_cast<uint8_t*>(&mStorage.mFlashMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashMode(FlashMode* out) {
    if (out == nullptr) return CM_INVALID(2380);
    int32_t r = 0;
    if (!mCache[0x34].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x34), 0x40002u, reinterpret_cast<uint8_t*>(&mStorage.mFlashMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mFlashMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setFlashColorTemperature(unsigned char v) {
    mStorage.mFlashColorTemperature = static_cast<uint8_t>(v);
    mCache[0x35] = {true, 0x40003u, reinterpret_cast<uint8_t*>(&mStorage.mFlashColorTemperature), 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashColorTemperature(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2417);
    int32_t r = 0;
    if (!mCache[0x35].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x35), 0x40003u, reinterpret_cast<uint8_t*>(&mStorage.mFlashColorTemperature), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mFlashColorTemperature);
    return r;
}

int32_t CameraMetadata::setFlashMaxEnergy(unsigned char v) {
    mStorage.mFlashMaxEnergy = static_cast<uint8_t>(v);
    mCache[0x36] = {true, 0x40004u, reinterpret_cast<uint8_t*>(&mStorage.mFlashMaxEnergy), 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashMaxEnergy(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2454);
    int32_t r = 0;
    if (!mCache[0x36].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x36), 0x40004u, reinterpret_cast<uint8_t*>(&mStorage.mFlashMaxEnergy), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mFlashMaxEnergy);
    return r;
}

int32_t CameraMetadata::setFlashState(FlashState v) {
    mStorage.mFlashState = static_cast<uint8_t>(v);
    mCache[0x37] = {true, 0x40005u, reinterpret_cast<uint8_t*>(&mStorage.mFlashState), 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashState(FlashState* out) {
    if (out == nullptr) return CM_INVALID(2491);
    int32_t r = 0;
    if (!mCache[0x37].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x37), 0x40005u, reinterpret_cast<uint8_t*>(&mStorage.mFlashState), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mFlashState;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setFlashInfoAvailable(FlashInfoAvailable v) {
    mStorage.mFlashInfoAvailable = static_cast<uint8_t>(v);
    mCache[0x38] = {true, 0x50000u, reinterpret_cast<uint8_t*>(&mStorage.mFlashInfoAvailable), 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashInfoAvailable(FlashInfoAvailable* out) {
    if (out == nullptr) return CM_INVALID(2528);
    int32_t r = 0;
    if (!mCache[0x38].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x38), 0x50000u, reinterpret_cast<uint8_t*>(&mStorage.mFlashInfoAvailable), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mFlashInfoAvailable;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setFlashInfoChargeDuration(long long v) {
    mStorage.mFlashInfoChargeDuration = v;
    return setCasheInfo(static_cast<CachedTag>(0x39), 0x50001u, reinterpret_cast<uint8_t*>(&mStorage.mFlashInfoChargeDuration), 1, 1);
}

int32_t CameraMetadata::getFlashInfoChargeDuration(long long* out) {
    if (out == nullptr) return CM_INVALID(2565);
    int32_t r = 0;
    if (!mCache[0x39].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x39), 0x50001u, reinterpret_cast<uint8_t*>(&mStorage.mFlashInfoChargeDuration), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mFlashInfoChargeDuration);
    return r;
}

int32_t CameraMetadata::setHotPixelMode(HotPixelMode v) {
    mStorage.mHotPixelMode = static_cast<uint8_t>(v);
    mCache[0x3a] = {true, 0x60000u, reinterpret_cast<uint8_t*>(&mStorage.mHotPixelMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getHotPixelMode(HotPixelMode* out) {
    if (out == nullptr) return CM_INVALID(2602);
    int32_t r = 0;
    if (!mCache[0x3a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3a), 0x60000u, reinterpret_cast<uint8_t*>(&mStorage.mHotPixelMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mHotPixelMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setHotPixelAvailableHotPixelModes(const HotPixelAvailableHotPixelModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(HotPixelAvailableHotPixelModes, count)) - 1u > 2u) return CM_INVALID(2626);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mHotPixelAvailableHotPixelModes) + i, ld<uint8_t>(v, offsetof(HotPixelAvailableHotPixelModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(HotPixelAvailableHotPixelModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x3b), 0x60001u, reinterpret_cast<uint8_t*>(&mStorage.mHotPixelAvailableHotPixelModes), 1, ld<uint32_t>(v, offsetof(HotPixelAvailableHotPixelModes, count)));
}

int32_t CameraMetadata::getHotPixelAvailableHotPixelModes(HotPixelAvailableHotPixelModes* out) {
    if (out == nullptr) return CM_INVALID(2648);
    int32_t r = 0;
    if (!mCache[0x3b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3b), 0x60001u, reinterpret_cast<uint8_t*>(&mStorage.mHotPixelAvailableHotPixelModes), 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(HotPixelAvailableHotPixelModes, count), mCache[0x3b].count);
    if (mCache[0x3b].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(HotPixelAvailableHotPixelModes, entries) + i * 4, mStorage.mHotPixelAvailableHotPixelModes[i]);
        st<uint8_t>(out, offsetof(HotPixelAvailableHotPixelModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(HotPixelAvailableHotPixelModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(HotPixelAvailableHotPixelModes, count)));
    return r;
}

int32_t CameraMetadata::setJpegGpsCoordinates(JpegGpsCoordinates v) {
    mStorage.mJpegGpsCoordinates[0] = static_cast<uint32_t>(v.d[0]);
    mStorage.mJpegGpsCoordinates[1] = static_cast<uint32_t>(v.d[0] >> 32);
    mStorage.mJpegGpsCoordinates[2] = static_cast<uint32_t>(v.d[1]);
    mStorage.mJpegGpsCoordinates[3] = static_cast<uint32_t>(v.d[1] >> 32);
    mStorage.mJpegGpsCoordinates[4] = static_cast<uint32_t>(v.d[2]);
    mStorage.mJpegGpsCoordinates[5] = static_cast<uint32_t>(v.d[2] >> 32);
    return setCasheInfo(static_cast<CachedTag>(0x3c), 0x70000u, reinterpret_cast<uint8_t*>(&mStorage.mJpegGpsCoordinates), 3, 1);
}

int32_t CameraMetadata::getJpegGpsCoordinates(JpegGpsCoordinates* out) {
    if (out == nullptr) return CM_INVALID(2689);
    int32_t r = 0;
    if (!mCache[0x3c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3c), 0x70000u, reinterpret_cast<uint8_t*>(&mStorage.mJpegGpsCoordinates), 3, 1);
        if (r < 0) return r;
    }
    uint32_t* w = reinterpret_cast<uint32_t*>(out);
    w[0] = mStorage.mJpegGpsCoordinates[0];
    w[1] = mStorage.mJpegGpsCoordinates[1];
    w[2] = mStorage.mJpegGpsCoordinates[2];
    w[3] = mStorage.mJpegGpsCoordinates[3];
    w[4] = mStorage.mJpegGpsCoordinates[4];
    w[5] = mStorage.mJpegGpsCoordinates[5];
    return r;
}

int32_t CameraMetadata::setJpegGpsTimestamp(long long v) {
    mStorage.mJpegGpsTimestamp = v;
    return setCasheInfo(static_cast<CachedTag>(0x3e), 0x70002u, reinterpret_cast<uint8_t*>(&mStorage.mJpegGpsTimestamp), 1, 1);
}

int32_t CameraMetadata::getJpegGpsTimestamp(long long* out) {
    if (out == nullptr) return CM_INVALID(2775);
    int32_t r = 0;
    if (!mCache[0x3e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3e), 0x70002u, reinterpret_cast<uint8_t*>(&mStorage.mJpegGpsTimestamp), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mJpegGpsTimestamp);
    return r;
}

int32_t CameraMetadata::setJpegOrientation(int v) {
    mStorage.mJpegOrientation = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x3f), 0x70003u, reinterpret_cast<uint8_t*>(&mStorage.mJpegOrientation), 1, 1);
}

int32_t CameraMetadata::getJpegOrientation(int* out) {
    if (out == nullptr) return CM_INVALID(2812);
    int32_t r = 0;
    if (!mCache[0x3f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3f), 0x70003u, reinterpret_cast<uint8_t*>(&mStorage.mJpegOrientation), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mJpegOrientation);
    return r;
}

int32_t CameraMetadata::setJpegQuality(unsigned char v) {
    mStorage.mJpegQuality = static_cast<uint8_t>(v);
    mCache[0x40] = {true, 0x70004u, reinterpret_cast<uint8_t*>(&mStorage.mJpegQuality), 1, 1};
    return 0;
}

int32_t CameraMetadata::getJpegQuality(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2849);
    int32_t r = 0;
    if (!mCache[0x40].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x40), 0x70004u, reinterpret_cast<uint8_t*>(&mStorage.mJpegQuality), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mJpegQuality);
    return r;
}

int32_t CameraMetadata::setJpegThumbnailQuality(unsigned char v) {
    mStorage.mJpegThumbnailQuality = static_cast<uint8_t>(v);
    mCache[0x41] = {true, 0x70005u, reinterpret_cast<uint8_t*>(&mStorage.mJpegThumbnailQuality), 1, 1};
    return 0;
}

int32_t CameraMetadata::getJpegThumbnailQuality(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2886);
    int32_t r = 0;
    if (!mCache[0x41].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x41), 0x70005u, reinterpret_cast<uint8_t*>(&mStorage.mJpegThumbnailQuality), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mJpegThumbnailQuality);
    return r;
}

int32_t CameraMetadata::setJpegThumbnailSize(ImageSize v) {
    mStorage.mJpegThumbnailSize = v;
    return setCasheInfo(static_cast<CachedTag>(0x42), 0x70006u, reinterpret_cast<uint8_t*>(&mStorage.mJpegThumbnailSize), 2, 1);
}

int32_t CameraMetadata::getJpegThumbnailSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(2924);
    int32_t r = 0;
    if (!mCache[0x42].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x42), 0x70006u, reinterpret_cast<uint8_t*>(&mStorage.mJpegThumbnailSize), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mJpegThumbnailSize);
    return r;
}

int32_t CameraMetadata::setJpegAvailableThumbnailSizes(const JpegAvailableThumbnailSizes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(JpegAvailableThumbnailSizes, count)) - 1u > 0x3fu) return CM_INVALID(2949);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mJpegAvailableThumbnailSizes) + i * 8, ld<uint32_t>(v, offsetof(JpegAvailableThumbnailSizes, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mJpegAvailableThumbnailSizes) + 4 + i * 8, ld<uint32_t>(v, offsetof(JpegAvailableThumbnailSizes, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(JpegAvailableThumbnailSizes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x43), 0x70007u, reinterpret_cast<uint8_t*>(&mStorage.mJpegAvailableThumbnailSizes), 2, ld<uint32_t>(v, offsetof(JpegAvailableThumbnailSizes, count)));
}

int32_t CameraMetadata::getJpegAvailableThumbnailSizes(JpegAvailableThumbnailSizes* out) {
    if (out == nullptr) return CM_INVALID(2972);
    int32_t r = 0;
    if (!mCache[0x43].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x43), 0x70007u, reinterpret_cast<uint8_t*>(&mStorage.mJpegAvailableThumbnailSizes), 2, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(JpegAvailableThumbnailSizes, count), mCache[0x43].count);
    if (mCache[0x43].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(JpegAvailableThumbnailSizes, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mJpegAvailableThumbnailSizes) + i * 8));
        st<uint32_t>(out, offsetof(JpegAvailableThumbnailSizes, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mJpegAvailableThumbnailSizes) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(JpegAvailableThumbnailSizes, count)));
    return r;
}

int32_t CameraMetadata::setJpegMaxSize(int v) {
    mStorage.mJpegMaxSize = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x44), 0x70008u, reinterpret_cast<uint8_t*>(&mStorage.mJpegMaxSize), 1, 1);
}

int32_t CameraMetadata::getJpegMaxSize(int* out) {
    if (out == nullptr) return CM_INVALID(3012);
    int32_t r = 0;
    if (!mCache[0x44].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x44), 0x70008u, reinterpret_cast<uint8_t*>(&mStorage.mJpegMaxSize), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mJpegMaxSize);
    return r;
}

int32_t CameraMetadata::setJpegSize(int v) {
    mStorage.mJpegSize = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x45), 0x70009u, reinterpret_cast<uint8_t*>(&mStorage.mJpegSize), 1, 1);
}

int32_t CameraMetadata::getJpegSize(int* out) {
    if (out == nullptr) return CM_INVALID(3049);
    int32_t r = 0;
    if (!mCache[0x45].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x45), 0x70009u, reinterpret_cast<uint8_t*>(&mStorage.mJpegSize), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mJpegSize);
    return r;
}

int32_t CameraMetadata::setLensAperture(float v) {
    mStorage.mLensAperture = v;
    return setCasheInfo(static_cast<CachedTag>(0x46), 0x80000u, reinterpret_cast<uint8_t*>(&mStorage.mLensAperture), 1, 1);
}

int32_t CameraMetadata::getLensAperture(float* out) {
    if (out == nullptr) return CM_INVALID(3086);
    int32_t r = 0;
    if (!mCache[0x46].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x46), 0x80000u, reinterpret_cast<uint8_t*>(&mStorage.mLensAperture), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mLensAperture;
    return r;
}

int32_t CameraMetadata::setLensFilterDensity(float v) {
    mStorage.mLensFilterDensity = v;
    return setCasheInfo(static_cast<CachedTag>(0x47), 0x80001u, reinterpret_cast<uint8_t*>(&mStorage.mLensFilterDensity), 1, 1);
}

int32_t CameraMetadata::getLensFilterDensity(float* out) {
    if (out == nullptr) return CM_INVALID(3123);
    int32_t r = 0;
    if (!mCache[0x47].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x47), 0x80001u, reinterpret_cast<uint8_t*>(&mStorage.mLensFilterDensity), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mLensFilterDensity;
    return r;
}

int32_t CameraMetadata::setLensFocalLength(float v) {
    mStorage.mLensFocalLength = v;
    return setCasheInfo(static_cast<CachedTag>(0x48), 0x80002u, reinterpret_cast<uint8_t*>(&mStorage.mLensFocalLength), 1, 1);
}

int32_t CameraMetadata::getLensFocalLength(float* out) {
    if (out == nullptr) return CM_INVALID(3160);
    int32_t r = 0;
    if (!mCache[0x48].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x48), 0x80002u, reinterpret_cast<uint8_t*>(&mStorage.mLensFocalLength), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mLensFocalLength;
    return r;
}

int32_t CameraMetadata::setLensFocusDistance(float v) {
    mStorage.mLensFocusDistance = v;
    return setCasheInfo(static_cast<CachedTag>(0x49), 0x80003u, reinterpret_cast<uint8_t*>(&mStorage.mLensFocusDistance), 1, 1);
}

int32_t CameraMetadata::getLensFocusDistance(float* out) {
    if (out == nullptr) return CM_INVALID(3197);
    int32_t r = 0;
    if (!mCache[0x49].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x49), 0x80003u, reinterpret_cast<uint8_t*>(&mStorage.mLensFocusDistance), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mLensFocusDistance;
    return r;
}

int32_t CameraMetadata::setLensOpticalStabilizationMode(LensOpticalStabilizationMode v) {
    mStorage.mLensOpticalStabilizationMode = static_cast<uint8_t>(v);
    mCache[0x4a] = {true, 0x80004u, reinterpret_cast<uint8_t*>(&mStorage.mLensOpticalStabilizationMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensOpticalStabilizationMode(LensOpticalStabilizationMode* out) {
    if (out == nullptr) return CM_INVALID(3234);
    int32_t r = 0;
    if (!mCache[0x4a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4a), 0x80004u, reinterpret_cast<uint8_t*>(&mStorage.mLensOpticalStabilizationMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mLensOpticalStabilizationMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setLensFacing(LensFacing v) {
    mStorage.mLensFacing = static_cast<uint8_t>(v);
    mCache[0x4b] = {true, 0x80005u, reinterpret_cast<uint8_t*>(&mStorage.mLensFacing), 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensFacing(LensFacing* out) {
    if (out == nullptr) return CM_INVALID(3271);
    int32_t r = 0;
    if (!mCache[0x4b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4b), 0x80005u, reinterpret_cast<uint8_t*>(&mStorage.mLensFacing), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mLensFacing;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::getLensPoseRotation(LensPoseRotation* out) {
    if (out == nullptr) return CM_INVALID(3311);
    int32_t r = 0;
    if (!mCache[0x4c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4c), 0x80006u, reinterpret_cast<uint8_t*>(&mStorage.mLensPoseRotation), 4, 1);
        if (r < 0) return r;
    }
    out->w[0] = mStorage.mLensPoseRotation[0];
    out->w[1] = mStorage.mLensPoseRotation[1];
    out->w[2] = mStorage.mLensPoseRotation[2];
    out->w[3] = mStorage.mLensPoseRotation[3];
    return r;
}

int32_t CameraMetadata::getLensPoseTranslation(LensPoseTranslation* out) {
    if (out == nullptr) return CM_INVALID(3353);
    int32_t r = 0;
    if (!mCache[0x4d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4d), 0x80007u, reinterpret_cast<uint8_t*>(&mStorage.mLensPoseTranslation), 3, 1);
        if (r < 0) return r;
    }
    out->w[0] = mStorage.mLensPoseTranslation[0];
    out->w[1] = mStorage.mLensPoseTranslation[1];
    out->w[2] = mStorage.mLensPoseTranslation[2];
    return r;
}

int32_t CameraMetadata::setLensFocusRange(LensFocusRange v) {
    mStorage.mLensFocusRange = v;
    return setCasheInfo(static_cast<CachedTag>(0x4e), 0x80008u, reinterpret_cast<uint8_t*>(&mStorage.mLensFocusRange), 2, 1);
}

int32_t CameraMetadata::getLensFocusRange(LensFocusRange* out) {
    if (out == nullptr) return CM_INVALID(3393);
    int32_t r = 0;
    if (!mCache[0x4e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4e), 0x80008u, reinterpret_cast<uint8_t*>(&mStorage.mLensFocusRange), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mLensFocusRange);
    return r;
}

int32_t CameraMetadata::setLensState(LensState v) {
    mStorage.mLensState = static_cast<uint8_t>(v);
    mCache[0x4f] = {true, 0x80009u, reinterpret_cast<uint8_t*>(&mStorage.mLensState), 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensState(LensState* out) {
    if (out == nullptr) return CM_INVALID(3431);
    int32_t r = 0;
    if (!mCache[0x4f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4f), 0x80009u, reinterpret_cast<uint8_t*>(&mStorage.mLensState), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mLensState;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::getLensIntrinsicCalibration(LensIntrinsicCalibration* out) {
    if (out == nullptr) return CM_INVALID(3472);
    int32_t r = 0;
    if (!mCache[0x50].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x50), 0x8000au, reinterpret_cast<uint8_t*>(&mStorage.mLensIntrinsicCalibration), 5, 1);
        if (r < 0) return r;
    }
    out->w[0] = mStorage.mLensIntrinsicCalibration[0];
    out->w[1] = mStorage.mLensIntrinsicCalibration[1];
    out->w[2] = mStorage.mLensIntrinsicCalibration[2];
    out->w[3] = mStorage.mLensIntrinsicCalibration[3];
    out->w[4] = mStorage.mLensIntrinsicCalibration[4];
    return r;
}

int32_t CameraMetadata::setLensPoseReference(LensPoseReference v) {
    mStorage.mLensPoseReference = static_cast<uint8_t>(v);
    mCache[0x51] = {true, 0x8000cu, reinterpret_cast<uint8_t*>(&mStorage.mLensPoseReference), 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensPoseReference(LensPoseReference* out) {
    if (out == nullptr) return CM_INVALID(3513);
    int32_t r = 0;
    if (!mCache[0x51].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x51), 0x8000cu, reinterpret_cast<uint8_t*>(&mStorage.mLensPoseReference), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mLensPoseReference;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::getLensDistortion(LensDistortion* out) {
    if (out == nullptr) return CM_INVALID(3554);
    int32_t r = 0;
    if (!mCache[0x52].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x52), 0x8000du, reinterpret_cast<uint8_t*>(&mStorage.mLensDistortion), 5, 1);
        if (r < 0) return r;
    }
    out->w[0] = mStorage.mLensDistortion[0];
    out->w[1] = mStorage.mLensDistortion[1];
    out->w[2] = mStorage.mLensDistortion[2];
    out->w[3] = mStorage.mLensDistortion[3];
    out->w[4] = mStorage.mLensDistortion[4];
    return r;
}

int32_t CameraMetadata::setLensInfoAvailableApertures(const LensInfoAvailableApertures* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(LensInfoAvailableApertures, count)) - 1u > 0x3fu) return CM_INVALID(3582);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mLensInfoAvailableApertures) + i * 4, ld<uint32_t>(v, offsetof(LensInfoAvailableApertures, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(LensInfoAvailableApertures, count)));
    return setCasheInfo(static_cast<CachedTag>(0x53), 0x90000u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoAvailableApertures), 1, ld<uint32_t>(v, offsetof(LensInfoAvailableApertures, count)));
}

int32_t CameraMetadata::getLensInfoAvailableApertures(LensInfoAvailableApertures* out) {
    if (out == nullptr) return CM_INVALID(3604);
    int32_t r = 0;
    if (!mCache[0x53].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x53), 0x90000u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoAvailableApertures), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(LensInfoAvailableApertures, count), mCache[0x53].count);
    if (mCache[0x53].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(LensInfoAvailableApertures, entries) + i * 4, mStorage.mLensInfoAvailableApertures[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(LensInfoAvailableApertures, count)));
    return r;
}

int32_t CameraMetadata::setLensInfoAvailableFilterDensities(const LensInfoAvailableFilterDensities* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(LensInfoAvailableFilterDensities, count)) - 1u > 0x3fu) return CM_INVALID(3630);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mLensInfoAvailableFilterDensities) + i * 4, ld<uint32_t>(v, offsetof(LensInfoAvailableFilterDensities, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(LensInfoAvailableFilterDensities, count)));
    return setCasheInfo(static_cast<CachedTag>(0x54), 0x90001u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoAvailableFilterDensities), 1, ld<uint32_t>(v, offsetof(LensInfoAvailableFilterDensities, count)));
}

int32_t CameraMetadata::getLensInfoAvailableFilterDensities(LensInfoAvailableFilterDensities* out) {
    if (out == nullptr) return CM_INVALID(3652);
    int32_t r = 0;
    if (!mCache[0x54].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x54), 0x90001u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoAvailableFilterDensities), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(LensInfoAvailableFilterDensities, count), mCache[0x54].count);
    if (mCache[0x54].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(LensInfoAvailableFilterDensities, entries) + i * 4, mStorage.mLensInfoAvailableFilterDensities[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(LensInfoAvailableFilterDensities, count)));
    return r;
}

int32_t CameraMetadata::setLensInfoAvailableFocalLengths(const LensInfoAvailableFocalLengths* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(LensInfoAvailableFocalLengths, count)) - 1u > 0x3fu) return CM_INVALID(3678);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mLensInfoAvailableFocalLengths) + i * 4, ld<uint32_t>(v, offsetof(LensInfoAvailableFocalLengths, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(LensInfoAvailableFocalLengths, count)));
    return setCasheInfo(static_cast<CachedTag>(0x55), 0x90002u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoAvailableFocalLengths), 1, ld<uint32_t>(v, offsetof(LensInfoAvailableFocalLengths, count)));
}

int32_t CameraMetadata::getLensInfoAvailableFocalLengths(LensInfoAvailableFocalLengths* out) {
    if (out == nullptr) return CM_INVALID(3700);
    int32_t r = 0;
    if (!mCache[0x55].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x55), 0x90002u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoAvailableFocalLengths), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(LensInfoAvailableFocalLengths, count), mCache[0x55].count);
    if (mCache[0x55].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(LensInfoAvailableFocalLengths, entries) + i * 4, mStorage.mLensInfoAvailableFocalLengths[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(LensInfoAvailableFocalLengths, count)));
    return r;
}

int32_t CameraMetadata::setLensInfoAvailableOpticalStabilization(const LensInfoAvailableOpticalStabilization* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(LensInfoAvailableOpticalStabilization, count)) - 1u > 1u) return CM_INVALID(3726);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mLensInfoAvailableOpticalStabilization) + i, ld<uint8_t>(v, offsetof(LensInfoAvailableOpticalStabilization, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(LensInfoAvailableOpticalStabilization, count)));
    return setCasheInfo(static_cast<CachedTag>(0x56), 0x90003u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoAvailableOpticalStabilization), 1, ld<uint32_t>(v, offsetof(LensInfoAvailableOpticalStabilization, count)));
}

int32_t CameraMetadata::getLensInfoAvailableOpticalStabilization(LensInfoAvailableOpticalStabilization* out) {
    if (out == nullptr) return CM_INVALID(3748);
    int32_t r = 0;
    if (!mCache[0x56].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x56), 0x90003u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoAvailableOpticalStabilization), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(LensInfoAvailableOpticalStabilization, count), mCache[0x56].count);
    if (mCache[0x56].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(LensInfoAvailableOpticalStabilization, entries) + i * 4, mStorage.mLensInfoAvailableOpticalStabilization[i]);
        st<uint8_t>(out, offsetof(LensInfoAvailableOpticalStabilization, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(LensInfoAvailableOpticalStabilization, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(LensInfoAvailableOpticalStabilization, count)));
    return r;
}

int32_t CameraMetadata::setLensInfoHyperfocalDistance(float v) {
    mStorage.mLensInfoHyperfocalDistance = v;
    return setCasheInfo(static_cast<CachedTag>(0x57), 0x90004u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoHyperfocalDistance), 1, 1);
}

int32_t CameraMetadata::getLensInfoHyperfocalDistance(float* out) {
    if (out == nullptr) return CM_INVALID(3787);
    int32_t r = 0;
    if (!mCache[0x57].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x57), 0x90004u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoHyperfocalDistance), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mLensInfoHyperfocalDistance;
    return r;
}

int32_t CameraMetadata::setLensInfoMinimumFocusDistance(float v) {
    mStorage.mLensInfoMinimumFocusDistance = v;
    return setCasheInfo(static_cast<CachedTag>(0x58), 0x90005u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoMinimumFocusDistance), 1, 1);
}

int32_t CameraMetadata::getLensInfoMinimumFocusDistance(float* out) {
    if (out == nullptr) return CM_INVALID(3824);
    int32_t r = 0;
    if (!mCache[0x58].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x58), 0x90005u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoMinimumFocusDistance), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mLensInfoMinimumFocusDistance;
    return r;
}

int32_t CameraMetadata::setLensInfoShadingMapSize(ImageSize v) {
    mStorage.mLensInfoShadingMapSize = v;
    return setCasheInfo(static_cast<CachedTag>(0x59), 0x90006u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoShadingMapSize), 2, 1);
}

int32_t CameraMetadata::getLensInfoShadingMapSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(3862);
    int32_t r = 0;
    if (!mCache[0x59].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x59), 0x90006u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoShadingMapSize), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mLensInfoShadingMapSize);
    return r;
}

int32_t CameraMetadata::setLensInfoFocusDistanceCalibration(LensInfoFocusDistanceCalibration v) {
    mStorage.mLensInfoFocusDistanceCalibration = static_cast<uint8_t>(v);
    mCache[0x5a] = {true, 0x90007u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoFocusDistanceCalibration), 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensInfoFocusDistanceCalibration(LensInfoFocusDistanceCalibration* out) {
    if (out == nullptr) return CM_INVALID(3900);
    int32_t r = 0;
    if (!mCache[0x5a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5a), 0x90007u, reinterpret_cast<uint8_t*>(&mStorage.mLensInfoFocusDistanceCalibration), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mLensInfoFocusDistanceCalibration;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setNoiseReductionMode(NoiseReductionMode v) {
    mStorage.mNoiseReductionMode = static_cast<uint8_t>(v);
    mCache[0x5b] = {true, 0xa0000u, reinterpret_cast<uint8_t*>(&mStorage.mNoiseReductionMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getNoiseReductionMode(NoiseReductionMode* out) {
    if (out == nullptr) return CM_INVALID(3937);
    int32_t r = 0;
    if (!mCache[0x5b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5b), 0xa0000u, reinterpret_cast<uint8_t*>(&mStorage.mNoiseReductionMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mNoiseReductionMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setNoiseReductionStrength(unsigned char v) {
    mStorage.mNoiseReductionStrength = static_cast<uint8_t>(v);
    mCache[0x5c] = {true, 0xa0001u, reinterpret_cast<uint8_t*>(&mStorage.mNoiseReductionStrength), 1, 1};
    return 0;
}

int32_t CameraMetadata::getNoiseReductionStrength(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(3974);
    int32_t r = 0;
    if (!mCache[0x5c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5c), 0xa0001u, reinterpret_cast<uint8_t*>(&mStorage.mNoiseReductionStrength), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mNoiseReductionStrength);
    return r;
}

int32_t CameraMetadata::setNoiseReductionAvailableNoiseReductionMode(const NoiseReductionAvailableNoiseReductionMode* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(NoiseReductionAvailableNoiseReductionMode, count)) - 1u > 4u) return CM_INVALID(3998);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mNoiseReductionAvailableNoiseReductionMode) + i, ld<uint8_t>(v, offsetof(NoiseReductionAvailableNoiseReductionMode, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(NoiseReductionAvailableNoiseReductionMode, count)));
    return setCasheInfo(static_cast<CachedTag>(0x5d), 0xa0002u, reinterpret_cast<uint8_t*>(&mStorage.mNoiseReductionAvailableNoiseReductionMode), 1, ld<uint32_t>(v, offsetof(NoiseReductionAvailableNoiseReductionMode, count)));
}

int32_t CameraMetadata::getNoiseReductionAvailableNoiseReductionMode(NoiseReductionAvailableNoiseReductionMode* out) {
    if (out == nullptr) return CM_INVALID(4020);
    int32_t r = 0;
    if (!mCache[0x5d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5d), 0xa0002u, reinterpret_cast<uint8_t*>(&mStorage.mNoiseReductionAvailableNoiseReductionMode), 1, 5);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(NoiseReductionAvailableNoiseReductionMode, count), mCache[0x5d].count);
    if (mCache[0x5d].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(NoiseReductionAvailableNoiseReductionMode, entries) + i * 4, mStorage.mNoiseReductionAvailableNoiseReductionMode[i]);
        st<uint8_t>(out, offsetof(NoiseReductionAvailableNoiseReductionMode, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(NoiseReductionAvailableNoiseReductionMode, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(NoiseReductionAvailableNoiseReductionMode, count)));
    return r;
}

int32_t CameraMetadata::setRequestId(int v) {
    mStorage.mRequestId = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x5e), 0xc0001u, reinterpret_cast<uint8_t*>(&mStorage.mRequestId), 1, 1);
}

int32_t CameraMetadata::getRequestId(int* out) {
    if (out == nullptr) return CM_INVALID(4059);
    int32_t r = 0;
    if (!mCache[0x5e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5e), 0xc0001u, reinterpret_cast<uint8_t*>(&mStorage.mRequestId), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mRequestId);
    return r;
}

int32_t CameraMetadata::setRequestMetadataMode(RequestMetadataMode v) {
    mStorage.mRequestMetadataMode = static_cast<uint8_t>(v);
    mCache[0x5f] = {true, 0xc0003u, reinterpret_cast<uint8_t*>(&mStorage.mRequestMetadataMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getRequestMetadataMode(RequestMetadataMode* out) {
    if (out == nullptr) return CM_INVALID(4096);
    int32_t r = 0;
    if (!mCache[0x5f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5f), 0xc0003u, reinterpret_cast<uint8_t*>(&mStorage.mRequestMetadataMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mRequestMetadataMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setRequestMaxNumOutputStreams(RequestMaxNumOutputStreams v) {
    mStorage.mRequestMaxNumOutputStreams = v;
    return setCasheInfo(static_cast<CachedTag>(0x60), 0xc0006u, reinterpret_cast<uint8_t*>(&mStorage.mRequestMaxNumOutputStreams), 3, 1);
}

int32_t CameraMetadata::getRequestMaxNumOutputStreams(RequestMaxNumOutputStreams* out) {
    if (out == nullptr) return CM_INVALID(4135);
    int32_t r = 0;
    if (!mCache[0x60].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x60), 0xc0006u, reinterpret_cast<uint8_t*>(&mStorage.mRequestMaxNumOutputStreams), 3, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mRequestMaxNumOutputStreams);
    return r;
}

int32_t CameraMetadata::setRequestMaxNumInputStreams(int v) {
    mStorage.mRequestMaxNumInputStreams = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x61), 0xc0008u, reinterpret_cast<uint8_t*>(&mStorage.mRequestMaxNumInputStreams), 1, 1);
}

int32_t CameraMetadata::getRequestMaxNumInputStreams(int* out) {
    if (out == nullptr) return CM_INVALID(4174);
    int32_t r = 0;
    if (!mCache[0x61].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x61), 0xc0008u, reinterpret_cast<uint8_t*>(&mStorage.mRequestMaxNumInputStreams), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mRequestMaxNumInputStreams);
    return r;
}

int32_t CameraMetadata::setRequestPipelineDepth(unsigned char v) {
    mStorage.mRequestPipelineDepth = static_cast<uint8_t>(v);
    mCache[0x62] = {true, 0xc0009u, reinterpret_cast<uint8_t*>(&mStorage.mRequestPipelineDepth), 1, 1};
    return 0;
}

int32_t CameraMetadata::getRequestPipelineDepth(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(4211);
    int32_t r = 0;
    if (!mCache[0x62].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x62), 0xc0009u, reinterpret_cast<uint8_t*>(&mStorage.mRequestPipelineDepth), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mRequestPipelineDepth);
    return r;
}

int32_t CameraMetadata::setRequestPipelineMaxDepth(unsigned char v) {
    mStorage.mRequestPipelineMaxDepth = static_cast<uint8_t>(v);
    mCache[0x63] = {true, 0xc000au, reinterpret_cast<uint8_t*>(&mStorage.mRequestPipelineMaxDepth), 1, 1};
    return 0;
}

int32_t CameraMetadata::getRequestPipelineMaxDepth(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(4248);
    int32_t r = 0;
    if (!mCache[0x63].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x63), 0xc000au, reinterpret_cast<uint8_t*>(&mStorage.mRequestPipelineMaxDepth), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mRequestPipelineMaxDepth);
    return r;
}

int32_t CameraMetadata::setRequestPartialResultCount(int v) {
    mStorage.mRequestPartialResultCount = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x64), 0xc000bu, reinterpret_cast<uint8_t*>(&mStorage.mRequestPartialResultCount), 1, 1);
}

int32_t CameraMetadata::getRequestPartialResultCount(int* out) {
    if (out == nullptr) return CM_INVALID(4285);
    int32_t r = 0;
    if (!mCache[0x64].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x64), 0xc000bu, reinterpret_cast<uint8_t*>(&mStorage.mRequestPartialResultCount), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mRequestPartialResultCount);
    return r;
}

int32_t CameraMetadata::setRequestAvailableCapabilities(const RequestAvailableCapabilities* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(RequestAvailableCapabilities, count)) - 1u > 0xcu) return CM_INVALID(4309);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mRequestAvailableCapabilities) + i, ld<uint8_t>(v, offsetof(RequestAvailableCapabilities, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(RequestAvailableCapabilities, count)));
    return setCasheInfo(static_cast<CachedTag>(0x65), 0xc000cu, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableCapabilities), 1, ld<uint32_t>(v, offsetof(RequestAvailableCapabilities, count)));
}

int32_t CameraMetadata::getRequestAvailableCapabilities(RequestAvailableCapabilities* out) {
    if (out == nullptr) return CM_INVALID(4331);
    int32_t r = 0;
    if (!mCache[0x65].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x65), 0xc000cu, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableCapabilities), 1, 0xd);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(RequestAvailableCapabilities, count), mCache[0x65].count);
    if (mCache[0x65].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(RequestAvailableCapabilities, entries) + i * 4, mStorage.mRequestAvailableCapabilities[i]);
        st<uint8_t>(out, offsetof(RequestAvailableCapabilities, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(RequestAvailableCapabilities, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(RequestAvailableCapabilities, count)));
    return r;
}

int32_t CameraMetadata::setRequestAvailableRequestKeys(const AvailableRequestKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(AvailableRequestKeys, count)) - 1u > 0x62u) return CM_INVALID(4357);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mRequestAvailableRequestKeys) + i * 4, ld<uint32_t>(v, offsetof(AvailableRequestKeys, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(AvailableRequestKeys, count)));
    return setCasheInfo(static_cast<CachedTag>(0x66), 0xc000du, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableRequestKeys), 1, ld<uint32_t>(v, offsetof(AvailableRequestKeys, count)));
}

int32_t CameraMetadata::getRequestAvailableRequestKeys(AvailableRequestKeys* out) {
    if (out == nullptr) return CM_INVALID(4379);
    int32_t r = 0;
    if (!mCache[0x66].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x66), 0xc000du, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableRequestKeys), 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(AvailableRequestKeys, count), mCache[0x66].count);
    if (mCache[0x66].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(AvailableRequestKeys, entries) + i * 4, mStorage.mRequestAvailableRequestKeys[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(AvailableRequestKeys, count)));
    return r;
}

int32_t CameraMetadata::setRequestAvailableResultKeys(const AvailableResultKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(AvailableResultKeys, count)) - 1u > 0x62u) return CM_INVALID(4405);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mRequestAvailableResultKeys) + i * 4, ld<uint32_t>(v, offsetof(AvailableResultKeys, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(AvailableResultKeys, count)));
    return setCasheInfo(static_cast<CachedTag>(0x67), 0xc000eu, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableResultKeys), 1, ld<uint32_t>(v, offsetof(AvailableResultKeys, count)));
}

int32_t CameraMetadata::getRequestAvailableResultKeys(AvailableResultKeys* out) {
    if (out == nullptr) return CM_INVALID(4427);
    int32_t r = 0;
    if (!mCache[0x67].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x67), 0xc000eu, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableResultKeys), 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(AvailableResultKeys, count), mCache[0x67].count);
    if (mCache[0x67].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(AvailableResultKeys, entries) + i * 4, mStorage.mRequestAvailableResultKeys[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(AvailableResultKeys, count)));
    return r;
}

int32_t CameraMetadata::setRequestAvailableCharacteristicsKeys(const AvailableStaticKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(AvailableStaticKeys, count)) - 1u > 0x62u) return CM_INVALID(4453);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mRequestAvailableCharacteristicsKeys) + i * 4, ld<uint32_t>(v, offsetof(AvailableStaticKeys, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(AvailableStaticKeys, count)));
    return setCasheInfo(static_cast<CachedTag>(0x68), 0xc000fu, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableCharacteristicsKeys), 1, ld<uint32_t>(v, offsetof(AvailableStaticKeys, count)));
}

int32_t CameraMetadata::getRequestAvailableCharacteristicsKeys(AvailableStaticKeys* out) {
    if (out == nullptr) return CM_INVALID(4475);
    int32_t r = 0;
    if (!mCache[0x68].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x68), 0xc000fu, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableCharacteristicsKeys), 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(AvailableStaticKeys, count), mCache[0x68].count);
    if (mCache[0x68].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(AvailableStaticKeys, entries) + i * 4, mStorage.mRequestAvailableCharacteristicsKeys[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(AvailableStaticKeys, count)));
    return r;
}

int32_t CameraMetadata::setRequestAvailableSessionKeys(const AvailableSessionKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(AvailableSessionKeys, count)) - 1u > 0x62u) return CM_INVALID(4501);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mRequestAvailableSessionKeys) + i * 4, ld<uint32_t>(v, offsetof(AvailableSessionKeys, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(AvailableSessionKeys, count)));
    return setCasheInfo(static_cast<CachedTag>(0x69), 0xc0010u, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableSessionKeys), 1, ld<uint32_t>(v, offsetof(AvailableSessionKeys, count)));
}

int32_t CameraMetadata::getRequestAvailableSessionKeys(AvailableSessionKeys* out) {
    if (out == nullptr) return CM_INVALID(4523);
    int32_t r = 0;
    if (!mCache[0x69].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x69), 0xc0010u, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailableSessionKeys), 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(AvailableSessionKeys, count), mCache[0x69].count);
    if (mCache[0x69].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(AvailableSessionKeys, entries) + i * 4, mStorage.mRequestAvailableSessionKeys[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(AvailableSessionKeys, count)));
    return r;
}

int32_t CameraMetadata::setRequestAvailablePhysicalCameraRequestKeys(const AvailablePhysicalCameraRequestKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(AvailablePhysicalCameraRequestKeys, count)) - 1u > 0x62u) return CM_INVALID(4549);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mRequestAvailablePhysicalCameraRequestKeys) + i * 4, ld<uint32_t>(v, offsetof(AvailablePhysicalCameraRequestKeys, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(AvailablePhysicalCameraRequestKeys, count)));
    return setCasheInfo(static_cast<CachedTag>(0x6a), 0xc0011u, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailablePhysicalCameraRequestKeys), 1, ld<uint32_t>(v, offsetof(AvailablePhysicalCameraRequestKeys, count)));
}

int32_t CameraMetadata::getRequestAvailablePhysicalCameraRequestKeys(AvailablePhysicalCameraRequestKeys* out) {
    if (out == nullptr) return CM_INVALID(4571);
    int32_t r = 0;
    if (!mCache[0x6a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6a), 0xc0011u, reinterpret_cast<uint8_t*>(&mStorage.mRequestAvailablePhysicalCameraRequestKeys), 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(AvailablePhysicalCameraRequestKeys, count), mCache[0x6a].count);
    if (mCache[0x6a].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(AvailablePhysicalCameraRequestKeys, entries) + i * 4, mStorage.mRequestAvailablePhysicalCameraRequestKeys[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(AvailablePhysicalCameraRequestKeys, count)));
    return r;
}

int32_t CameraMetadata::setScalerCropRegion(Rectangle v) {
    mStorage.mScalerCropRegion = v;
    return setCasheInfo(static_cast<CachedTag>(0x6b), 0xd0000u, reinterpret_cast<uint8_t*>(&mStorage.mScalerCropRegion), 4, 1);
}

int32_t CameraMetadata::getScalerCropRegion(Rectangle* out) {
    if (out == nullptr) return CM_INVALID(4613);
    int32_t r = 0;
    if (!mCache[0x6b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6b), 0xd0000u, reinterpret_cast<uint8_t*>(&mStorage.mScalerCropRegion), 4, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mScalerCropRegion);
    return r;
}

int32_t CameraMetadata::setScalerAvailableMaxDigitalZoom(float v) {
    mStorage.mScalerAvailableMaxDigitalZoom = v;
    return setCasheInfo(static_cast<CachedTag>(0x6c), 0xd0004u, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableMaxDigitalZoom), 1, 1);
}

int32_t CameraMetadata::getScalerAvailableMaxDigitalZoom(float* out) {
    if (out == nullptr) return CM_INVALID(4653);
    int32_t r = 0;
    if (!mCache[0x6c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6c), 0xd0004u, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableMaxDigitalZoom), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mScalerAvailableMaxDigitalZoom;
    return r;
}

int32_t CameraMetadata::setScalerAvailableInputOutputFormatsMap(int v) {
    mStorage.mScalerAvailableInputOutputFormatsMap = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x6d), 0xd0009u, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableInputOutputFormatsMap), 1, 1);
}

int32_t CameraMetadata::getScalerAvailableInputOutputFormatsMap(int* out) {
    if (out == nullptr) return CM_INVALID(4690);
    int32_t r = 0;
    if (!mCache[0x6d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6d), 0xd0009u, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableInputOutputFormatsMap), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mScalerAvailableInputOutputFormatsMap);
    return r;
}

int32_t CameraMetadata::setScalerAvailableStreamConfigurations(const ScalerAvailableStreamConfiguration* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ScalerAvailableStreamConfiguration, count)) - 1u > 0x3fu) return CM_INVALID(4714);
    uint32_t i = 0;
    do {
        mStorage.mScalerAvailableStreamConfigurations[i][0] = ld<uint32_t>(v, offsetof(ScalerAvailableStreamConfiguration, entries) + i * 0x10);
        mStorage.mScalerAvailableStreamConfigurations[i][1] = ld<uint32_t>(v, offsetof(ScalerAvailableStreamConfiguration, entries) + 4 + i * 0x10);
        mStorage.mScalerAvailableStreamConfigurations[i][2] = ld<uint32_t>(v, offsetof(ScalerAvailableStreamConfiguration, entries) + 8 + i * 0x10);
        mStorage.mScalerAvailableStreamConfigurations[i][3] = ld<uint32_t>(v, offsetof(ScalerAvailableStreamConfiguration, entries) + 0xc + i * 0x10);
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ScalerAvailableStreamConfiguration, count)));
    return setCasheInfo(static_cast<CachedTag>(0x6e), 0xd000au, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableStreamConfigurations), 4, ld<uint32_t>(v, offsetof(ScalerAvailableStreamConfiguration, count)));
}

int32_t CameraMetadata::getScalerAvailableStreamConfigurations(ScalerAvailableStreamConfiguration* out) {
    if (out == nullptr) return CM_INVALID(4739);
    int32_t r = 0;
    if (!mCache[0x6e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6e), 0xd000au, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableStreamConfigurations), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ScalerAvailableStreamConfiguration, count), mCache[0x6e].count);
    if (mCache[0x6e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(ScalerAvailableStreamConfiguration, entries) + i * 0x10, mStorage.mScalerAvailableStreamConfigurations[i][0]);
        st<uint32_t>(out, offsetof(ScalerAvailableStreamConfiguration, entries) + 4 + i * 0x10, mStorage.mScalerAvailableStreamConfigurations[i][1]);
        st<uint32_t>(out, offsetof(ScalerAvailableStreamConfiguration, entries) + 8 + i * 0x10, mStorage.mScalerAvailableStreamConfigurations[i][2]);
        st<uint32_t>(out, offsetof(ScalerAvailableStreamConfiguration, entries) + 0xc + i * 0x10, mStorage.mScalerAvailableStreamConfigurations[i][3]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ScalerAvailableStreamConfiguration, count)));
    return r;
}

int32_t CameraMetadata::setScalerAvailableMinFrameDurations(const ScalerAvailableMinFrameDurations* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, count)) - 1u > 0x3fu) return CM_INVALID(4768);
    uint32_t i = 0;
    do {
        mStorage.mScalerAvailableMinFrameDurations[i][0] = ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, entries) + i * 0x20);
        mStorage.mScalerAvailableMinFrameDurations[i][1] = 0;
        mStorage.mScalerAvailableMinFrameDurations[i][2] = ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, entries) + 8 + i * 0x20);
        mStorage.mScalerAvailableMinFrameDurations[i][3] = ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, entries) + 0xc + i * 0x20);
        mStorage.mScalerAvailableMinFrameDurations[i][4] = ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, entries) + 0x10 + i * 0x20);
        mStorage.mScalerAvailableMinFrameDurations[i][5] = ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, entries) + 0x14 + i * 0x20);
        mStorage.mScalerAvailableMinFrameDurations[i][6] = ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, entries) + 0x18 + i * 0x20);
        mStorage.mScalerAvailableMinFrameDurations[i][7] = ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, entries) + 0x1c + i * 0x20);
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, count)));
    return setCasheInfo(static_cast<CachedTag>(0x6f), 0xd000bu, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableMinFrameDurations), 4, ld<uint32_t>(v, offsetof(ScalerAvailableMinFrameDurations, count)));
}

int32_t CameraMetadata::getScalerAvailableMinFrameDurations(ScalerAvailableMinFrameDurations* out) {
    if (out == nullptr) return CM_INVALID(4793);
    int32_t r = 0;
    if (!mCache[0x6f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6f), 0xd000bu, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableMinFrameDurations), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, count), mCache[0x6f].count);
    if (mCache[0x6f].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, entries) + i * 0x20, mStorage.mScalerAvailableMinFrameDurations[i][0]);
        st<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, entries) + 8 + i * 0x20, mStorage.mScalerAvailableMinFrameDurations[i][2]);
        st<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, entries) + 0xc + i * 0x20, mStorage.mScalerAvailableMinFrameDurations[i][3]);
        st<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, entries) + 0x10 + i * 0x20, mStorage.mScalerAvailableMinFrameDurations[i][4]);
        st<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, entries) + 0x14 + i * 0x20, mStorage.mScalerAvailableMinFrameDurations[i][5]);
        st<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, entries) + 0x18 + i * 0x20, mStorage.mScalerAvailableMinFrameDurations[i][6]);
        st<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, entries) + 0x1c + i * 0x20, mStorage.mScalerAvailableMinFrameDurations[i][7]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ScalerAvailableMinFrameDurations, count)));
    return r;
}

int32_t CameraMetadata::setScalerAvailableStallDurations(const ScalerAvailableStallDurations* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, count)) - 1u > 0x3fu) return CM_INVALID(4822);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + i * 32, ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, entries) + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 4 + i * 32, 0);
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 8 + i * 32, ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, entries) + 8 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 12 + i * 32, ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, entries) + 0xc + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 16 + i * 32, ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, entries) + 0x10 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 20 + i * 32, ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, entries) + 0x14 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 24 + i * 32, ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, entries) + 0x18 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 28 + i * 32, ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, entries) + 0x1c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, count)));
    return setCasheInfo(static_cast<CachedTag>(0x70), 0xd000cu, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableStallDurations), 4, ld<uint32_t>(v, offsetof(ScalerAvailableStallDurations, count)));
}

int32_t CameraMetadata::getScalerAvailableStallDurations(ScalerAvailableStallDurations* out) {
    if (out == nullptr) return CM_INVALID(4847);
    int32_t r = 0;
    if (!mCache[0x70].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x70), 0xd000cu, reinterpret_cast<uint8_t*>(&mStorage.mScalerAvailableStallDurations), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ScalerAvailableStallDurations, count), mCache[0x70].count);
    if (mCache[0x70].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(ScalerAvailableStallDurations, entries) + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + i * 32));
        st<uint32_t>(out, offsetof(ScalerAvailableStallDurations, entries) + 8 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 8 + i * 32));
        st<uint32_t>(out, offsetof(ScalerAvailableStallDurations, entries) + 0xc + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 12 + i * 32));
        st<uint32_t>(out, offsetof(ScalerAvailableStallDurations, entries) + 0x10 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 16 + i * 32));
        st<uint32_t>(out, offsetof(ScalerAvailableStallDurations, entries) + 0x14 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 20 + i * 32));
        st<uint32_t>(out, offsetof(ScalerAvailableStallDurations, entries) + 0x18 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 24 + i * 32));
        st<uint32_t>(out, offsetof(ScalerAvailableStallDurations, entries) + 0x1c + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mScalerAvailableStallDurations) + 28 + i * 32));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ScalerAvailableStallDurations, count)));
    return r;
}

int32_t CameraMetadata::setScalerCroppingType(ScalerCroppingType v) {
    mStorage.mScalerCroppingType = static_cast<uint8_t>(v);
    mCache[0x71] = {true, 0xd000du, reinterpret_cast<uint8_t*>(&mStorage.mScalerCroppingType), 1, 1};
    return 0;
}

int32_t CameraMetadata::getScalerCroppingType(ScalerCroppingType* out) {
    if (out == nullptr) return CM_INVALID(4889);
    int32_t r = 0;
    if (!mCache[0x71].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x71), 0xd000du, reinterpret_cast<uint8_t*>(&mStorage.mScalerCroppingType), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mScalerCroppingType;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSensorExposureTime(long long v) {
    mStorage.mSensorExposureTime = v;
    return setCasheInfo(static_cast<CachedTag>(0x72), 0xe0000u, reinterpret_cast<uint8_t*>(&mStorage.mSensorExposureTime), 1, 1);
}

int32_t CameraMetadata::getSensorExposureTime(long long* out) {
    if (out == nullptr) return CM_INVALID(4926);
    int32_t r = 0;
    if (!mCache[0x72].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x72), 0xe0000u, reinterpret_cast<uint8_t*>(&mStorage.mSensorExposureTime), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorExposureTime);
    return r;
}

int32_t CameraMetadata::setSensorFrameDuration(long long v) {
    mStorage.mSensorFrameDuration = v;
    return setCasheInfo(static_cast<CachedTag>(0x73), 0xe0001u, reinterpret_cast<uint8_t*>(&mStorage.mSensorFrameDuration), 1, 1);
}

int32_t CameraMetadata::getSensorFrameDuration(long long* out) {
    if (out == nullptr) return CM_INVALID(4963);
    int32_t r = 0;
    if (!mCache[0x73].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x73), 0xe0001u, reinterpret_cast<uint8_t*>(&mStorage.mSensorFrameDuration), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorFrameDuration);
    return r;
}

int32_t CameraMetadata::setSensorSensitivity(int v) {
    mStorage.mSensorSensitivity = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x74), 0xe0002u, reinterpret_cast<uint8_t*>(&mStorage.mSensorSensitivity), 1, 1);
}

int32_t CameraMetadata::getSensorSensitivity(int* out) {
    if (out == nullptr) return CM_INVALID(5000);
    int32_t r = 0;
    if (!mCache[0x74].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x74), 0xe0002u, reinterpret_cast<uint8_t*>(&mStorage.mSensorSensitivity), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSensorSensitivity);
    return r;
}

int32_t CameraMetadata::setSensorReferenceIlluminant1(SensorReferenceIlluminant1 v) {
    mStorage.mSensorReferenceIlluminant1 = static_cast<uint8_t>(v);
    mCache[0x75] = {true, 0xe0003u, reinterpret_cast<uint8_t*>(&mStorage.mSensorReferenceIlluminant1), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorReferenceIlluminant1(SensorReferenceIlluminant1* out) {
    if (out == nullptr) return CM_INVALID(5037);
    int32_t r = 0;
    if (!mCache[0x75].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x75), 0xe0003u, reinterpret_cast<uint8_t*>(&mStorage.mSensorReferenceIlluminant1), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSensorReferenceIlluminant1;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSensorReferenceIlluminant2(unsigned char v) {
    mStorage.mSensorReferenceIlluminant2 = static_cast<uint8_t>(v);
    mCache[0x76] = {true, 0xe0004u, reinterpret_cast<uint8_t*>(&mStorage.mSensorReferenceIlluminant2), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorReferenceIlluminant2(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(5074);
    int32_t r = 0;
    if (!mCache[0x76].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x76), 0xe0004u, reinterpret_cast<uint8_t*>(&mStorage.mSensorReferenceIlluminant2), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mSensorReferenceIlluminant2);
    return r;
}

int32_t CameraMetadata::setSensorCalibrationTransform1(const SensorCalibrationTransform1* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorCalibrationTransform1, count)) < 9) return CM_INVALID(5098);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorCalibrationTransform1) + i * 8, ld<uint32_t>(v, offsetof(SensorCalibrationTransform1, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorCalibrationTransform1) + 4 + i * 8, ld<uint32_t>(v, offsetof(SensorCalibrationTransform1, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorCalibrationTransform1, count)));
    return setCasheInfo(static_cast<CachedTag>(0x77), 0xe0005u, reinterpret_cast<uint8_t*>(&mStorage.mSensorCalibrationTransform1), 1, ld<uint32_t>(v, offsetof(SensorCalibrationTransform1, count)));
}

int32_t CameraMetadata::getSensorCalibrationTransform1(SensorCalibrationTransform1* out) {
    if (out == nullptr) return CM_INVALID(5121);
    int32_t r = 0;
    if (!mCache[0x77].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x77), 0xe0005u, reinterpret_cast<uint8_t*>(&mStorage.mSensorCalibrationTransform1), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorCalibrationTransform1, count), mCache[0x77].count);
    if (mCache[0x77].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorCalibrationTransform1, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorCalibrationTransform1) + i * 8));
        st<uint32_t>(out, offsetof(SensorCalibrationTransform1, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorCalibrationTransform1) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorCalibrationTransform1, count)));
    return r;
}

int32_t CameraMetadata::setSensorCalibrationTransform2(const SensorCalibrationTransform2* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorCalibrationTransform2, count)) < 9) return CM_INVALID(5148);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorCalibrationTransform2) + i * 8, ld<uint32_t>(v, offsetof(SensorCalibrationTransform2, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorCalibrationTransform2) + 4 + i * 8, ld<uint32_t>(v, offsetof(SensorCalibrationTransform2, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorCalibrationTransform2, count)));
    return setCasheInfo(static_cast<CachedTag>(0x78), 0xe0006u, reinterpret_cast<uint8_t*>(&mStorage.mSensorCalibrationTransform2), 1, ld<uint32_t>(v, offsetof(SensorCalibrationTransform2, count)));
}

int32_t CameraMetadata::getSensorCalibrationTransform2(SensorCalibrationTransform2* out) {
    if (out == nullptr) return CM_INVALID(5171);
    int32_t r = 0;
    if (!mCache[0x78].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x78), 0xe0006u, reinterpret_cast<uint8_t*>(&mStorage.mSensorCalibrationTransform2), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorCalibrationTransform2, count), mCache[0x78].count);
    if (mCache[0x78].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorCalibrationTransform2, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorCalibrationTransform2) + i * 8));
        st<uint32_t>(out, offsetof(SensorCalibrationTransform2, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorCalibrationTransform2) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorCalibrationTransform2, count)));
    return r;
}

int32_t CameraMetadata::setSensorColorTransform1(const SensorColorTransform1* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorColorTransform1, count)) < 9) return CM_INVALID(5198);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorColorTransform1) + i * 8, ld<uint32_t>(v, offsetof(SensorColorTransform1, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorColorTransform1) + 4 + i * 8, ld<uint32_t>(v, offsetof(SensorColorTransform1, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorColorTransform1, count)));
    return setCasheInfo(static_cast<CachedTag>(0x79), 0xe0007u, reinterpret_cast<uint8_t*>(&mStorage.mSensorColorTransform1), 1, ld<uint32_t>(v, offsetof(SensorColorTransform1, count)));
}

int32_t CameraMetadata::getSensorColorTransform1(SensorColorTransform1* out) {
    if (out == nullptr) return CM_INVALID(5221);
    int32_t r = 0;
    if (!mCache[0x79].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x79), 0xe0007u, reinterpret_cast<uint8_t*>(&mStorage.mSensorColorTransform1), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorColorTransform1, count), mCache[0x79].count);
    if (mCache[0x79].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorColorTransform1, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorColorTransform1) + i * 8));
        st<uint32_t>(out, offsetof(SensorColorTransform1, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorColorTransform1) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorColorTransform1, count)));
    return r;
}

int32_t CameraMetadata::setSensorColorTransform2(const SensorColorTransform2* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorColorTransform2, count)) < 9) return CM_INVALID(5248);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorColorTransform2) + i * 8, ld<uint32_t>(v, offsetof(SensorColorTransform2, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorColorTransform2) + 4 + i * 8, ld<uint32_t>(v, offsetof(SensorColorTransform2, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorColorTransform2, count)));
    return setCasheInfo(static_cast<CachedTag>(0x7a), 0xe0008u, reinterpret_cast<uint8_t*>(&mStorage.mSensorColorTransform2), 1, ld<uint32_t>(v, offsetof(SensorColorTransform2, count)));
}

int32_t CameraMetadata::getSensorColorTransform2(SensorColorTransform2* out) {
    if (out == nullptr) return CM_INVALID(5271);
    int32_t r = 0;
    if (!mCache[0x7a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7a), 0xe0008u, reinterpret_cast<uint8_t*>(&mStorage.mSensorColorTransform2), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorColorTransform2, count), mCache[0x7a].count);
    if (mCache[0x7a].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorColorTransform2, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorColorTransform2) + i * 8));
        st<uint32_t>(out, offsetof(SensorColorTransform2, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorColorTransform2) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorColorTransform2, count)));
    return r;
}

int32_t CameraMetadata::setSensorForwardMatrix1(const SensorForwardMatrix1* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorForwardMatrix1, count)) < 9) return CM_INVALID(5298);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorForwardMatrix1) + i * 8, ld<uint32_t>(v, offsetof(SensorForwardMatrix1, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorForwardMatrix1) + 4 + i * 8, ld<uint32_t>(v, offsetof(SensorForwardMatrix1, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorForwardMatrix1, count)));
    return setCasheInfo(static_cast<CachedTag>(0x7b), 0xe0009u, reinterpret_cast<uint8_t*>(&mStorage.mSensorForwardMatrix1), 1, ld<uint32_t>(v, offsetof(SensorForwardMatrix1, count)));
}

int32_t CameraMetadata::getSensorForwardMatrix1(SensorForwardMatrix1* out) {
    if (out == nullptr) return CM_INVALID(5321);
    int32_t r = 0;
    if (!mCache[0x7b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7b), 0xe0009u, reinterpret_cast<uint8_t*>(&mStorage.mSensorForwardMatrix1), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorForwardMatrix1, count), mCache[0x7b].count);
    if (mCache[0x7b].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorForwardMatrix1, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorForwardMatrix1) + i * 8));
        st<uint32_t>(out, offsetof(SensorForwardMatrix1, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorForwardMatrix1) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorForwardMatrix1, count)));
    return r;
}

int32_t CameraMetadata::setSensorForwardMatrix2(const SensorForwardMatrix2* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorForwardMatrix2, count)) < 9) return CM_INVALID(5348);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorForwardMatrix2) + i * 8, ld<uint32_t>(v, offsetof(SensorForwardMatrix2, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorForwardMatrix2) + 4 + i * 8, ld<uint32_t>(v, offsetof(SensorForwardMatrix2, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorForwardMatrix2, count)));
    return setCasheInfo(static_cast<CachedTag>(0x7c), 0xe000au, reinterpret_cast<uint8_t*>(&mStorage.mSensorForwardMatrix2), 1, ld<uint32_t>(v, offsetof(SensorForwardMatrix2, count)));
}

int32_t CameraMetadata::getSensorForwardMatrix2(SensorForwardMatrix2* out) {
    if (out == nullptr) return CM_INVALID(5371);
    int32_t r = 0;
    if (!mCache[0x7c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7c), 0xe000au, reinterpret_cast<uint8_t*>(&mStorage.mSensorForwardMatrix2), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorForwardMatrix2, count), mCache[0x7c].count);
    if (mCache[0x7c].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorForwardMatrix2, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorForwardMatrix2) + i * 8));
        st<uint32_t>(out, offsetof(SensorForwardMatrix2, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorForwardMatrix2) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorForwardMatrix2, count)));
    return r;
}

int32_t CameraMetadata::setSensorBaseGainFactor(Rational v) {
    mStorage.mSensorBaseGainFactor = v;
    return setCasheInfo(static_cast<CachedTag>(0x7d), 0xe000bu, reinterpret_cast<uint8_t*>(&mStorage.mSensorBaseGainFactor), 1, 1);
}

int32_t CameraMetadata::getSensorBaseGainFactor(Rational* out) {
    if (out == nullptr) return CM_INVALID(5412);
    int32_t r = 0;
    if (!mCache[0x7d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7d), 0xe000bu, reinterpret_cast<uint8_t*>(&mStorage.mSensorBaseGainFactor), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorBaseGainFactor);
    return r;
}

int32_t CameraMetadata::setSensorBlackLevelPattern(const BlackLevelPattern* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(BlackLevelPattern, count)) - 1u > 3u) return CM_INVALID(5437);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSensorBlackLevelPattern) + i * 4, ld<uint32_t>(v, offsetof(BlackLevelPattern, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(BlackLevelPattern, count)));
    return setCasheInfo(static_cast<CachedTag>(0x7e), 0xe000cu, reinterpret_cast<uint8_t*>(&mStorage.mSensorBlackLevelPattern), 1, ld<uint32_t>(v, offsetof(BlackLevelPattern, count)));
}

int32_t CameraMetadata::getSensorBlackLevelPattern(BlackLevelPattern* out) {
    if (out == nullptr) return CM_INVALID(5459);
    int32_t r = 0;
    if (!mCache[0x7e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7e), 0xe000cu, reinterpret_cast<uint8_t*>(&mStorage.mSensorBlackLevelPattern), 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(BlackLevelPattern, count), mCache[0x7e].count);
    if (mCache[0x7e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(BlackLevelPattern, entries) + i * 4, mStorage.mSensorBlackLevelPattern[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(BlackLevelPattern, count)));
    return r;
}

int32_t CameraMetadata::setSensorMaxAnalogSensitivity(int v) {
    mStorage.mSensorMaxAnalogSensitivity = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x7f), 0xe000du, reinterpret_cast<uint8_t*>(&mStorage.mSensorMaxAnalogSensitivity), 1, 1);
}

int32_t CameraMetadata::getSensorMaxAnalogSensitivity(int* out) {
    if (out == nullptr) return CM_INVALID(5498);
    int32_t r = 0;
    if (!mCache[0x7f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7f), 0xe000du, reinterpret_cast<uint8_t*>(&mStorage.mSensorMaxAnalogSensitivity), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSensorMaxAnalogSensitivity);
    return r;
}

int32_t CameraMetadata::setSensorOrientation(int v) {
    mStorage.mSensorOrientation = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x80), 0xe000eu, reinterpret_cast<uint8_t*>(&mStorage.mSensorOrientation), 1, 1);
}

int32_t CameraMetadata::getSensorOrientation(int* out) {
    if (out == nullptr) return CM_INVALID(5535);
    int32_t r = 0;
    if (!mCache[0x80].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x80), 0xe000eu, reinterpret_cast<uint8_t*>(&mStorage.mSensorOrientation), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSensorOrientation);
    return r;
}

int32_t CameraMetadata::setSensorProfileHueSatMapDimensions(const SensorProfileHueSatMapDimensions* v) {
    if (v == nullptr) return CM_INVALID(5559);
    mStorage.mSensorProfileHueSatMapDimensions[0] = v->w[0];
    mStorage.mSensorProfileHueSatMapDimensions[1] = v->w[1];
    mStorage.mSensorProfileHueSatMapDimensions[2] = v->w[2];
    return setCasheInfo(static_cast<CachedTag>(0x81), 0xe000fu, reinterpret_cast<uint8_t*>(&mStorage.mSensorProfileHueSatMapDimensions), 4, 1);
}

int32_t CameraMetadata::getSensorProfileHueSatMapDimensions(SensorProfileHueSatMapDimensions* out) {
    if (out == nullptr) return CM_INVALID(5580);
    int32_t r = 0;
    if (!mCache[0x81].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x81), 0xe000fu, reinterpret_cast<uint8_t*>(&mStorage.mSensorProfileHueSatMapDimensions), 4, 1);
        if (r < 0) return r;
    }
    out->w[0] = mStorage.mSensorProfileHueSatMapDimensions[0];
    out->w[1] = mStorage.mSensorProfileHueSatMapDimensions[1];
    out->w[2] = mStorage.mSensorProfileHueSatMapDimensions[2];
    return r;
}

int32_t CameraMetadata::setSensorTimestamp(long long v) {
    mStorage.mSensorTimestamp = v;
    return setCasheInfo(static_cast<CachedTag>(0x82), 0xe0010u, reinterpret_cast<uint8_t*>(&mStorage.mSensorTimestamp), 1, 1);
}

int32_t CameraMetadata::getSensorTimestamp(long long* out) {
    if (out == nullptr) return CM_INVALID(5619);
    int32_t r = 0;
    if (!mCache[0x82].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x82), 0xe0010u, reinterpret_cast<uint8_t*>(&mStorage.mSensorTimestamp), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorTimestamp);
    return r;
}

int32_t CameraMetadata::setSensorTemperature(float v) {
    mStorage.mSensorTemperature = v;
    return setCasheInfo(static_cast<CachedTag>(0x83), 0xe0011u, reinterpret_cast<uint8_t*>(&mStorage.mSensorTemperature), 1, 1);
}

int32_t CameraMetadata::getSensorTemperature(float* out) {
    if (out == nullptr) return CM_INVALID(5656);
    int32_t r = 0;
    if (!mCache[0x83].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x83), 0xe0011u, reinterpret_cast<uint8_t*>(&mStorage.mSensorTemperature), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mSensorTemperature;
    return r;
}

int32_t CameraMetadata::setSensorNeutralColorPoint(const SensorNeutralColorPoint* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(5680);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorNeutralColorPoint) + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorNeutralColorPoint) + 4 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x84), 0xe0012u, reinterpret_cast<uint8_t*>(&mStorage.mSensorNeutralColorPoint), 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorNeutralColorPoint(SensorNeutralColorPoint* out) {
    if (out == nullptr) return CM_INVALID(5703);
    int32_t r = 0;
    if (!mCache[0x84].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x84), 0xe0012u, reinterpret_cast<uint8_t*>(&mStorage.mSensorNeutralColorPoint), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x84].count);
    if (mCache[0x84].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorNeutralColorPoint) + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorNeutralColorPoint) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorNoiseProfile(const SensorNoiseProfile* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorNoiseProfile, count)) - 1u > 0x3fu) return CM_INVALID(5730);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorNoiseProfile) + i * 16, ld<uint32_t>(v, offsetof(SensorNoiseProfile, entries) + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorNoiseProfile) + 4 + i * 16, ld<uint32_t>(v, offsetof(SensorNoiseProfile, entries) + 4 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorNoiseProfile) + 8 + i * 16, ld<uint32_t>(v, offsetof(SensorNoiseProfile, entries) + 8 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorNoiseProfile) + 12 + i * 16, ld<uint32_t>(v, offsetof(SensorNoiseProfile, entries) + 0xc + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorNoiseProfile, count)));
    return setCasheInfo(static_cast<CachedTag>(0x85), 0xe0013u, reinterpret_cast<uint8_t*>(&mStorage.mSensorNoiseProfile), 2, ld<uint32_t>(v, offsetof(SensorNoiseProfile, count)));
}

int32_t CameraMetadata::getSensorNoiseProfile(SensorNoiseProfile* out) {
    if (out == nullptr) return CM_INVALID(5753);
    int32_t r = 0;
    if (!mCache[0x85].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x85), 0xe0013u, reinterpret_cast<uint8_t*>(&mStorage.mSensorNoiseProfile), 2, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorNoiseProfile, count), mCache[0x85].count);
    if (mCache[0x85].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorNoiseProfile, entries) + i * 0x10, mStorage.mSensorNoiseProfile[i][0]);
        st<uint32_t>(out, offsetof(SensorNoiseProfile, entries) + 4 + i * 0x10, mStorage.mSensorNoiseProfile[i][1]);
        st<uint32_t>(out, offsetof(SensorNoiseProfile, entries) + 8 + i * 0x10, mStorage.mSensorNoiseProfile[i][2]);
        st<uint32_t>(out, offsetof(SensorNoiseProfile, entries) + 0xc + i * 0x10, mStorage.mSensorNoiseProfile[i][3]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorNoiseProfile, count)));
    return r;
}

int32_t CameraMetadata::setSensorProfileHueSatMap(const SensorProfileHueSatMap* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorProfileHueSatMap, count)) - 1u > 0x3fu) return CM_INVALID(5780);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorProfileHueSatMap) + i * 12, ld<uint32_t>(v, offsetof(SensorProfileHueSatMap, entries) + i * 0xc));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorProfileHueSatMap) + 4 + i * 12, ld<uint32_t>(v, offsetof(SensorProfileHueSatMap, entries) + 4 + i * 0xc));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorProfileHueSatMap) + 8 + i * 12, ld<uint32_t>(v, offsetof(SensorProfileHueSatMap, entries) + 8 + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorProfileHueSatMap, count)));
    return setCasheInfo(static_cast<CachedTag>(0x86), 0xe0014u, reinterpret_cast<uint8_t*>(&mStorage.mSensorProfileHueSatMap), 3, ld<uint32_t>(v, offsetof(SensorProfileHueSatMap, count)));
}

int32_t CameraMetadata::getSensorProfileHueSatMap(SensorProfileHueSatMap* out) {
    if (out == nullptr) return CM_INVALID(5804);
    int32_t r = 0;
    if (!mCache[0x86].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x86), 0xe0014u, reinterpret_cast<uint8_t*>(&mStorage.mSensorProfileHueSatMap), 3, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorProfileHueSatMap, count), mCache[0x86].count);
    if (mCache[0x86].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorProfileHueSatMap, entries) + i * 0xc, mStorage.mSensorProfileHueSatMap[i][0]);
        st<uint32_t>(out, offsetof(SensorProfileHueSatMap, entries) + 4 + i * 0xc, mStorage.mSensorProfileHueSatMap[i][1]);
        st<uint32_t>(out, offsetof(SensorProfileHueSatMap, entries) + 8 + i * 0xc, mStorage.mSensorProfileHueSatMap[i][2]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorProfileHueSatMap, count)));
    return r;
}

int32_t CameraMetadata::setSensorProfileToneCurve(const SensorProfileToneCurve* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorProfileToneCurve, count)) - 1u > 0x7fu) return CM_INVALID(5832);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorProfileToneCurve) + i * 8, ld<uint32_t>(v, offsetof(SensorProfileToneCurve, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorProfileToneCurve) + 4 + i * 8, ld<uint32_t>(v, offsetof(SensorProfileToneCurve, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorProfileToneCurve, count)));
    return setCasheInfo(static_cast<CachedTag>(0x87), 0xe0015u, reinterpret_cast<uint8_t*>(&mStorage.mSensorProfileToneCurve), 2, ld<uint32_t>(v, offsetof(SensorProfileToneCurve, count)));
}

int32_t CameraMetadata::getSensorProfileToneCurve(SensorProfileToneCurve* out) {
    if (out == nullptr) return CM_INVALID(5855);
    int32_t r = 0;
    if (!mCache[0x87].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x87), 0xe0015u, reinterpret_cast<uint8_t*>(&mStorage.mSensorProfileToneCurve), 2, 0x80);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorProfileToneCurve, count), mCache[0x87].count);
    if (mCache[0x87].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorProfileToneCurve, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorProfileToneCurve) + i * 8));
        st<uint32_t>(out, offsetof(SensorProfileToneCurve, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorProfileToneCurve) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorProfileToneCurve, count)));
    return r;
}

int32_t CameraMetadata::setSensorGreenSplit(float v) {
    mStorage.mSensorGreenSplit = v;
    return setCasheInfo(static_cast<CachedTag>(0x88), 0xe0016u, reinterpret_cast<uint8_t*>(&mStorage.mSensorGreenSplit), 1, 1);
}

int32_t CameraMetadata::getSensorGreenSplit(float* out) {
    if (out == nullptr) return CM_INVALID(5895);
    int32_t r = 0;
    if (!mCache[0x88].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x88), 0xe0016u, reinterpret_cast<uint8_t*>(&mStorage.mSensorGreenSplit), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mSensorGreenSplit;
    return r;
}

int32_t CameraMetadata::getSensorTestPatternData(TestPatternData* out) {
    if (out == nullptr) return CM_INVALID(5935);
    int32_t r = 0;
    if (!mCache[0x89].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x89), 0xe0017u, reinterpret_cast<uint8_t*>(&mStorage.mSensorTestPatternData), 4, 1);
        if (r < 0) return r;
    }
    out->w[0] = mStorage.mSensorTestPatternData[0];
    out->w[1] = mStorage.mSensorTestPatternData[1];
    out->w[2] = mStorage.mSensorTestPatternData[2];
    out->w[3] = mStorage.mSensorTestPatternData[3];
    return r;
}

int32_t CameraMetadata::setSensorTestPatternMode(SensorTestPatternMode v) {
    mStorage.mSensorTestPatternMode = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x8a), 0xe0018u, reinterpret_cast<uint8_t*>(&mStorage.mSensorTestPatternMode), 1, 1);
}

int32_t CameraMetadata::getSensorTestPatternMode(SensorTestPatternMode* out) {
    if (out == nullptr) return CM_INVALID(5975);
    int32_t r = 0;
    if (!mCache[0x8a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8a), 0xe0018u, reinterpret_cast<uint8_t*>(&mStorage.mSensorTestPatternMode), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<SensorTestPatternMode>(mStorage.mSensorTestPatternMode);
    return r;
}

int32_t CameraMetadata::setSensorAvailableTestPatternModes(const SensorAvailableTestPatternModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorAvailableTestPatternModes, count)) - 1u > 5u) return CM_INVALID(5999);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSensorAvailableTestPatternModes) + i * 4, ld<uint32_t>(v, offsetof(SensorAvailableTestPatternModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorAvailableTestPatternModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x8b), 0xe0019u, reinterpret_cast<uint8_t*>(&mStorage.mSensorAvailableTestPatternModes), 1, ld<uint32_t>(v, offsetof(SensorAvailableTestPatternModes, count)));
}

int32_t CameraMetadata::getSensorAvailableTestPatternModes(SensorAvailableTestPatternModes* out) {
    if (out == nullptr) return CM_INVALID(6021);
    int32_t r = 0;
    if (!mCache[0x8b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8b), 0xe0019u, reinterpret_cast<uint8_t*>(&mStorage.mSensorAvailableTestPatternModes), 1, 6);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorAvailableTestPatternModes, count), mCache[0x8b].count);
    if (mCache[0x8b].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorAvailableTestPatternModes, entries) + i * 4, mStorage.mSensorAvailableTestPatternModes[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorAvailableTestPatternModes, count)));
    return r;
}

int32_t CameraMetadata::setSensorRollingShutterSkew(long long v) {
    mStorage.mSensorRollingShutterSkew = v;
    return setCasheInfo(static_cast<CachedTag>(0x8c), 0xe001au, reinterpret_cast<uint8_t*>(&mStorage.mSensorRollingShutterSkew), 1, 1);
}

int32_t CameraMetadata::getSensorRollingShutterSkew(long long* out) {
    if (out == nullptr) return CM_INVALID(6060);
    int32_t r = 0;
    if (!mCache[0x8c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8c), 0xe001au, reinterpret_cast<uint8_t*>(&mStorage.mSensorRollingShutterSkew), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorRollingShutterSkew);
    return r;
}

int32_t CameraMetadata::setSensorOpticalBlackRegions(const SensorOpticalBlackRegions* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorOpticalBlackRegions, count)) - 1u > 0x3fu) return CM_INVALID(6084);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorOpticalBlackRegions) + i * 16, ld<uint32_t>(v, offsetof(SensorOpticalBlackRegions, entries) + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorOpticalBlackRegions) + 4 + i * 16, ld<uint32_t>(v, offsetof(SensorOpticalBlackRegions, entries) + 4 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorOpticalBlackRegions) + 8 + i * 16, ld<uint32_t>(v, offsetof(SensorOpticalBlackRegions, entries) + 8 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorOpticalBlackRegions) + 12 + i * 16, ld<uint32_t>(v, offsetof(SensorOpticalBlackRegions, entries) + 0xc + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorOpticalBlackRegions, count)));
    return setCasheInfo(static_cast<CachedTag>(0x8d), 0xe001bu, reinterpret_cast<uint8_t*>(&mStorage.mSensorOpticalBlackRegions), 4, ld<uint32_t>(v, offsetof(SensorOpticalBlackRegions, count)));
}

int32_t CameraMetadata::getSensorOpticalBlackRegions(SensorOpticalBlackRegions* out) {
    if (out == nullptr) return CM_INVALID(6109);
    int32_t r = 0;
    if (!mCache[0x8d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8d), 0xe001bu, reinterpret_cast<uint8_t*>(&mStorage.mSensorOpticalBlackRegions), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorOpticalBlackRegions, count), mCache[0x8d].count);
    if (mCache[0x8d].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorOpticalBlackRegions, entries) + i * 0x10, mStorage.mSensorOpticalBlackRegions[i][0]);
        st<uint32_t>(out, offsetof(SensorOpticalBlackRegions, entries) + 4 + i * 0x10, mStorage.mSensorOpticalBlackRegions[i][1]);
        st<uint32_t>(out, offsetof(SensorOpticalBlackRegions, entries) + 8 + i * 0x10, mStorage.mSensorOpticalBlackRegions[i][2]);
        st<uint32_t>(out, offsetof(SensorOpticalBlackRegions, entries) + 0xc + i * 0x10, mStorage.mSensorOpticalBlackRegions[i][3]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorOpticalBlackRegions, count)));
    return r;
}

int32_t CameraMetadata::setSensorDynamicBlackLevel(const SensorDynamicBlackLevel* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorDynamicBlackLevel, count)) - 1u > 3u) return CM_INVALID(6138);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSensorDynamicBlackLevel) + i * 4, ld<uint32_t>(v, offsetof(SensorDynamicBlackLevel, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorDynamicBlackLevel, count)));
    return setCasheInfo(static_cast<CachedTag>(0x8e), 0xe001cu, reinterpret_cast<uint8_t*>(&mStorage.mSensorDynamicBlackLevel), 1, ld<uint32_t>(v, offsetof(SensorDynamicBlackLevel, count)));
}

int32_t CameraMetadata::getSensorDynamicBlackLevel(SensorDynamicBlackLevel* out) {
    if (out == nullptr) return CM_INVALID(6160);
    int32_t r = 0;
    if (!mCache[0x8e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8e), 0xe001cu, reinterpret_cast<uint8_t*>(&mStorage.mSensorDynamicBlackLevel), 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorDynamicBlackLevel, count), mCache[0x8e].count);
    if (mCache[0x8e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorDynamicBlackLevel, entries) + i * 4, mStorage.mSensorDynamicBlackLevel[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorDynamicBlackLevel, count)));
    return r;
}

int32_t CameraMetadata::setSensorDynamicWhiteLevel(int v) {
    mStorage.mSensorDynamicWhiteLevel = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x8f), 0xe001du, reinterpret_cast<uint8_t*>(&mStorage.mSensorDynamicWhiteLevel), 1, 1);
}

int32_t CameraMetadata::getSensorDynamicWhiteLevel(int* out) {
    if (out == nullptr) return CM_INVALID(6199);
    int32_t r = 0;
    if (!mCache[0x8f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8f), 0xe001du, reinterpret_cast<uint8_t*>(&mStorage.mSensorDynamicWhiteLevel), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSensorDynamicWhiteLevel);
    return r;
}

int32_t CameraMetadata::setSensorOpaqueRawSize(const SensorOpaqueRawSize* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SensorOpaqueRawSize, count)) - 1u > 0x3fu) return CM_INVALID(6223);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorOpaqueRawSize) + i * 12, ld<uint32_t>(v, offsetof(SensorOpaqueRawSize, entries) + i * 0xc));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorOpaqueRawSize) + 4 + i * 12, ld<uint32_t>(v, offsetof(SensorOpaqueRawSize, entries) + 4 + i * 0xc));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSensorOpaqueRawSize) + 8 + i * 12, ld<uint32_t>(v, offsetof(SensorOpaqueRawSize, entries) + 8 + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SensorOpaqueRawSize, count)));
    return setCasheInfo(static_cast<CachedTag>(0x90), 0xe001eu, reinterpret_cast<uint8_t*>(&mStorage.mSensorOpaqueRawSize), 3, ld<uint32_t>(v, offsetof(SensorOpaqueRawSize, count)));
}

int32_t CameraMetadata::getSensorOpaqueRawSize(SensorOpaqueRawSize* out) {
    if (out == nullptr) return CM_INVALID(6247);
    int32_t r = 0;
    if (!mCache[0x90].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x90), 0xe001eu, reinterpret_cast<uint8_t*>(&mStorage.mSensorOpaqueRawSize), 3, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SensorOpaqueRawSize, count), mCache[0x90].count);
    if (mCache[0x90].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SensorOpaqueRawSize, entries) + i * 0xc, mStorage.mSensorOpaqueRawSize[i][0]);
        st<uint32_t>(out, offsetof(SensorOpaqueRawSize, entries) + 4 + i * 0xc, mStorage.mSensorOpaqueRawSize[i][1]);
        st<uint32_t>(out, offsetof(SensorOpaqueRawSize, entries) + 8 + i * 0xc, mStorage.mSensorOpaqueRawSize[i][2]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SensorOpaqueRawSize, count)));
    return r;
}

int32_t CameraMetadata::setSensorInfoActiveArraySize(Rectangle v) {
    mStorage.mSensorInfoActiveArraySize = v;
    return setCasheInfo(static_cast<CachedTag>(0x91), 0xf0000u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoActiveArraySize), 4, 1);
}

int32_t CameraMetadata::getSensorInfoActiveArraySize(Rectangle* out) {
    if (out == nullptr) return CM_INVALID(6291);
    int32_t r = 0;
    if (!mCache[0x91].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x91), 0xf0000u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoActiveArraySize), 4, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorInfoActiveArraySize);
    return r;
}

int32_t CameraMetadata::setSensorInfoSensitivityRange(Range v) {
    mStorage.mSensorInfoSensitivityRange = v;
    return setCasheInfo(static_cast<CachedTag>(0x92), 0xf0001u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoSensitivityRange), 2, 1);
}

int32_t CameraMetadata::getSensorInfoSensitivityRange(Range* out) {
    if (out == nullptr) return CM_INVALID(6332);
    int32_t r = 0;
    if (!mCache[0x92].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x92), 0xf0001u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoSensitivityRange), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorInfoSensitivityRange);
    return r;
}

int32_t CameraMetadata::setSensorInfoColorFilterArrangement(ColorFilterArrangement v) {
    mStorage.mSensorInfoColorFilterArrangement = static_cast<uint8_t>(v);
    mCache[0x93] = {true, 0xf0002u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoColorFilterArrangement), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorInfoColorFilterArrangement(ColorFilterArrangement* out) {
    if (out == nullptr) return CM_INVALID(6370);
    int32_t r = 0;
    if (!mCache[0x93].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x93), 0xf0002u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoColorFilterArrangement), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSensorInfoColorFilterArrangement;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSensorInfoExposureTimeRange(RangeLong v) {
    mStorage.mSensorInfoExposureTimeRange[0] = static_cast<uint32_t>(v.d[0]);
    mStorage.mSensorInfoExposureTimeRange[1] = static_cast<uint32_t>(v.d[0] >> 32);
    mStorage.mSensorInfoExposureTimeRange[2] = static_cast<uint32_t>(v.d[1]);
    mStorage.mSensorInfoExposureTimeRange[3] = static_cast<uint32_t>(v.d[1] >> 32);
    return setCasheInfo(static_cast<CachedTag>(0x94), 0xf0003u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoExposureTimeRange), 2, 1);
}

int32_t CameraMetadata::getSensorInfoExposureTimeRange(RangeLong* out) {
    if (out == nullptr) return CM_INVALID(6408);
    int32_t r = 0;
    if (!mCache[0x94].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x94), 0xf0003u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoExposureTimeRange), 2, 1);
        if (r < 0) return r;
    }
    uint32_t* w = reinterpret_cast<uint32_t*>(out);
    w[0] = mStorage.mSensorInfoExposureTimeRange[0];
    w[1] = mStorage.mSensorInfoExposureTimeRange[1];
    w[2] = mStorage.mSensorInfoExposureTimeRange[2];
    w[3] = mStorage.mSensorInfoExposureTimeRange[3];
    return r;
}

int32_t CameraMetadata::setSensorInfoMaxFrameDuration(long long v) {
    mStorage.mSensorInfoMaxFrameDuration = v;
    return setCasheInfo(static_cast<CachedTag>(0x95), 0xf0004u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoMaxFrameDuration), 1, 1);
}

int32_t CameraMetadata::getSensorInfoMaxFrameDuration(long long* out) {
    if (out == nullptr) return CM_INVALID(6446);
    int32_t r = 0;
    if (!mCache[0x95].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x95), 0xf0004u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoMaxFrameDuration), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorInfoMaxFrameDuration);
    return r;
}

int32_t CameraMetadata::setSensorInfoPhysicalSize(PhysicalSize v) {
    mStorage.mSensorInfoPhysicalSize = v;
    return setCasheInfo(static_cast<CachedTag>(0x96), 0xf0005u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoPhysicalSize), 2, 1);
}

int32_t CameraMetadata::getSensorInfoPhysicalSize(PhysicalSize* out) {
    if (out == nullptr) return CM_INVALID(6484);
    int32_t r = 0;
    if (!mCache[0x96].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x96), 0xf0005u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoPhysicalSize), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorInfoPhysicalSize);
    return r;
}

int32_t CameraMetadata::setSensorInfoPixelArraySize(ImageSize v) {
    mStorage.mSensorInfoPixelArraySize = v;
    return setCasheInfo(static_cast<CachedTag>(0x97), 0xf0006u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoPixelArraySize), 2, 1);
}

int32_t CameraMetadata::getSensorInfoPixelArraySize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(6523);
    int32_t r = 0;
    if (!mCache[0x97].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x97), 0xf0006u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoPixelArraySize), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorInfoPixelArraySize);
    return r;
}

int32_t CameraMetadata::setSensorInfoWhiteLevel(int v) {
    mStorage.mSensorInfoWhiteLevel = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x98), 0xf0007u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoWhiteLevel), 1, 1);
}

int32_t CameraMetadata::getSensorInfoWhiteLevel(int* out) {
    if (out == nullptr) return CM_INVALID(6561);
    int32_t r = 0;
    if (!mCache[0x98].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x98), 0xf0007u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoWhiteLevel), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSensorInfoWhiteLevel);
    return r;
}

int32_t CameraMetadata::setSensorInfoTimestampSource(TimestampSource v) {
    mStorage.mSensorInfoTimestampSource = static_cast<uint8_t>(v);
    mCache[0x99] = {true, 0xf0008u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoTimestampSource), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorInfoTimestampSource(TimestampSource* out) {
    if (out == nullptr) return CM_INVALID(6598);
    int32_t r = 0;
    if (!mCache[0x99].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x99), 0xf0008u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoTimestampSource), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSensorInfoTimestampSource;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSensorInfoLensShadingApplied(SensorInfoLensShadingApplied v) {
    mStorage.mSensorInfoLensShadingApplied = static_cast<uint8_t>(v);
    mCache[0x9a] = {true, 0xf0009u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoLensShadingApplied), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorInfoLensShadingApplied(SensorInfoLensShadingApplied* out) {
    if (out == nullptr) return CM_INVALID(6635);
    int32_t r = 0;
    if (!mCache[0x9a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9a), 0xf0009u, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoLensShadingApplied), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSensorInfoLensShadingApplied;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSensorInfoPreCorrectionActiveArraySize(Rectangle v) {
    mStorage.mSensorInfoPreCorrectionActiveArraySize = v;
    return setCasheInfo(static_cast<CachedTag>(0x9b), 0xf000au, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoPreCorrectionActiveArraySize), 4, 1);
}

int32_t CameraMetadata::getSensorInfoPreCorrectionActiveArraySize(Rectangle* out) {
    if (out == nullptr) return CM_INVALID(6675);
    int32_t r = 0;
    if (!mCache[0x9b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9b), 0xf000au, reinterpret_cast<uint8_t*>(&mStorage.mSensorInfoPreCorrectionActiveArraySize), 4, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSensorInfoPreCorrectionActiveArraySize);
    return r;
}

int32_t CameraMetadata::setShadingMode(ShadingMode v) {
    mStorage.mShadingMode = static_cast<uint8_t>(v);
    mCache[0x9c] = {true, 0x100000u, reinterpret_cast<uint8_t*>(&mStorage.mShadingMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getShadingMode(ShadingMode* out) {
    if (out == nullptr) return CM_INVALID(6715);
    int32_t r = 0;
    if (!mCache[0x9c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9c), 0x100000u, reinterpret_cast<uint8_t*>(&mStorage.mShadingMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mShadingMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setShadingStrength(unsigned char v) {
    mStorage.mShadingStrength = static_cast<uint8_t>(v);
    mCache[0x9d] = {true, 0x100001u, reinterpret_cast<uint8_t*>(&mStorage.mShadingStrength), 1, 1};
    return 0;
}

int32_t CameraMetadata::getShadingStrength(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(6752);
    int32_t r = 0;
    if (!mCache[0x9d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9d), 0x100001u, reinterpret_cast<uint8_t*>(&mStorage.mShadingStrength), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mShadingStrength);
    return r;
}

int32_t CameraMetadata::setShadingAvailableModes(const ShadingAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(ShadingAvailableModes, count)) - 1u > 2u) return CM_INVALID(6776);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mShadingAvailableModes) + i, ld<uint8_t>(v, offsetof(ShadingAvailableModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(ShadingAvailableModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0x9e), 0x100002u, reinterpret_cast<uint8_t*>(&mStorage.mShadingAvailableModes), 1, ld<uint32_t>(v, offsetof(ShadingAvailableModes, count)));
}

int32_t CameraMetadata::getShadingAvailableModes(ShadingAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(6798);
    int32_t r = 0;
    if (!mCache[0x9e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9e), 0x100002u, reinterpret_cast<uint8_t*>(&mStorage.mShadingAvailableModes), 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(ShadingAvailableModes, count), mCache[0x9e].count);
    if (mCache[0x9e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(ShadingAvailableModes, entries) + i * 4, mStorage.mShadingAvailableModes[i]);
        st<uint8_t>(out, offsetof(ShadingAvailableModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(ShadingAvailableModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(ShadingAvailableModes, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsFaceDetectMode(StatisticsInfoFaceDetectMode v) {
    mStorage.mStatisticsFaceDetectMode = static_cast<uint8_t>(v);
    mCache[0x9f] = {true, 0x110000u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceDetectMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsFaceDetectMode(StatisticsInfoFaceDetectMode* out) {
    if (out == nullptr) return CM_INVALID(6837);
    int32_t r = 0;
    if (!mCache[0x9f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9f), 0x110000u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceDetectMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mStatisticsFaceDetectMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setStatisticsHistogramMode(StatisticsHistogramMode v) {
    mStorage.mStatisticsHistogramMode = static_cast<uint8_t>(v);
    mCache[0xa0] = {true, 0x110001u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsHistogramMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsHistogramMode(StatisticsHistogramMode* out) {
    if (out == nullptr) return CM_INVALID(6874);
    int32_t r = 0;
    if (!mCache[0xa0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa0), 0x110001u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsHistogramMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mStatisticsHistogramMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setStatisticsSharpnessMapMode(StatisticsSharpnessMapMode v) {
    mStorage.mStatisticsSharpnessMapMode = static_cast<uint8_t>(v);
    mCache[0xa1] = {true, 0x110002u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsSharpnessMapMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsSharpnessMapMode(StatisticsSharpnessMapMode* out) {
    if (out == nullptr) return CM_INVALID(6911);
    int32_t r = 0;
    if (!mCache[0xa1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa1), 0x110002u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsSharpnessMapMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mStatisticsSharpnessMapMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setStatisticsHotPixelMapMode(StatisticsHotPixelMapMode v) {
    mStorage.mStatisticsHotPixelMapMode = static_cast<uint8_t>(v);
    mCache[0xa2] = {true, 0x110003u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsHotPixelMapMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsHotPixelMapMode(StatisticsHotPixelMapMode* out) {
    if (out == nullptr) return CM_INVALID(6948);
    int32_t r = 0;
    if (!mCache[0xa2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa2), 0x110003u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsHotPixelMapMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mStatisticsHotPixelMapMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setStatisticsFaceIds(const StatisticsFaceIds* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsFaceIds, count)) - 1u > 0x3fu) return CM_INVALID(6972);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mStatisticsFaceIds) + i * 4, ld<uint32_t>(v, offsetof(StatisticsFaceIds, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsFaceIds, count)));
    return setCasheInfo(static_cast<CachedTag>(0xa3), 0x110004u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceIds), 1, ld<uint32_t>(v, offsetof(StatisticsFaceIds, count)));
}

int32_t CameraMetadata::getStatisticsFaceIds(StatisticsFaceIds* out) {
    if (out == nullptr) return CM_INVALID(6994);
    int32_t r = 0;
    if (!mCache[0xa3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa3), 0x110004u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceIds), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsFaceIds, count), mCache[0xa3].count);
    if (mCache[0xa3].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsFaceIds, entries) + i * 4, mStorage.mStatisticsFaceIds[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsFaceIds, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsFaceLandmarks(const StatisticsFaceLandmarks* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, count)) - 1u > 0x3fu) return CM_INVALID(7020);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + i * 24, ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, entries) + i * 0x18));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 4 + i * 24, ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, entries) + 4 + i * 0x18));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 8 + i * 24, ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, entries) + 8 + i * 0x18));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 12 + i * 24, ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, entries) + 0xc + i * 0x18));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 16 + i * 24, ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, entries) + 0x10 + i * 0x18));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 20 + i * 24, ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, entries) + 0x14 + i * 0x18));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, count)));
    return setCasheInfo(static_cast<CachedTag>(0xa4), 0x110005u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceLandmarks), 6, ld<uint32_t>(v, offsetof(StatisticsFaceLandmarks, count)));
}

int32_t CameraMetadata::getStatisticsFaceLandmarks(StatisticsFaceLandmarks* out) {
    if (out == nullptr) return CM_INVALID(7047);
    int32_t r = 0;
    if (!mCache[0xa4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa4), 0x110005u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceLandmarks), 6, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsFaceLandmarks, count), mCache[0xa4].count);
    if (mCache[0xa4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsFaceLandmarks, entries) + i * 0x18, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + i * 24));
        st<uint32_t>(out, offsetof(StatisticsFaceLandmarks, entries) + 4 + i * 0x18, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 4 + i * 24));
        st<uint32_t>(out, offsetof(StatisticsFaceLandmarks, entries) + 8 + i * 0x18, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 8 + i * 24));
        st<uint32_t>(out, offsetof(StatisticsFaceLandmarks, entries) + 0xc + i * 0x18, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 12 + i * 24));
        st<uint32_t>(out, offsetof(StatisticsFaceLandmarks, entries) + 0x10 + i * 0x18, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 16 + i * 24));
        st<uint32_t>(out, offsetof(StatisticsFaceLandmarks, entries) + 0x14 + i * 0x18, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceLandmarks) + 20 + i * 24));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsFaceLandmarks, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsFaceRectangles(const StatisticsFaceRectangles* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsFaceRectangles, count)) - 1u > 0x3fu) return CM_INVALID(7078);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceRectangles) + i * 16, ld<uint32_t>(v, offsetof(StatisticsFaceRectangles, entries) + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceRectangles) + 4 + i * 16, ld<uint32_t>(v, offsetof(StatisticsFaceRectangles, entries) + 4 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceRectangles) + 8 + i * 16, ld<uint32_t>(v, offsetof(StatisticsFaceRectangles, entries) + 8 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsFaceRectangles) + 12 + i * 16, ld<uint32_t>(v, offsetof(StatisticsFaceRectangles, entries) + 0xc + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsFaceRectangles, count)));
    return setCasheInfo(static_cast<CachedTag>(0xa5), 0x110006u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceRectangles), 4, ld<uint32_t>(v, offsetof(StatisticsFaceRectangles, count)));
}

int32_t CameraMetadata::getStatisticsFaceRectangles(StatisticsFaceRectangles* out) {
    if (out == nullptr) return CM_INVALID(7103);
    int32_t r = 0;
    if (!mCache[0xa5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa5), 0x110006u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceRectangles), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsFaceRectangles, count), mCache[0xa5].count);
    if (mCache[0xa5].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsFaceRectangles, entries) + i * 0x10, mStorage.mStatisticsFaceRectangles[i][0]);
        st<uint32_t>(out, offsetof(StatisticsFaceRectangles, entries) + 4 + i * 0x10, mStorage.mStatisticsFaceRectangles[i][1]);
        st<uint32_t>(out, offsetof(StatisticsFaceRectangles, entries) + 8 + i * 0x10, mStorage.mStatisticsFaceRectangles[i][2]);
        st<uint32_t>(out, offsetof(StatisticsFaceRectangles, entries) + 0xc + i * 0x10, mStorage.mStatisticsFaceRectangles[i][3]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsFaceRectangles, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsFaceScores(const StatisticsFaceScores* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsFaceScores, count)) - 1u > 0x3fu) return CM_INVALID(7132);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mStatisticsFaceScores) + i, ld<uint8_t>(v, offsetof(StatisticsFaceScores, entries) + i));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsFaceScores, count)));
    return setCasheInfo(static_cast<CachedTag>(0xa6), 0x110007u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceScores), 1, ld<uint32_t>(v, offsetof(StatisticsFaceScores, count)));
}

int32_t CameraMetadata::getStatisticsFaceScores(StatisticsFaceScores* out) {
    if (out == nullptr) return CM_INVALID(7154);
    int32_t r = 0;
    if (!mCache[0xa6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa6), 0x110007u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsFaceScores), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsFaceScores, count), mCache[0xa6].count);
    if (mCache[0xa6].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(StatisticsFaceScores, entries) + i, mStorage.mStatisticsFaceScores[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsFaceScores, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsHistogram(const StatisticsHistogram* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsHistogram, count)) - 1u > 0x3fu) return CM_INVALID(7180);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsHistogram) + i * 12, ld<uint32_t>(v, offsetof(StatisticsHistogram, entries) + i * 0xc));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsHistogram) + 4 + i * 12, ld<uint32_t>(v, offsetof(StatisticsHistogram, entries) + 4 + i * 0xc));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsHistogram) + 8 + i * 12, ld<uint32_t>(v, offsetof(StatisticsHistogram, entries) + 8 + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsHistogram, count)));
    return setCasheInfo(static_cast<CachedTag>(0xa7), 0x110008u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsHistogram), 3, ld<uint32_t>(v, offsetof(StatisticsHistogram, count)));
}

int32_t CameraMetadata::getStatisticsHistogram(StatisticsHistogram* out) {
    if (out == nullptr) return CM_INVALID(7204);
    int32_t r = 0;
    if (!mCache[0xa7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa7), 0x110008u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsHistogram), 3, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsHistogram, count), mCache[0xa7].count);
    if (mCache[0xa7].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsHistogram, entries) + i * 0xc, mStorage.mStatisticsHistogram[i][0]);
        st<uint32_t>(out, offsetof(StatisticsHistogram, entries) + 4 + i * 0xc, mStorage.mStatisticsHistogram[i][1]);
        st<uint32_t>(out, offsetof(StatisticsHistogram, entries) + 8 + i * 0xc, mStorage.mStatisticsHistogram[i][2]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsHistogram, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsSharpnessMap(const StatisticsSharpnessMap* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsSharpnessMap, count)) - 1u > 0x3fu) return CM_INVALID(7232);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsSharpnessMap) + i * 12, ld<uint32_t>(v, offsetof(StatisticsSharpnessMap, entries) + i * 0xc));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsSharpnessMap) + 4 + i * 12, ld<uint32_t>(v, offsetof(StatisticsSharpnessMap, entries) + 4 + i * 0xc));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsSharpnessMap) + 8 + i * 12, ld<uint32_t>(v, offsetof(StatisticsSharpnessMap, entries) + 8 + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsSharpnessMap, count)));
    return setCasheInfo(static_cast<CachedTag>(0xa8), 0x110009u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsSharpnessMap), 3, ld<uint32_t>(v, offsetof(StatisticsSharpnessMap, count)));
}

int32_t CameraMetadata::getStatisticsSharpnessMap(StatisticsSharpnessMap* out) {
    if (out == nullptr) return CM_INVALID(7256);
    int32_t r = 0;
    if (!mCache[0xa8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa8), 0x110009u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsSharpnessMap), 3, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsSharpnessMap, count), mCache[0xa8].count);
    if (mCache[0xa8].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsSharpnessMap, entries) + i * 0xc, mStorage.mStatisticsSharpnessMap[i][0]);
        st<uint32_t>(out, offsetof(StatisticsSharpnessMap, entries) + 4 + i * 0xc, mStorage.mStatisticsSharpnessMap[i][1]);
        st<uint32_t>(out, offsetof(StatisticsSharpnessMap, entries) + 8 + i * 0xc, mStorage.mStatisticsSharpnessMap[i][2]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsSharpnessMap, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsLensShadingCorrectionMap(unsigned char v) {
    mStorage.mStatisticsLensShadingCorrectionMap = static_cast<uint8_t>(v);
    mCache[0xa9] = {true, 0x11000au, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsLensShadingCorrectionMap), 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsLensShadingCorrectionMap(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(7297);
    int32_t r = 0;
    if (!mCache[0xa9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa9), 0x11000au, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsLensShadingCorrectionMap), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<unsigned char>(mStorage.mStatisticsLensShadingCorrectionMap);
    return r;
}

int32_t CameraMetadata::setStatisticsLensShadingMap(const StatisticsLensShadingMap* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsLensShadingMap, count)) - 1u > 0x3fu) return CM_INVALID(7321);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsLensShadingMap) + i * 16, ld<uint32_t>(v, offsetof(StatisticsLensShadingMap, entries) + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsLensShadingMap) + 4 + i * 16, ld<uint32_t>(v, offsetof(StatisticsLensShadingMap, entries) + 4 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsLensShadingMap) + 8 + i * 16, ld<uint32_t>(v, offsetof(StatisticsLensShadingMap, entries) + 8 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsLensShadingMap) + 12 + i * 16, ld<uint32_t>(v, offsetof(StatisticsLensShadingMap, entries) + 0xc + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsLensShadingMap, count)));
    return setCasheInfo(static_cast<CachedTag>(0xaa), 0x11000bu, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsLensShadingMap), 4, ld<uint32_t>(v, offsetof(StatisticsLensShadingMap, count)));
}

int32_t CameraMetadata::getStatisticsLensShadingMap(StatisticsLensShadingMap* out) {
    if (out == nullptr) return CM_INVALID(7346);
    int32_t r = 0;
    if (!mCache[0xaa].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xaa), 0x11000bu, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsLensShadingMap), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsLensShadingMap, count), mCache[0xaa].count);
    if (mCache[0xaa].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsLensShadingMap, entries) + i * 0x10, mStorage.mStatisticsLensShadingMap[i][0]);
        st<uint32_t>(out, offsetof(StatisticsLensShadingMap, entries) + 4 + i * 0x10, mStorage.mStatisticsLensShadingMap[i][1]);
        st<uint32_t>(out, offsetof(StatisticsLensShadingMap, entries) + 8 + i * 0x10, mStorage.mStatisticsLensShadingMap[i][2]);
        st<uint32_t>(out, offsetof(StatisticsLensShadingMap, entries) + 0xc + i * 0x10, mStorage.mStatisticsLensShadingMap[i][3]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsLensShadingMap, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsSceneFlicker(StatisticsSceneFlicker v) {
    mStorage.mStatisticsSceneFlicker = static_cast<uint8_t>(v);
    mCache[0xab] = {true, 0x11000eu, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsSceneFlicker), 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsSceneFlicker(StatisticsSceneFlicker* out) {
    if (out == nullptr) return CM_INVALID(7388);
    int32_t r = 0;
    if (!mCache[0xab].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xab), 0x11000eu, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsSceneFlicker), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mStatisticsSceneFlicker;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setStatisticsHotPixelMap(const StatisticsHotPixelMap* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsHotPixelMap, count)) - 1u > 0x3fu) return CM_INVALID(7412);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsHotPixelMap) + i * 8, ld<uint32_t>(v, offsetof(StatisticsHotPixelMap, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsHotPixelMap) + 4 + i * 8, ld<uint32_t>(v, offsetof(StatisticsHotPixelMap, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsHotPixelMap, count)));
    return setCasheInfo(static_cast<CachedTag>(0xac), 0x11000fu, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsHotPixelMap), 2, ld<uint32_t>(v, offsetof(StatisticsHotPixelMap, count)));
}

int32_t CameraMetadata::getStatisticsHotPixelMap(StatisticsHotPixelMap* out) {
    if (out == nullptr) return CM_INVALID(7435);
    int32_t r = 0;
    if (!mCache[0xac].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xac), 0x11000fu, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsHotPixelMap), 2, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsHotPixelMap, count), mCache[0xac].count);
    if (mCache[0xac].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsHotPixelMap, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsHotPixelMap) + i * 8));
        st<uint32_t>(out, offsetof(StatisticsHotPixelMap, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsHotPixelMap) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsHotPixelMap, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsLensShadingMapMode(StatisticsLensShadingMapMode v) {
    mStorage.mStatisticsLensShadingMapMode = static_cast<uint8_t>(v);
    mCache[0xad] = {true, 0x110010u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsLensShadingMapMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsLensShadingMapMode(StatisticsLensShadingMapMode* out) {
    if (out == nullptr) return CM_INVALID(7475);
    int32_t r = 0;
    if (!mCache[0xad].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xad), 0x110010u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsLensShadingMapMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mStatisticsLensShadingMapMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setStatisticsOisDataMode(StatisticsOisDataMode v) {
    mStorage.mStatisticsOisDataMode = static_cast<uint8_t>(v);
    mCache[0xae] = {true, 0x110011u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsOisDataMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsOisDataMode(StatisticsOisDataMode* out) {
    if (out == nullptr) return CM_INVALID(7512);
    int32_t r = 0;
    if (!mCache[0xae].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xae), 0x110011u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsOisDataMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mStatisticsOisDataMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setStatisticsOisTimestamps(const OisTimestamps* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(OisTimestamps, count)) - 1u > 0x3fu) return CM_INVALID(7536);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsOisTimestamps) + i * 8, ld<uint32_t>(v, offsetof(OisTimestamps, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsOisTimestamps) + 4 + i * 8, ld<uint32_t>(v, offsetof(OisTimestamps, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(OisTimestamps, count)));
    return setCasheInfo(static_cast<CachedTag>(0xaf), 0x110012u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsOisTimestamps), 1, ld<uint32_t>(v, offsetof(OisTimestamps, count)));
}

int32_t CameraMetadata::getStatisticsOisTimestamps(OisTimestamps* out) {
    if (out == nullptr) return CM_INVALID(7558);
    int32_t r = 0;
    if (!mCache[0xaf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xaf), 0x110012u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsOisTimestamps), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(OisTimestamps, count), mCache[0xaf].count);
    if (mCache[0xaf].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(OisTimestamps, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsOisTimestamps) + i * 8));
        st<uint32_t>(out, offsetof(OisTimestamps, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mStatisticsOisTimestamps) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(OisTimestamps, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsOisXShifts(const StatisticsOisXShifts* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsOisXShifts, count)) - 1u > 0x3fu) return CM_INVALID(7584);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mStatisticsOisXShifts) + i * 4, ld<uint32_t>(v, offsetof(StatisticsOisXShifts, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsOisXShifts, count)));
    return setCasheInfo(static_cast<CachedTag>(0xb0), 0x110013u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsOisXShifts), 1, ld<uint32_t>(v, offsetof(StatisticsOisXShifts, count)));
}

int32_t CameraMetadata::getStatisticsOisXShifts(StatisticsOisXShifts* out) {
    if (out == nullptr) return CM_INVALID(7606);
    int32_t r = 0;
    if (!mCache[0xb0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb0), 0x110013u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsOisXShifts), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsOisXShifts, count), mCache[0xb0].count);
    if (mCache[0xb0].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsOisXShifts, entries) + i * 4, mStorage.mStatisticsOisXShifts[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsOisXShifts, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsOisYShifts(const StatisticsOisYShifts* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsOisYShifts, count)) - 1u > 0x3fu) return CM_INVALID(7632);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mStatisticsOisYShifts) + i * 4, ld<uint32_t>(v, offsetof(StatisticsOisYShifts, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsOisYShifts, count)));
    return setCasheInfo(static_cast<CachedTag>(0xb1), 0x110014u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsOisYShifts), 1, ld<uint32_t>(v, offsetof(StatisticsOisYShifts, count)));
}

int32_t CameraMetadata::getStatisticsOisYShifts(StatisticsOisYShifts* out) {
    if (out == nullptr) return CM_INVALID(7654);
    int32_t r = 0;
    if (!mCache[0xb1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb1), 0x110014u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsOisYShifts), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsOisYShifts, count), mCache[0xb1].count);
    if (mCache[0xb1].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(StatisticsOisYShifts, entries) + i * 4, mStorage.mStatisticsOisYShifts[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsOisYShifts, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoAvailableFaceDetectModes(const StatisticsInfoAvailableFaceDetectModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsInfoAvailableFaceDetectModes, count)) - 1u > 2u) return CM_INVALID(7680);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mStatisticsInfoAvailableFaceDetectModes) + i, ld<uint8_t>(v, offsetof(StatisticsInfoAvailableFaceDetectModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsInfoAvailableFaceDetectModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xb2), 0x120000u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoAvailableFaceDetectModes), 1, ld<uint32_t>(v, offsetof(StatisticsInfoAvailableFaceDetectModes, count)));
}

int32_t CameraMetadata::getStatisticsInfoAvailableFaceDetectModes(StatisticsInfoAvailableFaceDetectModes* out) {
    if (out == nullptr) return CM_INVALID(7702);
    int32_t r = 0;
    if (!mCache[0xb2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb2), 0x120000u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoAvailableFaceDetectModes), 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsInfoAvailableFaceDetectModes, count), mCache[0xb2].count);
    if (mCache[0xb2].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(StatisticsInfoAvailableFaceDetectModes, entries) + i * 4, mStorage.mStatisticsInfoAvailableFaceDetectModes[i]);
        st<uint8_t>(out, offsetof(StatisticsInfoAvailableFaceDetectModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(StatisticsInfoAvailableFaceDetectModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsInfoAvailableFaceDetectModes, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoHistogramBucketCount(int v) {
    mStorage.mStatisticsInfoHistogramBucketCount = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xb3), 0x120001u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoHistogramBucketCount), 1, 1);
}

int32_t CameraMetadata::getStatisticsInfoHistogramBucketCount(int* out) {
    if (out == nullptr) return CM_INVALID(7741);
    int32_t r = 0;
    if (!mCache[0xb3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb3), 0x120001u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoHistogramBucketCount), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mStatisticsInfoHistogramBucketCount);
    return r;
}

int32_t CameraMetadata::setStatisticsInfoMaxFaceCount(int v) {
    mStorage.mStatisticsInfoMaxFaceCount = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xb4), 0x120002u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoMaxFaceCount), 1, 1);
}

int32_t CameraMetadata::getStatisticsInfoMaxFaceCount(int* out) {
    if (out == nullptr) return CM_INVALID(7778);
    int32_t r = 0;
    if (!mCache[0xb4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb4), 0x120002u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoMaxFaceCount), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mStatisticsInfoMaxFaceCount);
    return r;
}

int32_t CameraMetadata::setStatisticsInfoMaxHistogramCount(int v) {
    mStorage.mStatisticsInfoMaxHistogramCount = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xb5), 0x120003u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoMaxHistogramCount), 1, 1);
}

int32_t CameraMetadata::getStatisticsInfoMaxHistogramCount(int* out) {
    if (out == nullptr) return CM_INVALID(7815);
    int32_t r = 0;
    if (!mCache[0xb5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb5), 0x120003u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoMaxHistogramCount), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mStatisticsInfoMaxHistogramCount);
    return r;
}

int32_t CameraMetadata::setStatisticsInfoMaxSharpnessMapValue(int v) {
    mStorage.mStatisticsInfoMaxSharpnessMapValue = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xb6), 0x120004u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoMaxSharpnessMapValue), 1, 1);
}

int32_t CameraMetadata::getStatisticsInfoMaxSharpnessMapValue(int* out) {
    if (out == nullptr) return CM_INVALID(7852);
    int32_t r = 0;
    if (!mCache[0xb6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb6), 0x120004u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoMaxSharpnessMapValue), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mStatisticsInfoMaxSharpnessMapValue);
    return r;
}

int32_t CameraMetadata::setStatisticsInfoSharpnessMapSize(ImageSize v) {
    mStorage.mLensInfoShadingMapSize.w[0] = v.w[0];  // 原廠 setStatisticsInfoSharpnessMapSize 寫入 0x2fac/0x2fb0（LensInfoShadingMapSize），快取仍為 0x7bfc
    mStorage.mLensInfoShadingMapSize.w[1] = v.w[1];
    return setCasheInfo(static_cast<CachedTag>(0xb7), 0x120005u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoSharpnessMapSize), 2, 1);
}

int32_t CameraMetadata::getStatisticsInfoSharpnessMapSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(7890);
    int32_t r = 0;
    if (!mCache[0xb7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb7), 0x120005u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoSharpnessMapSize), 2, 1);
        if (r < 0) return r;
    }
    out->w[0] = mStorage.mStatisticsInfoSharpnessMapSize[0];
    out->w[1] = mStorage.mStatisticsInfoSharpnessMapSize[1];
    return r;
}

int32_t CameraMetadata::setStatisticsInfoAvailableHotPixelMapModes(const StatisticsInfoAvailableHotPixelMapModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(StatisticsInfoAvailableHotPixelMapModes, count)) - 1u > 1u) return CM_INVALID(7915);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mStatisticsInfoAvailableHotPixelMapModes) + i, ld<uint8_t>(v, offsetof(StatisticsInfoAvailableHotPixelMapModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(StatisticsInfoAvailableHotPixelMapModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xb8), 0x120006u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoAvailableHotPixelMapModes), 1, ld<uint32_t>(v, offsetof(StatisticsInfoAvailableHotPixelMapModes, count)));
}

int32_t CameraMetadata::getStatisticsInfoAvailableHotPixelMapModes(StatisticsInfoAvailableHotPixelMapModes* out) {
    if (out == nullptr) return CM_INVALID(7937);
    int32_t r = 0;
    if (!mCache[0xb8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb8), 0x120006u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoAvailableHotPixelMapModes), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(StatisticsInfoAvailableHotPixelMapModes, count), mCache[0xb8].count);
    if (mCache[0xb8].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(StatisticsInfoAvailableHotPixelMapModes, entries) + i * 4, mStorage.mStatisticsInfoAvailableHotPixelMapModes[i]);
        st<uint8_t>(out, offsetof(StatisticsInfoAvailableHotPixelMapModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(StatisticsInfoAvailableHotPixelMapModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(StatisticsInfoAvailableHotPixelMapModes, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoAvailableLensShadingMapModes(const AvailableLensShadingMapModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(AvailableLensShadingMapModes, count)) - 1u > 1u) return CM_INVALID(7963);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mStatisticsInfoAvailableLensShadingMapModes) + i, ld<uint8_t>(v, offsetof(AvailableLensShadingMapModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(AvailableLensShadingMapModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xb9), 0x120007u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoAvailableLensShadingMapModes), 1, ld<uint32_t>(v, offsetof(AvailableLensShadingMapModes, count)));
}

int32_t CameraMetadata::getStatisticsInfoAvailableLensShadingMapModes(AvailableLensShadingMapModes* out) {
    if (out == nullptr) return CM_INVALID(7985);
    int32_t r = 0;
    if (!mCache[0xb9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb9), 0x120007u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoAvailableLensShadingMapModes), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(AvailableLensShadingMapModes, count), mCache[0xb9].count);
    if (mCache[0xb9].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(AvailableLensShadingMapModes, entries) + i * 4, mStorage.mStatisticsInfoAvailableLensShadingMapModes[i]);
        st<uint8_t>(out, offsetof(AvailableLensShadingMapModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(AvailableLensShadingMapModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(AvailableLensShadingMapModes, count)));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoAvailableOisDataModes(const InfoAvailableOisDataModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(InfoAvailableOisDataModes, count)) - 1u > 1u) return CM_INVALID(8011);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mStatisticsInfoAvailableOisDataModes) + i, ld<uint8_t>(v, offsetof(InfoAvailableOisDataModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(InfoAvailableOisDataModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xba), 0x120008u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoAvailableOisDataModes), 1, ld<uint32_t>(v, offsetof(InfoAvailableOisDataModes, count)));
}

int32_t CameraMetadata::getStatisticsInfoAvailableOisDataModes(InfoAvailableOisDataModes* out) {
    if (out == nullptr) return CM_INVALID(8033);
    int32_t r = 0;
    if (!mCache[0xba].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xba), 0x120008u, reinterpret_cast<uint8_t*>(&mStorage.mStatisticsInfoAvailableOisDataModes), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(InfoAvailableOisDataModes, count), mCache[0xba].count);
    if (mCache[0xba].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(InfoAvailableOisDataModes, entries) + i * 4, mStorage.mStatisticsInfoAvailableOisDataModes[i]);
        st<uint8_t>(out, offsetof(InfoAvailableOisDataModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(InfoAvailableOisDataModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(InfoAvailableOisDataModes, count)));
    return r;
}

int32_t CameraMetadata::setTonemapCurveBlue(const TonemapCurveBlue* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(TonemapCurveBlue, count)) - 1u > 0x7fu) return CM_INVALID(8059);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveBlue) + i * 8, ld<uint32_t>(v, offsetof(TonemapCurveBlue, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveBlue) + 4 + i * 8, ld<uint32_t>(v, offsetof(TonemapCurveBlue, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(TonemapCurveBlue, count)));
    return setCasheInfo(static_cast<CachedTag>(0xbb), 0x130000u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapCurveBlue), 2, ld<uint32_t>(v, offsetof(TonemapCurveBlue, count)));
}

int32_t CameraMetadata::getTonemapCurveBlue(TonemapCurveBlue* out) {
    if (out == nullptr) return CM_INVALID(8082);
    int32_t r = 0;
    if (!mCache[0xbb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbb), 0x130000u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapCurveBlue), 2, 0x80);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(TonemapCurveBlue, count), mCache[0xbb].count);
    if (mCache[0xbb].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(TonemapCurveBlue, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveBlue) + i * 8));
        st<uint32_t>(out, offsetof(TonemapCurveBlue, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveBlue) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(TonemapCurveBlue, count)));
    return r;
}

int32_t CameraMetadata::setTonemapCurveGreen(const TonemapCurveGreen* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(TonemapCurveGreen, count)) - 1u > 0x7fu) return CM_INVALID(8109);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveGreen) + i * 8, ld<uint32_t>(v, offsetof(TonemapCurveGreen, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveGreen) + 4 + i * 8, ld<uint32_t>(v, offsetof(TonemapCurveGreen, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(TonemapCurveGreen, count)));
    return setCasheInfo(static_cast<CachedTag>(0xbc), 0x130001u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapCurveGreen), 2, ld<uint32_t>(v, offsetof(TonemapCurveGreen, count)));
}

int32_t CameraMetadata::getTonemapCurveGreen(TonemapCurveGreen* out) {
    if (out == nullptr) return CM_INVALID(8132);
    int32_t r = 0;
    if (!mCache[0xbc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbc), 0x130001u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapCurveGreen), 2, 0x80);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(TonemapCurveGreen, count), mCache[0xbc].count);
    if (mCache[0xbc].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(TonemapCurveGreen, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveGreen) + i * 8));
        st<uint32_t>(out, offsetof(TonemapCurveGreen, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveGreen) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(TonemapCurveGreen, count)));
    return r;
}

int32_t CameraMetadata::setTonemapCurveRed(const TonemapCurveRed* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(TonemapCurveRed, count)) - 1u > 0x7fu) return CM_INVALID(8159);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveRed) + i * 8, ld<uint32_t>(v, offsetof(TonemapCurveRed, entries) + i * 8));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveRed) + 4 + i * 8, ld<uint32_t>(v, offsetof(TonemapCurveRed, entries) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(TonemapCurveRed, count)));
    return setCasheInfo(static_cast<CachedTag>(0xbd), 0x130002u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapCurveRed), 2, ld<uint32_t>(v, offsetof(TonemapCurveRed, count)));
}

int32_t CameraMetadata::getTonemapCurveRed(TonemapCurveRed* out) {
    if (out == nullptr) return CM_INVALID(8182);
    int32_t r = 0;
    if (!mCache[0xbd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbd), 0x130002u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapCurveRed), 2, 0x80);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(TonemapCurveRed, count), mCache[0xbd].count);
    if (mCache[0xbd].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(TonemapCurveRed, entries) + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveRed) + i * 8));
        st<uint32_t>(out, offsetof(TonemapCurveRed, entries) + 4 + i * 8, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mTonemapCurveRed) + 4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(TonemapCurveRed, count)));
    return r;
}

int32_t CameraMetadata::setTonemapMode(TonemapMode v) {
    mStorage.mTonemapMode = static_cast<uint8_t>(v);
    mCache[0xbe] = {true, 0x130003u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getTonemapMode(TonemapMode* out) {
    if (out == nullptr) return CM_INVALID(8222);
    int32_t r = 0;
    if (!mCache[0xbe].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbe), 0x130003u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mTonemapMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setTonemapMaxCurvePoints(int v) {
    mStorage.mTonemapMaxCurvePoints = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xbf), 0x130004u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapMaxCurvePoints), 1, 1);
}

int32_t CameraMetadata::getTonemapMaxCurvePoints(int* out) {
    if (out == nullptr) return CM_INVALID(8259);
    int32_t r = 0;
    if (!mCache[0xbf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbf), 0x130004u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapMaxCurvePoints), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mTonemapMaxCurvePoints);
    return r;
}

int32_t CameraMetadata::setTonemapAvailableToneMapModes(const TonemapAvailableToneMapModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(TonemapAvailableToneMapModes, count)) - 1u > 4u) return CM_INVALID(8283);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mTonemapAvailableToneMapModes) + i, ld<uint8_t>(v, offsetof(TonemapAvailableToneMapModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(TonemapAvailableToneMapModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xc0), 0x130005u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapAvailableToneMapModes), 1, ld<uint32_t>(v, offsetof(TonemapAvailableToneMapModes, count)));
}

int32_t CameraMetadata::getTonemapAvailableToneMapModes(TonemapAvailableToneMapModes* out) {
    if (out == nullptr) return CM_INVALID(8305);
    int32_t r = 0;
    if (!mCache[0xc0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc0), 0x130005u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapAvailableToneMapModes), 1, 5);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(TonemapAvailableToneMapModes, count), mCache[0xc0].count);
    if (mCache[0xc0].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(TonemapAvailableToneMapModes, entries) + i * 4, mStorage.mTonemapAvailableToneMapModes[i]);
        st<uint8_t>(out, offsetof(TonemapAvailableToneMapModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(TonemapAvailableToneMapModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(TonemapAvailableToneMapModes, count)));
    return r;
}

int32_t CameraMetadata::setTonemapGamma(float v) {
    mStorage.mTonemapGamma = v;
    return setCasheInfo(static_cast<CachedTag>(0xc1), 0x130006u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapGamma), 1, 1);
}

int32_t CameraMetadata::getTonemapGamma(float* out) {
    if (out == nullptr) return CM_INVALID(8344);
    int32_t r = 0;
    if (!mCache[0xc1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc1), 0x130006u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapGamma), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mTonemapGamma;
    return r;
}

int32_t CameraMetadata::setTonemapPresetCurve(TonemapPresetCurve v) {
    mStorage.mTonemapPresetCurve = static_cast<uint8_t>(v);
    mCache[0xc2] = {true, 0x130007u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapPresetCurve), 1, 1};
    return 0;
}

int32_t CameraMetadata::getTonemapPresetCurve(TonemapPresetCurve* out) {
    if (out == nullptr) return CM_INVALID(8381);
    int32_t r = 0;
    if (!mCache[0xc2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc2), 0x130007u, reinterpret_cast<uint8_t*>(&mStorage.mTonemapPresetCurve), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mTonemapPresetCurve;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setLedTransmit(LedTransmit v) {
    mStorage.mLedTransmit = static_cast<uint8_t>(v);
    mCache[0xc3] = {true, 0x140000u, reinterpret_cast<uint8_t*>(&mStorage.mLedTransmit), 1, 1};
    return 0;
}

int32_t CameraMetadata::getLedTransmit(LedTransmit* out) {
    if (out == nullptr) return CM_INVALID(8418);
    int32_t r = 0;
    if (!mCache[0xc3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc3), 0x140000u, reinterpret_cast<uint8_t*>(&mStorage.mLedTransmit), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mLedTransmit;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setLedAvailableLeds(const LedAvailableLeds* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(LedAvailableLeds, count)) - 1u > 1u) return CM_INVALID(8442);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mLedAvailableLeds) + i, ld<uint8_t>(v, offsetof(LedAvailableLeds, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(LedAvailableLeds, count)));
    return setCasheInfo(static_cast<CachedTag>(0xc4), 0x140001u, reinterpret_cast<uint8_t*>(&mStorage.mLedAvailableLeds), 1, ld<uint32_t>(v, offsetof(LedAvailableLeds, count)));
}

int32_t CameraMetadata::getLedAvailableLeds(LedAvailableLeds* out) {
    if (out == nullptr) return CM_INVALID(8464);
    int32_t r = 0;
    if (!mCache[0xc4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc4), 0x140001u, reinterpret_cast<uint8_t*>(&mStorage.mLedAvailableLeds), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(LedAvailableLeds, count), mCache[0xc4].count);
    if (mCache[0xc4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(LedAvailableLeds, entries) + i * 4, mStorage.mLedAvailableLeds[i]);
        st<uint8_t>(out, offsetof(LedAvailableLeds, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(LedAvailableLeds, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(LedAvailableLeds, count)));
    return r;
}

int32_t CameraMetadata::setInfoSupportedHardwareLevel(InfoSupportedHardwareLevel v) {
    mStorage.mInfoSupportedHardwareLevel = static_cast<uint8_t>(v);
    mCache[0xc5] = {true, 0x150000u, reinterpret_cast<uint8_t*>(&mStorage.mInfoSupportedHardwareLevel), 1, 1};
    return 0;
}

int32_t CameraMetadata::getInfoSupportedHardwareLevel(InfoSupportedHardwareLevel* out) {
    if (out == nullptr) return CM_INVALID(8503);
    int32_t r = 0;
    if (!mCache[0xc5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc5), 0x150000u, reinterpret_cast<uint8_t*>(&mStorage.mInfoSupportedHardwareLevel), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mInfoSupportedHardwareLevel;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setBlackLevelLock(BlackLevelLock v) {
    mStorage.mBlackLevelLock = static_cast<uint8_t>(v);
    mCache[0xc7] = {true, 0x160000u, reinterpret_cast<uint8_t*>(&mStorage.mBlackLevelLock), 1, 1};
    return 0;
}

int32_t CameraMetadata::getBlackLevelLock(BlackLevelLock* out) {
    if (out == nullptr) return CM_INVALID(8587);
    int32_t r = 0;
    if (!mCache[0xc7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc7), 0x160000u, reinterpret_cast<uint8_t*>(&mStorage.mBlackLevelLock), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mBlackLevelLock;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSyncFrameNumber(long long v) {
    mStorage.mSyncFrameNumber = v;
    return setCasheInfo(static_cast<CachedTag>(0xc8), 0x170000u, reinterpret_cast<uint8_t*>(&mStorage.mSyncFrameNumber), 1, 1);
}

int32_t CameraMetadata::getSyncFrameNumber(long long* out) {
    if (out == nullptr) return CM_INVALID(8624);
    int32_t r = 0;
    if (!mCache[0xc8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc8), 0x170000u, reinterpret_cast<uint8_t*>(&mStorage.mSyncFrameNumber), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSyncFrameNumber);
    return r;
}

int32_t CameraMetadata::setSyncMaxLatency(int v) {
    mStorage.mSyncMaxLatency = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xc9), 0x170001u, reinterpret_cast<uint8_t*>(&mStorage.mSyncMaxLatency), 1, 1);
}

int32_t CameraMetadata::getSyncMaxLatency(int* out) {
    if (out == nullptr) return CM_INVALID(8661);
    int32_t r = 0;
    if (!mCache[0xc9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc9), 0x170001u, reinterpret_cast<uint8_t*>(&mStorage.mSyncMaxLatency), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSyncMaxLatency);
    return r;
}

int32_t CameraMetadata::setReprocessEffectiveExposureFactor(float v) {
    mStorage.mReprocessEffectiveExposureFactor = v;
    return setCasheInfo(static_cast<CachedTag>(0xca), 0x180000u, reinterpret_cast<uint8_t*>(&mStorage.mReprocessEffectiveExposureFactor), 1, 1);
}

int32_t CameraMetadata::getReprocessEffectiveExposureFactor(float* out) {
    if (out == nullptr) return CM_INVALID(8698);
    int32_t r = 0;
    if (!mCache[0xca].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xca), 0x180000u, reinterpret_cast<uint8_t*>(&mStorage.mReprocessEffectiveExposureFactor), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mReprocessEffectiveExposureFactor;
    return r;
}

int32_t CameraMetadata::setReprocessMaxCaptureStall(int v) {
    mStorage.mReprocessMaxCaptureStall = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xcb), 0x180001u, reinterpret_cast<uint8_t*>(&mStorage.mReprocessMaxCaptureStall), 1, 1);
}

int32_t CameraMetadata::getReprocessMaxCaptureStall(int* out) {
    if (out == nullptr) return CM_INVALID(8735);
    int32_t r = 0;
    if (!mCache[0xcb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xcb), 0x180001u, reinterpret_cast<uint8_t*>(&mStorage.mReprocessMaxCaptureStall), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mReprocessMaxCaptureStall);
    return r;
}

int32_t CameraMetadata::setDepthMaxDepthSamples(int v) {
    mStorage.mDepthMaxDepthSamples = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xcc), 0x190000u, reinterpret_cast<uint8_t*>(&mStorage.mDepthMaxDepthSamples), 1, 1);
}

int32_t CameraMetadata::getDepthMaxDepthSamples(int* out) {
    if (out == nullptr) return CM_INVALID(8772);
    int32_t r = 0;
    if (!mCache[0xcc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xcc), 0x190000u, reinterpret_cast<uint8_t*>(&mStorage.mDepthMaxDepthSamples), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mDepthMaxDepthSamples);
    return r;
}

int32_t CameraMetadata::setDepthAvailableDepthStreamConfigurations(const AvailableDepthStreamConfigurations* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(AvailableDepthStreamConfigurations, count)) - 1u > 0x3fu) return CM_INVALID(8796);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStreamConfigurations) + i * 16, ld<uint32_t>(v, offsetof(AvailableDepthStreamConfigurations, entries) + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStreamConfigurations) + 4 + i * 16, ld<uint32_t>(v, offsetof(AvailableDepthStreamConfigurations, entries) + 4 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStreamConfigurations) + 8 + i * 16, ld<uint32_t>(v, offsetof(AvailableDepthStreamConfigurations, entries) + 8 + i * 0x10));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStreamConfigurations) + 12 + i * 16, ld<uint32_t>(v, offsetof(AvailableDepthStreamConfigurations, entries) + 0xc + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(AvailableDepthStreamConfigurations, count)));
    return setCasheInfo(static_cast<CachedTag>(0xcd), 0x190001u, reinterpret_cast<uint8_t*>(&mStorage.mDepthAvailableDepthStreamConfigurations), 4, ld<uint32_t>(v, offsetof(AvailableDepthStreamConfigurations, count)));
}

int32_t CameraMetadata::getDepthAvailableDepthStreamConfigurations(AvailableDepthStreamConfigurations* out) {
    if (out == nullptr) return CM_INVALID(8821);
    int32_t r = 0;
    if (!mCache[0xcd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xcd), 0x190001u, reinterpret_cast<uint8_t*>(&mStorage.mDepthAvailableDepthStreamConfigurations), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(AvailableDepthStreamConfigurations, count), mCache[0xcd].count);
    if (mCache[0xcd].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(AvailableDepthStreamConfigurations, entries) + i * 0x10, mStorage.mDepthAvailableDepthStreamConfigurations[i][0]);
        st<uint32_t>(out, offsetof(AvailableDepthStreamConfigurations, entries) + 4 + i * 0x10, mStorage.mDepthAvailableDepthStreamConfigurations[i][1]);
        st<uint32_t>(out, offsetof(AvailableDepthStreamConfigurations, entries) + 8 + i * 0x10, mStorage.mDepthAvailableDepthStreamConfigurations[i][2]);
        st<uint32_t>(out, offsetof(AvailableDepthStreamConfigurations, entries) + 0xc + i * 0x10, mStorage.mDepthAvailableDepthStreamConfigurations[i][3]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(AvailableDepthStreamConfigurations, count)));
    return r;
}

int32_t CameraMetadata::setDepthAvailableDepthMinFrameDurations(const DepthAvailableDepthMinFrameDurations* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, count)) - 1u > 0x3fu) return CM_INVALID(8850);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, entries) + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 4 + i * 32, 0);
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 8 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 8 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 12 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0xc + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 16 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0x10 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 20 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0x14 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 24 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0x18 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 28 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0x1c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, count)));
    return setCasheInfo(static_cast<CachedTag>(0xce), 0x190002u, reinterpret_cast<uint8_t*>(&mStorage.mDepthAvailableDepthMinFrameDurations), 4, ld<uint32_t>(v, offsetof(DepthAvailableDepthMinFrameDurations, count)));
}

int32_t CameraMetadata::getDepthAvailableDepthMinFrameDurations(DepthAvailableDepthMinFrameDurations* out) {
    if (out == nullptr) return CM_INVALID(8875);
    int32_t r = 0;
    if (!mCache[0xce].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xce), 0x190002u, reinterpret_cast<uint8_t*>(&mStorage.mDepthAvailableDepthMinFrameDurations), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, count), mCache[0xce].count);
    if (mCache[0xce].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, entries) + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 8 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 8 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0xc + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 12 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0x10 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 16 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0x14 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 20 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0x18 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 24 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, entries) + 0x1c + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthMinFrameDurations) + 28 + i * 32));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(DepthAvailableDepthMinFrameDurations, count)));
    return r;
}

int32_t CameraMetadata::setDepthAvailableDepthStallDurations(const DepthAvailableDepthStallDurations* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, count)) - 1u > 0x3fu) return CM_INVALID(8904);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, entries) + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 4 + i * 32, 0);
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 8 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, entries) + 8 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 12 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, entries) + 0xc + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 16 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, entries) + 0x10 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 20 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, entries) + 0x14 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 24 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, entries) + 0x18 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 28 + i * 32, ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, entries) + 0x1c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, count)));
    return setCasheInfo(static_cast<CachedTag>(0xcf), 0x190003u, reinterpret_cast<uint8_t*>(&mStorage.mDepthAvailableDepthStallDurations), 4, ld<uint32_t>(v, offsetof(DepthAvailableDepthStallDurations, count)));
}

int32_t CameraMetadata::getDepthAvailableDepthStallDurations(DepthAvailableDepthStallDurations* out) {
    if (out == nullptr) return CM_INVALID(8929);
    int32_t r = 0;
    if (!mCache[0xcf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xcf), 0x190003u, reinterpret_cast<uint8_t*>(&mStorage.mDepthAvailableDepthStallDurations), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, count), mCache[0xcf].count);
    if (mCache[0xcf].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, entries) + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, entries) + 8 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 8 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, entries) + 0xc + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 12 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, entries) + 0x10 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 16 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, entries) + 0x14 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 20 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, entries) + 0x18 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 24 + i * 32));
        st<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, entries) + 0x1c + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mDepthAvailableDepthStallDurations) + 28 + i * 32));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(DepthAvailableDepthStallDurations, count)));
    return r;
}

int32_t CameraMetadata::setDepthDepthIsExclusive(DepthDepthIsExclusive v) {
    mStorage.mDepthDepthIsExclusive = static_cast<uint8_t>(v);
    mCache[0xd0] = {true, 0x190004u, reinterpret_cast<uint8_t*>(&mStorage.mDepthDepthIsExclusive), 1, 1};
    return 0;
}

int32_t CameraMetadata::getDepthDepthIsExclusive(DepthDepthIsExclusive* out) {
    if (out == nullptr) return CM_INVALID(8971);
    int32_t r = 0;
    if (!mCache[0xd0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd0), 0x190004u, reinterpret_cast<uint8_t*>(&mStorage.mDepthDepthIsExclusive), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mDepthDepthIsExclusive;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setLogicalMultiCameraSensorSyncType(LogicalMultiCameraSensorSyncType v) {
    mStorage.mLogicalMultiCameraSensorSyncType = static_cast<uint8_t>(v);
    mCache[0xd2] = {true, 0x1a0001u, reinterpret_cast<uint8_t*>(&mStorage.mLogicalMultiCameraSensorSyncType), 1, 1};
    return 0;
}

int32_t CameraMetadata::getLogicalMultiCameraSensorSyncType(LogicalMultiCameraSensorSyncType* out) {
    if (out == nullptr) return CM_INVALID(9055);
    int32_t r = 0;
    if (!mCache[0xd2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd2), 0x1a0001u, reinterpret_cast<uint8_t*>(&mStorage.mLogicalMultiCameraSensorSyncType), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mLogicalMultiCameraSensorSyncType;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setDistortionCorrectionMode(DistortionCorrectionMode v) {
    mStorage.mDistortionCorrectionMode = static_cast<uint8_t>(v);
    mCache[0xd3] = {true, 0x1b0000u, reinterpret_cast<uint8_t*>(&mStorage.mDistortionCorrectionMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getDistortionCorrectionMode(DistortionCorrectionMode* out) {
    if (out == nullptr) return CM_INVALID(9092);
    int32_t r = 0;
    if (!mCache[0xd3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd3), 0x1b0000u, reinterpret_cast<uint8_t*>(&mStorage.mDistortionCorrectionMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mDistortionCorrectionMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setDistortionCorrectionAvailableModes(const DistortionCorrectionAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(DistortionCorrectionAvailableModes, count)) - 1u > 2u) return CM_INVALID(9116);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mDistortionCorrectionAvailableModes) + i, ld<uint8_t>(v, offsetof(DistortionCorrectionAvailableModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(DistortionCorrectionAvailableModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xd4), 0x1b0001u, reinterpret_cast<uint8_t*>(&mStorage.mDistortionCorrectionAvailableModes), 1, ld<uint32_t>(v, offsetof(DistortionCorrectionAvailableModes, count)));
}

int32_t CameraMetadata::getDistortionCorrectionAvailableModes(DistortionCorrectionAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(9138);
    int32_t r = 0;
    if (!mCache[0xd4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd4), 0x1b0001u, reinterpret_cast<uint8_t*>(&mStorage.mDistortionCorrectionAvailableModes), 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(DistortionCorrectionAvailableModes, count), mCache[0xd4].count);
    if (mCache[0xd4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(DistortionCorrectionAvailableModes, entries) + i * 4, mStorage.mDistortionCorrectionAvailableModes[i]);
        st<uint8_t>(out, offsetof(DistortionCorrectionAvailableModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(DistortionCorrectionAvailableModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(DistortionCorrectionAvailableModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableObjectTracking(SonyTagStatisticsInfoObjectTracking v) {
    mStorage.mSonyTagStatisticsInfoAvailableObjectTracking = static_cast<uint8_t>(v);
    mCache[0xd5] = {true, 0x80000009u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableObjectTracking), 1, 1};
    return 0;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableFaceSmileScoresMode(const SonyTagStatisticsInfoAvailableFaceSmileScoresMode* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, count)) - 1u > 1u) return CM_INVALID(9195);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableFaceSmileScoresMode) + i, ld<uint8_t>(v, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, count)));
    return setCasheInfo(static_cast<CachedTag>(0xd7), 0x8000000au, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableFaceSmileScoresMode), 1, ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, count)));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableFaceSmileScoresMode(SonyTagStatisticsInfoAvailableFaceSmileScoresMode* out) {
    if (out == nullptr) return CM_INVALID(9217);
    int32_t r = 0;
    if (!mCache[0xd7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd7), 0x8000000au, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableFaceSmileScoresMode), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, count), mCache[0xd7].count);
    if (mCache[0xd7].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, entries) + i * 4, mStorage.mSonyTagStatisticsInfoAvailableFaceSmileScoresMode[i]);
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableFaceSmileScoresMode, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableSceneDetectMode(const SonyTagStatisticsInfoAvailableSceneDetectMode* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, count)) - 1u > 1u) return CM_INVALID(9243);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableSceneDetectMode) + i, ld<uint8_t>(v, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, count)));
    return setCasheInfo(static_cast<CachedTag>(0xd8), 0x8000000bu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableSceneDetectMode), 1, ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, count)));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableSceneDetectMode(SonyTagStatisticsInfoAvailableSceneDetectMode* out) {
    if (out == nullptr) return CM_INVALID(9264);
    int32_t r = 0;
    if (!mCache[0xd8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd8), 0x8000000bu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableSceneDetectMode), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, count), mCache[0xd8].count);
    if (mCache[0xd8].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, entries) + i * 4, mStorage.mSonyTagStatisticsInfoAvailableSceneDetectMode[i]);
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableSceneDetectMode, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableConditionDetectMode(const SonyTagStatisticsInfoAvailableConditionDetectMode* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, count)) - 1u > 1u) return CM_INVALID(9290);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableConditionDetectMode) + i, ld<uint8_t>(v, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, count)));
    return setCasheInfo(static_cast<CachedTag>(0xd9), 0x8000000cu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableConditionDetectMode), 1, ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, count)));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableConditionDetectMode(SonyTagStatisticsInfoAvailableConditionDetectMode* out) {
    if (out == nullptr) return CM_INVALID(9312);
    int32_t r = 0;
    if (!mCache[0xd9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd9), 0x8000000cu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableConditionDetectMode), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, count), mCache[0xd9].count);
    if (mCache[0xd9].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, entries) + i * 4, mStorage.mSonyTagStatisticsInfoAvailableConditionDetectMode[i]);
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableConditionDetectMode, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableTrackingFocusDuringLock(SonyTagStatisticsInfoAvailableTrackingFocusDuringLock v) {
    mStorage.mSonyTagStatisticsInfoAvailableTrackingFocusDuringLock = static_cast<uint8_t>(v);
    mCache[0xd6] = {true, 0x8000000du, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableTrackingFocusDuringLock), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableTrackingFocusDuringLock(SonyTagStatisticsInfoAvailableTrackingFocusDuringLock* out) {
    if (out == nullptr) return CM_INVALID(9351);
    int32_t r = 0;
    if (!mCache[0xd6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd6), 0x8000000du, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableTrackingFocusDuringLock), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsInfoAvailableTrackingFocusDuringLock;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoMaxTofAreaCount(int v) {
    mStorage.mSonyTagStatisticsInfoMaxTofAreaCount = static_cast<uint8_t>(v);
    mCache[0xda] = {true, 0x8000000eu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoMaxTofAreaCount), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsInfoMaxTofAreaCount(int* out) {
    if (out == nullptr) return CM_INVALID(9388);
    int32_t r = 0;
    if (!mCache[0xda].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xda), 0x8000000eu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoMaxTofAreaCount), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsInfoMaxTofAreaCount;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableTofMeasureMode(const SonyTagStatisticsInfoAvailableTofMeasureModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, count)) - 1u > 1u) return CM_INVALID(9412);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableTofMeasureMode) + i, ld<uint8_t>(v, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xdb), 0x8000000fu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableTofMeasureMode), 1, ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, count)));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableTofMeasureMode(SonyTagStatisticsInfoAvailableTofMeasureModes* out) {
    if (out == nullptr) return CM_INVALID(9434);
    int32_t r = 0;
    if (!mCache[0xdb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xdb), 0x8000000fu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableTofMeasureMode), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, count), mCache[0xdb].count);
    if (mCache[0xdb].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, entries) + i * 4, mStorage.mSonyTagStatisticsInfoAvailableTofMeasureMode[i]);
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableTofMeasureModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableRgbcirMeasureMode(const SonyTagStatisticsInfoAvailableRgbcirMeasureMode* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, count)) - 1u > 1u) return CM_INVALID(9460);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagStatisticsInfoAvailableRgbcirMeasureMode) + i, ld<uint8_t>(v, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, count)));
    return setCasheInfo(static_cast<CachedTag>(0xdc), 0x80000010u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableRgbcirMeasureMode), 1, ld<uint32_t>(v, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, count)));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableRgbcirMeasureMode(SonyTagStatisticsInfoAvailableRgbcirMeasureMode* out) {
    if (out == nullptr) return CM_INVALID(9482);
    int32_t r = 0;
    if (!mCache[0xdc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xdc), 0x80000010u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsInfoAvailableRgbcirMeasureMode), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, count), mCache[0xdc].count);
    if (mCache[0xdc].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, entries) + i * 4, mStorage.mSonyTagStatisticsInfoAvailableRgbcirMeasureMode[i]);
        st<uint8_t>(out, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagStatisticsInfoAvailableRgbcirMeasureMode, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAeAvailableModes(const SonyTagControlAeAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagControlAeAvailableModes, count)) - 1u > 0x10u) return CM_INVALID(9508);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagControlAeAvailableModes) + i, ld<uint8_t>(v, offsetof(SonyTagControlAeAvailableModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagControlAeAvailableModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xdd), 0x8001000bu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAeAvailableModes), 1, ld<uint32_t>(v, offsetof(SonyTagControlAeAvailableModes, count)));
}

int32_t CameraMetadata::getSonyTagControlAeAvailableModes(SonyTagControlAeAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(9530);
    int32_t r = 0;
    if (!mCache[0xdd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xdd), 0x8001000bu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAeAvailableModes), 1, 0x11);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagControlAeAvailableModes, count), mCache[0xdd].count);
    if (mCache[0xdd].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagControlAeAvailableModes, entries) + i * 4, mStorage.mSonyTagControlAeAvailableModes[i]);
        st<uint8_t>(out, offsetof(SonyTagControlAeAvailableModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagControlAeAvailableModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagControlAeAvailableModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAeAvailableRegionModes(const SonyTagControlAeAvailableRegionModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagControlAeAvailableRegionModes, count)) - 1u > 5u) return CM_INVALID(9556);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagControlAeAvailableRegionModes) + i, ld<uint8_t>(v, offsetof(SonyTagControlAeAvailableRegionModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagControlAeAvailableRegionModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xde), 0x8001000cu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAeAvailableRegionModes), 1, ld<uint32_t>(v, offsetof(SonyTagControlAeAvailableRegionModes, count)));
}

int32_t CameraMetadata::getSonyTagControlAeAvailableRegionModes(SonyTagControlAeAvailableRegionModes* out) {
    if (out == nullptr) return CM_INVALID(9578);
    int32_t r = 0;
    if (!mCache[0xde].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xde), 0x8001000cu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAeAvailableRegionModes), 1, 6);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagControlAeAvailableRegionModes, count), mCache[0xde].count);
    if (mCache[0xde].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagControlAeAvailableRegionModes, entries) + i * 4, mStorage.mSonyTagControlAeAvailableRegionModes[i]);
        st<uint8_t>(out, offsetof(SonyTagControlAeAvailableRegionModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagControlAeAvailableRegionModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagControlAeAvailableRegionModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAfAvailableRegionModes(const SonyTagControlAfAvailableRegionModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagControlAfAvailableRegionModes, count)) - 1u > 3u) return CM_INVALID(9604);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagControlAfAvailableRegionModes) + i, ld<uint8_t>(v, offsetof(SonyTagControlAfAvailableRegionModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagControlAfAvailableRegionModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xdf), 0x8001000du, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAfAvailableRegionModes), 1, ld<uint32_t>(v, offsetof(SonyTagControlAfAvailableRegionModes, count)));
}

int32_t CameraMetadata::getSonyTagControlAfAvailableRegionModes(SonyTagControlAfAvailableRegionModes* out) {
    if (out == nullptr) return CM_INVALID(9626);
    int32_t r = 0;
    if (!mCache[0xdf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xdf), 0x8001000du, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAfAvailableRegionModes), 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagControlAfAvailableRegionModes, count), mCache[0xdf].count);
    if (mCache[0xdf].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagControlAfAvailableRegionModes, entries) + i * 4, mStorage.mSonyTagControlAfAvailableRegionModes[i]);
        st<uint8_t>(out, offsetof(SonyTagControlAfAvailableRegionModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagControlAfAvailableRegionModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagControlAfAvailableRegionModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAwbColorCompensationAbRange(Range v) {
    mStorage.mSonyTagControlAwbColorCompensationAbRange = v;
    return setCasheInfo(static_cast<CachedTag>(0xe0), 0x8001000eu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAwbColorCompensationAbRange), 2, 1);
}

int32_t CameraMetadata::getSonyTagControlAwbColorCompensationAbRange(Range* out) {
    if (out == nullptr) return CM_INVALID(9666);
    int32_t r = 0;
    if (!mCache[0xe0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe0), 0x8001000eu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAwbColorCompensationAbRange), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagControlAwbColorCompensationAbRange);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAwbColorCompensationGmRange(Range v) {
    mStorage.mSonyTagControlAwbColorCompensationGmRange = v;
    return setCasheInfo(static_cast<CachedTag>(0xe1), 0x8001000fu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAwbColorCompensationGmRange), 2, 1);
}

int32_t CameraMetadata::getSonyTagControlAwbColorCompensationGmRange(Range* out) {
    if (out == nullptr) return CM_INVALID(9705);
    int32_t r = 0;
    if (!mCache[0xe1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe1), 0x8001000fu, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAwbColorCompensationGmRange), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagControlAwbColorCompensationGmRange);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailableSceneModes(const SonyTagControlAvailableSceneModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagControlAvailableSceneModes, count)) - 1u > 0x1fu) return CM_INVALID(9730);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagControlAvailableSceneModes) + i, ld<uint8_t>(v, offsetof(SonyTagControlAvailableSceneModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagControlAvailableSceneModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xe2), 0x80010010u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailableSceneModes), 1, ld<uint32_t>(v, offsetof(SonyTagControlAvailableSceneModes, count)));
}

int32_t CameraMetadata::getSonyTagControlAvailableSceneModes(SonyTagControlAvailableSceneModes* out) {
    if (out == nullptr) return CM_INVALID(9752);
    int32_t r = 0;
    if (!mCache[0xe2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe2), 0x80010010u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailableSceneModes), 1, 0x20);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagControlAvailableSceneModes, count), mCache[0xe2].count);
    if (mCache[0xe2].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagControlAvailableSceneModes, entries) + i * 4, mStorage.mSonyTagControlAvailableSceneModes[i]);
        st<uint8_t>(out, offsetof(SonyTagControlAvailableSceneModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagControlAvailableSceneModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagControlAvailableSceneModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailableStillSkinSmoothLevelRange(Range v) {
    mStorage.mSonyTagControlAvailableStillSkinSmoothLevelRange = v;
    return setCasheInfo(static_cast<CachedTag>(0xe3), 0x80010011u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailableStillSkinSmoothLevelRange), 2, 1);
}

int32_t CameraMetadata::getSonyTagControlAvailableStillSkinSmoothLevelRange(Range* out) {
    if (out == nullptr) return CM_INVALID(9792);
    int32_t r = 0;
    if (!mCache[0xe3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe3), 0x80010011u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailableStillSkinSmoothLevelRange), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagControlAvailableStillSkinSmoothLevelRange);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailableStillHdrModes(const SonyTagControlAvailableStillHdrModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagControlAvailableStillHdrModes, count)) - 1u > 2u) return CM_INVALID(9817);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagControlAvailableStillHdrModes) + i, ld<uint8_t>(v, offsetof(SonyTagControlAvailableStillHdrModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagControlAvailableStillHdrModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xe4), 0x80010012u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailableStillHdrModes), 1, ld<uint32_t>(v, offsetof(SonyTagControlAvailableStillHdrModes, count)));
}

int32_t CameraMetadata::getSonyTagControlAvailableStillHdrModes(SonyTagControlAvailableStillHdrModes* out) {
    if (out == nullptr) return CM_INVALID(9839);
    int32_t r = 0;
    if (!mCache[0xe4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe4), 0x80010012u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailableStillHdrModes), 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagControlAvailableStillHdrModes, count), mCache[0xe4].count);
    if (mCache[0xe4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagControlAvailableStillHdrModes, entries) + i * 4, mStorage.mSonyTagControlAvailableStillHdrModes[i]);
        st<uint8_t>(out, offsetof(SonyTagControlAvailableStillHdrModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagControlAvailableStillHdrModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagControlAvailableStillHdrModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailablePowerSaveModes(const SonyTagControlAvailablePowerSaveModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagControlAvailablePowerSaveModes, count)) - 1u > 2u) return CM_INVALID(9865);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagControlAvailablePowerSaveModes) + i, ld<uint8_t>(v, offsetof(SonyTagControlAvailablePowerSaveModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagControlAvailablePowerSaveModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xe5), 0x80010013u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailablePowerSaveModes), 1, ld<uint32_t>(v, offsetof(SonyTagControlAvailablePowerSaveModes, count)));
}

int32_t CameraMetadata::getSonyTagControlAvailablePowerSaveModes(SonyTagControlAvailablePowerSaveModes* out) {
    if (out == nullptr) return CM_INVALID(9887);
    int32_t r = 0;
    if (!mCache[0xe5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe5), 0x80010013u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailablePowerSaveModes), 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagControlAvailablePowerSaveModes, count), mCache[0xe5].count);
    if (mCache[0xe5].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagControlAvailablePowerSaveModes, entries) + i * 4, mStorage.mSonyTagControlAvailablePowerSaveModes[i]);
        st<uint8_t>(out, offsetof(SonyTagControlAvailablePowerSaveModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagControlAvailablePowerSaveModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagControlAvailablePowerSaveModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagControlMinExposureTimeLimit(unsigned long long v) {
    mStorage.mSonyTagControlMinExposureTimeLimit = v;
    return setCasheInfo(static_cast<CachedTag>(0xe6), 0x80010014u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlMinExposureTimeLimit), 1, 1);
}

int32_t CameraMetadata::getSonyTagControlMinExposureTimeLimit(unsigned long long* out) {
    if (out == nullptr) return CM_INVALID(9926);
    int32_t r = 0;
    if (!mCache[0xe6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe6), 0x80010014u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlMinExposureTimeLimit), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagControlMinExposureTimeLimit);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailableDistortionCorrectionModes(const SonyTagControlAvailableDistortionCorrectionModes* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagControlAvailableDistortionCorrectionModes, count)) - 1u > 1u) return CM_INVALID(9950);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagControlAvailableDistortionCorrectionModes) + i, ld<uint8_t>(v, offsetof(SonyTagControlAvailableDistortionCorrectionModes, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagControlAvailableDistortionCorrectionModes, count)));
    return setCasheInfo(static_cast<CachedTag>(0xe7), 0x80010015u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailableDistortionCorrectionModes), 1, ld<uint32_t>(v, offsetof(SonyTagControlAvailableDistortionCorrectionModes, count)));
}

int32_t CameraMetadata::getSonyTagControlAvailableDistortionCorrectionModes(SonyTagControlAvailableDistortionCorrectionModes* out) {
    if (out == nullptr) return CM_INVALID(9972);
    int32_t r = 0;
    if (!mCache[0xe7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe7), 0x80010015u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAvailableDistortionCorrectionModes), 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagControlAvailableDistortionCorrectionModes, count), mCache[0xe7].count);
    if (mCache[0xe7].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, offsetof(SonyTagControlAvailableDistortionCorrectionModes, entries) + i * 4, mStorage.mSonyTagControlAvailableDistortionCorrectionModes[i]);
        st<uint8_t>(out, offsetof(SonyTagControlAvailableDistortionCorrectionModes, entries) + 1 + i * 4, 0);
        st<uint16_t>(out, offsetof(SonyTagControlAvailableDistortionCorrectionModes, entries) + 2 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagControlAvailableDistortionCorrectionModes, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerAvailableStillHdrConfigurationMap(const SonyTagScalerAvailableConfigurationMap* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)) - 1u > 0x3fu) return CM_INVALID(9998);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 4 + i * 32, 0);
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 8 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 8 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 12 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0xc + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 16 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x10 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 20 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x14 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 24 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x18 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 28 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x1c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
    return setCasheInfo(static_cast<CachedTag>(0xe8), 0x80020000u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerAvailableStillHdrConfigurationMap), 4, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
}

int32_t CameraMetadata::getSonyTagScalerAvailableStillHdrConfigurationMap(SonyTagScalerAvailableConfigurationMap* out) {
    if (out == nullptr) return CM_INVALID(10023);
    int32_t r = 0;
    if (!mCache[0xe8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe8), 0x80020000u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerAvailableStillHdrConfigurationMap), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, count), mCache[0xe8].count);
    if (mCache[0xe8].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 8 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 8 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0xc + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 12 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x10 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 16 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x14 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 20 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x18 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 24 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x1c + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableStillHdrConfigurationMap) + 28 + i * 32));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerAvailableManualIsoConfigurationMap(const SonyTagScalerAvailableConfigurationMap* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)) - 1u > 0x3fu) return CM_INVALID(10052);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 4 + i * 32, 0);
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 8 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 8 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 12 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0xc + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 16 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x10 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 20 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x14 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 24 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x18 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 28 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x1c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
    return setCasheInfo(static_cast<CachedTag>(0xe9), 0x80020001u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerAvailableManualIsoConfigurationMap), 4, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
}

int32_t CameraMetadata::getSonyTagScalerAvailableManualIsoConfigurationMap(SonyTagScalerAvailableConfigurationMap* out) {
    if (out == nullptr) return CM_INVALID(10077);
    int32_t r = 0;
    if (!mCache[0xe9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe9), 0x80020001u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerAvailableManualIsoConfigurationMap), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, count), mCache[0xe9].count);
    if (mCache[0xe9].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 8 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 8 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0xc + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 12 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x10 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 16 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x14 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 20 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x18 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 24 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x1c + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableManualIsoConfigurationMap) + 28 + i * 32));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerAvailableSceneConfigurationMap(const SonyTagScalerAvailableConfigurationMap* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)) - 1u > 0x3fu) return CM_INVALID(10106);
    uint32_t i = 0;
    do {
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 4 + i * 32, 0);
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 8 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 8 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 12 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0xc + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 16 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x10 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 20 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x14 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 24 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x18 + i * 0x20));
        st<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 28 + i * 32, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x1c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
    return setCasheInfo(static_cast<CachedTag>(0xea), 0x80020002u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerAvailableSceneConfigurationMap), 4, ld<uint32_t>(v, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
}

int32_t CameraMetadata::getSonyTagScalerAvailableSceneConfigurationMap(SonyTagScalerAvailableConfigurationMap* out) {
    if (out == nullptr) return CM_INVALID(10131);
    int32_t r = 0;
    if (!mCache[0xea].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xea), 0x80020002u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerAvailableSceneConfigurationMap), 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, count), mCache[0xea].count);
    if (mCache[0xea].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 8 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 8 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0xc + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 12 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x10 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 16 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x14 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 20 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x18 + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 24 + i * 32));
        st<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, entries) + 0x1c + i * 0x20, ld<uint32_t>(&mStorage, offsetof(CameraMetadataStorage, mSonyTagScalerAvailableSceneConfigurationMap) + 28 + i * 32));
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagScalerAvailableConfigurationMap, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerPreferredStillPreviewSize(ImageSize v) {
    mStorage.mSonyTagScalerPreferredStillPreviewSize = v;
    return setCasheInfo(static_cast<CachedTag>(0xeb), 0x80020003u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerPreferredStillPreviewSize), 2, 1);
}

int32_t CameraMetadata::getSonyTagScalerPreferredStillPreviewSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(10174);
    int32_t r = 0;
    if (!mCache[0xeb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xeb), 0x80020003u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerPreferredStillPreviewSize), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagScalerPreferredStillPreviewSize);
    return r;
}

int32_t CameraMetadata::setSonyTagScalerPreferredVideoPreviewSize(ImageSize v) {
    mStorage.mSonyTagScalerPreferredVideoPreviewSize = v;
    return setCasheInfo(static_cast<CachedTag>(0xec), 0x80020004u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerPreferredVideoPreviewSize), 2, 1);
}

int32_t CameraMetadata::getSonyTagScalerPreferredVideoPreviewSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(10213);
    int32_t r = 0;
    if (!mCache[0xec].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xec), 0x80020004u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerPreferredVideoPreviewSize), 2, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagScalerPreferredVideoPreviewSize);
    return r;
}

int32_t CameraMetadata::setSonyTagScalerWideZoomTargetRatio(float v) {
    mStorage.mSonyTagScalerWideZoomTargetRatio = v;
    return setCasheInfo(static_cast<CachedTag>(0xed), 0x80020005u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerWideZoomTargetRatio), 1, 1);
}

int32_t CameraMetadata::getSonyTagScalerWideZoomTargetRatio(float* out) {
    if (out == nullptr) return CM_INVALID(10251);
    int32_t r = 0;
    if (!mCache[0xed].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xed), 0x80020005u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagScalerWideZoomTargetRatio), 1, 1);
        if (r < 0) return r;
    }
    *out = mStorage.mSonyTagScalerWideZoomTargetRatio;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsObjectSelectTrigger(SonyTagStatisticsObjectSelectTrigger v) {
    mStorage.mSonyTagStatisticsObjectSelectTrigger = static_cast<uint8_t>(v);
    mCache[0xee] = {true, 0x80000000u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsObjectSelectTrigger), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsObjectSelectTrigger(SonyTagStatisticsObjectSelectTrigger* out) {
    if (out == nullptr) return CM_INVALID(10288);
    int32_t r = 0;
    if (!mCache[0xee].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xee), 0x80000000u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsObjectSelectTrigger), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsObjectSelectTrigger;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsObjectSelectTriggerArea(Region v) {
    mStorage.mSonyTagStatisticsObjectSelectTriggerArea = v;
    return setCasheInfo(static_cast<CachedTag>(0xef), 0x80000001u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsObjectSelectTriggerArea), 4, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsObjectSelectTriggerArea(Region* out) {
    if (out == nullptr) return CM_INVALID(10328);
    int32_t r = 0;
    if (!mCache[0xef].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xef), 0x80000001u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsObjectSelectTriggerArea), 4, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagStatisticsObjectSelectTriggerArea);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSelectTrigger(SonyTagStatisticsFaceSelectTrigger v) {
    mStorage.mSonyTagStatisticsFaceSelectTrigger = static_cast<uint8_t>(v);
    mCache[0xf0] = {true, 0x80000002u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSelectTrigger), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSelectTrigger(SonyTagStatisticsFaceSelectTrigger* out) {
    if (out == nullptr) return CM_INVALID(10368);
    int32_t r = 0;
    if (!mCache[0xf0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf0), 0x80000002u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSelectTrigger), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsFaceSelectTrigger;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSelectTriggerArea(Region v) {
    mStorage.mSonyTagStatisticsFaceSelectTriggerArea = v;
    return setCasheInfo(static_cast<CachedTag>(0xf1), 0x80000003u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSelectTriggerArea), 4, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSelectTriggerArea(Region* out) {
    if (out == nullptr) return CM_INVALID(10408);
    int32_t r = 0;
    if (!mCache[0xf1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf1), 0x80000003u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSelectTriggerArea), 4, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagStatisticsFaceSelectTriggerArea);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSmileScoresMode(SonyTagStatisticsFaceSmileScoresMode v) {
    mStorage.mSonyTagStatisticsFaceSmileScoresMode = static_cast<uint8_t>(v);
    mCache[0xf2] = {true, 0x80000004u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSmileScoresMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSmileScoresMode(SonyTagStatisticsFaceSmileScoresMode* out) {
    if (out == nullptr) return CM_INVALID(10448);
    int32_t r = 0;
    if (!mCache[0xf2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf2), 0x80000004u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSmileScoresMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsFaceSmileScoresMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsSceneDetectMode(SonyTagStatisticsSceneDetectMode v) {
    mStorage.mSonyTagStatisticsSceneDetectMode = static_cast<uint8_t>(v);
    mCache[0xf3] = {true, 0x80000005u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsSceneDetectMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsSceneDetectMode(SonyTagStatisticsSceneDetectMode* out) {
    if (out == nullptr) return CM_INVALID(10485);
    int32_t r = 0;
    if (!mCache[0xf3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf3), 0x80000005u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsSceneDetectMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsSceneDetectMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsConditionDetectMode(SonyTagStatisticsConditionDetectMode v) {
    mStorage.mSonyTagStatisticsConditionDetectMode = static_cast<uint8_t>(v);
    mCache[0xf4] = {true, 0x80000006u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsConditionDetectMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsConditionDetectMode(SonyTagStatisticsConditionDetectMode* out) {
    if (out == nullptr) return CM_INVALID(10522);
    int32_t r = 0;
    if (!mCache[0xf4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf4), 0x80000006u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsConditionDetectMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsConditionDetectMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsTofMeasureMode(SonyTagStatisticsTofMeasureMode v) {
    mStorage.mSonyTagStatisticsTofMeasureMode = static_cast<uint8_t>(v);
    mCache[0xf5] = {true, 0x80000007u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsTofMeasureMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsTofMeasureMode(SonyTagStatisticsTofMeasureMode* out) {
    if (out == nullptr) return CM_INVALID(10559);
    int32_t r = 0;
    if (!mCache[0xf5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf5), 0x80000007u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsTofMeasureMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsTofMeasureMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsRgbcirMeasureMode(SonyTagStatisticsRgbcirMeasureMode v) {
    mStorage.mSonyTagStatisticsRgbcirMeasureMode = static_cast<uint8_t>(v);
    mCache[0xf6] = {true, 0x80000008u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsRgbcirMeasureMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsRgbcirMeasureMode(SonyTagStatisticsRgbcirMeasureMode* out) {
    if (out == nullptr) return CM_INVALID(10596);
    int32_t r = 0;
    if (!mCache[0xf6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf6), 0x80000008u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsRgbcirMeasureMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsRgbcirMeasureMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagControlAeMode(SonyTagControlAeMode v) {
    mStorage.mSonyTagControlAeMode = static_cast<uint8_t>(v);
    mCache[0xf7] = {true, 0x80010000u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAeMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlAeMode(SonyTagControlAeMode* out) {
    if (out == nullptr) return CM_INVALID(10633);
    int32_t r = 0;
    if (!mCache[0xf7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf7), 0x80010000u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAeMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagControlAeMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagControlAeRegionMode(SonyTagControlAeRegionMode v) {
    mStorage.mSonyTagControlAeRegionMode = static_cast<uint8_t>(v);
    mCache[0xf8] = {true, 0x80010001u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAeRegionMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlAeRegionMode(SonyTagControlAeRegionMode* out) {
    if (out == nullptr) return CM_INVALID(10670);
    int32_t r = 0;
    if (!mCache[0xf8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf8), 0x80010001u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAeRegionMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagControlAeRegionMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagControlAfRegionMode(SonyTagControlAfRegionMode v) {
    mStorage.mSonyTagControlAfRegionMode = static_cast<uint8_t>(v);
    mCache[0xf9] = {true, 0x80010002u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAfRegionMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlAfRegionMode(SonyTagControlAfRegionMode* out) {
    if (out == nullptr) return CM_INVALID(10707);
    int32_t r = 0;
    if (!mCache[0xf9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf9), 0x80010002u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAfRegionMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagControlAfRegionMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagControlAwbColorCompensationAb(int v) {
    mStorage.mSonyTagControlAwbColorCompensationAb = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xfa), 0x80010003u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAwbColorCompensationAb), 1, 1);
}

int32_t CameraMetadata::getSonyTagControlAwbColorCompensationAb(int* out) {
    if (out == nullptr) return CM_INVALID(10744);
    int32_t r = 0;
    if (!mCache[0xfa].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfa), 0x80010003u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAwbColorCompensationAb), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSonyTagControlAwbColorCompensationAb);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAwbColorCompensationGm(int v) {
    mStorage.mSonyTagControlAwbColorCompensationGm = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xfb), 0x80010004u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAwbColorCompensationGm), 1, 1);
}

int32_t CameraMetadata::getSonyTagControlAwbColorCompensationGm(int* out) {
    if (out == nullptr) return CM_INVALID(10781);
    int32_t r = 0;
    if (!mCache[0xfb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfb), 0x80010004u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlAwbColorCompensationGm), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSonyTagControlAwbColorCompensationGm);
    return r;
}

int32_t CameraMetadata::setSonyTagControlSceneMode(SonyTagSceneMode v) {
    mStorage.mSonyTagControlSceneMode = static_cast<uint8_t>(v);
    mCache[0xfc] = {true, 0x80010005u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlSceneMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlSceneMode(SonyTagSceneMode* out) {
    if (out == nullptr) return CM_INVALID(10818);
    int32_t r = 0;
    if (!mCache[0xfc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfc), 0x80010005u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlSceneMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagControlSceneMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagControlStillSkinSmoothLevel(int v) {
    mStorage.mSonyTagControlStillSkinSmoothLevel = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0xfd), 0x80010006u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlStillSkinSmoothLevel), 1, 1);
}

int32_t CameraMetadata::getSonyTagControlStillSkinSmoothLevel(int* out) {
    if (out == nullptr) return CM_INVALID(10855);
    int32_t r = 0;
    if (!mCache[0xfd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfd), 0x80010006u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlStillSkinSmoothLevel), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSonyTagControlStillSkinSmoothLevel);
    return r;
}

int32_t CameraMetadata::setSonyTagControlStillHdrMode(SonyTagControlStillHdrMode v) {
    mStorage.mSonyTagControlStillHdrMode = static_cast<uint8_t>(v);
    mCache[0xfe] = {true, 0x80010007u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlStillHdrMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlStillHdrMode(SonyTagControlStillHdrMode* out) {
    if (out == nullptr) return CM_INVALID(10892);
    int32_t r = 0;
    if (!mCache[0xfe].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfe), 0x80010007u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlStillHdrMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagControlStillHdrMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagControlPowerSaveMode(SonyTagControlPowerSaveMode v) {
    mStorage.mSonyTagControlPowerSaveMode = static_cast<uint8_t>(v);
    mCache[0xff] = {true, 0x80010008u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlPowerSaveMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlPowerSaveMode(SonyTagControlPowerSaveMode* out) {
    if (out == nullptr) return CM_INVALID(10929);
    int32_t r = 0;
    if (!mCache[0xff].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xff), 0x80010008u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlPowerSaveMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagControlPowerSaveMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagControlExposureTimeLimit(unsigned long long v) {
    mStorage.mSonyTagControlExposureTimeLimit = v;
    return setCasheInfo(static_cast<CachedTag>(0x100), 0x80010009u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlExposureTimeLimit), 1, 1);
}

int32_t CameraMetadata::getSonyTagControlExposureTimeLimit(unsigned long long* out) {
    if (out == nullptr) return CM_INVALID(10966);
    int32_t r = 0;
    if (!mCache[0x100].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x100), 0x80010009u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlExposureTimeLimit), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagControlExposureTimeLimit);
    return r;
}

int32_t CameraMetadata::setSonyTagControlDistortionCorrectionMode(SonyTagControlDistortionCorrectionMode v) {
    mStorage.mSonyTagControlDistortionCorrectionMode = static_cast<uint8_t>(v);
    mCache[0x101] = {true, 0x8001000au, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlDistortionCorrectionMode), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlDistortionCorrectionMode(SonyTagControlDistortionCorrectionMode* out) {
    if (out == nullptr) return CM_INVALID(11003);
    int32_t r = 0;
    if (!mCache[0x101].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x101), 0x8001000au, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagControlDistortionCorrectionMode), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagControlDistortionCorrectionMode;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsObjectSelectArea(MeteringRectangle v) {
    mStorage.mSonyTagStatisticsObjectSelectArea = v;
    return setCasheInfo(static_cast<CachedTag>(0x102), 0x80000011u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsObjectSelectArea), 5, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsObjectSelectArea(MeteringRectangle* out) {
    if (out == nullptr) return CM_INVALID(11044);
    int32_t r = 0;
    if (!mCache[0x102].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x102), 0x80000011u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsObjectSelectArea), 5, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagStatisticsObjectSelectArea);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSelectArea(MeteringRectangle v) {
    mStorage.mSonyTagStatisticsFaceSelectArea = v;
    return setCasheInfo(static_cast<CachedTag>(0x103), 0x80000012u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSelectArea), 5, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSelectArea(MeteringRectangle* out) {
    if (out == nullptr) return CM_INVALID(11089);
    int32_t r = 0;
    if (!mCache[0x103].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x103), 0x80000012u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSelectArea), 5, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagStatisticsFaceSelectArea);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSmileScores(const SonyTagStatisticsFaceSmileScores* v) {
    if (v == nullptr || ld<uint32_t>(v, offsetof(SonyTagStatisticsFaceSmileScores, count)) - 1u > 0x3fu) return CM_INVALID(11117);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, offsetof(CameraMetadata, mStorage) + offsetof(CameraMetadataStorage, mSonyTagStatisticsFaceSmileScores) + i * 4, ld<uint32_t>(v, offsetof(SonyTagStatisticsFaceSmileScores, entries) + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, offsetof(SonyTagStatisticsFaceSmileScores, count)));
    return setCasheInfo(static_cast<CachedTag>(0x104), 0x80000013u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSmileScores), 1, ld<uint32_t>(v, offsetof(SonyTagStatisticsFaceSmileScores, count)));
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSmileScores(SonyTagStatisticsFaceSmileScores* out) {
    if (out == nullptr) return CM_INVALID(11139);
    int32_t r = 0;
    if (!mCache[0x104].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x104), 0x80000013u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsFaceSmileScores), 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, offsetof(SonyTagStatisticsFaceSmileScores, count), mCache[0x104].count);
    if (mCache[0x104].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, offsetof(SonyTagStatisticsFaceSmileScores, entries) + i * 4, mStorage.mSonyTagStatisticsFaceSmileScores[i]);
        i++;
    } while (i < ld<uint32_t>(out, offsetof(SonyTagStatisticsFaceSmileScores, count)));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsScene(SonyTagSceneMode v) {
    mStorage.mSonyTagStatisticsScene = static_cast<uint8_t>(v);
    mCache[0x105] = {true, 0x80000014u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsScene), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsScene(SonyTagSceneMode* out) {
    if (out == nullptr) return CM_INVALID(11178);
    int32_t r = 0;
    if (!mCache[0x105].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x105), 0x80000014u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsScene), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsScene;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsCondition(SonyTagStatisticsCondition v) {
    mStorage.mSonyTagStatisticsCondition = static_cast<uint8_t>(v);
    mCache[0x106] = {true, 0x80000015u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsCondition), 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsCondition(SonyTagStatisticsCondition* out) {
    if (out == nullptr) return CM_INVALID(11215);
    int32_t r = 0;
    if (!mCache[0x106].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x106), 0x80000015u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsCondition), 1, 1);
        if (r < 0) return r;
    }
    auto* o = reinterpret_cast<EnumOut4*>(out);
    o->value = mStorage.mSonyTagStatisticsCondition;
    o->pad1 = 0;
    o->pad2 = 0;
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsRgbcirMeasureColor(SonyTagStatisticsRgbcirMeasureInfo v) {
    mStorage.mSonyTagStatisticsRgbcirMeasureColor = v;
    return setCasheInfo(static_cast<CachedTag>(0x108), 0x80000017u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsRgbcirMeasureColor), 5, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsRgbcirMeasureColor(SonyTagStatisticsRgbcirMeasureInfo* out) {
    if (out == nullptr) return CM_INVALID(11305);
    int32_t r = 0;
    if (!mCache[0x108].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x108), 0x80000017u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagStatisticsRgbcirMeasureColor), 5, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagStatisticsRgbcirMeasureColor);
    return r;
}

int32_t CameraMetadata::setSonyTagSensorSensitivityHint(int v) {
    mStorage.mSonyTagSensorSensitivityHint = static_cast<uint32_t>(v);
    return setCasheInfo(static_cast<CachedTag>(0x109), 0x80030000u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagSensorSensitivityHint), 1, 1);
}

int32_t CameraMetadata::getSonyTagSensorSensitivityHint(int* out) {
    if (out == nullptr) return CM_INVALID(11346);
    int32_t r = 0;
    if (!mCache[0x109].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x109), 0x80030000u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagSensorSensitivityHint), 1, 1);
        if (r < 0) return r;
    }
    *out = static_cast<int>(mStorage.mSonyTagSensorSensitivityHint);
    return r;
}

int32_t CameraMetadata::setSonyTagSensorExposureTimeHint(long long v) {
    mStorage.mSonyTagSensorExposureTimeHint = v;
    return setCasheInfo(static_cast<CachedTag>(0x10a), 0x80030001u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagSensorExposureTimeHint), 1, 1);
}

int32_t CameraMetadata::getSonyTagSensorExposureTimeHint(long long* out) {
    if (out == nullptr) return CM_INVALID(11383);
    int32_t r = 0;
    if (!mCache[0x10a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x10a), 0x80030001u, reinterpret_cast<uint8_t*>(&mStorage.mSonyTagSensorExposureTimeHint), 1, 1);
        if (r < 0) return r;
    }
    copyWords(out, mStorage.mSonyTagSensorExposureTimeHint);
    return r;
}

int32_t CameraMetadata::getSonyTagInfoSensorName(SonyTagInfoSensorName* out) {
    if (out == nullptr) return CM_INVALID(11420);
    int32_t r = 0;
    if (!mCache[0x10b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x10b), 0x80040000u, reinterpret_cast<uint8_t*>(mStorage.mSonyTagInfoSensorName), 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(mStorage.mSonyTagInfoSensorName, 0));
    st<uint32_t>(out, 4, ld<uint32_t>(mStorage.mSonyTagInfoSensorName, 4));
    st<uint8_t>(out, 8, ld<uint8_t>(mStorage.mSonyTagInfoSensorName, 8));
    return r;
}

}  // namespace camerahal
