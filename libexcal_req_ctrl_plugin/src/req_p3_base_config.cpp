// ReqCtrl::setBaseConfigInternal：比較 BaseSetting 各區段，把有變動者寫入設定資料庫。
#include "req_p3_objects.h"
#include "req_ctrl_layout.h"
#include "req_p3_views.h"
using excalibur::rcf;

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
        req->getBaseSetting(static_cast<void*>(s));
    }

    auto* bs = reinterpret_cast<BaseSettingFields*>(s);
    auto differs = [this, &s](uint32_t off, uint32_t size) {
        return PAL_MemCmp(ptr(this, kSavedSetting + off), s + off, size);
    };
    const int zoomChanged = differs(offsetof(BaseSettingFields, zoom), sizeof(ZoomSetting));
    const int jpegChanged = differs(offsetof(BaseSettingFields, jpeg), sizeof(JpegEncSettings));
    const int sceneChanged = differs(offsetof(BaseSettingFields, scene), sizeof(SceneDetectionSettings));
    const int tofChanged = differs(offsetof(BaseSettingFields, tof), sizeof(TofMeasureSettings));
    const int trackChanged = differs(offsetof(BaseSettingFields, objectTrack), sizeof(ObjectTrackingSettings));
    const int faceChanged = differs(offsetof(BaseSettingFields, face), sizeof(FaceDetectionSettings));
    const int lensChanged = differs(offsetof(BaseSettingFields, lens), sizeof(LensSettings));
    const int exposureChanged = differs(offsetof(BaseSettingFields, exposure), sizeof(ExposureSettings));
    const int colorChanged = differs(offsetof(BaseSettingFields, color), sizeof(ColorSettings));
    const int iqChanged = differs(offsetof(BaseSettingFields, iq), sizeof(IqSettings));
    const int toneChanged = differs(offsetof(BaseSettingFields, iq.toneMapMode), 0x3004);
    const int powerChanged = differs(offsetof(BaseSettingFields, powerSave), sizeof(PowerSaveSettings));
    const int rgbcirChanged = differs(offsetof(BaseSettingFields, rgbcir), sizeof(RgbcirMeasureSettings));

    int32_t r = 0;
    if (zoomChanged != 0) {
        CommonZoomSettingItem item;
        PAL_MemSet(item.payload<ZoomSetting>(), 0, 0x10);
        __builtin_memcpy(item.payload<ZoomSetting>(), &bs->zoom, 0x10);
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (jpegChanged != 0 && r >= 0) {
        CommonJpegSettingItem item;
        SettingMaker::makeJpegSetting(&bs->jpeg, item.payload<JpegSetting>());
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (r < 0) return r;

    {
        CommonSceneDetectSettingItem item;
        r = storeGet(this, item.b, -1);
        if (r >= 0 && (sceneChanged != 0 || static_cast<uint32_t>(item.payload<SceneDetectSetting>()->recognition) != rcf(this)->sceneDetectExtra)) {
            uint32_t type = 0;
            auto* list = reinterpret_cast<excal_pal::PtrLockList<SyncPostCap>*>(&rcf(this)->reqPtrList);
            auto match = reinterpret_cast<uint8_t (*)(SyncPostCap*, void*)>(&ReqCtrl::matchReqType);
            if (list->get(static_cast<excal_pal::ListPos>(0), match, &type) != nullptr) {
                const uint32_t v = rcf(this)->sceneDetectExtra;
                auto* scene = item.payload<SceneDetectSetting>();
                PAL_MemSet(scene, 0, 0xc);
                scene->recognition = v;
                const bool on = bs->scene.mode == 1;
                scene->enabled = on;
                scene->unk_4 = on ? 3 : 0;
                const long long id = reqIdOf(req);
                r = storeSet(this, item.b, id);
            }
        }
    }
    if (tofChanged != 0 && r >= 0) {
        CommonTofMeasureSettingItem item;
        auto* tof = item.payload<TofMeasureSetting>();
        PAL_MemSet(tof, 0, 8);
        const uint32_t on = bs->tof.mode == 1;
        tof->enabled = on;
        tof->enabledFlag = on;
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (trackChanged != 0 && r >= 0) {
        CommonObjectTrackSettingItem item;
        auto* track = item.payload<ObjectTrackSetting>();
        PAL_MemSet(track, 0, 0xc);
        track->unk_4 = bs->objectTrack.unk_4;
        track->unk_8 = bs->objectTrack.unk_8;
        track->enabled = bs->objectTrack.enabled;
        r = storeSet(this, item.b, -1);
    }
    if (faceChanged != 0 && r >= 0) {
        CommonFaceDetectSettingItem item;
        auto* face = item.payload<FaceDetectSetting>();
        PAL_MemSet(face, 0, 0x10);
        face->unk_8 = bs->face.unk_4;
        face->unk_c = bs->face.unk_8;
        const uint8_t on = bs->face.enabled;
        face->enabled = on;
        face->enabledFlag = on != 0;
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
        auto* list = reinterpret_cast<excal_pal::PtrLockList<SyncPostCap>*>(&rcf(this)->reqPtrList);
        auto match = reinterpret_cast<uint8_t (*)(SyncPostCap*, void*)>(&ReqCtrl::matchReqType);
        if (list->get(static_cast<excal_pal::ListPos>(0), match, &type) != nullptr) {
            __builtin_memcpy(&detection.payload<DetectionSetting>()->scene, scene.payload<SceneDetectSetting>(), 0xc);
        }
        __builtin_memcpy(&detection.payload<DetectionSetting>()->face, face.payload<FaceDetectSetting>(), 0x10);
        __builtin_memcpy(&detection.payload<DetectionSetting>()->objectTrack, track.payload<ObjectTrackSetting>(), 0xc);
        const long long id = reqIdOf(req);
        r = storeSet(this, detection.b, id);
    }
    if (lensChanged != 0 && r >= 0) {
        CommonAutoFocusSettingItem item;
        SettingMaker::makeAfSetting(&bs->lens, item.payload<AfSetting>());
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
        if (r >= 0) baseFlag = reinterpret_cast<BaseStreamSetting*>(static_cast<uint8_t*>(item) + 0xa4)->unk_0;
        excalibur::asObject(item)->destroyDeleting_();
        if (r < 0) return r;
    }

    const ExposureSettings* exposure = &bs->exposure;
    uint32_t exposureTime;
    {
        CommonAutoExposureSettingItem item;
        CommonAutoExposureSettingItem current;
        storeGet(this, current.b, reqIdOf(req));

        const uint32_t mode = bs->exposure.aeMode;
        uint32_t t;
        if (mode != 0) {
            t = static_cast<uint32_t>(static_cast<double>(bs->exposure.aeCompLow) * 100.0);
        } else {
            const float ns = static_cast<float>(at<unsigned long long>(s, 0x2a18));
            t = static_cast<uint32_t>(1.0f / (ns / 1000.0f / 1000.0f / 1000.0f)) * 100;
        }
        if (baseFlag != 0 && current.payload<AeSetting>()->aeCompLowX100 != 0) {
            exposureTime = current.payload<AeSetting>()->aeCompLowX100;
        } else {
            exposureTime = t;
            if (at<uint8_t>(rcf(this)->sensorInfo, 0xf8dc) != 0 && at<uint8_t>(this, 0x4e88) != 0 &&
                rcf(this)->unk_4ed0 == 0 && t < rcf(this)->unk_4b54) {
                exposureTime = rcf(this)->unk_4b54;
            }
        }
        const uint32_t limit = rcf(this)->unk_5158;
        if (limit - 1 < exposureTime) exposureTime = limit;

        uint32_t minTime = exposureTime;
        if (mode != 0 && rcf(this)->unk_4ed0 == 0) {
            const uint32_t v = static_cast<uint32_t>(static_cast<double>(bs->exposure.aeCompHigh) * 100.0);
            if (exposureTime > v) minTime = v;
        }
        SettingMaker::makeAeSetting(exposure, exposureTime, minTime, item.payload<AeSetting>());
        if (PAL_MemCmp(item.payload<AeSetting>(), current.payload<AeSetting>(), 0x14c) != 0) {
            const long long id = reqIdOf(req);
            r = storeSet(this, item.b, id);
        }
    }

    if (exposureChanged != 0 && r >= 0) {
        {
            CommonFlashSettingItem item;
            SettingMaker::makeFlashSetting(exposure, item.payload<FlashSetting>());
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
        at(data, 8) = TypeUtil::convert(static_cast<TestPattern>(bs->exposure.testPattern));
        for (uint32_t i = 0; i < 4; ++i) at(data, 0xc + i * 4) = bs->exposure.unk_1444[i];
        reinterpret_cast<excal_pal::PtrLockList<TestPatternData>*>(&rcf(this)->lock53d4)
            ->pushLast(reinterpret_cast<TestPatternData*>(data));
    }
    if (r < 0) return r;

    if (colorChanged != 0 || iqChanged != 0) {
        const IqSettings* iq = &bs->iq;
        {
            CommonAutoColorSettingItem item;
            SettingMaker::makeAwbSetting(&bs->color, iq, item.payload<AwbSetting>());
            const long long id = reqIdOf(req);
            r = storeSet(this, item.b, id);
        }
        if (r < 0) return r;
        {
            CommonIqSettingItem item;
            SettingMaker::makeImageQualitySetting(iq, bs->color.unk_1419, item.payload<ImageQualitySetting>(),
                                                  reinterpret_cast<ImageQualitySetting*>(ptr(this, 0x3e54)));
            const long long id = reqIdOf(req);
            r = storeSet(this, item.b, id);
        }
        if (r < 0) return r;
        if (rcf(this)->blackLevelRequested != 0) {
            uint8_t* data = static_cast<uint8_t*>(PAL_MemAllocEx(0, 0x10, REQ_SRC, 0x15f4, 0));
            if (data == nullptr) {
                REQ_LOGE(this, 0x15fa, "Memory allocation error");
                return -102;
            }
            at<long long>(data, 0) = reqIdOf(req);
            at<uint8_t>(data, 8) = bs->iq.unk_3028;
            reinterpret_cast<excal_pal::PtrLockList<BlackLevelData>*>(&rcf(this)->lock5474)
                ->pushLast(reinterpret_cast<BlackLevelData*>(data));
        }
        if (iqChanged != 0) {
            CommonSnapshotSettingItem item;
            storeGet(this, item.b, -1);
            const uint32_t v = TypeUtil::convert(static_cast<MultiframeProcessMode>(bs->iq.multiframeProcess));
            auto* sp = item.payload<SnapshotSettingPayloadView>();
            if (sp->multiframeMode != v) {
                sp->multiframeMode = v;
                const long long id = reqIdOf(req);
                r = storeSet(this, item.b, id);
            }
        }
    }
    if (toneChanged != 0 && r >= 0) {
        CommonGammaSettingItem item;
        SettingMaker::makeGammaSetting(&bs->iq, rcf(this)->unk_3a14, item.payload<GammaSetting>());
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (powerChanged != 0 && r >= 0) {
        CommonPowerSaveModeItem item;
        PAL_MemSet(item.payload<PowerSavingSetting>(), 0, 4);
        item.payload<PowerSavingSetting>()->mode = TypeUtil::convert(static_cast<PowerSaveMode>(bs->powerSave.mode));
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (rgbcirChanged != 0 && r >= 0) {
        CommonRgbcirMeasureSettingItem item;
        PAL_MemSet(item.payload<RgbcirMeasureSetting>(), 0, 1);
        item.payload<RgbcirMeasureSetting>()->enabled = bs->rgbcir.enabled != 0;
        const long long id = reqIdOf(req);
        r = storeSet(this, item.b, id);
    }
    if (r < 0) return r;

    const float fps = calcPreviewFrameRate();
    if (exposureTime > static_cast<uint32_t>(fps) && rcf(this)->prepVideoWidth * rcf(this)->prepVideoHeight == 0) {
        rcf(this)->previewFpsLimited = 1;
        SplitterSkipFrameConfig config;
        auto* skipCfg = reinterpret_cast<SplitterSkipFrameConfigView*>(config.b);
        skipCfg->skipMode = 2;
        skipCfg->unk_c0 = 1;
        const long long interval = static_cast<long long>(100000.0f / fps);
        at<long long>(config.b, 0xb0) = fps > 0.0f ? interval * 1000000 : 0;
        r = setCompConfig(this, 4, config.b);
    } else {
        rcf(this)->previewFpsLimited = 0;
    }
    if (setting == nullptr && r >= 0) __builtin_memcpy(ptr(this, kSavedSetting), s, kBaseSettingSize);
    return r;
}

}  // namespace excalibur
