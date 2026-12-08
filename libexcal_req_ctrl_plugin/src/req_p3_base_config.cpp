// ReqCtrl::setBaseConfigInternal：比較 BaseSetting 各區段，把有變動者寫入設定資料庫。
#include "req_p3_objects.h"

namespace excalibur {

enum TestPattern : int {};
enum PowerSaveMode : int {};
enum MultiframeProcessMode : int {};
class TypeUtil {
public:
    static uint32_t convert(TestPattern v);
    static uint32_t convert(PowerSaveMode v);
    static uint32_t convert(MultiframeProcessMode v);
};
class SettingMaker {
public:
    static void makeJpegSetting(const JpegEncSettings*, JpegSetting*);
    static void makeAfSetting(const LensSettings*, AfSetting*);
    static void makeAeSetting(const ExposureSettings*, uint32_t, uint32_t, AeSetting*);
    static void makeFlashSetting(const ExposureSettings*, FlashSetting*);
    static void makeAwbSetting(const ColorSettings*, const IqSettings*, AwbSetting*);
    static void makeImageQualitySetting(const IqSettings*, unsigned char, ImageQualitySetting*,
                                        const ImageQualitySetting*);
    static void makeGammaSetting(const IqSettings*, uint32_t, GammaSetting*);
};

namespace {
constexpr uint32_t kBaseSettingSize = 0x6ef0;
// 上次套用的 BaseSetting 存在 this+0x55b8
constexpr uint32_t kSavedSetting = 0x55b8;

template <typename T> inline T* as(uint8_t* p) { return reinterpret_cast<T*>(p); }
}  // namespace

int32_t ReqCtrl::setBaseConfigInternal(ReqBase* req, const ReqBase::BaseSetting* setting) {
    alignas(8) uint8_t s[kBaseSettingSize];
    if (setting != nullptr) {
        __builtin_memcpy(s, setting, kBaseSettingSize);
    } else {
        vcall<void>(req, 0x40, static_cast<void*>(s));
    }

    auto differs = [this, &s](uint32_t off, uint32_t size) {
        return PAL_MemCmp(ptr(this, kSavedSetting + off), s + off, size);
    };
    const int zoomChanged = differs(0x4, 0x10);
    const int jpegChanged = differs(0x18, 0x150);
    const int sceneChanged = differs(0x17c, 4);
    const int tofChanged = differs(0x180, 4);
    const int trackChanged = differs(0x184, 0x14);
    const int faceChanged = differs(0x168, 0x14);
    const int lensChanged = differs(0x198, 0x1414);
    const int exposureChanged = differs(0x15b0, 0x1478);
    const int colorChanged = differs(0x2a28, 0x1474);
    const int iqChanged = differs(0x3e9c, 0x3048);
    const int toneChanged = differs(0x3ec0, 0x3004);
    const int powerChanged = differs(0x6ee4, 4);
    const int rgbcirChanged = differs(0x6ee8, 4);

    int32_t r = 0;
    if (zoomChanged != 0) {
        CommonZoomSettingItem item;
        PAL_MemSet(item.b + 0xa4, 0, 0x10);
        __builtin_memcpy(item.b + 0xa4, s + 4, 0x10);
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (jpegChanged != 0 && r >= 0) {
        CommonJpegSettingItem item;
        SettingMaker::makeJpegSetting(as<JpegEncSettings>(s + 0x18), as<JpegSetting>(item.b + 0xa8));
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (r < 0) return r;

    {
        CommonSceneDetectSettingItem item;
        r = storeGet(this, item.b, -1);
        if (r >= 0 && (sceneChanged != 0 || at(item.b, 0xac) != at(this, 0x1353c))) {
            uint32_t type = 0;
            auto* list = reinterpret_cast<excal_pal::PtrLockList<SyncPostCap>*>(ptr(this, 0x51f8));
            auto match = reinterpret_cast<uint8_t (*)(SyncPostCap*, void*)>(&ReqCtrl::matchReqType);
            if (list->get(static_cast<excal_pal::ListPos>(0), match, &type) != nullptr) {
                const uint32_t v = at(this, 0x1353c);
                PAL_MemSet(item.b + 0xa4, 0, 0xc);
                at(item.b, 0xac) = v;
                const bool on = at(s, 0x17c) == 1;
                at<uint8_t>(item.b, 0xa4) = on;
                at(item.b, 0xa8) = on ? 3 : 0;
                const long long id = reqIdOf(req);
                r = storeSet(this, item.b, id);
            }
        }
    }
    if (tofChanged != 0 && r >= 0) {
        CommonTofMeasureSettingItem item;
        PAL_MemSet(item.b + 0xa4, 0, 8);
        const uint32_t on = at(s, 0x180) == 1;
        at<uint8_t>(item.b, 0xa4) = on;
        at(item.b, 0xa8) = on;
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (trackChanged != 0 && r >= 0) {
        CommonObjectTrackSettingItem item;
        PAL_MemSet(item.b + 0xa4, 0, 0xc);
        at(item.b, 0xa8) = at(s, 0x188);
        at(item.b, 0xac) = at(s, 0x18c);
        at<uint8_t>(item.b, 0xa4) = at<uint8_t>(s, 0x184);
        r = storeSet(this, item.b, -1);
    }
    if (faceChanged != 0 && r >= 0) {
        CommonFaceDetectSettingItem item;
        PAL_MemSet(item.b + 0xa4, 0, 0x10);
        at(item.b, 0xac) = at(s, 0x16c);
        at(item.b, 0xb0) = at(s, 0x170);
        const uint8_t on = at<uint8_t>(s, 0x168);
        at<uint8_t>(item.b, 0xa4) = on;
        at(item.b, 0xa8) = on != 0;
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (r < 0) return r;

    if (trackChanged != 0 || sceneChanged != 0 || faceChanged != 0) {
        CommonDetectionSettingItem detection;
        storeGet(this, detection.b, reqIdOf(req));
        CommonSceneDetectSettingItem scene;
        storeGet(this, scene.b, reqIdOf(req));
        CommonObjectTrackSettingItem track;
        storeGet(this, track.b, reqIdOf(req));
        CommonFaceDetectSettingItem face;
        storeGet(this, face.b, reqIdOf(req));

        uint32_t type = 0;
        auto* list = reinterpret_cast<excal_pal::PtrLockList<SyncPostCap>*>(ptr(this, 0x51f8));
        auto match = reinterpret_cast<uint8_t (*)(SyncPostCap*, void*)>(&ReqCtrl::matchReqType);
        if (list->get(static_cast<excal_pal::ListPos>(0), match, &type) != nullptr) {
            __builtin_memcpy(detection.b + 0xb4, scene.b + 0xa4, 0xc);
        }
        __builtin_memcpy(detection.b + 0xa4, face.b + 0xa4, 0x10);
        __builtin_memcpy(detection.b + 0xc0, track.b + 0xa4, 0xc);
        const long long id = reqIdOf(req);
        r = storeSet(this, detection.b, id);
    }
    if (lensChanged != 0 && r >= 0) {
        CommonAutoFocusSettingItem item;
        SettingMaker::makeAfSetting(as<LensSettings>(s + 0x198), as<AfSetting>(item.b + 0xa4));
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (r < 0) return r;

    uint8_t baseFlag = 0;
    {
        void* item = PAL_MemAllocEx(0, CommonBaseStreamSettingItem::kSize, REQ_CORE_H, 0x339, 0);
        CommonBaseStreamSettingItem::construct(item);
        if (item == nullptr) return -102;
        r = storeGet(this, item, -1);
        if (r >= 0) baseFlag = at<uint8_t>(item, 0xa4);
        vcall<void>(item, 0xc);
        if (r < 0) return r;
    }

    const ExposureSettings* exposure = as<ExposureSettings>(s + 0x15b0);
    uint32_t exposureTime;
    {
        CommonAutoExposureSettingItem item;
        CommonAutoExposureSettingItem current;
        storeGet(this, current.b, reqIdOf(req));

        const uint32_t mode = at(s, 0x15b0);
        uint32_t t;
        if (mode != 0) {
            t = static_cast<uint32_t>(static_cast<double>(at<float>(s, 0x29e4)) * 100.0);
        } else {
            const float ns = static_cast<float>(at<unsigned long long>(s, 0x2a18));
            t = static_cast<uint32_t>(1.0f / (ns / 1000.0f / 1000.0f / 1000.0f)) * 100;
        }
        if (baseFlag != 0 && at(current.b, 0x1e8) != 0) {
            exposureTime = at(current.b, 0x1e8);
        } else {
            exposureTime = t;
            if (at<uint8_t>(at<void*>(this, 0x13550), 0xf8dc) != 0 && at<uint8_t>(this, 0x4e88) != 0 &&
                at(this, 0x4ed0) == 0 && t < at(this, 0x4b54)) {
                exposureTime = at(this, 0x4b54);
            }
        }
        const uint32_t limit = at(this, 0x5158);
        if (limit - 1 < exposureTime) exposureTime = limit;

        uint32_t minTime = exposureTime;
        if (mode != 0 && at(this, 0x4ed0) == 0) {
            const uint32_t v = static_cast<uint32_t>(static_cast<double>(at<float>(s, 0x29e8)) * 100.0);
            if (exposureTime > v) minTime = v;
        }
        SettingMaker::makeAeSetting(exposure, exposureTime, minTime, as<AeSetting>(item.b + 0xa4));
        if (PAL_MemCmp(item.b + 0xa4, current.b + 0xa4, 0x14c) != 0) {
            const long long id = reqIdOf(req);
            r = storeSet(this, item.b, id);
        }
    }

    if (exposureChanged != 0 && r >= 0) {
        {
            CommonFlashSettingItem item;
            SettingMaker::makeFlashSetting(exposure, as<FlashSetting>(item.b + 0xa4));
            const long long id = reqIdOf(req);
            r = storeSet(this, item.b, id);
        }
        if (r < 0) return r;
        uint8_t* data = static_cast<uint8_t*>(PAL_MemAllocEx(0, 0x20, REQ_SRC, 0x15d0, 0));
        if (data == nullptr) {
            REQ_LOGE(this, 0x15d9, "Memory allocation error");
            return -102;
        }
        at<long long>(data, 0) = reqIdOf(req);
        at(data, 8) = TypeUtil::convert(static_cast<TestPattern>(at(s, 0x29f0)));
        for (uint32_t i = 0; i < 4; ++i) at(data, 0xc + i * 4) = at(s, 0x29f4 + i * 4);
        reinterpret_cast<excal_pal::PtrLockList<TestPatternData>*>(ptr(this, 0x53d4))
            ->pushLast(reinterpret_cast<TestPatternData*>(data));
    }
    if (r < 0) return r;

    if (colorChanged != 0 || iqChanged != 0) {
        const IqSettings* iq = as<IqSettings>(s + 0x3e9c);
        {
            CommonAutoColorSettingItem item;
            SettingMaker::makeAwbSetting(as<ColorSettings>(s + 0x2a28), iq, as<AwbSetting>(item.b + 0xa4));
            const long long id = reqIdOf(req);
            r = storeSet(this, item.b, id);
        }
        if (r < 0) return r;
        {
            CommonIqSettingItem item;
            SettingMaker::makeImageQualitySetting(iq, at<uint8_t>(s, 0x3e41), as<ImageQualitySetting>(item.b + 0xa4),
                                                  reinterpret_cast<ImageQualitySetting*>(ptr(this, 0x3e54)));
            const long long id = reqIdOf(req);
            r = storeSet(this, item.b, id);
        }
        if (r < 0) return r;
        if (at<uint8_t>(this, 0x3a1b) != 0) {
            uint8_t* data = static_cast<uint8_t*>(PAL_MemAllocEx(0, 0x10, REQ_SRC, 0x15f4, 0));
            if (data == nullptr) {
                REQ_LOGE(this, 0x15fa, "Memory allocation error");
                return -102;
            }
            at<long long>(data, 0) = reqIdOf(req);
            at<uint8_t>(data, 8) = at<uint8_t>(s, 0x6ec4);
            reinterpret_cast<excal_pal::PtrLockList<BlackLevelData>*>(ptr(this, 0x5474))
                ->pushLast(reinterpret_cast<BlackLevelData*>(data));
        }
        if (iqChanged != 0) {
            CommonSnapshotSettingItem item;
            storeGet(this, item.b, -1);
            const uint32_t v = TypeUtil::convert(static_cast<MultiframeProcessMode>(at(s, 0x6ed0)));
            if (at(item.b, 0xf4) != v) {
                at(item.b, 0xf4) = v;
                const long long id = reqIdOf(req);
                r = storeSet(this, item.b, id);
            }
        }
    }
    if (toneChanged != 0 && r >= 0) {
        CommonGammaSettingItem item;
        SettingMaker::makeGammaSetting(as<IqSettings>(s + 0x3e9c), at(this, 0x3a14),
                                       as<GammaSetting>(item.b + 0xa4));
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (powerChanged != 0 && r >= 0) {
        CommonPowerSaveModeItem item;
        PAL_MemSet(item.b + 0xa4, 0, 4);
        at(item.b, 0xa4) = TypeUtil::convert(static_cast<PowerSaveMode>(at(s, 0x6ee4)));
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (rgbcirChanged != 0 && r >= 0) {
        CommonRgbcirMeasureSettingItem item;
        PAL_MemSet(item.b + 0xa4, 0, 1);
        at<uint8_t>(item.b, 0xa4) = at(s, 0x6ee8) != 0;
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (r < 0) return r;

    const float fps = calcPreviewFrameRate();
    if (exposureTime > static_cast<uint32_t>(fps) && at(this, 0x4eac) * at(this, 0x4eb0) == 0) {
        at<uint8_t>(this, 0x13569) = 1;
        SplitterSkipFrameConfig config;
        at(config.b, 0xa8) = 2;
        at(config.b, 0xc0) = 1;
        const long long interval = static_cast<long long>(100000.0f / fps);
        at<long long>(config.b, 0xb0) = fps > 0.0f ? interval * 1000000 : 0;
        r = setCompConfig(this, 4, config.b);
    } else {
        at<uint8_t>(this, 0x13569) = 0;
    }
    if (setting == nullptr && r >= 0) __builtin_memcpy(ptr(this, kSavedSetting), s, kBaseSettingSize);
    return r;
}

}  // namespace excalibur
