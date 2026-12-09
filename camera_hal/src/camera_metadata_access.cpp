// CameraMetadata 的 get/set（由 .tmp/qcamhal/infer.py 模擬原廠函式推得參數，gen_cm.py 產生）。
// 儲存位移是相對 this；資料型別只當不透明區塊，以位移存取。
#include "camera_metadata.h"

namespace camerahal {

#define CM_INVALID(line) CAMHAL_INVALID_ARG("vendor/semc/system/caladbolg/hal/hal3/camera_metadata.cpp", line)

int32_t CameraMetadata::setColorCorrectionMode(ColorCorrectionMode v) {
    st<uint8_t>(this, 0x1500, ld<uint8_t>(&v, 0));
    mCache[0] = {true, 0x0u, bytes() + 0x1500, 1, 1};
    return 0;
}

int32_t CameraMetadata::getColorCorrectionMode(ColorCorrectionMode* out) {
    if (out == nullptr) return CM_INVALID(205);
    int32_t r = 0;
    if (!mCache[0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0), 0x0u, bytes() + 0x1500, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1500));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setColorCorrectionTransform(const ColorCorrectionTransform* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(229);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x1504 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x1508 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(1), 0x1u, bytes() + 0x1504, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getColorCorrectionTransform(ColorCorrectionTransform* out) {
    if (out == nullptr) return CM_INVALID(252);
    int32_t r = 0;
    if (!mCache[1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(1), 0x1u, bytes() + 0x1504, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[1].count);
    if (mCache[1].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x1504 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x1508 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setColorCorrectionGains(const ColorCorrectionGains* v) {
    if (v == nullptr) return CM_INVALID(279);
    st<uint32_t>(this, 0x154c, ld<uint32_t>(v, 0));
    st<uint32_t>(this, 0x1550, ld<uint32_t>(v, 4));
    st<uint32_t>(this, 0x1554, ld<uint32_t>(v, 8));
    st<uint32_t>(this, 0x1558, ld<uint32_t>(v, 0xc));
    return setCasheInfo(static_cast<CachedTag>(2), 0x2u, bytes() + 0x154c, 4, 1);
}

int32_t CameraMetadata::getColorCorrectionGains(ColorCorrectionGains* out) {
    if (out == nullptr) return CM_INVALID(301);
    int32_t r = 0;
    if (!mCache[2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(2), 0x2u, bytes() + 0x154c, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x154c));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x1550));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x1554));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x1558));
    return r;
}

int32_t CameraMetadata::setColorCorrectionAberrationMode(AberrationMode v) {
    st<uint8_t>(this, 0x155c, ld<uint8_t>(&v, 0));
    mCache[3] = {true, 0x3u, bytes() + 0x155c, 1, 1};
    return 0;
}

int32_t CameraMetadata::getColorCorrectionAberrationMode(AberrationMode* out) {
    if (out == nullptr) return CM_INVALID(341);
    int32_t r = 0;
    if (!mCache[3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(3), 0x3u, bytes() + 0x155c, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x155c));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setColorCorrectionAvailableAberrationModes(const ColorCorrectionAvailableAberrationModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 2u) return CM_INVALID(365);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x155d + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(4), 0x4u, bytes() + 0x155d, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getColorCorrectionAvailableAberrationModes(ColorCorrectionAvailableAberrationModes* out) {
    if (out == nullptr) return CM_INVALID(387);
    int32_t r = 0;
    if (!mCache[4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(4), 0x4u, bytes() + 0x155d, 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[4].count);
    if (mCache[4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x155d + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAeAntibandingMode(ControlAeAntibandingMode v) {
    st<uint8_t>(this, 0x1560, ld<uint8_t>(&v, 0));
    mCache[5] = {true, 0x10000u, bytes() + 0x1560, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeAntibandingMode(ControlAeAntibandingMode* out) {
    if (out == nullptr) return CM_INVALID(426);
    int32_t r = 0;
    if (!mCache[5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(5), 0x10000u, bytes() + 0x1560, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1560));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAeExposureCompensation(int v) {
    st<uint32_t>(this, 0x1564, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(6), 0x10001u, bytes() + 0x1564, 1, 1);
}

int32_t CameraMetadata::getControlAeExposureCompensation(int* out) {
    if (out == nullptr) return CM_INVALID(463);
    int32_t r = 0;
    if (!mCache[6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(6), 0x10001u, bytes() + 0x1564, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x1564));
    return r;
}

int32_t CameraMetadata::setControlAeLock(ControlAeLock v) {
    st<uint8_t>(this, 0x1568, ld<uint8_t>(&v, 0));
    mCache[7] = {true, 0x10002u, bytes() + 0x1568, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeLock(ControlAeLock* out) {
    if (out == nullptr) return CM_INVALID(500);
    int32_t r = 0;
    if (!mCache[7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(7), 0x10002u, bytes() + 0x1568, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1568));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAeMode(ControlAeMode v) {
    st<uint8_t>(this, 0x1569, ld<uint8_t>(&v, 0));
    mCache[8] = {true, 0x10003u, bytes() + 0x1569, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeMode(ControlAeMode* out) {
    if (out == nullptr) return CM_INVALID(537);
    int32_t r = 0;
    if (!mCache[8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(8), 0x10003u, bytes() + 0x1569, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1569));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAeRegions(const ControlAeRegions* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(561);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x156c + i * 0x14, ld<uint32_t>(v, 4 + i * 0x14));
        st<uint32_t>(this, 0x1570 + i * 0x14, ld<uint32_t>(v, 8 + i * 0x14));
        st<uint32_t>(this, 0x1574 + i * 0x14, ld<uint32_t>(v, 0xc + i * 0x14));
        st<uint32_t>(this, 0x1578 + i * 0x14, ld<uint32_t>(v, 0x10 + i * 0x14));
        st<uint32_t>(this, 0x157c + i * 0x14, ld<uint32_t>(v, 0x14 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(9), 0x10004u, bytes() + 0x156c, 5, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAeRegions(ControlAeRegions* out) {
    if (out == nullptr) return CM_INVALID(587);
    int32_t r = 0;
    if (!mCache[9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(9), 0x10004u, bytes() + 0x156c, 5, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[9].count);
    if (mCache[9].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x14, ld<uint32_t>(this, 0x156c + i * 0x14));
        st<uint32_t>(out, 8 + i * 0x14, ld<uint32_t>(this, 0x1570 + i * 0x14));
        st<uint32_t>(out, 0xc + i * 0x14, ld<uint32_t>(this, 0x1574 + i * 0x14));
        st<uint32_t>(out, 0x10 + i * 0x14, ld<uint32_t>(this, 0x1578 + i * 0x14));
        st<uint32_t>(out, 0x14 + i * 0x14, ld<uint32_t>(this, 0x157c + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAeTargetFpsRange(Range v) {
    st<uint32_t>(this, 0x1a6c, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x1a70, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xa), 0x10005u, bytes() + 0x1a6c, 2, 1);
}

int32_t CameraMetadata::getControlAeTargetFpsRange(Range* out) {
    if (out == nullptr) return CM_INVALID(631);
    int32_t r = 0;
    if (!mCache[0xa].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa), 0x10005u, bytes() + 0x1a6c, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x1a6c));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x1a70));
    return r;
}

int32_t CameraMetadata::setControlAePrecaptureTrigger(ControlAePrecaptureTrigger v) {
    st<uint8_t>(this, 0x1a74, ld<uint8_t>(&v, 0));
    mCache[0xb] = {true, 0x10006u, bytes() + 0x1a74, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAePrecaptureTrigger(ControlAePrecaptureTrigger* out) {
    if (out == nullptr) return CM_INVALID(669);
    int32_t r = 0;
    if (!mCache[0xb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb), 0x10006u, bytes() + 0x1a74, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1a74));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAfMode(ControlAfMode v) {
    st<uint8_t>(this, 0x1a75, ld<uint8_t>(&v, 0));
    mCache[0xc] = {true, 0x10007u, bytes() + 0x1a75, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAfMode(ControlAfMode* out) {
    if (out == nullptr) return CM_INVALID(706);
    int32_t r = 0;
    if (!mCache[0xc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc), 0x10007u, bytes() + 0x1a75, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1a75));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAfRegions(const ControlAfRegions* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(730);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x1a78 + i * 0x14, ld<uint32_t>(v, 4 + i * 0x14));
        st<uint32_t>(this, 0x1a7c + i * 0x14, ld<uint32_t>(v, 8 + i * 0x14));
        st<uint32_t>(this, 0x1a80 + i * 0x14, ld<uint32_t>(v, 0xc + i * 0x14));
        st<uint32_t>(this, 0x1a84 + i * 0x14, ld<uint32_t>(v, 0x10 + i * 0x14));
        st<uint32_t>(this, 0x1a88 + i * 0x14, ld<uint32_t>(v, 0x14 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xd), 0x10008u, bytes() + 0x1a78, 5, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAfRegions(ControlAfRegions* out) {
    if (out == nullptr) return CM_INVALID(756);
    int32_t r = 0;
    if (!mCache[0xd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd), 0x10008u, bytes() + 0x1a78, 5, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xd].count);
    if (mCache[0xd].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x14, ld<uint32_t>(this, 0x1a78 + i * 0x14));
        st<uint32_t>(out, 8 + i * 0x14, ld<uint32_t>(this, 0x1a7c + i * 0x14));
        st<uint32_t>(out, 0xc + i * 0x14, ld<uint32_t>(this, 0x1a80 + i * 0x14));
        st<uint32_t>(out, 0x10 + i * 0x14, ld<uint32_t>(this, 0x1a84 + i * 0x14));
        st<uint32_t>(out, 0x14 + i * 0x14, ld<uint32_t>(this, 0x1a88 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAfTrigger(ControlAfTrigger v) {
    st<uint8_t>(this, 0x1f78, ld<uint8_t>(&v, 0));
    mCache[0xe] = {true, 0x10009u, bytes() + 0x1f78, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAfTrigger(ControlAfTrigger* out) {
    if (out == nullptr) return CM_INVALID(799);
    int32_t r = 0;
    if (!mCache[0xe].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe), 0x10009u, bytes() + 0x1f78, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1f78));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAwbLock(ControlAwbLock v) {
    st<uint8_t>(this, 0x1f79, ld<uint8_t>(&v, 0));
    mCache[0xf] = {true, 0x1000au, bytes() + 0x1f79, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAwbLock(ControlAwbLock* out) {
    if (out == nullptr) return CM_INVALID(836);
    int32_t r = 0;
    if (!mCache[0xf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf), 0x1000au, bytes() + 0x1f79, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1f79));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAwbMode(ControlAwbMode v) {
    st<uint8_t>(this, 0x1f7a, ld<uint8_t>(&v, 0));
    mCache[0x10] = {true, 0x1000bu, bytes() + 0x1f7a, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAwbMode(ControlAwbMode* out) {
    if (out == nullptr) return CM_INVALID(873);
    int32_t r = 0;
    if (!mCache[0x10].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x10), 0x1000bu, bytes() + 0x1f7a, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x1f7a));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAwbRegions(const ControlAwbRegions* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(897);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x1f7c + i * 0x14, ld<uint32_t>(v, 4 + i * 0x14));
        st<uint32_t>(this, 0x1f80 + i * 0x14, ld<uint32_t>(v, 8 + i * 0x14));
        st<uint32_t>(this, 0x1f84 + i * 0x14, ld<uint32_t>(v, 0xc + i * 0x14));
        st<uint32_t>(this, 0x1f88 + i * 0x14, ld<uint32_t>(v, 0x10 + i * 0x14));
        st<uint32_t>(this, 0x1f8c + i * 0x14, ld<uint32_t>(v, 0x14 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x11), 0x1000cu, bytes() + 0x1f7c, 5, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAwbRegions(ControlAwbRegions* out) {
    if (out == nullptr) return CM_INVALID(923);
    int32_t r = 0;
    if (!mCache[0x11].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x11), 0x1000cu, bytes() + 0x1f7c, 5, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x11].count);
    if (mCache[0x11].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x14, ld<uint32_t>(this, 0x1f7c + i * 0x14));
        st<uint32_t>(out, 8 + i * 0x14, ld<uint32_t>(this, 0x1f80 + i * 0x14));
        st<uint32_t>(out, 0xc + i * 0x14, ld<uint32_t>(this, 0x1f84 + i * 0x14));
        st<uint32_t>(out, 0x10 + i * 0x14, ld<uint32_t>(this, 0x1f88 + i * 0x14));
        st<uint32_t>(out, 0x14 + i * 0x14, ld<uint32_t>(this, 0x1f8c + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlCaptureIntent(ControlCaptureIntent v) {
    st<uint8_t>(this, 0x247c, ld<uint8_t>(&v, 0));
    mCache[0x12] = {true, 0x1000du, bytes() + 0x247c, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlCaptureIntent(ControlCaptureIntent* out) {
    if (out == nullptr) return CM_INVALID(966);
    int32_t r = 0;
    if (!mCache[0x12].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x12), 0x1000du, bytes() + 0x247c, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x247c));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlEffectMode(ControlEffectMode v) {
    st<uint8_t>(this, 0x247d, ld<uint8_t>(&v, 0));
    mCache[0x13] = {true, 0x1000eu, bytes() + 0x247d, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlEffectMode(ControlEffectMode* out) {
    if (out == nullptr) return CM_INVALID(1003);
    int32_t r = 0;
    if (!mCache[0x13].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x13), 0x1000eu, bytes() + 0x247d, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x247d));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlMode(ControlMode v) {
    st<uint8_t>(this, 0x247e, ld<uint8_t>(&v, 0));
    mCache[0x14] = {true, 0x1000fu, bytes() + 0x247e, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlMode(ControlMode* out) {
    if (out == nullptr) return CM_INVALID(1040);
    int32_t r = 0;
    if (!mCache[0x14].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x14), 0x1000fu, bytes() + 0x247e, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x247e));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlSceneMode(ControlSceneMode v) {
    st<uint8_t>(this, 0x247f, ld<uint8_t>(&v, 0));
    mCache[0x15] = {true, 0x10010u, bytes() + 0x247f, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlSceneMode(ControlSceneMode* out) {
    if (out == nullptr) return CM_INVALID(1077);
    int32_t r = 0;
    if (!mCache[0x15].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x15), 0x10010u, bytes() + 0x247f, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x247f));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlVideoStabilizationMode(ControlVideoStabilizationMode v) {
    st<uint8_t>(this, 0x2480, ld<uint8_t>(&v, 0));
    mCache[0x16] = {true, 0x10011u, bytes() + 0x2480, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlVideoStabilizationMode(ControlVideoStabilizationMode* out) {
    if (out == nullptr) return CM_INVALID(1114);
    int32_t r = 0;
    if (!mCache[0x16].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x16), 0x10011u, bytes() + 0x2480, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2480));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAeAvailableAntibandingModes(const ControlAeAvailableAntibandingModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 3u) return CM_INVALID(1138);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x2481 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x17), 0x10012u, bytes() + 0x2481, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAeAvailableAntibandingModes(ControlAeAvailableAntibandingModes* out) {
    if (out == nullptr) return CM_INVALID(1160);
    int32_t r = 0;
    if (!mCache[0x17].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x17), 0x10012u, bytes() + 0x2481, 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x17].count);
    if (mCache[0x17].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x2481 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAeAvailableModes(const ControlAeAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 5u) return CM_INVALID(1186);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x2485 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x18), 0x10013u, bytes() + 0x2485, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAeAvailableModes(ControlAeAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(1208);
    int32_t r = 0;
    if (!mCache[0x18].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x18), 0x10013u, bytes() + 0x2485, 1, 6);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x18].count);
    if (mCache[0x18].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x2485 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAeAvailableTargetFpsRanges(const ControlAeAvailableTargetFpsRanges* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(1234);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x248c + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x2490 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x19), 0x10014u, bytes() + 0x248c, 2, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAeAvailableTargetFpsRanges(ControlAeAvailableTargetFpsRanges* out) {
    if (out == nullptr) return CM_INVALID(1257);
    int32_t r = 0;
    if (!mCache[0x19].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x19), 0x10014u, bytes() + 0x248c, 2, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x19].count);
    if (mCache[0x19].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x248c + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x2490 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAeCompensationRange(Range v) {
    st<uint32_t>(this, 0x268c, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x2690, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x1a), 0x10015u, bytes() + 0x268c, 2, 1);
}

int32_t CameraMetadata::getControlAeCompensationRange(Range* out) {
    if (out == nullptr) return CM_INVALID(1298);
    int32_t r = 0;
    if (!mCache[0x1a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1a), 0x10015u, bytes() + 0x268c, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x268c));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2690));
    return r;
}

int32_t CameraMetadata::setControlAeCompensationStep(Rational v) {
    st<uint32_t>(this, 0x2694, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x2698, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x1b), 0x10016u, bytes() + 0x2694, 1, 1);
}

int32_t CameraMetadata::getControlAeCompensationStep(Rational* out) {
    if (out == nullptr) return CM_INVALID(1337);
    int32_t r = 0;
    if (!mCache[0x1b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1b), 0x10016u, bytes() + 0x2694, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2694));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2698));
    return r;
}

int32_t CameraMetadata::setControlAfAvailableModes(const ControlAfAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 5u) return CM_INVALID(1362);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x269c + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x1c), 0x10017u, bytes() + 0x269c, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAfAvailableModes(ControlAfAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(1384);
    int32_t r = 0;
    if (!mCache[0x1c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1c), 0x10017u, bytes() + 0x269c, 1, 6);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x1c].count);
    if (mCache[0x1c].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x269c + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAvailableEffects(const ControlAvailableEffects* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 8u) return CM_INVALID(1410);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x26a2 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x1d), 0x10018u, bytes() + 0x26a2, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAvailableEffects(ControlAvailableEffects* out) {
    if (out == nullptr) return CM_INVALID(1432);
    int32_t r = 0;
    if (!mCache[0x1d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1d), 0x10018u, bytes() + 0x26a2, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x1d].count);
    if (mCache[0x1d].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x26a2 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAvailableSceneModes(const ControlAvailableSceneModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x13u) return CM_INVALID(1458);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x26ab + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x1e), 0x10019u, bytes() + 0x26ab, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAvailableSceneModes(ControlAvailableSceneModes* out) {
    if (out == nullptr) return CM_INVALID(1480);
    int32_t r = 0;
    if (!mCache[0x1e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1e), 0x10019u, bytes() + 0x26ab, 1, 0x14);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x1e].count);
    if (mCache[0x1e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x26ab + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAvailableVideoStabilizationModes(const ControlAvailableVideoStabilizationModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(1506);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x26bf + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x1f), 0x1001au, bytes() + 0x26bf, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAvailableVideoStabilizationModes(ControlAvailableVideoStabilizationModes* out) {
    if (out == nullptr) return CM_INVALID(1528);
    int32_t r = 0;
    if (!mCache[0x1f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x1f), 0x1001au, bytes() + 0x26bf, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x1f].count);
    if (mCache[0x1f].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x26bf + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAwbAvailableModes(const ControlAwbAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 8u) return CM_INVALID(1554);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x26c1 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x20), 0x1001bu, bytes() + 0x26c1, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAwbAvailableModes(ControlAwbAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(1576);
    int32_t r = 0;
    if (!mCache[0x20].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x20), 0x1001bu, bytes() + 0x26c1, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x20].count);
    if (mCache[0x20].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x26c1 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlMaxRegions(ControlMaxRegions v) {
    st<uint32_t>(this, 0x26cc, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x26d0, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0x26d4, ld<uint32_t>(&v, 8));
    return setCasheInfo(static_cast<CachedTag>(0x21), 0x1001cu, bytes() + 0x26cc, 3, 1);
}

int32_t CameraMetadata::getControlMaxRegions(ControlMaxRegions* out) {
    if (out == nullptr) return CM_INVALID(1617);
    int32_t r = 0;
    if (!mCache[0x21].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x21), 0x1001cu, bytes() + 0x26cc, 3, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x26cc));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x26d0));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x26d4));
    return r;
}

int32_t CameraMetadata::setControlSceneModeOverrides(const ControlSceneModeOverrides* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x13u) return CM_INVALID(1643);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x26d8 + i * 3, ld<uint8_t>(v, 4 + i * 0xc));
        st<uint8_t>(this, 0x26d9 + i * 3, ld<uint8_t>(v, 8 + i * 0xc));
        st<uint8_t>(this, 0x26da + i * 3, ld<uint8_t>(v, 0xc + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x22), 0x1001du, bytes() + 0x26d8, 3, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlSceneModeOverrides(ControlSceneModeOverrides* out) {
    if (out == nullptr) return CM_INVALID(1667);
    int32_t r = 0;
    if (!mCache[0x22].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x22), 0x1001du, bytes() + 0x26d8, 3, 0x14);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x22].count);
    if (mCache[0x22].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 0xc, ld<uint8_t>(this, 0x26d8 + i * 3));
        st<uint8_t>(out, 5 + i * 0xc, 0);
        st<uint16_t>(out, 6 + i * 0xc, 0);
        st<uint8_t>(out, 8 + i * 0xc, ld<uint8_t>(this, 0x26d9 + i * 3));
        st<uint8_t>(out, 9 + i * 0xc, 0);
        st<uint16_t>(out, 0xa + i * 0xc, 0);
        st<uint8_t>(out, 0xc + i * 0xc, ld<uint8_t>(this, 0x26da + i * 3));
        st<uint8_t>(out, 0xd + i * 0xc, 0);
        st<uint16_t>(out, 0xe + i * 0xc, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAeState(ControlAeState v) {
    st<uint8_t>(this, 0x2714, ld<uint8_t>(&v, 0));
    mCache[0x23] = {true, 0x1001fu, bytes() + 0x2714, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeState(ControlAeState* out) {
    if (out == nullptr) return CM_INVALID(1708);
    int32_t r = 0;
    if (!mCache[0x23].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x23), 0x1001fu, bytes() + 0x2714, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2714));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAfState(ControlAfState v) {
    st<uint8_t>(this, 0x2715, ld<uint8_t>(&v, 0));
    mCache[0x24] = {true, 0x10020u, bytes() + 0x2715, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAfState(ControlAfState* out) {
    if (out == nullptr) return CM_INVALID(1745);
    int32_t r = 0;
    if (!mCache[0x24].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x24), 0x10020u, bytes() + 0x2715, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2715));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAwbState(ControlAwbState v) {
    st<uint8_t>(this, 0x2716, ld<uint8_t>(&v, 0));
    mCache[0x25] = {true, 0x10022u, bytes() + 0x2716, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAwbState(ControlAwbState* out) {
    if (out == nullptr) return CM_INVALID(1782);
    int32_t r = 0;
    if (!mCache[0x25].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x25), 0x10022u, bytes() + 0x2716, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2716));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAvailableHighSpeedVideoConfigurations(const ControlAvailableHighSpeedVideoConfigurations* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x1fu) return CM_INVALID(1806);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x2718 + i * 0x14, ld<uint32_t>(v, 4 + i * 0x14));
        st<uint32_t>(this, 0x271c + i * 0x14, ld<uint32_t>(v, 8 + i * 0x14));
        st<uint32_t>(this, 0x2720 + i * 0x14, ld<uint32_t>(v, 0xc + i * 0x14));
        st<uint32_t>(this, 0x2724 + i * 0x14, ld<uint32_t>(v, 0x10 + i * 0x14));
        st<uint32_t>(this, 0x2728 + i * 0x14, ld<uint32_t>(v, 0x14 + i * 0x14));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x26), 0x10023u, bytes() + 0x2718, 5, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAvailableHighSpeedVideoConfigurations(ControlAvailableHighSpeedVideoConfigurations* out) {
    if (out == nullptr) return CM_INVALID(1832);
    int32_t r = 0;
    if (!mCache[0x26].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x26), 0x10023u, bytes() + 0x2718, 5, 0x20);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x26].count);
    if (mCache[0x26].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 0x14, ld<uint8_t>(this, 0x26d8 + i * 3));
        st<uint8_t>(out, 5 + i * 0x14, 0);
        st<uint16_t>(out, 6 + i * 0x14, 0);
        st<uint8_t>(out, 8 + i * 0x14, ld<uint8_t>(this, 0x26d9 + i * 3));
        st<uint8_t>(out, 9 + i * 0x14, 0);
        st<uint16_t>(out, 0xa + i * 0x14, 0);
        st<uint8_t>(out, 0xc + i * 0x14, ld<uint8_t>(this, 0x26da + i * 3));
        st<uint8_t>(out, 0xd + i * 0x14, 0);
        st<uint16_t>(out, 0xe + i * 0x14, 0);
        st<uint8_t>(out, 0x10 + i * 0x14, ld<uint8_t>(this, 0x26db + i * 3));
        st<uint8_t>(out, 0x11 + i * 0x14, 0);
        st<uint16_t>(out, 0x12 + i * 0x14, 0);
        st<uint8_t>(out, 0x14 + i * 0x14, ld<uint8_t>(this, 0x26dc + i * 3));
        st<uint8_t>(out, 0x15 + i * 0x14, 0);
        st<uint16_t>(out, 0x16 + i * 0x14, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlAeLockAvailable(ControlAeLockAvailable v) {
    st<uint8_t>(this, 0x2998, ld<uint8_t>(&v, 0));
    mCache[0x27] = {true, 0x10024u, bytes() + 0x2998, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAeLockAvailable(ControlAeLockAvailable* out) {
    if (out == nullptr) return CM_INVALID(1875);
    int32_t r = 0;
    if (!mCache[0x27].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x27), 0x10024u, bytes() + 0x2998, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2998));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAwbLockAvailable(ControlAwbLockAvailable v) {
    st<uint8_t>(this, 0x2999, ld<uint8_t>(&v, 0));
    mCache[0x28] = {true, 0x10025u, bytes() + 0x2999, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAwbLockAvailable(ControlAwbLockAvailable* out) {
    if (out == nullptr) return CM_INVALID(1912);
    int32_t r = 0;
    if (!mCache[0x28].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x28), 0x10025u, bytes() + 0x2999, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2999));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAvailableModes(const ControlAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 3u) return CM_INVALID(1936);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x299a + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x29), 0x10026u, bytes() + 0x299a, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getControlAvailableModes(ControlAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(1958);
    int32_t r = 0;
    if (!mCache[0x29].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x29), 0x10026u, bytes() + 0x299a, 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x29].count);
    if (mCache[0x29].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x299a + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setControlPostRawSensitivityBoostRange(Range v) {
    st<uint32_t>(this, 0x29a0, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x29a4, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x2a), 0x10027u, bytes() + 0x29a0, 2, 1);
}

int32_t CameraMetadata::getControlPostRawSensitivityBoostRange(Range* out) {
    if (out == nullptr) return CM_INVALID(1998);
    int32_t r = 0;
    if (!mCache[0x2a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2a), 0x10027u, bytes() + 0x29a0, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x29a0));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x29a4));
    return r;
}

int32_t CameraMetadata::setControlPostRawSensitivityBoost(int v) {
    st<uint32_t>(this, 0x29a8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x2b), 0x10028u, bytes() + 0x29a8, 1, 1);
}

int32_t CameraMetadata::getControlPostRawSensitivityBoost(int* out) {
    if (out == nullptr) return CM_INVALID(2036);
    int32_t r = 0;
    if (!mCache[0x2b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2b), 0x10028u, bytes() + 0x29a8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x29a8));
    return r;
}

int32_t CameraMetadata::setControlEnableZsl(ControlEnableZsl v) {
    st<uint8_t>(this, 0x29ac, ld<uint8_t>(&v, 0));
    mCache[0x2c] = {true, 0x10029u, bytes() + 0x29ac, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlEnableZsl(ControlEnableZsl* out) {
    if (out == nullptr) return CM_INVALID(2073);
    int32_t r = 0;
    if (!mCache[0x2c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2c), 0x10029u, bytes() + 0x29ac, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29ac));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setControlAfSceneChange(ControlAfSceneChange v) {
    st<uint8_t>(this, 0x29ad, ld<uint8_t>(&v, 0));
    mCache[0x2d] = {true, 0x1002au, bytes() + 0x29ad, 1, 1};
    return 0;
}

int32_t CameraMetadata::getControlAfSceneChange(ControlAfSceneChange* out) {
    if (out == nullptr) return CM_INVALID(2110);
    int32_t r = 0;
    if (!mCache[0x2d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2d), 0x1002au, bytes() + 0x29ad, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29ad));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setDemosaicMode(DemosaicMode v) {
    st<uint8_t>(this, 0x29ae, ld<uint8_t>(&v, 0));
    mCache[0x2e] = {true, 0x20000u, bytes() + 0x29ae, 1, 1};
    return 0;
}

int32_t CameraMetadata::getDemosaicMode(DemosaicMode* out) {
    if (out == nullptr) return CM_INVALID(2147);
    int32_t r = 0;
    if (!mCache[0x2e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2e), 0x20000u, bytes() + 0x29ae, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29ae));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setEdgeMode(EdgeMode v) {
    st<uint8_t>(this, 0x29af, ld<uint8_t>(&v, 0));
    mCache[0x2f] = {true, 0x30000u, bytes() + 0x29af, 1, 1};
    return 0;
}

int32_t CameraMetadata::getEdgeMode(EdgeMode* out) {
    if (out == nullptr) return CM_INVALID(2184);
    int32_t r = 0;
    if (!mCache[0x2f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x2f), 0x30000u, bytes() + 0x29af, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29af));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setEdgeStrength(unsigned char v) {
    st<uint8_t>(this, 0x2a24, ld<uint8_t>(&v, 0));
    mCache[0x30] = {true, 0x30001u, bytes() + 0x29b0, 1, 1};
    return 0;
}

int32_t CameraMetadata::getEdgeStrength(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2221);
    int32_t r = 0;
    if (!mCache[0x30].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x30), 0x30001u, bytes() + 0x29b0, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29b0));
    return r;
}

int32_t CameraMetadata::setEdgeAvailableEdgeModes(const EdgeAvailableEdgeModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 3u) return CM_INVALID(2245);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x29b1 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x31), 0x30002u, bytes() + 0x29b1, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getEdgeAvailableEdgeModes(EdgeAvailableEdgeModes* out) {
    if (out == nullptr) return CM_INVALID(2267);
    int32_t r = 0;
    if (!mCache[0x31].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x31), 0x30002u, bytes() + 0x29b1, 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x31].count);
    if (mCache[0x31].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x29b1 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setFlashFiringPower(unsigned char v) {
    st<uint8_t>(this, 0x29c0, ld<uint8_t>(&v, 0));
    mCache[0x32] = {true, 0x40000u, bytes() + 0x29c0, 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashFiringPower(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2306);
    int32_t r = 0;
    if (!mCache[0x32].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x32), 0x40000u, bytes() + 0x29c0, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29c0));
    return r;
}

int32_t CameraMetadata::setFlashFiringTime(long long v) {
    st<uint32_t>(this, 0x29b8, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x29bc, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x33), 0x40001u, bytes() + 0x29b8, 1, 1);
}

int32_t CameraMetadata::getFlashFiringTime(long long* out) {
    if (out == nullptr) return CM_INVALID(2343);
    int32_t r = 0;
    if (!mCache[0x33].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x33), 0x40001u, bytes() + 0x29b8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x29b8));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x29bc));
    return r;
}

int32_t CameraMetadata::setFlashMode(FlashMode v) {
    st<uint8_t>(this, 0x29c1, ld<uint8_t>(&v, 0));
    mCache[0x34] = {true, 0x40002u, bytes() + 0x29c1, 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashMode(FlashMode* out) {
    if (out == nullptr) return CM_INVALID(2380);
    int32_t r = 0;
    if (!mCache[0x34].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x34), 0x40002u, bytes() + 0x29c1, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29c1));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setFlashColorTemperature(unsigned char v) {
    st<uint8_t>(this, 0x29c2, ld<uint8_t>(&v, 0));
    mCache[0x35] = {true, 0x40003u, bytes() + 0x29c2, 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashColorTemperature(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2417);
    int32_t r = 0;
    if (!mCache[0x35].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x35), 0x40003u, bytes() + 0x29c2, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29c2));
    return r;
}

int32_t CameraMetadata::setFlashMaxEnergy(unsigned char v) {
    st<uint8_t>(this, 0x29c3, ld<uint8_t>(&v, 0));
    mCache[0x36] = {true, 0x40004u, bytes() + 0x29c3, 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashMaxEnergy(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2454);
    int32_t r = 0;
    if (!mCache[0x36].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x36), 0x40004u, bytes() + 0x29c3, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29c3));
    return r;
}

int32_t CameraMetadata::setFlashState(FlashState v) {
    st<uint8_t>(this, 0x29c4, ld<uint8_t>(&v, 0));
    mCache[0x37] = {true, 0x40005u, bytes() + 0x29c4, 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashState(FlashState* out) {
    if (out == nullptr) return CM_INVALID(2491);
    int32_t r = 0;
    if (!mCache[0x37].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x37), 0x40005u, bytes() + 0x29c4, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29c4));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setFlashInfoAvailable(FlashInfoAvailable v) {
    st<uint8_t>(this, 0x29c5, ld<uint8_t>(&v, 0));
    mCache[0x38] = {true, 0x50000u, bytes() + 0x29c5, 1, 1};
    return 0;
}

int32_t CameraMetadata::getFlashInfoAvailable(FlashInfoAvailable* out) {
    if (out == nullptr) return CM_INVALID(2528);
    int32_t r = 0;
    if (!mCache[0x38].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x38), 0x50000u, bytes() + 0x29c5, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29c5));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setFlashInfoChargeDuration(long long v) {
    st<uint32_t>(this, 0x29c8, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x29cc, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x39), 0x50001u, bytes() + 0x29c8, 1, 1);
}

int32_t CameraMetadata::getFlashInfoChargeDuration(long long* out) {
    if (out == nullptr) return CM_INVALID(2565);
    int32_t r = 0;
    if (!mCache[0x39].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x39), 0x50001u, bytes() + 0x29c8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x29c8));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x29cc));
    return r;
}

int32_t CameraMetadata::setHotPixelMode(HotPixelMode v) {
    st<uint8_t>(this, 0x29d0, ld<uint8_t>(&v, 0));
    mCache[0x3a] = {true, 0x60000u, bytes() + 0x29d0, 1, 1};
    return 0;
}

int32_t CameraMetadata::getHotPixelMode(HotPixelMode* out) {
    if (out == nullptr) return CM_INVALID(2602);
    int32_t r = 0;
    if (!mCache[0x3a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3a), 0x60000u, bytes() + 0x29d0, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x29d0));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setHotPixelAvailableHotPixelModes(const HotPixelAvailableHotPixelModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 2u) return CM_INVALID(2626);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x29d1 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x3b), 0x60001u, bytes() + 0x29d1, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getHotPixelAvailableHotPixelModes(HotPixelAvailableHotPixelModes* out) {
    if (out == nullptr) return CM_INVALID(2648);
    int32_t r = 0;
    if (!mCache[0x3b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3b), 0x60001u, bytes() + 0x29d1, 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x3b].count);
    if (mCache[0x3b].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x29d1 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setJpegGpsCoordinates(JpegGpsCoordinates v) {
    st<uint32_t>(this, 0x29d8, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x29dc, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0x29e0, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0x29e4, ld<uint32_t>(&v, 0xc));
    st<uint32_t>(this, 0x29e8, ld<uint32_t>(&v, 0x10));
    st<uint32_t>(this, 0x29ec, ld<uint32_t>(&v, 0x14));
    return setCasheInfo(static_cast<CachedTag>(0x3c), 0x70000u, bytes() + 0x29d8, 3, 1);
}

int32_t CameraMetadata::getJpegGpsCoordinates(JpegGpsCoordinates* out) {
    if (out == nullptr) return CM_INVALID(2689);
    int32_t r = 0;
    if (!mCache[0x3c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3c), 0x70000u, bytes() + 0x29d8, 3, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x29d8));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x29dc));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x29e0));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x29e4));
    st<uint32_t>(out, 0x10, ld<uint32_t>(this, 0x29e8));
    st<uint32_t>(out, 0x14, ld<uint32_t>(this, 0x29ec));
    return r;
}

int32_t CameraMetadata::setJpegGpsTimestamp(long long v) {
    st<uint32_t>(this, 0x2a18, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x2a1c, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x3e), 0x70002u, bytes() + 0x2a18, 1, 1);
}

int32_t CameraMetadata::getJpegGpsTimestamp(long long* out) {
    if (out == nullptr) return CM_INVALID(2775);
    int32_t r = 0;
    if (!mCache[0x3e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3e), 0x70002u, bytes() + 0x2a18, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2a18));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2a1c));
    return r;
}

int32_t CameraMetadata::setJpegOrientation(int v) {
    st<uint32_t>(this, 0x2a20, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x3f), 0x70003u, bytes() + 0x2a20, 1, 1);
}

int32_t CameraMetadata::getJpegOrientation(int* out) {
    if (out == nullptr) return CM_INVALID(2812);
    int32_t r = 0;
    if (!mCache[0x3f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x3f), 0x70003u, bytes() + 0x2a20, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2a20));
    return r;
}

int32_t CameraMetadata::setJpegQuality(unsigned char v) {
    st<uint8_t>(this, 0x2a24, ld<uint8_t>(&v, 0));
    mCache[0x40] = {true, 0x70004u, bytes() + 0x2a24, 1, 1};
    return 0;
}

int32_t CameraMetadata::getJpegQuality(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2849);
    int32_t r = 0;
    if (!mCache[0x40].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x40), 0x70004u, bytes() + 0x2a24, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2a24));
    return r;
}

int32_t CameraMetadata::setJpegThumbnailQuality(unsigned char v) {
    st<uint8_t>(this, 0x2a25, ld<uint8_t>(&v, 0));
    mCache[0x41] = {true, 0x70005u, bytes() + 0x2a25, 1, 1};
    return 0;
}

int32_t CameraMetadata::getJpegThumbnailQuality(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(2886);
    int32_t r = 0;
    if (!mCache[0x41].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x41), 0x70005u, bytes() + 0x2a25, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2a25));
    return r;
}

int32_t CameraMetadata::setJpegThumbnailSize(ImageSize v) {
    st<uint32_t>(this, 0x2a28, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x2a2c, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x42), 0x70006u, bytes() + 0x2a28, 2, 1);
}

int32_t CameraMetadata::getJpegThumbnailSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(2924);
    int32_t r = 0;
    if (!mCache[0x42].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x42), 0x70006u, bytes() + 0x2a28, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2a28));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2a2c));
    return r;
}

int32_t CameraMetadata::setJpegAvailableThumbnailSizes(const JpegAvailableThumbnailSizes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(2949);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x2a30 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x2a34 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x43), 0x70007u, bytes() + 0x2a30, 2, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getJpegAvailableThumbnailSizes(JpegAvailableThumbnailSizes* out) {
    if (out == nullptr) return CM_INVALID(2972);
    int32_t r = 0;
    if (!mCache[0x43].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x43), 0x70007u, bytes() + 0x2a30, 2, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x43].count);
    if (mCache[0x43].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x2a30 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x2a34 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setJpegMaxSize(int v) {
    st<uint32_t>(this, 0x2c30, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x44), 0x70008u, bytes() + 0x2c30, 1, 1);
}

int32_t CameraMetadata::getJpegMaxSize(int* out) {
    if (out == nullptr) return CM_INVALID(3012);
    int32_t r = 0;
    if (!mCache[0x44].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x44), 0x70008u, bytes() + 0x2c30, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c30));
    return r;
}

int32_t CameraMetadata::setJpegSize(int v) {
    st<uint32_t>(this, 0x2c34, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x45), 0x70009u, bytes() + 0x2c34, 1, 1);
}

int32_t CameraMetadata::getJpegSize(int* out) {
    if (out == nullptr) return CM_INVALID(3049);
    int32_t r = 0;
    if (!mCache[0x45].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x45), 0x70009u, bytes() + 0x2c34, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c34));
    return r;
}

int32_t CameraMetadata::setLensAperture(float v) {
    st<uint32_t>(this, 0x2c38, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x46), 0x80000u, bytes() + 0x2c38, 1, 1);
}

int32_t CameraMetadata::getLensAperture(float* out) {
    if (out == nullptr) return CM_INVALID(3086);
    int32_t r = 0;
    if (!mCache[0x46].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x46), 0x80000u, bytes() + 0x2c38, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c38));
    return r;
}

int32_t CameraMetadata::setLensFilterDensity(float v) {
    st<uint32_t>(this, 0x2c3c, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x47), 0x80001u, bytes() + 0x2c3c, 1, 1);
}

int32_t CameraMetadata::getLensFilterDensity(float* out) {
    if (out == nullptr) return CM_INVALID(3123);
    int32_t r = 0;
    if (!mCache[0x47].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x47), 0x80001u, bytes() + 0x2c3c, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c3c));
    return r;
}

int32_t CameraMetadata::setLensFocalLength(float v) {
    st<uint32_t>(this, 0x2c40, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x48), 0x80002u, bytes() + 0x2c40, 1, 1);
}

int32_t CameraMetadata::getLensFocalLength(float* out) {
    if (out == nullptr) return CM_INVALID(3160);
    int32_t r = 0;
    if (!mCache[0x48].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x48), 0x80002u, bytes() + 0x2c40, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c40));
    return r;
}

int32_t CameraMetadata::setLensFocusDistance(float v) {
    st<uint32_t>(this, 0x2c44, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x49), 0x80003u, bytes() + 0x2c44, 1, 1);
}

int32_t CameraMetadata::getLensFocusDistance(float* out) {
    if (out == nullptr) return CM_INVALID(3197);
    int32_t r = 0;
    if (!mCache[0x49].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x49), 0x80003u, bytes() + 0x2c44, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c44));
    return r;
}

int32_t CameraMetadata::setLensOpticalStabilizationMode(LensOpticalStabilizationMode v) {
    st<uint8_t>(this, 0x2c48, ld<uint8_t>(&v, 0));
    mCache[0x4a] = {true, 0x80004u, bytes() + 0x2c48, 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensOpticalStabilizationMode(LensOpticalStabilizationMode* out) {
    if (out == nullptr) return CM_INVALID(3234);
    int32_t r = 0;
    if (!mCache[0x4a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4a), 0x80004u, bytes() + 0x2c48, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2c48));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setLensFacing(LensFacing v) {
    st<uint8_t>(this, 0x2c49, ld<uint8_t>(&v, 0));
    mCache[0x4b] = {true, 0x80005u, bytes() + 0x2c49, 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensFacing(LensFacing* out) {
    if (out == nullptr) return CM_INVALID(3271);
    int32_t r = 0;
    if (!mCache[0x4b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4b), 0x80005u, bytes() + 0x2c49, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2c49));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::getLensPoseRotation(LensPoseRotation* out) {
    if (out == nullptr) return CM_INVALID(3311);
    int32_t r = 0;
    if (!mCache[0x4c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4c), 0x80006u, bytes() + 0x2c4c, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c4c));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2c50));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x2c54));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x2c58));
    return r;
}

int32_t CameraMetadata::getLensPoseTranslation(LensPoseTranslation* out) {
    if (out == nullptr) return CM_INVALID(3353);
    int32_t r = 0;
    if (!mCache[0x4d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4d), 0x80007u, bytes() + 0x2c5c, 3, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c5c));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2c60));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x2c64));
    return r;
}

int32_t CameraMetadata::setLensFocusRange(LensFocusRange v) {
    st<uint32_t>(this, 0x2c68, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x2c6c, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x4e), 0x80008u, bytes() + 0x2c68, 2, 1);
}

int32_t CameraMetadata::getLensFocusRange(LensFocusRange* out) {
    if (out == nullptr) return CM_INVALID(3393);
    int32_t r = 0;
    if (!mCache[0x4e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4e), 0x80008u, bytes() + 0x2c68, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c68));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2c6c));
    return r;
}

int32_t CameraMetadata::setLensState(LensState v) {
    st<uint8_t>(this, 0x2c70, ld<uint8_t>(&v, 0));
    mCache[0x4f] = {true, 0x80009u, bytes() + 0x2c70, 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensState(LensState* out) {
    if (out == nullptr) return CM_INVALID(3431);
    int32_t r = 0;
    if (!mCache[0x4f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x4f), 0x80009u, bytes() + 0x2c70, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2c70));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::getLensIntrinsicCalibration(LensIntrinsicCalibration* out) {
    if (out == nullptr) return CM_INVALID(3472);
    int32_t r = 0;
    if (!mCache[0x50].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x50), 0x8000au, bytes() + 0x2c74, 5, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c74));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2c78));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x2c7c));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x2c80));
    st<uint32_t>(out, 0x10, ld<uint32_t>(this, 0x2c84));
    return r;
}

int32_t CameraMetadata::setLensPoseReference(LensPoseReference v) {
    st<uint8_t>(this, 0x2c88, ld<uint8_t>(&v, 0));
    mCache[0x51] = {true, 0x8000cu, bytes() + 0x2c88, 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensPoseReference(LensPoseReference* out) {
    if (out == nullptr) return CM_INVALID(3513);
    int32_t r = 0;
    if (!mCache[0x51].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x51), 0x8000cu, bytes() + 0x2c88, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2c88));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::getLensDistortion(LensDistortion* out) {
    if (out == nullptr) return CM_INVALID(3554);
    int32_t r = 0;
    if (!mCache[0x52].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x52), 0x8000du, bytes() + 0x2c8c, 5, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2c8c));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2c90));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x2c94));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x2c98));
    st<uint32_t>(out, 0x10, ld<uint32_t>(this, 0x2c9c));
    return r;
}

int32_t CameraMetadata::setLensInfoAvailableApertures(const LensInfoAvailableApertures* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(3582);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x2ca0 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x53), 0x90000u, bytes() + 0x2ca0, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getLensInfoAvailableApertures(LensInfoAvailableApertures* out) {
    if (out == nullptr) return CM_INVALID(3604);
    int32_t r = 0;
    if (!mCache[0x53].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x53), 0x90000u, bytes() + 0x2ca0, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x53].count);
    if (mCache[0x53].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x2ca0 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setLensInfoAvailableFilterDensities(const LensInfoAvailableFilterDensities* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(3630);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x2da0 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x54), 0x90001u, bytes() + 0x2da0, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getLensInfoAvailableFilterDensities(LensInfoAvailableFilterDensities* out) {
    if (out == nullptr) return CM_INVALID(3652);
    int32_t r = 0;
    if (!mCache[0x54].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x54), 0x90001u, bytes() + 0x2da0, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x54].count);
    if (mCache[0x54].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x2da0 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setLensInfoAvailableFocalLengths(const LensInfoAvailableFocalLengths* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(3678);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x2ea0 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x55), 0x90002u, bytes() + 0x2ea0, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getLensInfoAvailableFocalLengths(LensInfoAvailableFocalLengths* out) {
    if (out == nullptr) return CM_INVALID(3700);
    int32_t r = 0;
    if (!mCache[0x55].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x55), 0x90002u, bytes() + 0x2ea0, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x55].count);
    if (mCache[0x55].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x2ea0 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setLensInfoAvailableOpticalStabilization(const LensInfoAvailableOpticalStabilization* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(3726);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x2fa0 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x56), 0x90003u, bytes() + 0x2fa0, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getLensInfoAvailableOpticalStabilization(LensInfoAvailableOpticalStabilization* out) {
    if (out == nullptr) return CM_INVALID(3748);
    int32_t r = 0;
    if (!mCache[0x56].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x56), 0x90003u, bytes() + 0x2fa0, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x56].count);
    if (mCache[0x56].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x2fa0 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setLensInfoHyperfocalDistance(float v) {
    st<uint32_t>(this, 0x2fa4, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x57), 0x90004u, bytes() + 0x2fa4, 1, 1);
}

int32_t CameraMetadata::getLensInfoHyperfocalDistance(float* out) {
    if (out == nullptr) return CM_INVALID(3787);
    int32_t r = 0;
    if (!mCache[0x57].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x57), 0x90004u, bytes() + 0x2fa4, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2fa4));
    return r;
}

int32_t CameraMetadata::setLensInfoMinimumFocusDistance(float v) {
    st<uint32_t>(this, 0x2fa8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x58), 0x90005u, bytes() + 0x2fa8, 1, 1);
}

int32_t CameraMetadata::getLensInfoMinimumFocusDistance(float* out) {
    if (out == nullptr) return CM_INVALID(3824);
    int32_t r = 0;
    if (!mCache[0x58].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x58), 0x90005u, bytes() + 0x2fa8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2fa8));
    return r;
}

int32_t CameraMetadata::setLensInfoShadingMapSize(ImageSize v) {
    st<uint32_t>(this, 0x2fac, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x2fb0, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x59), 0x90006u, bytes() + 0x2fac, 2, 1);
}

int32_t CameraMetadata::getLensInfoShadingMapSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(3862);
    int32_t r = 0;
    if (!mCache[0x59].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x59), 0x90006u, bytes() + 0x2fac, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2fac));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2fb0));
    return r;
}

int32_t CameraMetadata::setLensInfoFocusDistanceCalibration(LensInfoFocusDistanceCalibration v) {
    st<uint8_t>(this, 0x2fb4, ld<uint8_t>(&v, 0));
    mCache[0x5a] = {true, 0x90007u, bytes() + 0x2fb4, 1, 1};
    return 0;
}

int32_t CameraMetadata::getLensInfoFocusDistanceCalibration(LensInfoFocusDistanceCalibration* out) {
    if (out == nullptr) return CM_INVALID(3900);
    int32_t r = 0;
    if (!mCache[0x5a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5a), 0x90007u, bytes() + 0x2fb4, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2fb4));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setNoiseReductionMode(NoiseReductionMode v) {
    st<uint8_t>(this, 0x2fb5, ld<uint8_t>(&v, 0));
    mCache[0x5b] = {true, 0xa0000u, bytes() + 0x2fb5, 1, 1};
    return 0;
}

int32_t CameraMetadata::getNoiseReductionMode(NoiseReductionMode* out) {
    if (out == nullptr) return CM_INVALID(3937);
    int32_t r = 0;
    if (!mCache[0x5b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5b), 0xa0000u, bytes() + 0x2fb5, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2fb5));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setNoiseReductionStrength(unsigned char v) {
    st<uint8_t>(this, 0x2fb6, ld<uint8_t>(&v, 0));
    mCache[0x5c] = {true, 0xa0001u, bytes() + 0x2fb6, 1, 1};
    return 0;
}

int32_t CameraMetadata::getNoiseReductionStrength(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(3974);
    int32_t r = 0;
    if (!mCache[0x5c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5c), 0xa0001u, bytes() + 0x2fb6, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2fb6));
    return r;
}

int32_t CameraMetadata::setNoiseReductionAvailableNoiseReductionMode(const NoiseReductionAvailableNoiseReductionMode* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 4u) return CM_INVALID(3998);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x2fb7 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x5d), 0xa0002u, bytes() + 0x2fb7, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getNoiseReductionAvailableNoiseReductionMode(NoiseReductionAvailableNoiseReductionMode* out) {
    if (out == nullptr) return CM_INVALID(4020);
    int32_t r = 0;
    if (!mCache[0x5d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5d), 0xa0002u, bytes() + 0x2fb7, 1, 5);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x5d].count);
    if (mCache[0x5d].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x2fb7 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setRequestId(int v) {
    st<uint32_t>(this, 0x2fbc, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x5e), 0xc0001u, bytes() + 0x2fbc, 1, 1);
}

int32_t CameraMetadata::getRequestId(int* out) {
    if (out == nullptr) return CM_INVALID(4059);
    int32_t r = 0;
    if (!mCache[0x5e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5e), 0xc0001u, bytes() + 0x2fbc, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2fbc));
    return r;
}

int32_t CameraMetadata::setRequestMetadataMode(RequestMetadataMode v) {
    st<uint8_t>(this, 0x2fc0, ld<uint8_t>(&v, 0));
    mCache[0x5f] = {true, 0xc0003u, bytes() + 0x2fc0, 1, 1};
    return 0;
}

int32_t CameraMetadata::getRequestMetadataMode(RequestMetadataMode* out) {
    if (out == nullptr) return CM_INVALID(4096);
    int32_t r = 0;
    if (!mCache[0x5f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x5f), 0xc0003u, bytes() + 0x2fc0, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2fc0));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setRequestMaxNumOutputStreams(RequestMaxNumOutputStreams v) {
    st<uint32_t>(this, 0x2fc4, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x2fc8, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0x2fcc, ld<uint32_t>(&v, 8));
    return setCasheInfo(static_cast<CachedTag>(0x60), 0xc0006u, bytes() + 0x2fc4, 3, 1);
}

int32_t CameraMetadata::getRequestMaxNumOutputStreams(RequestMaxNumOutputStreams* out) {
    if (out == nullptr) return CM_INVALID(4135);
    int32_t r = 0;
    if (!mCache[0x60].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x60), 0xc0006u, bytes() + 0x2fc4, 3, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2fc4));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x2fc8));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x2fcc));
    return r;
}

int32_t CameraMetadata::setRequestMaxNumInputStreams(int v) {
    st<uint32_t>(this, 0x2fd0, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x61), 0xc0008u, bytes() + 0x2fd0, 1, 1);
}

int32_t CameraMetadata::getRequestMaxNumInputStreams(int* out) {
    if (out == nullptr) return CM_INVALID(4174);
    int32_t r = 0;
    if (!mCache[0x61].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x61), 0xc0008u, bytes() + 0x2fd0, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2fd0));
    return r;
}

int32_t CameraMetadata::setRequestPipelineDepth(unsigned char v) {
    st<uint8_t>(this, 0x2fd4, ld<uint8_t>(&v, 0));
    mCache[0x62] = {true, 0xc0009u, bytes() + 0x2fd4, 1, 1};
    return 0;
}

int32_t CameraMetadata::getRequestPipelineDepth(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(4211);
    int32_t r = 0;
    if (!mCache[0x62].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x62), 0xc0009u, bytes() + 0x2fd4, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2fd4));
    return r;
}

int32_t CameraMetadata::setRequestPipelineMaxDepth(unsigned char v) {
    st<uint8_t>(this, 0x2fd5, ld<uint8_t>(&v, 0));
    mCache[0x63] = {true, 0xc000au, bytes() + 0x2fd5, 1, 1};
    return 0;
}

int32_t CameraMetadata::getRequestPipelineMaxDepth(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(4248);
    int32_t r = 0;
    if (!mCache[0x63].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x63), 0xc000au, bytes() + 0x2fd5, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x2fd5));
    return r;
}

int32_t CameraMetadata::setRequestPartialResultCount(int v) {
    st<uint32_t>(this, 0x2fd8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x64), 0xc000bu, bytes() + 0x2fd8, 1, 1);
}

int32_t CameraMetadata::getRequestPartialResultCount(int* out) {
    if (out == nullptr) return CM_INVALID(4285);
    int32_t r = 0;
    if (!mCache[0x64].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x64), 0xc000bu, bytes() + 0x2fd8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x2fd8));
    return r;
}

int32_t CameraMetadata::setRequestAvailableCapabilities(const RequestAvailableCapabilities* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0xcu) return CM_INVALID(4309);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x2fdc + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x65), 0xc000cu, bytes() + 0x2fdc, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getRequestAvailableCapabilities(RequestAvailableCapabilities* out) {
    if (out == nullptr) return CM_INVALID(4331);
    int32_t r = 0;
    if (!mCache[0x65].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x65), 0xc000cu, bytes() + 0x2fdc, 1, 0xd);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x65].count);
    if (mCache[0x65].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x2fdc + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setRequestAvailableRequestKeys(const AvailableRequestKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x62u) return CM_INVALID(4357);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x2fec + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x66), 0xc000du, bytes() + 0x2fec, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getRequestAvailableRequestKeys(AvailableRequestKeys* out) {
    if (out == nullptr) return CM_INVALID(4379);
    int32_t r = 0;
    if (!mCache[0x66].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x66), 0xc000du, bytes() + 0x2fec, 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x66].count);
    if (mCache[0x66].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x2fec + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setRequestAvailableResultKeys(const AvailableResultKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x62u) return CM_INVALID(4405);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x3178 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x67), 0xc000eu, bytes() + 0x3178, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getRequestAvailableResultKeys(AvailableResultKeys* out) {
    if (out == nullptr) return CM_INVALID(4427);
    int32_t r = 0;
    if (!mCache[0x67].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x67), 0xc000eu, bytes() + 0x3178, 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x67].count);
    if (mCache[0x67].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x3178 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setRequestAvailableCharacteristicsKeys(const AvailableStaticKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x62u) return CM_INVALID(4453);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x3304 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x68), 0xc000fu, bytes() + 0x3304, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getRequestAvailableCharacteristicsKeys(AvailableStaticKeys* out) {
    if (out == nullptr) return CM_INVALID(4475);
    int32_t r = 0;
    if (!mCache[0x68].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x68), 0xc000fu, bytes() + 0x3304, 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x68].count);
    if (mCache[0x68].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x3304 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setRequestAvailableSessionKeys(const AvailableSessionKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x62u) return CM_INVALID(4501);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x3490 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x69), 0xc0010u, bytes() + 0x3490, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getRequestAvailableSessionKeys(AvailableSessionKeys* out) {
    if (out == nullptr) return CM_INVALID(4523);
    int32_t r = 0;
    if (!mCache[0x69].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x69), 0xc0010u, bytes() + 0x3490, 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x69].count);
    if (mCache[0x69].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x3490 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setRequestAvailablePhysicalCameraRequestKeys(const AvailablePhysicalCameraRequestKeys* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x62u) return CM_INVALID(4549);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x361c + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x6a), 0xc0011u, bytes() + 0x361c, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getRequestAvailablePhysicalCameraRequestKeys(AvailablePhysicalCameraRequestKeys* out) {
    if (out == nullptr) return CM_INVALID(4571);
    int32_t r = 0;
    if (!mCache[0x6a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6a), 0xc0011u, bytes() + 0x361c, 1, 0x63);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x6a].count);
    if (mCache[0x6a].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x361c + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setScalerCropRegion(Rectangle v) {
    st<uint32_t>(this, 0x37a8, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x37ac, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0x37b0, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0x37b4, ld<uint32_t>(&v, 0xc));
    return setCasheInfo(static_cast<CachedTag>(0x6b), 0xd0000u, bytes() + 0x37a8, 4, 1);
}

int32_t CameraMetadata::getScalerCropRegion(Rectangle* out) {
    if (out == nullptr) return CM_INVALID(4613);
    int32_t r = 0;
    if (!mCache[0x6b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6b), 0xd0000u, bytes() + 0x37a8, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x37a8));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x37ac));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x37b0));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x37b4));
    return r;
}

int32_t CameraMetadata::setScalerAvailableMaxDigitalZoom(float v) {
    st<uint32_t>(this, 0x37b8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x6c), 0xd0004u, bytes() + 0x37b8, 1, 1);
}

int32_t CameraMetadata::getScalerAvailableMaxDigitalZoom(float* out) {
    if (out == nullptr) return CM_INVALID(4653);
    int32_t r = 0;
    if (!mCache[0x6c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6c), 0xd0004u, bytes() + 0x37b8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x37b8));
    return r;
}

int32_t CameraMetadata::setScalerAvailableInputOutputFormatsMap(int v) {
    st<uint32_t>(this, 0x37bc, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x6d), 0xd0009u, bytes() + 0x37bc, 1, 1);
}

int32_t CameraMetadata::getScalerAvailableInputOutputFormatsMap(int* out) {
    if (out == nullptr) return CM_INVALID(4690);
    int32_t r = 0;
    if (!mCache[0x6d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6d), 0xd0009u, bytes() + 0x37bc, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x37bc));
    return r;
}

int32_t CameraMetadata::setScalerAvailableStreamConfigurations(const ScalerAvailableStreamConfiguration* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(4714);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x37c0 + i * 0x10, ld<uint32_t>(v, 4 + i * 0x10));
        st<uint32_t>(this, 0x37c4 + i * 0x10, ld<uint32_t>(v, 8 + i * 0x10));
        st<uint32_t>(this, 0x37c8 + i * 0x10, ld<uint32_t>(v, 0xc + i * 0x10));
        st<uint32_t>(this, 0x37cc + i * 0x10, ld<uint32_t>(v, 0x10 + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x6e), 0xd000au, bytes() + 0x37c0, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getScalerAvailableStreamConfigurations(ScalerAvailableStreamConfiguration* out) {
    if (out == nullptr) return CM_INVALID(4739);
    int32_t r = 0;
    if (!mCache[0x6e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6e), 0xd000au, bytes() + 0x37c0, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x6e].count);
    if (mCache[0x6e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x10, ld<uint32_t>(this, 0x37c0 + i * 0x10));
        st<uint32_t>(out, 8 + i * 0x10, ld<uint32_t>(this, 0x37c4 + i * 0x10));
        st<uint32_t>(out, 0xc + i * 0x10, ld<uint32_t>(this, 0x37c8 + i * 0x10));
        st<uint32_t>(out, 0x10 + i * 0x10, ld<uint32_t>(this, 0x37cc + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setScalerAvailableMinFrameDurations(const ScalerAvailableMinFrameDurations* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(4768);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x3bc0 + i * 0x20, ld<uint32_t>(v, 8 + i * 0x20));
        st<uint32_t>(this, 0x3bc4 + i * 0x20, 0);
        st<uint32_t>(this, 0x3bc8 + i * 0x20, ld<uint32_t>(v, 0x10 + i * 0x20));
        st<uint32_t>(this, 0x3bcc + i * 0x20, ld<uint32_t>(v, 0x14 + i * 0x20));
        st<uint32_t>(this, 0x3bd0 + i * 0x20, ld<uint32_t>(v, 0x18 + i * 0x20));
        st<uint32_t>(this, 0x3bd4 + i * 0x20, ld<uint32_t>(v, 0x1c + i * 0x20));
        st<uint32_t>(this, 0x3bd8 + i * 0x20, ld<uint32_t>(v, 0x20 + i * 0x20));
        st<uint32_t>(this, 0x3bdc + i * 0x20, ld<uint32_t>(v, 0x24 + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x6f), 0xd000bu, bytes() + 0x3bc0, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getScalerAvailableMinFrameDurations(ScalerAvailableMinFrameDurations* out) {
    if (out == nullptr) return CM_INVALID(4793);
    int32_t r = 0;
    if (!mCache[0x6f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x6f), 0xd000bu, bytes() + 0x3bc0, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x6f].count);
    if (mCache[0x6f].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 0x20, ld<uint32_t>(this, 0x3bc0 + i * 0x20));
        st<uint32_t>(out, 0x10 + i * 0x20, ld<uint32_t>(this, 0x3bc8 + i * 0x20));
        st<uint32_t>(out, 0x14 + i * 0x20, ld<uint32_t>(this, 0x3bcc + i * 0x20));
        st<uint32_t>(out, 0x18 + i * 0x20, ld<uint32_t>(this, 0x3bd0 + i * 0x20));
        st<uint32_t>(out, 0x1c + i * 0x20, ld<uint32_t>(this, 0x3bd4 + i * 0x20));
        st<uint32_t>(out, 0x20 + i * 0x20, ld<uint32_t>(this, 0x3bd8 + i * 0x20));
        st<uint32_t>(out, 0x24 + i * 0x20, ld<uint32_t>(this, 0x3bdc + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setScalerAvailableStallDurations(const ScalerAvailableStallDurations* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(4822);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x43c0 + i * 0x20, ld<uint32_t>(v, 8 + i * 0x20));
        st<uint32_t>(this, 0x43c4 + i * 0x20, 0);
        st<uint32_t>(this, 0x43c8 + i * 0x20, ld<uint32_t>(v, 0x10 + i * 0x20));
        st<uint32_t>(this, 0x43cc + i * 0x20, ld<uint32_t>(v, 0x14 + i * 0x20));
        st<uint32_t>(this, 0x43d0 + i * 0x20, ld<uint32_t>(v, 0x18 + i * 0x20));
        st<uint32_t>(this, 0x43d4 + i * 0x20, ld<uint32_t>(v, 0x1c + i * 0x20));
        st<uint32_t>(this, 0x43d8 + i * 0x20, ld<uint32_t>(v, 0x20 + i * 0x20));
        st<uint32_t>(this, 0x43dc + i * 0x20, ld<uint32_t>(v, 0x24 + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x70), 0xd000cu, bytes() + 0x43c0, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getScalerAvailableStallDurations(ScalerAvailableStallDurations* out) {
    if (out == nullptr) return CM_INVALID(4847);
    int32_t r = 0;
    if (!mCache[0x70].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x70), 0xd000cu, bytes() + 0x43c0, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x70].count);
    if (mCache[0x70].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 0x20, ld<uint32_t>(this, 0x43c0 + i * 0x20));
        st<uint32_t>(out, 0x10 + i * 0x20, ld<uint32_t>(this, 0x43c8 + i * 0x20));
        st<uint32_t>(out, 0x14 + i * 0x20, ld<uint32_t>(this, 0x43cc + i * 0x20));
        st<uint32_t>(out, 0x18 + i * 0x20, ld<uint32_t>(this, 0x43d0 + i * 0x20));
        st<uint32_t>(out, 0x1c + i * 0x20, ld<uint32_t>(this, 0x43d4 + i * 0x20));
        st<uint32_t>(out, 0x20 + i * 0x20, ld<uint32_t>(this, 0x43d8 + i * 0x20));
        st<uint32_t>(out, 0x24 + i * 0x20, ld<uint32_t>(this, 0x43dc + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setScalerCroppingType(ScalerCroppingType v) {
    st<uint8_t>(this, 0x4bc0, ld<uint8_t>(&v, 0));
    mCache[0x71] = {true, 0xd000du, bytes() + 0x4bc0, 1, 1};
    return 0;
}

int32_t CameraMetadata::getScalerCroppingType(ScalerCroppingType* out) {
    if (out == nullptr) return CM_INVALID(4889);
    int32_t r = 0;
    if (!mCache[0x71].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x71), 0xd000du, bytes() + 0x4bc0, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x4bc0));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSensorExposureTime(long long v) {
    st<uint32_t>(this, 0x4bc8, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x4bcc, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x72), 0xe0000u, bytes() + 0x4bc8, 1, 1);
}

int32_t CameraMetadata::getSensorExposureTime(long long* out) {
    if (out == nullptr) return CM_INVALID(4926);
    int32_t r = 0;
    if (!mCache[0x72].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x72), 0xe0000u, bytes() + 0x4bc8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4bc8));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x4bcc));
    return r;
}

int32_t CameraMetadata::setSensorFrameDuration(long long v) {
    st<uint32_t>(this, 0x4bd0, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x4bd4, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x73), 0xe0001u, bytes() + 0x4bd0, 1, 1);
}

int32_t CameraMetadata::getSensorFrameDuration(long long* out) {
    if (out == nullptr) return CM_INVALID(4963);
    int32_t r = 0;
    if (!mCache[0x73].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x73), 0xe0001u, bytes() + 0x4bd0, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4bd0));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x4bd4));
    return r;
}

int32_t CameraMetadata::setSensorSensitivity(int v) {
    st<uint32_t>(this, 0x4bd8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x74), 0xe0002u, bytes() + 0x4bd8, 1, 1);
}

int32_t CameraMetadata::getSensorSensitivity(int* out) {
    if (out == nullptr) return CM_INVALID(5000);
    int32_t r = 0;
    if (!mCache[0x74].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x74), 0xe0002u, bytes() + 0x4bd8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4bd8));
    return r;
}

int32_t CameraMetadata::setSensorReferenceIlluminant1(SensorReferenceIlluminant1 v) {
    st<uint8_t>(this, 0x4bdc, ld<uint8_t>(&v, 0));
    mCache[0x75] = {true, 0xe0003u, bytes() + 0x4bdc, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorReferenceIlluminant1(SensorReferenceIlluminant1* out) {
    if (out == nullptr) return CM_INVALID(5037);
    int32_t r = 0;
    if (!mCache[0x75].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x75), 0xe0003u, bytes() + 0x4bdc, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x4bdc));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSensorReferenceIlluminant2(unsigned char v) {
    st<uint8_t>(this, 0x4bdd, ld<uint8_t>(&v, 0));
    mCache[0x76] = {true, 0xe0004u, bytes() + 0x4bdd, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorReferenceIlluminant2(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(5074);
    int32_t r = 0;
    if (!mCache[0x76].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x76), 0xe0004u, bytes() + 0x4bdd, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x4bdd));
    return r;
}

int32_t CameraMetadata::setSensorCalibrationTransform1(const SensorCalibrationTransform1* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(5098);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4be0 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x4be4 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x77), 0xe0005u, bytes() + 0x4be0, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorCalibrationTransform1(SensorCalibrationTransform1* out) {
    if (out == nullptr) return CM_INVALID(5121);
    int32_t r = 0;
    if (!mCache[0x77].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x77), 0xe0005u, bytes() + 0x4be0, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x77].count);
    if (mCache[0x77].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x4be0 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x4be4 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorCalibrationTransform2(const SensorCalibrationTransform2* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(5148);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4c28 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x4c2c + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x78), 0xe0006u, bytes() + 0x4c28, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorCalibrationTransform2(SensorCalibrationTransform2* out) {
    if (out == nullptr) return CM_INVALID(5171);
    int32_t r = 0;
    if (!mCache[0x78].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x78), 0xe0006u, bytes() + 0x4c28, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x78].count);
    if (mCache[0x78].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x4c28 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x4c2c + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorColorTransform1(const SensorColorTransform1* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(5198);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4c70 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x4c74 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x79), 0xe0007u, bytes() + 0x4c70, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorColorTransform1(SensorColorTransform1* out) {
    if (out == nullptr) return CM_INVALID(5221);
    int32_t r = 0;
    if (!mCache[0x79].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x79), 0xe0007u, bytes() + 0x4c70, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x79].count);
    if (mCache[0x79].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x4c70 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x4c74 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorColorTransform2(const SensorColorTransform2* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(5248);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4cb8 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x4cbc + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x7a), 0xe0008u, bytes() + 0x4cb8, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorColorTransform2(SensorColorTransform2* out) {
    if (out == nullptr) return CM_INVALID(5271);
    int32_t r = 0;
    if (!mCache[0x7a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7a), 0xe0008u, bytes() + 0x4cb8, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x7a].count);
    if (mCache[0x7a].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x4cb8 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x4cbc + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorForwardMatrix1(const SensorForwardMatrix1* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(5298);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4d00 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x4d04 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x7b), 0xe0009u, bytes() + 0x4d00, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorForwardMatrix1(SensorForwardMatrix1* out) {
    if (out == nullptr) return CM_INVALID(5321);
    int32_t r = 0;
    if (!mCache[0x7b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7b), 0xe0009u, bytes() + 0x4d00, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x7b].count);
    if (mCache[0x7b].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x4d00 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x4d04 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorForwardMatrix2(const SensorForwardMatrix2* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(5348);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4d48 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x4d4c + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x7c), 0xe000au, bytes() + 0x4d48, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorForwardMatrix2(SensorForwardMatrix2* out) {
    if (out == nullptr) return CM_INVALID(5371);
    int32_t r = 0;
    if (!mCache[0x7c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7c), 0xe000au, bytes() + 0x4d48, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x7c].count);
    if (mCache[0x7c].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x4d48 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x4d4c + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorBaseGainFactor(Rational v) {
    st<uint32_t>(this, 0x4d90, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x4d94, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x7d), 0xe000bu, bytes() + 0x4d90, 1, 1);
}

int32_t CameraMetadata::getSensorBaseGainFactor(Rational* out) {
    if (out == nullptr) return CM_INVALID(5412);
    int32_t r = 0;
    if (!mCache[0x7d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7d), 0xe000bu, bytes() + 0x4d90, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4d90));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x4d94));
    return r;
}

int32_t CameraMetadata::setSensorBlackLevelPattern(const BlackLevelPattern* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 3u) return CM_INVALID(5437);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4d98 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x7e), 0xe000cu, bytes() + 0x4d98, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorBlackLevelPattern(BlackLevelPattern* out) {
    if (out == nullptr) return CM_INVALID(5459);
    int32_t r = 0;
    if (!mCache[0x7e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7e), 0xe000cu, bytes() + 0x4d98, 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x7e].count);
    if (mCache[0x7e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x4d98 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorMaxAnalogSensitivity(int v) {
    st<uint32_t>(this, 0x4da8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x7f), 0xe000du, bytes() + 0x4da8, 1, 1);
}

int32_t CameraMetadata::getSensorMaxAnalogSensitivity(int* out) {
    if (out == nullptr) return CM_INVALID(5498);
    int32_t r = 0;
    if (!mCache[0x7f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x7f), 0xe000du, bytes() + 0x4da8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4da8));
    return r;
}

int32_t CameraMetadata::setSensorOrientation(int v) {
    st<uint32_t>(this, 0x4dac, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x80), 0xe000eu, bytes() + 0x4dac, 1, 1);
}

int32_t CameraMetadata::getSensorOrientation(int* out) {
    if (out == nullptr) return CM_INVALID(5535);
    int32_t r = 0;
    if (!mCache[0x80].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x80), 0xe000eu, bytes() + 0x4dac, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4dac));
    return r;
}

int32_t CameraMetadata::setSensorProfileHueSatMapDimensions(const SensorProfileHueSatMapDimensions* v) {
    if (v == nullptr) return CM_INVALID(5559);
    st<uint32_t>(this, 0x4db0, ld<uint32_t>(v, 0));
    st<uint32_t>(this, 0x4db4, ld<uint32_t>(v, 4));
    st<uint32_t>(this, 0x4db8, ld<uint32_t>(v, 8));
    return setCasheInfo(static_cast<CachedTag>(0x81), 0xe000fu, bytes() + 0x4db0, 4, 1);
}

int32_t CameraMetadata::getSensorProfileHueSatMapDimensions(SensorProfileHueSatMapDimensions* out) {
    if (out == nullptr) return CM_INVALID(5580);
    int32_t r = 0;
    if (!mCache[0x81].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x81), 0xe000fu, bytes() + 0x4db0, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4db0));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x4db4));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x4db8));
    return r;
}

int32_t CameraMetadata::setSensorTimestamp(long long v) {
    st<uint32_t>(this, 0x4dc0, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x4dc4, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x82), 0xe0010u, bytes() + 0x4dc0, 1, 1);
}

int32_t CameraMetadata::getSensorTimestamp(long long* out) {
    if (out == nullptr) return CM_INVALID(5619);
    int32_t r = 0;
    if (!mCache[0x82].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x82), 0xe0010u, bytes() + 0x4dc0, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4dc0));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x4dc4));
    return r;
}

int32_t CameraMetadata::setSensorTemperature(float v) {
    st<uint32_t>(this, 0x4dc8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x83), 0xe0011u, bytes() + 0x4dc8, 1, 1);
}

int32_t CameraMetadata::getSensorTemperature(float* out) {
    if (out == nullptr) return CM_INVALID(5656);
    int32_t r = 0;
    if (!mCache[0x83].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x83), 0xe0011u, bytes() + 0x4dc8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x4dc8));
    return r;
}

int32_t CameraMetadata::setSensorNeutralColorPoint(const SensorNeutralColorPoint* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) < 9) return CM_INVALID(5680);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4dcc + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x4dd0 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x84), 0xe0012u, bytes() + 0x4dcc, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorNeutralColorPoint(SensorNeutralColorPoint* out) {
    if (out == nullptr) return CM_INVALID(5703);
    int32_t r = 0;
    if (!mCache[0x84].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x84), 0xe0012u, bytes() + 0x4dcc, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x84].count);
    if (mCache[0x84].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x4dcc + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x4dd0 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorNoiseProfile(const SensorNoiseProfile* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(5730);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x4de8 + i * 0x10, ld<uint32_t>(v, 8 + i * 0x10));
        st<uint32_t>(this, 0x4dec + i * 0x10, ld<uint32_t>(v, 0xc + i * 0x10));
        st<uint32_t>(this, 0x4df0 + i * 0x10, ld<uint32_t>(v, 0x10 + i * 0x10));
        st<uint32_t>(this, 0x4df4 + i * 0x10, ld<uint32_t>(v, 0x14 + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x85), 0xe0013u, bytes() + 0x4de8, 2, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorNoiseProfile(SensorNoiseProfile* out) {
    if (out == nullptr) return CM_INVALID(5753);
    int32_t r = 0;
    if (!mCache[0x85].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x85), 0xe0013u, bytes() + 0x4de8, 2, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x85].count);
    if (mCache[0x85].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 0x10, ld<uint32_t>(this, 0x4de8 + i * 0x10));
        st<uint32_t>(out, 0xc + i * 0x10, ld<uint32_t>(this, 0x4dec + i * 0x10));
        st<uint32_t>(out, 0x10 + i * 0x10, ld<uint32_t>(this, 0x4df0 + i * 0x10));
        st<uint32_t>(out, 0x14 + i * 0x10, ld<uint32_t>(this, 0x4df4 + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorProfileHueSatMap(const SensorProfileHueSatMap* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(5780);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x51e8 + i * 0xc, ld<uint32_t>(v, 4 + i * 0xc));
        st<uint32_t>(this, 0x51ec + i * 0xc, ld<uint32_t>(v, 8 + i * 0xc));
        st<uint32_t>(this, 0x51f0 + i * 0xc, ld<uint32_t>(v, 0xc + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x86), 0xe0014u, bytes() + 0x51e8, 3, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorProfileHueSatMap(SensorProfileHueSatMap* out) {
    if (out == nullptr) return CM_INVALID(5804);
    int32_t r = 0;
    if (!mCache[0x86].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x86), 0xe0014u, bytes() + 0x51e8, 3, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x86].count);
    if (mCache[0x86].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0xc, ld<uint32_t>(this, 0x51e8 + i * 0xc));
        st<uint32_t>(out, 8 + i * 0xc, ld<uint32_t>(this, 0x51ec + i * 0xc));
        st<uint32_t>(out, 0xc + i * 0xc, ld<uint32_t>(this, 0x51f0 + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorProfileToneCurve(const SensorProfileToneCurve* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x7fu) return CM_INVALID(5832);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x54e8 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x54ec + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x87), 0xe0015u, bytes() + 0x54e8, 2, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorProfileToneCurve(SensorProfileToneCurve* out) {
    if (out == nullptr) return CM_INVALID(5855);
    int32_t r = 0;
    if (!mCache[0x87].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x87), 0xe0015u, bytes() + 0x54e8, 2, 0x80);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x87].count);
    if (mCache[0x87].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x54e8 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x54ec + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorGreenSplit(float v) {
    st<uint32_t>(this, 0x58e8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x88), 0xe0016u, bytes() + 0x58e8, 1, 1);
}

int32_t CameraMetadata::getSensorGreenSplit(float* out) {
    if (out == nullptr) return CM_INVALID(5895);
    int32_t r = 0;
    if (!mCache[0x88].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x88), 0xe0016u, bytes() + 0x58e8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x58e8));
    return r;
}

int32_t CameraMetadata::getSensorTestPatternData(TestPatternData* out) {
    if (out == nullptr) return CM_INVALID(5935);
    int32_t r = 0;
    if (!mCache[0x89].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x89), 0xe0017u, bytes() + 0x58ec, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x58ec));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x58f0));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x58f4));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x58f8));
    return r;
}

int32_t CameraMetadata::setSensorTestPatternMode(SensorTestPatternMode v) {
    st<uint32_t>(this, 0x58fc, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x8a), 0xe0018u, bytes() + 0x58fc, 1, 1);
}

int32_t CameraMetadata::getSensorTestPatternMode(SensorTestPatternMode* out) {
    if (out == nullptr) return CM_INVALID(5975);
    int32_t r = 0;
    if (!mCache[0x8a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8a), 0xe0018u, bytes() + 0x58fc, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x58fc));
    return r;
}

int32_t CameraMetadata::setSensorAvailableTestPatternModes(const SensorAvailableTestPatternModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 5u) return CM_INVALID(5999);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x5900 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x8b), 0xe0019u, bytes() + 0x5900, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorAvailableTestPatternModes(SensorAvailableTestPatternModes* out) {
    if (out == nullptr) return CM_INVALID(6021);
    int32_t r = 0;
    if (!mCache[0x8b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8b), 0xe0019u, bytes() + 0x5900, 1, 6);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x8b].count);
    if (mCache[0x8b].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x5900 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorRollingShutterSkew(long long v) {
    st<uint32_t>(this, 0x5918, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x591c, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x8c), 0xe001au, bytes() + 0x5918, 1, 1);
}

int32_t CameraMetadata::getSensorRollingShutterSkew(long long* out) {
    if (out == nullptr) return CM_INVALID(6060);
    int32_t r = 0;
    if (!mCache[0x8c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8c), 0xe001au, bytes() + 0x5918, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x5918));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x591c));
    return r;
}

int32_t CameraMetadata::setSensorOpticalBlackRegions(const SensorOpticalBlackRegions* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(6084);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x5920 + i * 0x10, ld<uint32_t>(v, 4 + i * 0x10));
        st<uint32_t>(this, 0x5924 + i * 0x10, ld<uint32_t>(v, 8 + i * 0x10));
        st<uint32_t>(this, 0x5928 + i * 0x10, ld<uint32_t>(v, 0xc + i * 0x10));
        st<uint32_t>(this, 0x592c + i * 0x10, ld<uint32_t>(v, 0x10 + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x8d), 0xe001bu, bytes() + 0x5920, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorOpticalBlackRegions(SensorOpticalBlackRegions* out) {
    if (out == nullptr) return CM_INVALID(6109);
    int32_t r = 0;
    if (!mCache[0x8d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8d), 0xe001bu, bytes() + 0x5920, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x8d].count);
    if (mCache[0x8d].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x10, ld<uint32_t>(this, 0x5920 + i * 0x10));
        st<uint32_t>(out, 8 + i * 0x10, ld<uint32_t>(this, 0x5924 + i * 0x10));
        st<uint32_t>(out, 0xc + i * 0x10, ld<uint32_t>(this, 0x5928 + i * 0x10));
        st<uint32_t>(out, 0x10 + i * 0x10, ld<uint32_t>(this, 0x592c + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorDynamicBlackLevel(const SensorDynamicBlackLevel* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 3u) return CM_INVALID(6138);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x5d20 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x8e), 0xe001cu, bytes() + 0x5d20, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorDynamicBlackLevel(SensorDynamicBlackLevel* out) {
    if (out == nullptr) return CM_INVALID(6160);
    int32_t r = 0;
    if (!mCache[0x8e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8e), 0xe001cu, bytes() + 0x5d20, 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x8e].count);
    if (mCache[0x8e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x5d20 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorDynamicWhiteLevel(int v) {
    st<uint32_t>(this, 0x5d30, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x8f), 0xe001du, bytes() + 0x5d30, 1, 1);
}

int32_t CameraMetadata::getSensorDynamicWhiteLevel(int* out) {
    if (out == nullptr) return CM_INVALID(6199);
    int32_t r = 0;
    if (!mCache[0x8f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x8f), 0xe001du, bytes() + 0x5d30, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x5d30));
    return r;
}

int32_t CameraMetadata::setSensorOpaqueRawSize(const SensorOpaqueRawSize* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(6223);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x5d34 + i * 0xc, ld<uint32_t>(v, 4 + i * 0xc));
        st<uint32_t>(this, 0x5d38 + i * 0xc, ld<uint32_t>(v, 8 + i * 0xc));
        st<uint32_t>(this, 0x5d3c + i * 0xc, ld<uint32_t>(v, 0xc + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x90), 0xe001eu, bytes() + 0x5d34, 3, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSensorOpaqueRawSize(SensorOpaqueRawSize* out) {
    if (out == nullptr) return CM_INVALID(6247);
    int32_t r = 0;
    if (!mCache[0x90].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x90), 0xe001eu, bytes() + 0x5d34, 3, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x90].count);
    if (mCache[0x90].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0xc, ld<uint32_t>(this, 0x5d34 + i * 0xc));
        st<uint32_t>(out, 8 + i * 0xc, ld<uint32_t>(this, 0x5d38 + i * 0xc));
        st<uint32_t>(out, 0xc + i * 0xc, ld<uint32_t>(this, 0x5d3c + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSensorInfoActiveArraySize(Rectangle v) {
    st<uint32_t>(this, 0x6034, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x6038, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0x603c, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0x6040, ld<uint32_t>(&v, 0xc));
    return setCasheInfo(static_cast<CachedTag>(0x91), 0xf0000u, bytes() + 0x6034, 4, 1);
}

int32_t CameraMetadata::getSensorInfoActiveArraySize(Rectangle* out) {
    if (out == nullptr) return CM_INVALID(6291);
    int32_t r = 0;
    if (!mCache[0x91].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x91), 0xf0000u, bytes() + 0x6034, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x6034));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x6038));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x603c));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x6040));
    return r;
}

int32_t CameraMetadata::setSensorInfoSensitivityRange(Range v) {
    st<uint32_t>(this, 0x6044, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x6048, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x92), 0xf0001u, bytes() + 0x6044, 2, 1);
}

int32_t CameraMetadata::getSensorInfoSensitivityRange(Range* out) {
    if (out == nullptr) return CM_INVALID(6332);
    int32_t r = 0;
    if (!mCache[0x92].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x92), 0xf0001u, bytes() + 0x6044, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x6044));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x6048));
    return r;
}

int32_t CameraMetadata::setSensorInfoColorFilterArrangement(ColorFilterArrangement v) {
    st<uint8_t>(this, 0x604c, ld<uint8_t>(&v, 0));
    mCache[0x93] = {true, 0xf0002u, bytes() + 0x604c, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorInfoColorFilterArrangement(ColorFilterArrangement* out) {
    if (out == nullptr) return CM_INVALID(6370);
    int32_t r = 0;
    if (!mCache[0x93].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x93), 0xf0002u, bytes() + 0x604c, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x604c));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSensorInfoExposureTimeRange(RangeLong v) {
    st<uint32_t>(this, 0x6050, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x6054, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0x6058, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0x605c, ld<uint32_t>(&v, 0xc));
    return setCasheInfo(static_cast<CachedTag>(0x94), 0xf0003u, bytes() + 0x6050, 2, 1);
}

int32_t CameraMetadata::getSensorInfoExposureTimeRange(RangeLong* out) {
    if (out == nullptr) return CM_INVALID(6408);
    int32_t r = 0;
    if (!mCache[0x94].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x94), 0xf0003u, bytes() + 0x6050, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x6050));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x6054));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x6058));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x605c));
    return r;
}

int32_t CameraMetadata::setSensorInfoMaxFrameDuration(long long v) {
    st<uint32_t>(this, 0x6060, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x6064, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x95), 0xf0004u, bytes() + 0x6060, 1, 1);
}

int32_t CameraMetadata::getSensorInfoMaxFrameDuration(long long* out) {
    if (out == nullptr) return CM_INVALID(6446);
    int32_t r = 0;
    if (!mCache[0x95].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x95), 0xf0004u, bytes() + 0x6060, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x6060));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x6064));
    return r;
}

int32_t CameraMetadata::setSensorInfoPhysicalSize(PhysicalSize v) {
    st<uint32_t>(this, 0x6068, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x606c, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x96), 0xf0005u, bytes() + 0x6068, 2, 1);
}

int32_t CameraMetadata::getSensorInfoPhysicalSize(PhysicalSize* out) {
    if (out == nullptr) return CM_INVALID(6484);
    int32_t r = 0;
    if (!mCache[0x96].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x96), 0xf0005u, bytes() + 0x6068, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x6068));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x606c));
    return r;
}

int32_t CameraMetadata::setSensorInfoPixelArraySize(ImageSize v) {
    st<uint32_t>(this, 0x6070, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x6074, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x97), 0xf0006u, bytes() + 0x6070, 2, 1);
}

int32_t CameraMetadata::getSensorInfoPixelArraySize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(6523);
    int32_t r = 0;
    if (!mCache[0x97].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x97), 0xf0006u, bytes() + 0x6070, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x6070));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x6074));
    return r;
}

int32_t CameraMetadata::setSensorInfoWhiteLevel(int v) {
    st<uint32_t>(this, 0x6078, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x98), 0xf0007u, bytes() + 0x6078, 1, 1);
}

int32_t CameraMetadata::getSensorInfoWhiteLevel(int* out) {
    if (out == nullptr) return CM_INVALID(6561);
    int32_t r = 0;
    if (!mCache[0x98].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x98), 0xf0007u, bytes() + 0x6078, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x6078));
    return r;
}

int32_t CameraMetadata::setSensorInfoTimestampSource(TimestampSource v) {
    st<uint8_t>(this, 0x607c, ld<uint8_t>(&v, 0));
    mCache[0x99] = {true, 0xf0008u, bytes() + 0x607c, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorInfoTimestampSource(TimestampSource* out) {
    if (out == nullptr) return CM_INVALID(6598);
    int32_t r = 0;
    if (!mCache[0x99].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x99), 0xf0008u, bytes() + 0x607c, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x607c));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSensorInfoLensShadingApplied(SensorInfoLensShadingApplied v) {
    st<uint8_t>(this, 0x607d, ld<uint8_t>(&v, 0));
    mCache[0x9a] = {true, 0xf0009u, bytes() + 0x607d, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSensorInfoLensShadingApplied(SensorInfoLensShadingApplied* out) {
    if (out == nullptr) return CM_INVALID(6635);
    int32_t r = 0;
    if (!mCache[0x9a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9a), 0xf0009u, bytes() + 0x607d, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x607d));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSensorInfoPreCorrectionActiveArraySize(Rectangle v) {
    st<uint32_t>(this, 0x6080, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x6084, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0x6088, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0x608c, ld<uint32_t>(&v, 0xc));
    return setCasheInfo(static_cast<CachedTag>(0x9b), 0xf000au, bytes() + 0x6080, 4, 1);
}

int32_t CameraMetadata::getSensorInfoPreCorrectionActiveArraySize(Rectangle* out) {
    if (out == nullptr) return CM_INVALID(6675);
    int32_t r = 0;
    if (!mCache[0x9b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9b), 0xf000au, bytes() + 0x6080, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x6080));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x6084));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0x6088));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0x608c));
    return r;
}

int32_t CameraMetadata::setShadingMode(ShadingMode v) {
    st<uint8_t>(this, 0x6090, ld<uint8_t>(&v, 0));
    mCache[0x9c] = {true, 0x100000u, bytes() + 0x6090, 1, 1};
    return 0;
}

int32_t CameraMetadata::getShadingMode(ShadingMode* out) {
    if (out == nullptr) return CM_INVALID(6715);
    int32_t r = 0;
    if (!mCache[0x9c].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9c), 0x100000u, bytes() + 0x6090, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x6090));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setShadingStrength(unsigned char v) {
    st<uint8_t>(this, 0x6091, ld<uint8_t>(&v, 0));
    mCache[0x9d] = {true, 0x100001u, bytes() + 0x6091, 1, 1};
    return 0;
}

int32_t CameraMetadata::getShadingStrength(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(6752);
    int32_t r = 0;
    if (!mCache[0x9d].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9d), 0x100001u, bytes() + 0x6091, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x6091));
    return r;
}

int32_t CameraMetadata::setShadingAvailableModes(const ShadingAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 2u) return CM_INVALID(6776);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x6092 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x9e), 0x100002u, bytes() + 0x6092, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getShadingAvailableModes(ShadingAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(6798);
    int32_t r = 0;
    if (!mCache[0x9e].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9e), 0x100002u, bytes() + 0x6092, 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x9e].count);
    if (mCache[0x9e].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x6092 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsFaceDetectMode(StatisticsInfoFaceDetectMode v) {
    st<uint8_t>(this, 0x6095, ld<uint8_t>(&v, 0));
    mCache[0x9f] = {true, 0x110000u, bytes() + 0x6095, 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsFaceDetectMode(StatisticsInfoFaceDetectMode* out) {
    if (out == nullptr) return CM_INVALID(6837);
    int32_t r = 0;
    if (!mCache[0x9f].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x9f), 0x110000u, bytes() + 0x6095, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x6095));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setStatisticsHistogramMode(StatisticsHistogramMode v) {
    st<uint8_t>(this, 0x6096, ld<uint8_t>(&v, 0));
    mCache[0xa0] = {true, 0x110001u, bytes() + 0x6096, 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsHistogramMode(StatisticsHistogramMode* out) {
    if (out == nullptr) return CM_INVALID(6874);
    int32_t r = 0;
    if (!mCache[0xa0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa0), 0x110001u, bytes() + 0x6096, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x6096));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setStatisticsSharpnessMapMode(StatisticsSharpnessMapMode v) {
    st<uint8_t>(this, 0x6097, ld<uint8_t>(&v, 0));
    mCache[0xa1] = {true, 0x110002u, bytes() + 0x6097, 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsSharpnessMapMode(StatisticsSharpnessMapMode* out) {
    if (out == nullptr) return CM_INVALID(6911);
    int32_t r = 0;
    if (!mCache[0xa1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa1), 0x110002u, bytes() + 0x6097, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x6097));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setStatisticsHotPixelMapMode(StatisticsHotPixelMapMode v) {
    st<uint8_t>(this, 0x6098, ld<uint8_t>(&v, 0));
    mCache[0xa2] = {true, 0x110003u, bytes() + 0x6098, 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsHotPixelMapMode(StatisticsHotPixelMapMode* out) {
    if (out == nullptr) return CM_INVALID(6948);
    int32_t r = 0;
    if (!mCache[0xa2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa2), 0x110003u, bytes() + 0x6098, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x6098));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setStatisticsFaceIds(const StatisticsFaceIds* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(6972);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x609c + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xa3), 0x110004u, bytes() + 0x609c, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsFaceIds(StatisticsFaceIds* out) {
    if (out == nullptr) return CM_INVALID(6994);
    int32_t r = 0;
    if (!mCache[0xa3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa3), 0x110004u, bytes() + 0x609c, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xa3].count);
    if (mCache[0xa3].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x609c + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsFaceLandmarks(const StatisticsFaceLandmarks* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7020);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x619c + i * 0x18, ld<uint32_t>(v, 4 + i * 0x18));
        st<uint32_t>(this, 0x61a0 + i * 0x18, ld<uint32_t>(v, 8 + i * 0x18));
        st<uint32_t>(this, 0x61a4 + i * 0x18, ld<uint32_t>(v, 0xc + i * 0x18));
        st<uint32_t>(this, 0x61a8 + i * 0x18, ld<uint32_t>(v, 0x10 + i * 0x18));
        st<uint32_t>(this, 0x61ac + i * 0x18, ld<uint32_t>(v, 0x14 + i * 0x18));
        st<uint32_t>(this, 0x61b0 + i * 0x18, ld<uint32_t>(v, 0x18 + i * 0x18));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xa4), 0x110005u, bytes() + 0x619c, 6, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsFaceLandmarks(StatisticsFaceLandmarks* out) {
    if (out == nullptr) return CM_INVALID(7047);
    int32_t r = 0;
    if (!mCache[0xa4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa4), 0x110005u, bytes() + 0x619c, 6, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xa4].count);
    if (mCache[0xa4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x18, ld<uint32_t>(this, 0x619c + i * 0x18));
        st<uint32_t>(out, 8 + i * 0x18, ld<uint32_t>(this, 0x61a0 + i * 0x18));
        st<uint32_t>(out, 0xc + i * 0x18, ld<uint32_t>(this, 0x61a4 + i * 0x18));
        st<uint32_t>(out, 0x10 + i * 0x18, ld<uint32_t>(this, 0x61a8 + i * 0x18));
        st<uint32_t>(out, 0x14 + i * 0x18, ld<uint32_t>(this, 0x61ac + i * 0x18));
        st<uint32_t>(out, 0x18 + i * 0x18, ld<uint32_t>(this, 0x61b0 + i * 0x18));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsFaceRectangles(const StatisticsFaceRectangles* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7078);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x679c + i * 0x10, ld<uint32_t>(v, 4 + i * 0x10));
        st<uint32_t>(this, 0x67a0 + i * 0x10, ld<uint32_t>(v, 8 + i * 0x10));
        st<uint32_t>(this, 0x67a4 + i * 0x10, ld<uint32_t>(v, 0xc + i * 0x10));
        st<uint32_t>(this, 0x67a8 + i * 0x10, ld<uint32_t>(v, 0x10 + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xa5), 0x110006u, bytes() + 0x679c, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsFaceRectangles(StatisticsFaceRectangles* out) {
    if (out == nullptr) return CM_INVALID(7103);
    int32_t r = 0;
    if (!mCache[0xa5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa5), 0x110006u, bytes() + 0x679c, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xa5].count);
    if (mCache[0xa5].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x10, ld<uint32_t>(this, 0x679c + i * 0x10));
        st<uint32_t>(out, 8 + i * 0x10, ld<uint32_t>(this, 0x67a0 + i * 0x10));
        st<uint32_t>(out, 0xc + i * 0x10, ld<uint32_t>(this, 0x67a4 + i * 0x10));
        st<uint32_t>(out, 0x10 + i * 0x10, ld<uint32_t>(this, 0x67a8 + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsFaceScores(const StatisticsFaceScores* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7132);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x6b9c + i, ld<uint8_t>(v, 4 + i));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xa6), 0x110007u, bytes() + 0x6b9c, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsFaceScores(StatisticsFaceScores* out) {
    if (out == nullptr) return CM_INVALID(7154);
    int32_t r = 0;
    if (!mCache[0xa6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa6), 0x110007u, bytes() + 0x6b9c, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xa6].count);
    if (mCache[0xa6].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i, ld<uint8_t>(this, 0x6b9c + i));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsHistogram(const StatisticsHistogram* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7180);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x6bdc + i * 0xc, ld<uint32_t>(v, 4 + i * 0xc));
        st<uint32_t>(this, 0x6be0 + i * 0xc, ld<uint32_t>(v, 8 + i * 0xc));
        st<uint32_t>(this, 0x6be4 + i * 0xc, ld<uint32_t>(v, 0xc + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xa7), 0x110008u, bytes() + 0x6bdc, 3, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsHistogram(StatisticsHistogram* out) {
    if (out == nullptr) return CM_INVALID(7204);
    int32_t r = 0;
    if (!mCache[0xa7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa7), 0x110008u, bytes() + 0x6bdc, 3, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xa7].count);
    if (mCache[0xa7].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0xc, ld<uint32_t>(this, 0x6bdc + i * 0xc));
        st<uint32_t>(out, 8 + i * 0xc, ld<uint32_t>(this, 0x6be0 + i * 0xc));
        st<uint32_t>(out, 0xc + i * 0xc, ld<uint32_t>(this, 0x6be4 + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsSharpnessMap(const StatisticsSharpnessMap* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7232);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x6edc + i * 0xc, ld<uint32_t>(v, 4 + i * 0xc));
        st<uint32_t>(this, 0x6ee0 + i * 0xc, ld<uint32_t>(v, 8 + i * 0xc));
        st<uint32_t>(this, 0x6ee4 + i * 0xc, ld<uint32_t>(v, 0xc + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xa8), 0x110009u, bytes() + 0x6edc, 3, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsSharpnessMap(StatisticsSharpnessMap* out) {
    if (out == nullptr) return CM_INVALID(7256);
    int32_t r = 0;
    if (!mCache[0xa8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa8), 0x110009u, bytes() + 0x6edc, 3, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xa8].count);
    if (mCache[0xa8].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0xc, ld<uint32_t>(this, 0x6edc + i * 0xc));
        st<uint32_t>(out, 8 + i * 0xc, ld<uint32_t>(this, 0x6ee0 + i * 0xc));
        st<uint32_t>(out, 0xc + i * 0xc, ld<uint32_t>(this, 0x6ee4 + i * 0xc));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsLensShadingCorrectionMap(unsigned char v) {
    st<uint8_t>(this, 0x71dc, ld<uint8_t>(&v, 0));
    mCache[0xa9] = {true, 0x11000au, bytes() + 0x71dc, 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsLensShadingCorrectionMap(unsigned char* out) {
    if (out == nullptr) return CM_INVALID(7297);
    int32_t r = 0;
    if (!mCache[0xa9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xa9), 0x11000au, bytes() + 0x71dc, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x71dc));
    return r;
}

int32_t CameraMetadata::setStatisticsLensShadingMap(const StatisticsLensShadingMap* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7321);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x71e0 + i * 0x10, ld<uint32_t>(v, 4 + i * 0x10));
        st<uint32_t>(this, 0x71e4 + i * 0x10, ld<uint32_t>(v, 8 + i * 0x10));
        st<uint32_t>(this, 0x71e8 + i * 0x10, ld<uint32_t>(v, 0xc + i * 0x10));
        st<uint32_t>(this, 0x71ec + i * 0x10, ld<uint32_t>(v, 0x10 + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xaa), 0x11000bu, bytes() + 0x71e0, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsLensShadingMap(StatisticsLensShadingMap* out) {
    if (out == nullptr) return CM_INVALID(7346);
    int32_t r = 0;
    if (!mCache[0xaa].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xaa), 0x11000bu, bytes() + 0x71e0, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xaa].count);
    if (mCache[0xaa].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x10, ld<uint32_t>(this, 0x71e0 + i * 0x10));
        st<uint32_t>(out, 8 + i * 0x10, ld<uint32_t>(this, 0x71e4 + i * 0x10));
        st<uint32_t>(out, 0xc + i * 0x10, ld<uint32_t>(this, 0x71e8 + i * 0x10));
        st<uint32_t>(out, 0x10 + i * 0x10, ld<uint32_t>(this, 0x71ec + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsSceneFlicker(StatisticsSceneFlicker v) {
    st<uint8_t>(this, 0x75e0, ld<uint8_t>(&v, 0));
    mCache[0xab] = {true, 0x11000eu, bytes() + 0x75e0, 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsSceneFlicker(StatisticsSceneFlicker* out) {
    if (out == nullptr) return CM_INVALID(7388);
    int32_t r = 0;
    if (!mCache[0xab].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xab), 0x11000eu, bytes() + 0x75e0, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x75e0));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setStatisticsHotPixelMap(const StatisticsHotPixelMap* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7412);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x75e4 + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x75e8 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xac), 0x11000fu, bytes() + 0x75e4, 2, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsHotPixelMap(StatisticsHotPixelMap* out) {
    if (out == nullptr) return CM_INVALID(7435);
    int32_t r = 0;
    if (!mCache[0xac].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xac), 0x11000fu, bytes() + 0x75e4, 2, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xac].count);
    if (mCache[0xac].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x75e4 + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x75e8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsLensShadingMapMode(StatisticsLensShadingMapMode v) {
    st<uint8_t>(this, 0x77e4, ld<uint8_t>(&v, 0));
    mCache[0xad] = {true, 0x110010u, bytes() + 0x77e4, 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsLensShadingMapMode(StatisticsLensShadingMapMode* out) {
    if (out == nullptr) return CM_INVALID(7475);
    int32_t r = 0;
    if (!mCache[0xad].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xad), 0x110010u, bytes() + 0x77e4, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x77e4));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setStatisticsOisDataMode(StatisticsOisDataMode v) {
    st<uint8_t>(this, 0x77e5, ld<uint8_t>(&v, 0));
    mCache[0xae] = {true, 0x110011u, bytes() + 0x77e5, 1, 1};
    return 0;
}

int32_t CameraMetadata::getStatisticsOisDataMode(StatisticsOisDataMode* out) {
    if (out == nullptr) return CM_INVALID(7512);
    int32_t r = 0;
    if (!mCache[0xae].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xae), 0x110011u, bytes() + 0x77e5, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x77e5));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setStatisticsOisTimestamps(const OisTimestamps* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7536);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x77e8 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        st<uint32_t>(this, 0x77ec + i * 8, ld<uint32_t>(v, 0xc + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xaf), 0x110012u, bytes() + 0x77e8, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsOisTimestamps(OisTimestamps* out) {
    if (out == nullptr) return CM_INVALID(7558);
    int32_t r = 0;
    if (!mCache[0xaf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xaf), 0x110012u, bytes() + 0x77e8, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xaf].count);
    if (mCache[0xaf].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x77e8 + i * 8));
        st<uint32_t>(out, 0xc + i * 8, ld<uint32_t>(this, 0x77ec + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsOisXShifts(const StatisticsOisXShifts* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7584);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x79e8 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb0), 0x110013u, bytes() + 0x79e8, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsOisXShifts(StatisticsOisXShifts* out) {
    if (out == nullptr) return CM_INVALID(7606);
    int32_t r = 0;
    if (!mCache[0xb0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb0), 0x110013u, bytes() + 0x79e8, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xb0].count);
    if (mCache[0xb0].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x79e8 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsOisYShifts(const StatisticsOisYShifts* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(7632);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x7ae8 + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb1), 0x110014u, bytes() + 0x7ae8, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsOisYShifts(StatisticsOisYShifts* out) {
    if (out == nullptr) return CM_INVALID(7654);
    int32_t r = 0;
    if (!mCache[0xb1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb1), 0x110014u, bytes() + 0x7ae8, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xb1].count);
    if (mCache[0xb1].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0x7ae8 + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoAvailableFaceDetectModes(const StatisticsInfoAvailableFaceDetectModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 2u) return CM_INVALID(7680);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x7be8 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb2), 0x120000u, bytes() + 0x7be8, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsInfoAvailableFaceDetectModes(StatisticsInfoAvailableFaceDetectModes* out) {
    if (out == nullptr) return CM_INVALID(7702);
    int32_t r = 0;
    if (!mCache[0xb2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb2), 0x120000u, bytes() + 0x7be8, 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xb2].count);
    if (mCache[0xb2].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x7be8 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoHistogramBucketCount(int v) {
    st<uint32_t>(this, 0x7bec, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb3), 0x120001u, bytes() + 0x7bec, 1, 1);
}

int32_t CameraMetadata::getStatisticsInfoHistogramBucketCount(int* out) {
    if (out == nullptr) return CM_INVALID(7741);
    int32_t r = 0;
    if (!mCache[0xb3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb3), 0x120001u, bytes() + 0x7bec, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x7bec));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoMaxFaceCount(int v) {
    st<uint32_t>(this, 0x7bf0, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb4), 0x120002u, bytes() + 0x7bf0, 1, 1);
}

int32_t CameraMetadata::getStatisticsInfoMaxFaceCount(int* out) {
    if (out == nullptr) return CM_INVALID(7778);
    int32_t r = 0;
    if (!mCache[0xb4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb4), 0x120002u, bytes() + 0x7bf0, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x7bf0));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoMaxHistogramCount(int v) {
    st<uint32_t>(this, 0x7bf4, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb5), 0x120003u, bytes() + 0x7bf4, 1, 1);
}

int32_t CameraMetadata::getStatisticsInfoMaxHistogramCount(int* out) {
    if (out == nullptr) return CM_INVALID(7815);
    int32_t r = 0;
    if (!mCache[0xb5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb5), 0x120003u, bytes() + 0x7bf4, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x7bf4));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoMaxSharpnessMapValue(int v) {
    st<uint32_t>(this, 0x7bf8, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb6), 0x120004u, bytes() + 0x7bf8, 1, 1);
}

int32_t CameraMetadata::getStatisticsInfoMaxSharpnessMapValue(int* out) {
    if (out == nullptr) return CM_INVALID(7852);
    int32_t r = 0;
    if (!mCache[0xb6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb6), 0x120004u, bytes() + 0x7bf8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x7bf8));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoSharpnessMapSize(ImageSize v) {
    st<uint32_t>(this, 0x2fac, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x2fb0, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xb7), 0x120005u, bytes() + 0x7bfc, 2, 1);
}

int32_t CameraMetadata::getStatisticsInfoSharpnessMapSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(7890);
    int32_t r = 0;
    if (!mCache[0xb7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb7), 0x120005u, bytes() + 0x7bfc, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x7bfc));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x7c00));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoAvailableHotPixelMapModes(const StatisticsInfoAvailableHotPixelMapModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(7915);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x7c04 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb8), 0x120006u, bytes() + 0x7c04, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsInfoAvailableHotPixelMapModes(StatisticsInfoAvailableHotPixelMapModes* out) {
    if (out == nullptr) return CM_INVALID(7937);
    int32_t r = 0;
    if (!mCache[0xb8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb8), 0x120006u, bytes() + 0x7c04, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xb8].count);
    if (mCache[0xb8].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x7c04 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoAvailableLensShadingMapModes(const AvailableLensShadingMapModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(7963);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x7c06 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xb9), 0x120007u, bytes() + 0x7c06, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsInfoAvailableLensShadingMapModes(AvailableLensShadingMapModes* out) {
    if (out == nullptr) return CM_INVALID(7985);
    int32_t r = 0;
    if (!mCache[0xb9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xb9), 0x120007u, bytes() + 0x7c06, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xb9].count);
    if (mCache[0xb9].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x7c06 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setStatisticsInfoAvailableOisDataModes(const InfoAvailableOisDataModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(8011);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x7c08 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xba), 0x120008u, bytes() + 0x7c08, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getStatisticsInfoAvailableOisDataModes(InfoAvailableOisDataModes* out) {
    if (out == nullptr) return CM_INVALID(8033);
    int32_t r = 0;
    if (!mCache[0xba].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xba), 0x120008u, bytes() + 0x7c08, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xba].count);
    if (mCache[0xba].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x7c08 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setTonemapCurveBlue(const TonemapCurveBlue* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x7fu) return CM_INVALID(8059);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x7c0c + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x7c10 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xbb), 0x130000u, bytes() + 0x7c0c, 2, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getTonemapCurveBlue(TonemapCurveBlue* out) {
    if (out == nullptr) return CM_INVALID(8082);
    int32_t r = 0;
    if (!mCache[0xbb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbb), 0x130000u, bytes() + 0x7c0c, 2, 0x80);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xbb].count);
    if (mCache[0xbb].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x7c0c + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x7c10 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setTonemapCurveGreen(const TonemapCurveGreen* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x7fu) return CM_INVALID(8109);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x800c + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x8010 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xbc), 0x130001u, bytes() + 0x800c, 2, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getTonemapCurveGreen(TonemapCurveGreen* out) {
    if (out == nullptr) return CM_INVALID(8132);
    int32_t r = 0;
    if (!mCache[0xbc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbc), 0x130001u, bytes() + 0x800c, 2, 0x80);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xbc].count);
    if (mCache[0xbc].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x800c + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x8010 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setTonemapCurveRed(const TonemapCurveRed* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x7fu) return CM_INVALID(8159);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x840c + i * 8, ld<uint32_t>(v, 4 + i * 8));
        st<uint32_t>(this, 0x8410 + i * 8, ld<uint32_t>(v, 8 + i * 8));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xbd), 0x130002u, bytes() + 0x840c, 2, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getTonemapCurveRed(TonemapCurveRed* out) {
    if (out == nullptr) return CM_INVALID(8182);
    int32_t r = 0;
    if (!mCache[0xbd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbd), 0x130002u, bytes() + 0x840c, 2, 0x80);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xbd].count);
    if (mCache[0xbd].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 8, ld<uint32_t>(this, 0x840c + i * 8));
        st<uint32_t>(out, 8 + i * 8, ld<uint32_t>(this, 0x8410 + i * 8));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setTonemapMode(TonemapMode v) {
    st<uint8_t>(this, 0x880c, ld<uint8_t>(&v, 0));
    mCache[0xbe] = {true, 0x130003u, bytes() + 0x880c, 1, 1};
    return 0;
}

int32_t CameraMetadata::getTonemapMode(TonemapMode* out) {
    if (out == nullptr) return CM_INVALID(8222);
    int32_t r = 0;
    if (!mCache[0xbe].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbe), 0x130003u, bytes() + 0x880c, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x880c));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setTonemapMaxCurvePoints(int v) {
    st<uint32_t>(this, 0x8810, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xbf), 0x130004u, bytes() + 0x8810, 1, 1);
}

int32_t CameraMetadata::getTonemapMaxCurvePoints(int* out) {
    if (out == nullptr) return CM_INVALID(8259);
    int32_t r = 0;
    if (!mCache[0xbf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xbf), 0x130004u, bytes() + 0x8810, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x8810));
    return r;
}

int32_t CameraMetadata::setTonemapAvailableToneMapModes(const TonemapAvailableToneMapModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 4u) return CM_INVALID(8283);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x8814 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xc0), 0x130005u, bytes() + 0x8814, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getTonemapAvailableToneMapModes(TonemapAvailableToneMapModes* out) {
    if (out == nullptr) return CM_INVALID(8305);
    int32_t r = 0;
    if (!mCache[0xc0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc0), 0x130005u, bytes() + 0x8814, 1, 5);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xc0].count);
    if (mCache[0xc0].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x8814 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setTonemapGamma(float v) {
    st<uint32_t>(this, 0x881c, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xc1), 0x130006u, bytes() + 0x881c, 1, 1);
}

int32_t CameraMetadata::getTonemapGamma(float* out) {
    if (out == nullptr) return CM_INVALID(8344);
    int32_t r = 0;
    if (!mCache[0xc1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc1), 0x130006u, bytes() + 0x881c, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x881c));
    return r;
}

int32_t CameraMetadata::setTonemapPresetCurve(TonemapPresetCurve v) {
    st<uint8_t>(this, 0x8820, ld<uint8_t>(&v, 0));
    mCache[0xc2] = {true, 0x130007u, bytes() + 0x8820, 1, 1};
    return 0;
}

int32_t CameraMetadata::getTonemapPresetCurve(TonemapPresetCurve* out) {
    if (out == nullptr) return CM_INVALID(8381);
    int32_t r = 0;
    if (!mCache[0xc2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc2), 0x130007u, bytes() + 0x8820, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x8820));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setLedTransmit(LedTransmit v) {
    st<uint8_t>(this, 0x8821, ld<uint8_t>(&v, 0));
    mCache[0xc3] = {true, 0x140000u, bytes() + 0x8821, 1, 1};
    return 0;
}

int32_t CameraMetadata::getLedTransmit(LedTransmit* out) {
    if (out == nullptr) return CM_INVALID(8418);
    int32_t r = 0;
    if (!mCache[0xc3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc3), 0x140000u, bytes() + 0x8821, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x8821));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setLedAvailableLeds(const LedAvailableLeds* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(8442);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x8822 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xc4), 0x140001u, bytes() + 0x8822, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getLedAvailableLeds(LedAvailableLeds* out) {
    if (out == nullptr) return CM_INVALID(8464);
    int32_t r = 0;
    if (!mCache[0xc4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc4), 0x140001u, bytes() + 0x8822, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xc4].count);
    if (mCache[0xc4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x8822 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setInfoSupportedHardwareLevel(InfoSupportedHardwareLevel v) {
    st<uint8_t>(this, 0x8824, ld<uint8_t>(&v, 0));
    mCache[0xc5] = {true, 0x150000u, bytes() + 0x8824, 1, 1};
    return 0;
}

int32_t CameraMetadata::getInfoSupportedHardwareLevel(InfoSupportedHardwareLevel* out) {
    if (out == nullptr) return CM_INVALID(8503);
    int32_t r = 0;
    if (!mCache[0xc5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc5), 0x150000u, bytes() + 0x8824, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x8824));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setBlackLevelLock(BlackLevelLock v) {
    st<uint8_t>(this, 0x8865, ld<uint8_t>(&v, 0));
    mCache[0xc7] = {true, 0x160000u, bytes() + 0x8865, 1, 1};
    return 0;
}

int32_t CameraMetadata::getBlackLevelLock(BlackLevelLock* out) {
    if (out == nullptr) return CM_INVALID(8587);
    int32_t r = 0;
    if (!mCache[0xc7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc7), 0x160000u, bytes() + 0x8865, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x8865));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSyncFrameNumber(long long v) {
    st<uint32_t>(this, 0x8868, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x886c, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xc8), 0x170000u, bytes() + 0x8868, 1, 1);
}

int32_t CameraMetadata::getSyncFrameNumber(long long* out) {
    if (out == nullptr) return CM_INVALID(8624);
    int32_t r = 0;
    if (!mCache[0xc8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc8), 0x170000u, bytes() + 0x8868, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x8868));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x886c));
    return r;
}

int32_t CameraMetadata::setSyncMaxLatency(int v) {
    st<uint32_t>(this, 0x8870, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xc9), 0x170001u, bytes() + 0x8870, 1, 1);
}

int32_t CameraMetadata::getSyncMaxLatency(int* out) {
    if (out == nullptr) return CM_INVALID(8661);
    int32_t r = 0;
    if (!mCache[0xc9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xc9), 0x170001u, bytes() + 0x8870, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x8870));
    return r;
}

int32_t CameraMetadata::setReprocessEffectiveExposureFactor(float v) {
    st<uint32_t>(this, 0x8874, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xca), 0x180000u, bytes() + 0x8874, 1, 1);
}

int32_t CameraMetadata::getReprocessEffectiveExposureFactor(float* out) {
    if (out == nullptr) return CM_INVALID(8698);
    int32_t r = 0;
    if (!mCache[0xca].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xca), 0x180000u, bytes() + 0x8874, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x8874));
    return r;
}

int32_t CameraMetadata::setReprocessMaxCaptureStall(int v) {
    st<uint32_t>(this, 0x8878, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xcb), 0x180001u, bytes() + 0x8878, 1, 1);
}

int32_t CameraMetadata::getReprocessMaxCaptureStall(int* out) {
    if (out == nullptr) return CM_INVALID(8735);
    int32_t r = 0;
    if (!mCache[0xcb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xcb), 0x180001u, bytes() + 0x8878, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x8878));
    return r;
}

int32_t CameraMetadata::setDepthMaxDepthSamples(int v) {
    st<uint32_t>(this, 0x887c, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xcc), 0x190000u, bytes() + 0x887c, 1, 1);
}

int32_t CameraMetadata::getDepthMaxDepthSamples(int* out) {
    if (out == nullptr) return CM_INVALID(8772);
    int32_t r = 0;
    if (!mCache[0xcc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xcc), 0x190000u, bytes() + 0x887c, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x887c));
    return r;
}

int32_t CameraMetadata::setDepthAvailableDepthStreamConfigurations(const AvailableDepthStreamConfigurations* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(8796);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x8880 + i * 0x10, ld<uint32_t>(v, 4 + i * 0x10));
        st<uint32_t>(this, 0x8884 + i * 0x10, ld<uint32_t>(v, 8 + i * 0x10));
        st<uint32_t>(this, 0x8888 + i * 0x10, ld<uint32_t>(v, 0xc + i * 0x10));
        st<uint32_t>(this, 0x888c + i * 0x10, ld<uint32_t>(v, 0x10 + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xcd), 0x190001u, bytes() + 0x8880, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getDepthAvailableDepthStreamConfigurations(AvailableDepthStreamConfigurations* out) {
    if (out == nullptr) return CM_INVALID(8821);
    int32_t r = 0;
    if (!mCache[0xcd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xcd), 0x190001u, bytes() + 0x8880, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xcd].count);
    if (mCache[0xcd].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 0x10, ld<uint32_t>(this, 0x8880 + i * 0x10));
        st<uint32_t>(out, 8 + i * 0x10, ld<uint32_t>(this, 0x8884 + i * 0x10));
        st<uint32_t>(out, 0xc + i * 0x10, ld<uint32_t>(this, 0x8888 + i * 0x10));
        st<uint32_t>(out, 0x10 + i * 0x10, ld<uint32_t>(this, 0x888c + i * 0x10));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setDepthAvailableDepthMinFrameDurations(const DepthAvailableDepthMinFrameDurations* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(8850);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x8c80 + i * 0x20, ld<uint32_t>(v, 8 + i * 0x20));
        st<uint32_t>(this, 0x8c84 + i * 0x20, 0);
        st<uint32_t>(this, 0x8c88 + i * 0x20, ld<uint32_t>(v, 0x10 + i * 0x20));
        st<uint32_t>(this, 0x8c8c + i * 0x20, ld<uint32_t>(v, 0x14 + i * 0x20));
        st<uint32_t>(this, 0x8c90 + i * 0x20, ld<uint32_t>(v, 0x18 + i * 0x20));
        st<uint32_t>(this, 0x8c94 + i * 0x20, ld<uint32_t>(v, 0x1c + i * 0x20));
        st<uint32_t>(this, 0x8c98 + i * 0x20, ld<uint32_t>(v, 0x20 + i * 0x20));
        st<uint32_t>(this, 0x8c9c + i * 0x20, ld<uint32_t>(v, 0x24 + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xce), 0x190002u, bytes() + 0x8c80, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getDepthAvailableDepthMinFrameDurations(DepthAvailableDepthMinFrameDurations* out) {
    if (out == nullptr) return CM_INVALID(8875);
    int32_t r = 0;
    if (!mCache[0xce].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xce), 0x190002u, bytes() + 0x8c80, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xce].count);
    if (mCache[0xce].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 0x20, ld<uint32_t>(this, 0x8c80 + i * 0x20));
        st<uint32_t>(out, 0x10 + i * 0x20, ld<uint32_t>(this, 0x8c88 + i * 0x20));
        st<uint32_t>(out, 0x14 + i * 0x20, ld<uint32_t>(this, 0x8c8c + i * 0x20));
        st<uint32_t>(out, 0x18 + i * 0x20, ld<uint32_t>(this, 0x8c90 + i * 0x20));
        st<uint32_t>(out, 0x1c + i * 0x20, ld<uint32_t>(this, 0x8c94 + i * 0x20));
        st<uint32_t>(out, 0x20 + i * 0x20, ld<uint32_t>(this, 0x8c98 + i * 0x20));
        st<uint32_t>(out, 0x24 + i * 0x20, ld<uint32_t>(this, 0x8c9c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setDepthAvailableDepthStallDurations(const DepthAvailableDepthStallDurations* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(8904);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x9480 + i * 0x20, ld<uint32_t>(v, 8 + i * 0x20));
        st<uint32_t>(this, 0x9484 + i * 0x20, 0);
        st<uint32_t>(this, 0x9488 + i * 0x20, ld<uint32_t>(v, 0x10 + i * 0x20));
        st<uint32_t>(this, 0x948c + i * 0x20, ld<uint32_t>(v, 0x14 + i * 0x20));
        st<uint32_t>(this, 0x9490 + i * 0x20, ld<uint32_t>(v, 0x18 + i * 0x20));
        st<uint32_t>(this, 0x9494 + i * 0x20, ld<uint32_t>(v, 0x1c + i * 0x20));
        st<uint32_t>(this, 0x9498 + i * 0x20, ld<uint32_t>(v, 0x20 + i * 0x20));
        st<uint32_t>(this, 0x949c + i * 0x20, ld<uint32_t>(v, 0x24 + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xcf), 0x190003u, bytes() + 0x9480, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getDepthAvailableDepthStallDurations(DepthAvailableDepthStallDurations* out) {
    if (out == nullptr) return CM_INVALID(8929);
    int32_t r = 0;
    if (!mCache[0xcf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xcf), 0x190003u, bytes() + 0x9480, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xcf].count);
    if (mCache[0xcf].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 0x20, ld<uint32_t>(this, 0x9480 + i * 0x20));
        st<uint32_t>(out, 0x10 + i * 0x20, ld<uint32_t>(this, 0x9488 + i * 0x20));
        st<uint32_t>(out, 0x14 + i * 0x20, ld<uint32_t>(this, 0x948c + i * 0x20));
        st<uint32_t>(out, 0x18 + i * 0x20, ld<uint32_t>(this, 0x9490 + i * 0x20));
        st<uint32_t>(out, 0x1c + i * 0x20, ld<uint32_t>(this, 0x9494 + i * 0x20));
        st<uint32_t>(out, 0x20 + i * 0x20, ld<uint32_t>(this, 0x9498 + i * 0x20));
        st<uint32_t>(out, 0x24 + i * 0x20, ld<uint32_t>(this, 0x949c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setDepthDepthIsExclusive(DepthDepthIsExclusive v) {
    st<uint8_t>(this, 0x9c80, ld<uint8_t>(&v, 0));
    mCache[0xd0] = {true, 0x190004u, bytes() + 0x9c80, 1, 1};
    return 0;
}

int32_t CameraMetadata::getDepthDepthIsExclusive(DepthDepthIsExclusive* out) {
    if (out == nullptr) return CM_INVALID(8971);
    int32_t r = 0;
    if (!mCache[0xd0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd0), 0x190004u, bytes() + 0x9c80, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x9c80));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setLogicalMultiCameraSensorSyncType(LogicalMultiCameraSensorSyncType v) {
    st<uint8_t>(this, 0x9ca2, ld<uint8_t>(&v, 0));
    mCache[0xd2] = {true, 0x1a0001u, bytes() + 0x9ca2, 1, 1};
    return 0;
}

int32_t CameraMetadata::getLogicalMultiCameraSensorSyncType(LogicalMultiCameraSensorSyncType* out) {
    if (out == nullptr) return CM_INVALID(9055);
    int32_t r = 0;
    if (!mCache[0xd2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd2), 0x1a0001u, bytes() + 0x9ca2, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x9ca2));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setDistortionCorrectionMode(DistortionCorrectionMode v) {
    st<uint8_t>(this, 0x9ca3, ld<uint8_t>(&v, 0));
    mCache[0xd3] = {true, 0x1b0000u, bytes() + 0x9ca3, 1, 1};
    return 0;
}

int32_t CameraMetadata::getDistortionCorrectionMode(DistortionCorrectionMode* out) {
    if (out == nullptr) return CM_INVALID(9092);
    int32_t r = 0;
    if (!mCache[0xd3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd3), 0x1b0000u, bytes() + 0x9ca3, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x9ca3));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setDistortionCorrectionAvailableModes(const DistortionCorrectionAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 2u) return CM_INVALID(9116);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9ca4 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xd4), 0x1b0001u, bytes() + 0x9ca4, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getDistortionCorrectionAvailableModes(DistortionCorrectionAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(9138);
    int32_t r = 0;
    if (!mCache[0xd4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd4), 0x1b0001u, bytes() + 0x9ca4, 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xd4].count);
    if (mCache[0xd4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9ca4 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableObjectTracking(SonyTagStatisticsInfoObjectTracking v) {
    st<uint8_t>(this, 0x9ca7, ld<uint8_t>(&v, 0));
    mCache[0xd5] = {true, 0x80000009u, bytes() + 0x9ca7, 1, 1};
    return 0;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableFaceSmileScoresMode(const SonyTagStatisticsInfoAvailableFaceSmileScoresMode* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(9195);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9ca8 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xd7), 0x8000000au, bytes() + 0x9ca8, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableFaceSmileScoresMode(SonyTagStatisticsInfoAvailableFaceSmileScoresMode* out) {
    if (out == nullptr) return CM_INVALID(9217);
    int32_t r = 0;
    if (!mCache[0xd7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd7), 0x8000000au, bytes() + 0x9ca8, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xd7].count);
    if (mCache[0xd7].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9ca8 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableSceneDetectMode(const SonyTagStatisticsInfoAvailableSceneDetectMode* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(9243);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9caa + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xd8), 0x8000000bu, bytes() + 0x9caa, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableSceneDetectMode(SonyTagStatisticsInfoAvailableSceneDetectMode* out) {
    if (out == nullptr) return CM_INVALID(9264);
    int32_t r = 0;
    if (!mCache[0xd8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd8), 0x8000000bu, bytes() + 0x9caa, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xd8].count);
    if (mCache[0xd8].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9caa + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableConditionDetectMode(const SonyTagStatisticsInfoAvailableConditionDetectMode* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(9290);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9cac + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xd9), 0x8000000cu, bytes() + 0x9cac, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableConditionDetectMode(SonyTagStatisticsInfoAvailableConditionDetectMode* out) {
    if (out == nullptr) return CM_INVALID(9312);
    int32_t r = 0;
    if (!mCache[0xd9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd9), 0x8000000cu, bytes() + 0x9cac, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xd9].count);
    if (mCache[0xd9].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9cac + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableTrackingFocusDuringLock(SonyTagStatisticsInfoAvailableTrackingFocusDuringLock v) {
    st<uint8_t>(this, 0x9cae, ld<uint8_t>(&v, 0));
    mCache[0xd6] = {true, 0x8000000du, bytes() + 0x9cae, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableTrackingFocusDuringLock(SonyTagStatisticsInfoAvailableTrackingFocusDuringLock* out) {
    if (out == nullptr) return CM_INVALID(9351);
    int32_t r = 0;
    if (!mCache[0xd6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xd6), 0x8000000du, bytes() + 0x9cae, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x9cae));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoMaxTofAreaCount(int v) {
    st<uint8_t>(this, 0x9caf, ld<uint8_t>(&v, 0));
    mCache[0xda] = {true, 0x8000000eu, bytes() + 0x9caf, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsInfoMaxTofAreaCount(int* out) {
    if (out == nullptr) return CM_INVALID(9388);
    int32_t r = 0;
    if (!mCache[0xda].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xda), 0x8000000eu, bytes() + 0x9caf, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0x9caf));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableTofMeasureMode(const SonyTagStatisticsInfoAvailableTofMeasureModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(9412);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9cb0 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xdb), 0x8000000fu, bytes() + 0x9cb0, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableTofMeasureMode(SonyTagStatisticsInfoAvailableTofMeasureModes* out) {
    if (out == nullptr) return CM_INVALID(9434);
    int32_t r = 0;
    if (!mCache[0xdb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xdb), 0x8000000fu, bytes() + 0x9cb0, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xdb].count);
    if (mCache[0xdb].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9cb0 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsInfoAvailableRgbcirMeasureMode(const SonyTagStatisticsInfoAvailableRgbcirMeasureMode* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(9460);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9cb2 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xdc), 0x80000010u, bytes() + 0x9cb2, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagStatisticsInfoAvailableRgbcirMeasureMode(SonyTagStatisticsInfoAvailableRgbcirMeasureMode* out) {
    if (out == nullptr) return CM_INVALID(9482);
    int32_t r = 0;
    if (!mCache[0xdc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xdc), 0x80000010u, bytes() + 0x9cb2, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xdc].count);
    if (mCache[0xdc].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9cb2 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAeAvailableModes(const SonyTagControlAeAvailableModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x10u) return CM_INVALID(9508);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9cb4 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xdd), 0x8001000bu, bytes() + 0x9cb4, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagControlAeAvailableModes(SonyTagControlAeAvailableModes* out) {
    if (out == nullptr) return CM_INVALID(9530);
    int32_t r = 0;
    if (!mCache[0xdd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xdd), 0x8001000bu, bytes() + 0x9cb4, 1, 0x11);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xdd].count);
    if (mCache[0xdd].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9cb4 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAeAvailableRegionModes(const SonyTagControlAeAvailableRegionModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 5u) return CM_INVALID(9556);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9cc5 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xde), 0x8001000cu, bytes() + 0x9cc5, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagControlAeAvailableRegionModes(SonyTagControlAeAvailableRegionModes* out) {
    if (out == nullptr) return CM_INVALID(9578);
    int32_t r = 0;
    if (!mCache[0xde].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xde), 0x8001000cu, bytes() + 0x9cc5, 1, 6);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xde].count);
    if (mCache[0xde].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9cc5 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAfAvailableRegionModes(const SonyTagControlAfAvailableRegionModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 3u) return CM_INVALID(9604);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9ccb + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xdf), 0x8001000du, bytes() + 0x9ccb, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagControlAfAvailableRegionModes(SonyTagControlAfAvailableRegionModes* out) {
    if (out == nullptr) return CM_INVALID(9626);
    int32_t r = 0;
    if (!mCache[0xdf].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xdf), 0x8001000du, bytes() + 0x9ccb, 1, 4);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xdf].count);
    if (mCache[0xdf].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9ccb + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAwbColorCompensationAbRange(Range v) {
    st<uint32_t>(this, 0x9cd0, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x9cd4, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xe0), 0x8001000eu, bytes() + 0x9cd0, 2, 1);
}

int32_t CameraMetadata::getSonyTagControlAwbColorCompensationAbRange(Range* out) {
    if (out == nullptr) return CM_INVALID(9666);
    int32_t r = 0;
    if (!mCache[0xe0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe0), 0x8001000eu, bytes() + 0x9cd0, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x9cd0));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x9cd4));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAwbColorCompensationGmRange(Range v) {
    st<uint32_t>(this, 0x9cd8, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x9cdc, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xe1), 0x8001000fu, bytes() + 0x9cd8, 2, 1);
}

int32_t CameraMetadata::getSonyTagControlAwbColorCompensationGmRange(Range* out) {
    if (out == nullptr) return CM_INVALID(9705);
    int32_t r = 0;
    if (!mCache[0xe1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe1), 0x8001000fu, bytes() + 0x9cd8, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x9cd8));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x9cdc));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailableSceneModes(const SonyTagControlAvailableSceneModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x1fu) return CM_INVALID(9730);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9ce0 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xe2), 0x80010010u, bytes() + 0x9ce0, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagControlAvailableSceneModes(SonyTagControlAvailableSceneModes* out) {
    if (out == nullptr) return CM_INVALID(9752);
    int32_t r = 0;
    if (!mCache[0xe2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe2), 0x80010010u, bytes() + 0x9ce0, 1, 0x20);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xe2].count);
    if (mCache[0xe2].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9ce0 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailableStillSkinSmoothLevelRange(Range v) {
    st<uint32_t>(this, 0x9d00, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x9d04, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xe3), 0x80010011u, bytes() + 0x9d00, 2, 1);
}

int32_t CameraMetadata::getSonyTagControlAvailableStillSkinSmoothLevelRange(Range* out) {
    if (out == nullptr) return CM_INVALID(9792);
    int32_t r = 0;
    if (!mCache[0xe3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe3), 0x80010011u, bytes() + 0x9d00, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x9d00));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x9d04));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailableStillHdrModes(const SonyTagControlAvailableStillHdrModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 2u) return CM_INVALID(9817);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9d08 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xe4), 0x80010012u, bytes() + 0x9d08, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagControlAvailableStillHdrModes(SonyTagControlAvailableStillHdrModes* out) {
    if (out == nullptr) return CM_INVALID(9839);
    int32_t r = 0;
    if (!mCache[0xe4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe4), 0x80010012u, bytes() + 0x9d08, 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xe4].count);
    if (mCache[0xe4].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9d08 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailablePowerSaveModes(const SonyTagControlAvailablePowerSaveModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 2u) return CM_INVALID(9865);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9d0b + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xe5), 0x80010013u, bytes() + 0x9d0b, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagControlAvailablePowerSaveModes(SonyTagControlAvailablePowerSaveModes* out) {
    if (out == nullptr) return CM_INVALID(9887);
    int32_t r = 0;
    if (!mCache[0xe5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe5), 0x80010013u, bytes() + 0x9d0b, 1, 3);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xe5].count);
    if (mCache[0xe5].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9d0b + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagControlMinExposureTimeLimit(unsigned long long v) {
    st<uint32_t>(this, 0x9d10, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0x9d14, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xe6), 0x80010014u, bytes() + 0x9d10, 1, 1);
}

int32_t CameraMetadata::getSonyTagControlMinExposureTimeLimit(unsigned long long* out) {
    if (out == nullptr) return CM_INVALID(9926);
    int32_t r = 0;
    if (!mCache[0xe6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe6), 0x80010014u, bytes() + 0x9d10, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0x9d10));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0x9d14));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAvailableDistortionCorrectionModes(const SonyTagControlAvailableDistortionCorrectionModes* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 1u) return CM_INVALID(9950);
    uint32_t i = 0;
    do {
        st<uint8_t>(this, 0x9d18 + i, ld<uint8_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xe7), 0x80010015u, bytes() + 0x9d18, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagControlAvailableDistortionCorrectionModes(SonyTagControlAvailableDistortionCorrectionModes* out) {
    if (out == nullptr) return CM_INVALID(9972);
    int32_t r = 0;
    if (!mCache[0xe7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe7), 0x80010015u, bytes() + 0x9d18, 1, 2);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xe7].count);
    if (mCache[0xe7].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint8_t>(out, 4 + i * 4, ld<uint8_t>(this, 0x9d18 + i));
        st<uint8_t>(out, 5 + i * 4, 0);
        st<uint16_t>(out, 6 + i * 4, 0);
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerAvailableStillHdrConfigurationMap(const SonyTagScalerAvailableConfigurationMap* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(9998);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0x9d20 + i * 0x20, ld<uint32_t>(v, 8 + i * 0x20));
        st<uint32_t>(this, 0x9d24 + i * 0x20, 0);
        st<uint32_t>(this, 0x9d28 + i * 0x20, ld<uint32_t>(v, 0x10 + i * 0x20));
        st<uint32_t>(this, 0x9d2c + i * 0x20, ld<uint32_t>(v, 0x14 + i * 0x20));
        st<uint32_t>(this, 0x9d30 + i * 0x20, ld<uint32_t>(v, 0x18 + i * 0x20));
        st<uint32_t>(this, 0x9d34 + i * 0x20, ld<uint32_t>(v, 0x1c + i * 0x20));
        st<uint32_t>(this, 0x9d38 + i * 0x20, ld<uint32_t>(v, 0x20 + i * 0x20));
        st<uint32_t>(this, 0x9d3c + i * 0x20, ld<uint32_t>(v, 0x24 + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xe8), 0x80020000u, bytes() + 0x9d20, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagScalerAvailableStillHdrConfigurationMap(SonyTagScalerAvailableConfigurationMap* out) {
    if (out == nullptr) return CM_INVALID(10023);
    int32_t r = 0;
    if (!mCache[0xe8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe8), 0x80020000u, bytes() + 0x9d20, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xe8].count);
    if (mCache[0xe8].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 0x20, ld<uint32_t>(this, 0x9d20 + i * 0x20));
        st<uint32_t>(out, 0x10 + i * 0x20, ld<uint32_t>(this, 0x9d28 + i * 0x20));
        st<uint32_t>(out, 0x14 + i * 0x20, ld<uint32_t>(this, 0x9d2c + i * 0x20));
        st<uint32_t>(out, 0x18 + i * 0x20, ld<uint32_t>(this, 0x9d30 + i * 0x20));
        st<uint32_t>(out, 0x1c + i * 0x20, ld<uint32_t>(this, 0x9d34 + i * 0x20));
        st<uint32_t>(out, 0x20 + i * 0x20, ld<uint32_t>(this, 0x9d38 + i * 0x20));
        st<uint32_t>(out, 0x24 + i * 0x20, ld<uint32_t>(this, 0x9d3c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerAvailableManualIsoConfigurationMap(const SonyTagScalerAvailableConfigurationMap* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(10052);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0xa520 + i * 0x20, ld<uint32_t>(v, 8 + i * 0x20));
        st<uint32_t>(this, 0xa524 + i * 0x20, 0);
        st<uint32_t>(this, 0xa528 + i * 0x20, ld<uint32_t>(v, 0x10 + i * 0x20));
        st<uint32_t>(this, 0xa52c + i * 0x20, ld<uint32_t>(v, 0x14 + i * 0x20));
        st<uint32_t>(this, 0xa530 + i * 0x20, ld<uint32_t>(v, 0x18 + i * 0x20));
        st<uint32_t>(this, 0xa534 + i * 0x20, ld<uint32_t>(v, 0x1c + i * 0x20));
        st<uint32_t>(this, 0xa538 + i * 0x20, ld<uint32_t>(v, 0x20 + i * 0x20));
        st<uint32_t>(this, 0xa53c + i * 0x20, ld<uint32_t>(v, 0x24 + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xe9), 0x80020001u, bytes() + 0xa520, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagScalerAvailableManualIsoConfigurationMap(SonyTagScalerAvailableConfigurationMap* out) {
    if (out == nullptr) return CM_INVALID(10077);
    int32_t r = 0;
    if (!mCache[0xe9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xe9), 0x80020001u, bytes() + 0xa520, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xe9].count);
    if (mCache[0xe9].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 0x20, ld<uint32_t>(this, 0xa520 + i * 0x20));
        st<uint32_t>(out, 0x10 + i * 0x20, ld<uint32_t>(this, 0xa528 + i * 0x20));
        st<uint32_t>(out, 0x14 + i * 0x20, ld<uint32_t>(this, 0xa52c + i * 0x20));
        st<uint32_t>(out, 0x18 + i * 0x20, ld<uint32_t>(this, 0xa530 + i * 0x20));
        st<uint32_t>(out, 0x1c + i * 0x20, ld<uint32_t>(this, 0xa534 + i * 0x20));
        st<uint32_t>(out, 0x20 + i * 0x20, ld<uint32_t>(this, 0xa538 + i * 0x20));
        st<uint32_t>(out, 0x24 + i * 0x20, ld<uint32_t>(this, 0xa53c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerAvailableSceneConfigurationMap(const SonyTagScalerAvailableConfigurationMap* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(10106);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0xad20 + i * 0x20, ld<uint32_t>(v, 8 + i * 0x20));
        st<uint32_t>(this, 0xad24 + i * 0x20, 0);
        st<uint32_t>(this, 0xad28 + i * 0x20, ld<uint32_t>(v, 0x10 + i * 0x20));
        st<uint32_t>(this, 0xad2c + i * 0x20, ld<uint32_t>(v, 0x14 + i * 0x20));
        st<uint32_t>(this, 0xad30 + i * 0x20, ld<uint32_t>(v, 0x18 + i * 0x20));
        st<uint32_t>(this, 0xad34 + i * 0x20, ld<uint32_t>(v, 0x1c + i * 0x20));
        st<uint32_t>(this, 0xad38 + i * 0x20, ld<uint32_t>(v, 0x20 + i * 0x20));
        st<uint32_t>(this, 0xad3c + i * 0x20, ld<uint32_t>(v, 0x24 + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xea), 0x80020002u, bytes() + 0xad20, 4, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagScalerAvailableSceneConfigurationMap(SonyTagScalerAvailableConfigurationMap* out) {
    if (out == nullptr) return CM_INVALID(10131);
    int32_t r = 0;
    if (!mCache[0xea].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xea), 0x80020002u, bytes() + 0xad20, 4, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0xea].count);
    if (mCache[0xea].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 8 + i * 0x20, ld<uint32_t>(this, 0xad20 + i * 0x20));
        st<uint32_t>(out, 0x10 + i * 0x20, ld<uint32_t>(this, 0xad28 + i * 0x20));
        st<uint32_t>(out, 0x14 + i * 0x20, ld<uint32_t>(this, 0xad2c + i * 0x20));
        st<uint32_t>(out, 0x18 + i * 0x20, ld<uint32_t>(this, 0xad30 + i * 0x20));
        st<uint32_t>(out, 0x1c + i * 0x20, ld<uint32_t>(this, 0xad34 + i * 0x20));
        st<uint32_t>(out, 0x20 + i * 0x20, ld<uint32_t>(this, 0xad38 + i * 0x20));
        st<uint32_t>(out, 0x24 + i * 0x20, ld<uint32_t>(this, 0xad3c + i * 0x20));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerPreferredStillPreviewSize(ImageSize v) {
    st<uint32_t>(this, 0xb520, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xb524, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xeb), 0x80020003u, bytes() + 0xb520, 2, 1);
}

int32_t CameraMetadata::getSonyTagScalerPreferredStillPreviewSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(10174);
    int32_t r = 0;
    if (!mCache[0xeb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xeb), 0x80020003u, bytes() + 0xb520, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb520));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xb524));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerPreferredVideoPreviewSize(ImageSize v) {
    st<uint32_t>(this, 0xb528, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xb52c, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0xec), 0x80020004u, bytes() + 0xb528, 2, 1);
}

int32_t CameraMetadata::getSonyTagScalerPreferredVideoPreviewSize(ImageSize* out) {
    if (out == nullptr) return CM_INVALID(10213);
    int32_t r = 0;
    if (!mCache[0xec].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xec), 0x80020004u, bytes() + 0xb528, 2, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb528));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xb52c));
    return r;
}

int32_t CameraMetadata::setSonyTagScalerWideZoomTargetRatio(float v) {
    st<uint32_t>(this, 0xb530, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xed), 0x80020005u, bytes() + 0xb530, 1, 1);
}

int32_t CameraMetadata::getSonyTagScalerWideZoomTargetRatio(float* out) {
    if (out == nullptr) return CM_INVALID(10251);
    int32_t r = 0;
    if (!mCache[0xed].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xed), 0x80020005u, bytes() + 0xb530, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb530));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsObjectSelectTrigger(SonyTagStatisticsObjectSelectTrigger v) {
    st<uint8_t>(this, 0xb534, ld<uint8_t>(&v, 0));
    mCache[0xee] = {true, 0x80000000u, bytes() + 0xb534, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsObjectSelectTrigger(SonyTagStatisticsObjectSelectTrigger* out) {
    if (out == nullptr) return CM_INVALID(10288);
    int32_t r = 0;
    if (!mCache[0xee].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xee), 0x80000000u, bytes() + 0xb534, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb534));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsObjectSelectTriggerArea(Region v) {
    st<uint32_t>(this, 0xb538, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xb53c, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0xb540, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0xb544, ld<uint32_t>(&v, 0xc));
    return setCasheInfo(static_cast<CachedTag>(0xef), 0x80000001u, bytes() + 0xb538, 4, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsObjectSelectTriggerArea(Region* out) {
    if (out == nullptr) return CM_INVALID(10328);
    int32_t r = 0;
    if (!mCache[0xef].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xef), 0x80000001u, bytes() + 0xb538, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb538));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xb53c));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0xb540));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0xb544));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSelectTrigger(SonyTagStatisticsFaceSelectTrigger v) {
    st<uint8_t>(this, 0xb548, ld<uint8_t>(&v, 0));
    mCache[0xf0] = {true, 0x80000002u, bytes() + 0xb548, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSelectTrigger(SonyTagStatisticsFaceSelectTrigger* out) {
    if (out == nullptr) return CM_INVALID(10368);
    int32_t r = 0;
    if (!mCache[0xf0].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf0), 0x80000002u, bytes() + 0xb548, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb548));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSelectTriggerArea(Region v) {
    st<uint32_t>(this, 0xb54c, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xb550, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0xb554, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0xb558, ld<uint32_t>(&v, 0xc));
    return setCasheInfo(static_cast<CachedTag>(0xf1), 0x80000003u, bytes() + 0xb54c, 4, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSelectTriggerArea(Region* out) {
    if (out == nullptr) return CM_INVALID(10408);
    int32_t r = 0;
    if (!mCache[0xf1].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf1), 0x80000003u, bytes() + 0xb54c, 4, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb54c));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xb550));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0xb554));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0xb558));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSmileScoresMode(SonyTagStatisticsFaceSmileScoresMode v) {
    st<uint8_t>(this, 0xb55c, ld<uint8_t>(&v, 0));
    mCache[0xf2] = {true, 0x80000004u, bytes() + 0xb55c, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSmileScoresMode(SonyTagStatisticsFaceSmileScoresMode* out) {
    if (out == nullptr) return CM_INVALID(10448);
    int32_t r = 0;
    if (!mCache[0xf2].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf2), 0x80000004u, bytes() + 0xb55c, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb55c));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsSceneDetectMode(SonyTagStatisticsSceneDetectMode v) {
    st<uint8_t>(this, 0xb55d, ld<uint8_t>(&v, 0));
    mCache[0xf3] = {true, 0x80000005u, bytes() + 0xb55d, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsSceneDetectMode(SonyTagStatisticsSceneDetectMode* out) {
    if (out == nullptr) return CM_INVALID(10485);
    int32_t r = 0;
    if (!mCache[0xf3].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf3), 0x80000005u, bytes() + 0xb55d, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb55d));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsConditionDetectMode(SonyTagStatisticsConditionDetectMode v) {
    st<uint8_t>(this, 0xb55e, ld<uint8_t>(&v, 0));
    mCache[0xf4] = {true, 0x80000006u, bytes() + 0xb55e, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsConditionDetectMode(SonyTagStatisticsConditionDetectMode* out) {
    if (out == nullptr) return CM_INVALID(10522);
    int32_t r = 0;
    if (!mCache[0xf4].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf4), 0x80000006u, bytes() + 0xb55e, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb55e));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsTofMeasureMode(SonyTagStatisticsTofMeasureMode v) {
    st<uint8_t>(this, 0xb55f, ld<uint8_t>(&v, 0));
    mCache[0xf5] = {true, 0x80000007u, bytes() + 0xb55f, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsTofMeasureMode(SonyTagStatisticsTofMeasureMode* out) {
    if (out == nullptr) return CM_INVALID(10559);
    int32_t r = 0;
    if (!mCache[0xf5].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf5), 0x80000007u, bytes() + 0xb55f, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb55f));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsRgbcirMeasureMode(SonyTagStatisticsRgbcirMeasureMode v) {
    st<uint8_t>(this, 0xb560, ld<uint8_t>(&v, 0));
    mCache[0xf6] = {true, 0x80000008u, bytes() + 0xb560, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsRgbcirMeasureMode(SonyTagStatisticsRgbcirMeasureMode* out) {
    if (out == nullptr) return CM_INVALID(10596);
    int32_t r = 0;
    if (!mCache[0xf6].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf6), 0x80000008u, bytes() + 0xb560, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb560));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAeMode(SonyTagControlAeMode v) {
    st<uint8_t>(this, 0xb561, ld<uint8_t>(&v, 0));
    mCache[0xf7] = {true, 0x80010000u, bytes() + 0xb561, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlAeMode(SonyTagControlAeMode* out) {
    if (out == nullptr) return CM_INVALID(10633);
    int32_t r = 0;
    if (!mCache[0xf7].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf7), 0x80010000u, bytes() + 0xb561, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb561));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAeRegionMode(SonyTagControlAeRegionMode v) {
    st<uint8_t>(this, 0xb562, ld<uint8_t>(&v, 0));
    mCache[0xf8] = {true, 0x80010001u, bytes() + 0xb562, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlAeRegionMode(SonyTagControlAeRegionMode* out) {
    if (out == nullptr) return CM_INVALID(10670);
    int32_t r = 0;
    if (!mCache[0xf8].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf8), 0x80010001u, bytes() + 0xb562, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb562));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAfRegionMode(SonyTagControlAfRegionMode v) {
    st<uint8_t>(this, 0xb563, ld<uint8_t>(&v, 0));
    mCache[0xf9] = {true, 0x80010002u, bytes() + 0xb563, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlAfRegionMode(SonyTagControlAfRegionMode* out) {
    if (out == nullptr) return CM_INVALID(10707);
    int32_t r = 0;
    if (!mCache[0xf9].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xf9), 0x80010002u, bytes() + 0xb563, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb563));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagControlAwbColorCompensationAb(int v) {
    st<uint32_t>(this, 0xb564, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xfa), 0x80010003u, bytes() + 0xb564, 1, 1);
}

int32_t CameraMetadata::getSonyTagControlAwbColorCompensationAb(int* out) {
    if (out == nullptr) return CM_INVALID(10744);
    int32_t r = 0;
    if (!mCache[0xfa].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfa), 0x80010003u, bytes() + 0xb564, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb564));
    return r;
}

int32_t CameraMetadata::setSonyTagControlAwbColorCompensationGm(int v) {
    st<uint32_t>(this, 0xb568, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xfb), 0x80010004u, bytes() + 0xb568, 1, 1);
}

int32_t CameraMetadata::getSonyTagControlAwbColorCompensationGm(int* out) {
    if (out == nullptr) return CM_INVALID(10781);
    int32_t r = 0;
    if (!mCache[0xfb].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfb), 0x80010004u, bytes() + 0xb568, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb568));
    return r;
}

int32_t CameraMetadata::setSonyTagControlSceneMode(SonyTagSceneMode v) {
    st<uint8_t>(this, 0xb56c, ld<uint8_t>(&v, 0));
    mCache[0xfc] = {true, 0x80010005u, bytes() + 0xb56c, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlSceneMode(SonyTagSceneMode* out) {
    if (out == nullptr) return CM_INVALID(10818);
    int32_t r = 0;
    if (!mCache[0xfc].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfc), 0x80010005u, bytes() + 0xb56c, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb56c));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagControlStillSkinSmoothLevel(int v) {
    st<uint32_t>(this, 0xb570, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0xfd), 0x80010006u, bytes() + 0xb570, 1, 1);
}

int32_t CameraMetadata::getSonyTagControlStillSkinSmoothLevel(int* out) {
    if (out == nullptr) return CM_INVALID(10855);
    int32_t r = 0;
    if (!mCache[0xfd].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfd), 0x80010006u, bytes() + 0xb570, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb570));
    return r;
}

int32_t CameraMetadata::setSonyTagControlStillHdrMode(SonyTagControlStillHdrMode v) {
    st<uint8_t>(this, 0xb574, ld<uint8_t>(&v, 0));
    mCache[0xfe] = {true, 0x80010007u, bytes() + 0xb574, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlStillHdrMode(SonyTagControlStillHdrMode* out) {
    if (out == nullptr) return CM_INVALID(10892);
    int32_t r = 0;
    if (!mCache[0xfe].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xfe), 0x80010007u, bytes() + 0xb574, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb574));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagControlPowerSaveMode(SonyTagControlPowerSaveMode v) {
    st<uint8_t>(this, 0xb575, ld<uint8_t>(&v, 0));
    mCache[0xff] = {true, 0x80010008u, bytes() + 0xb575, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlPowerSaveMode(SonyTagControlPowerSaveMode* out) {
    if (out == nullptr) return CM_INVALID(10929);
    int32_t r = 0;
    if (!mCache[0xff].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0xff), 0x80010008u, bytes() + 0xb575, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb575));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagControlExposureTimeLimit(unsigned long long v) {
    st<uint32_t>(this, 0xb578, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xb57c, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x100), 0x80010009u, bytes() + 0xb578, 1, 1);
}

int32_t CameraMetadata::getSonyTagControlExposureTimeLimit(unsigned long long* out) {
    if (out == nullptr) return CM_INVALID(10966);
    int32_t r = 0;
    if (!mCache[0x100].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x100), 0x80010009u, bytes() + 0xb578, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb578));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xb57c));
    return r;
}

int32_t CameraMetadata::setSonyTagControlDistortionCorrectionMode(SonyTagControlDistortionCorrectionMode v) {
    st<uint8_t>(this, 0xb580, ld<uint8_t>(&v, 0));
    mCache[0x101] = {true, 0x8001000au, bytes() + 0xb580, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagControlDistortionCorrectionMode(SonyTagControlDistortionCorrectionMode* out) {
    if (out == nullptr) return CM_INVALID(11003);
    int32_t r = 0;
    if (!mCache[0x101].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x101), 0x8001000au, bytes() + 0xb580, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb580));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsObjectSelectArea(MeteringRectangle v) {
    st<uint32_t>(this, 0xb584, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xb588, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0xb58c, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0xb590, ld<uint32_t>(&v, 0xc));
    st<uint32_t>(this, 0xb594, ld<uint32_t>(&v, 0x10));
    return setCasheInfo(static_cast<CachedTag>(0x102), 0x80000011u, bytes() + 0xb584, 5, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsObjectSelectArea(MeteringRectangle* out) {
    if (out == nullptr) return CM_INVALID(11044);
    int32_t r = 0;
    if (!mCache[0x102].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x102), 0x80000011u, bytes() + 0xb584, 5, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb584));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xb588));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0xb58c));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0xb590));
    st<uint32_t>(out, 0x10, ld<uint32_t>(this, 0xb594));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSelectArea(MeteringRectangle v) {
    st<uint32_t>(this, 0xb598, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xb59c, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0xb5a0, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0xb5a4, ld<uint32_t>(&v, 0xc));
    st<uint32_t>(this, 0xb5a8, ld<uint32_t>(&v, 0x10));
    return setCasheInfo(static_cast<CachedTag>(0x103), 0x80000012u, bytes() + 0xb598, 5, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSelectArea(MeteringRectangle* out) {
    if (out == nullptr) return CM_INVALID(11089);
    int32_t r = 0;
    if (!mCache[0x103].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x103), 0x80000012u, bytes() + 0xb598, 5, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xb598));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xb59c));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0xb5a0));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0xb5a4));
    st<uint32_t>(out, 0x10, ld<uint32_t>(this, 0xb5a8));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsFaceSmileScores(const SonyTagStatisticsFaceSmileScores* v) {
    if (v == nullptr || ld<uint32_t>(v, 0) - 1u > 0x3fu) return CM_INVALID(11117);
    uint32_t i = 0;
    do {
        st<uint32_t>(this, 0xb5ac + i * 4, ld<uint32_t>(v, 4 + i * 4));
        i++;
    } while (i < ld<uint32_t>(v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x104), 0x80000013u, bytes() + 0xb5ac, 1, ld<uint32_t>(v, 0));
}

int32_t CameraMetadata::getSonyTagStatisticsFaceSmileScores(SonyTagStatisticsFaceSmileScores* out) {
    if (out == nullptr) return CM_INVALID(11139);
    int32_t r = 0;
    if (!mCache[0x104].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x104), 0x80000013u, bytes() + 0xb5ac, 1, 0x40);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, mCache[0x104].count);
    if (mCache[0x104].count == 0) return r;
    uint32_t i = 0;
    do {
        st<uint32_t>(out, 4 + i * 4, ld<uint32_t>(this, 0xb5ac + i * 4));
        i++;
    } while (i < ld<uint32_t>(out, 0));
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsScene(SonyTagSceneMode v) {
    st<uint8_t>(this, 0xb6ac, ld<uint8_t>(&v, 0));
    mCache[0x105] = {true, 0x80000014u, bytes() + 0xb6ac, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsScene(SonyTagSceneMode* out) {
    if (out == nullptr) return CM_INVALID(11178);
    int32_t r = 0;
    if (!mCache[0x105].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x105), 0x80000014u, bytes() + 0xb6ac, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb6ac));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsCondition(SonyTagStatisticsCondition v) {
    st<uint8_t>(this, 0xb6ad, ld<uint8_t>(&v, 0));
    mCache[0x106] = {true, 0x80000015u, bytes() + 0xb6ad, 1, 1};
    return 0;
}

int32_t CameraMetadata::getSonyTagStatisticsCondition(SonyTagStatisticsCondition* out) {
    if (out == nullptr) return CM_INVALID(11215);
    int32_t r = 0;
    if (!mCache[0x106].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x106), 0x80000015u, bytes() + 0xb6ad, 1, 1);
        if (r < 0) return r;
    }
    st<uint8_t>(out, 0, ld<uint8_t>(this, 0xb6ad));
    st<uint8_t>(out, 1, 0);
    st<uint16_t>(out, 2, 0);
    return r;
}

int32_t CameraMetadata::setSonyTagStatisticsRgbcirMeasureColor(SonyTagStatisticsRgbcirMeasureInfo v) {
    st<uint32_t>(this, 0xcab0, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xcab4, ld<uint32_t>(&v, 4));
    st<uint32_t>(this, 0xcab8, ld<uint32_t>(&v, 8));
    st<uint32_t>(this, 0xcabc, ld<uint32_t>(&v, 0xc));
    st<uint32_t>(this, 0xcac0, ld<uint32_t>(&v, 0x10));
    return setCasheInfo(static_cast<CachedTag>(0x108), 0x80000017u, bytes() + 0xcab0, 5, 1);
}

int32_t CameraMetadata::getSonyTagStatisticsRgbcirMeasureColor(SonyTagStatisticsRgbcirMeasureInfo* out) {
    if (out == nullptr) return CM_INVALID(11305);
    int32_t r = 0;
    if (!mCache[0x108].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x108), 0x80000017u, bytes() + 0xcab0, 5, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xcab0));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xcab4));
    st<uint32_t>(out, 8, ld<uint32_t>(this, 0xcab8));
    st<uint32_t>(out, 0xc, ld<uint32_t>(this, 0xcabc));
    st<uint32_t>(out, 0x10, ld<uint32_t>(this, 0xcac0));
    return r;
}

int32_t CameraMetadata::setSonyTagSensorSensitivityHint(int v) {
    st<uint32_t>(this, 0xcac4, ld<uint32_t>(&v, 0));
    return setCasheInfo(static_cast<CachedTag>(0x109), 0x80030000u, bytes() + 0xcac4, 1, 1);
}

int32_t CameraMetadata::getSonyTagSensorSensitivityHint(int* out) {
    if (out == nullptr) return CM_INVALID(11346);
    int32_t r = 0;
    if (!mCache[0x109].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x109), 0x80030000u, bytes() + 0xcac4, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xcac4));
    return r;
}

int32_t CameraMetadata::setSonyTagSensorExposureTimeHint(long long v) {
    st<uint32_t>(this, 0xcac8, ld<uint32_t>(&v, 0));
    st<uint32_t>(this, 0xcacc, ld<uint32_t>(&v, 4));
    return setCasheInfo(static_cast<CachedTag>(0x10a), 0x80030001u, bytes() + 0xcac8, 1, 1);
}

int32_t CameraMetadata::getSonyTagSensorExposureTimeHint(long long* out) {
    if (out == nullptr) return CM_INVALID(11383);
    int32_t r = 0;
    if (!mCache[0x10a].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x10a), 0x80030001u, bytes() + 0xcac8, 1, 1);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xcac8));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xcacc));
    return r;
}

int32_t CameraMetadata::getSonyTagInfoSensorName(SonyTagInfoSensorName* out) {
    if (out == nullptr) return CM_INVALID(11420);
    int32_t r = 0;
    if (!mCache[0x10b].valid) {
        r = cacheMetadata(static_cast<CachedTag>(0x10b), 0x80040000u, bytes() + 0xcad0, 1, 9);
        if (r < 0) return r;
    }
    st<uint32_t>(out, 0, ld<uint32_t>(this, 0xcad0));
    st<uint32_t>(out, 4, ld<uint32_t>(this, 0xcad4));
    st<uint8_t>(out, 8, ld<uint8_t>(this, 0xcad8));
    return r;
}

}  // namespace camerahal
