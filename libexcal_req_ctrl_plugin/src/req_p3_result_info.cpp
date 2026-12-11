// ReqCtrl::makeCapRequestResultInfo：由要求的設定與影格狀態整理結果資訊。
#include "req_p3_objects.h"
#include "req_ctrl_layout.h"
#include "req_p3_views.h"
using excalibur::rcf;

namespace excalibur {

class InfoMaker {
public:
    static void makeLensInfo(const AfStatus*, float, LensInfo*);
    static void roundRegionInfo(const Rect*, const Region*, Region*);
    static void makeFaceDetectionInfo(const FaceDetectStatus*, const FaceDetectionSettings*, FaceDetectionInfo*);
    static void makeSceneDetectionInfo(const SceneDetectStatus*, const SceneDetectionSettings*, SceneDetectionInfo*);
    static void makeTofMeasureInfo(const TofData*, const TofMeasureSettings*, TofSensorInfo*);
    static void makeObjectTrackingInfo(const ObjectTrackStatus*, const ObjectTrackingSettings*, unsigned char,
                                       ObjectTrackingInfo*);
    static void makeRgbcirSensorInfo(const AwbStatus*, RgbcirSensorInfo*);
    static void makeScalerInfo(const Rect*, ScalerInfo*);
    static void makeFlickerDetectionInfo(const AeStatus*, FlickerDetectionInfo*);
    static void makeExposureInfo(const AeStatus*, const FlashLighting*, const ExposureFrameStatus*, uint32_t,
                                 ExposureInfo*);
    static void makeColorInfo(const AwbStatus*, ColorInfo*);
    static void makeIqInfo(const ToneMap*, unsigned char, IqInfo*);
};
class ParamUtil {
public:
    static float getFocusDistance(uint32_t cameraId, uint32_t position);
};
class TcUtil {
public:
    static void convertRectToActiveArraySize(const TransCoordinationData*, Rect, Rect*);
};

namespace {
template <typename T> inline T* as(const uint8_t* p) { return reinterpret_cast<T*>(const_cast<uint8_t*>(p)); }

REQ_VT(vtCommonSrInfoItem, "_ZTVN9excalibur16CommonSrInfoItemE");
REQ_VT(vtCommonObjectTrackStatusItem, "_ZTVN9excalibur27CommonObjectTrackStatusItemE");
REQ_VT(vtTransCoordinationMetadata, "_ZTVN9excalibur25TransCoordinationMetadataE");

struct SrInfoItem {
    SrInfoItemView v;
    SrInfoItem() {
        initObject(v.raw, vtDBItemBase, vtCommonSrInfoItem);
        PAL_MemSet(v.sceneStatus, 0, sizeof(SrInfoItemView) - 0xa8);
        v.unk_308 = 0xa838;
    }
    ~SrInfoItem() { ObjectBase_dtor(v.raw); }
};
struct ObjectTrackStatusItem {
    ObjectTrackStatusItemView v;
    ObjectTrackStatusItem() {
        initObject(v.raw, vtDBItemBase, vtCommonObjectTrackStatusItem);
        PAL_MemSet(v.trackStatus, 0, sizeof(ObjectTrackStatusItemView) - 0xa8);
        v.unk_e4 = 1;
        v.unk_d0 = 1;
    }
    ~ObjectTrackStatusItem() { ObjectBase_dtor(v.raw); }
};
struct TransCoordinationMetadata {
    alignas(8) uint8_t b[0x204];
    TransCoordinationMetadata() {
        MetadataBase_ctor(b);
        setVt(b, vtTransCoordinationMetadata);
        PAL_MemSet(b + 0xa4, 0, 0x160);
    }
    ~TransCoordinationMetadata() { MetadataBase_dtor(b); }
};
}  // namespace

void ReqCtrl::makeCapRequestResultInfo(CaptureReq* req, ImageBuf* buf) {
    uint8_t* out = nullptr;
    if (req != nullptr && buf != nullptr) {
        out = static_cast<uint8_t*>(PAL_MemAllocEx(0, 0x8460, REQ_SRC, 0x1df9, 0));
        if (out != nullptr) {
            req->getInfo(out);
        }
    }
    auto* O = reinterpret_cast<CaptureResultInfoView*>(out);
    if (out == nullptr || O->valid != 0) {
        PAL_MemFreeEx(out, 0);
        return;
    }

    alignas(8) uint8_t s[0x6ef0];
    auto* S = reinterpret_cast<BaseSettingFields*>(s);
    req->getBaseSetting(static_cast<void*>(s));
    const uint8_t* frame = nullptr;
    {
        FrameStatus fs;
        if (excalibur::asImageBuf(buf)->getSharedData(excalibur::asSharedData(&fs)) >= 0) frame = excalibur::asSharedData(&fs)->getAddress();
    }
    const auto* F = reinterpret_cast<const CaptureFrameStatusView*>(frame);
    O->frameId = buf->getFrameId();

    const Rect* crop = reinterpret_cast<const Rect*>(&S->zoom);

    // 鏡頭資訊
    if (frame != nullptr && F->afGate != 0 && F->lensGate != 0) {
        const float distance = S->lens.afMode != 0
                                   ? ParamUtil::getFocusDistance(rcf(this)->cameraId, F->focusPosition)
                                   : S->lens.focusDistance;
        InfoMaker::makeLensInfo(&F->afStatus, distance, &O->lens);
        const uint32_t count = S->lens.unk_8;
        O->lens.regionCount = count;
        if (count != 0) {
            uint32_t i = 0;
            do {
                InfoMaker::roundRegionInfo(crop, &S->lens.afRegion + i, &O->lens.afRegion + i);
            } while (++i < O->lens.regionCount);
        }
    } else {
        O->lens.valid = 0;
    }

    if (frame != nullptr && F->faceGate != 0) {
        InfoMaker::makeFaceDetectionInfo(&F->faceStatus, &S->face,
                                         &O->face);
    } else {
        O->face.enabled = 0;
    }

    {
        SrInfoItem item;
        storeGet(this, item.v.raw, -1);
        InfoMaker::makeSceneDetectionInfo(as<SceneDetectStatus>(item.v.sceneStatus), &S->scene,
                                          &O->scene);
    }
    {
        CommonLcInfoItem item;
        storeGet(this, item.b, -1);
        InfoMaker::makeTofMeasureInfo(as<TofData>(item.b + 0xe8), &S->tof,
                                      &O->tof);
    }
    {
        ObjectTrackStatusItem status;
        storeGet(this, status.v.raw, -1);
        CommonObjectTrackSettingItem setting;
        storeGet(this, setting.b, -1);
        InfoMaker::makeObjectTrackingInfo(as<ObjectTrackStatus>(status.v.trackStatus),
                                          &S->objectTrack, setting.b[0xa4],
                                          &O->objectTrack);
    }
    {
        CommonAwbStatusItem item;
        storeGet(this, item.b, -1);
        InfoMaker::makeRgbcirSensorInfo(as<AwbStatus>(item.b + 0xa8), &O->rgbcir);
    }

    {
        Rect rect;
        if (at<uint8_t>(rcf(this)->sensorInfo, 0xf8db) != 0) {
            __builtin_memcpy(&rect, &S->zoom, sizeof(rect));
        } else {
            TransCoordinationMetadata metadata;
            buf->getMetadata(static_cast<void*>(metadata.b));
            const Rect area = buf->getImageRect();
            TcUtil::convertRectToActiveArraySize(as<TransCoordinationData>(metadata.b + 0xa4), area, &rect);
        }
        InfoMaker::makeScalerInfo(&rect, &O->scaler);
    }

    // 曝光資訊
    if (frame != nullptr && F->flickerGate != 0) {
        InfoMaker::makeFlickerDetectionInfo(&F->aeStatus, &O->flicker);
        if (F->exposureFlashGate != 0 && F->exposureFrame.valid != 0 && F->exposureGate != 0) {
            InfoMaker::makeExposureInfo(&F->aeStatus, &F->flashLighting,
                                        &F->exposureFrame, F->exposureParam,
                                        &O->exposure);
            if (S->exposure.aeMode == 0) {
                const unsigned long long limit = at<unsigned long long>(s, 0x2a10);
                if (limit < O->exposure.frameExposureTimeNs) O->exposure.frameExposureTimeNs = limit;
                if (O->exposure.unk_1428 > S->exposure.unk_1470) O->exposure.unk_1428 = S->exposure.unk_1470;
            }
            const uint32_t count = S->exposure.unk_14;
            O->exposure.regionCount = count;
            if (count != 0) {
                uint32_t i = 0;
                do {
                    InfoMaker::roundRegionInfo(crop, &S->exposure.aeRegion + i,
                                               &O->exposure.aeRegion + i);
                } while (++i < O->exposure.regionCount);
            }
            O->exposure.unk_142c = S->exposure.aeMode == 0 ? at(s, 0x2a24) : at(rcf(this)->sensorInfo, 0x15c);
        } else {
            O->exposure.valid = 0;
        }
    } else {
        O->exposure.valid = 0;
        O->flicker.valid = 0;
    }

    // 色彩資訊
    if (frame != nullptr && F->awbGate != 0) {
        InfoMaker::makeColorInfo(&F->awbStatus, &O->color);
        const uint32_t count = S->color.unk_8;
        O->color.regionCount = count;
        if (count != 0) {
            uint32_t i = 0;
            do {
                InfoMaker::roundRegionInfo(crop, &S->color.awbRegion + i, &O->color.awbRegion + i);
            } while (++i < O->color.regionCount);
        }
    } else {
        O->color.valid = 0;
    }

    if (frame != nullptr && F->iqGate != 0) {
        InfoMaker::makeIqInfo(reinterpret_cast<ToneMap*>(&S->iq.toneMapMode), S->iq.unk_3028, &O->iq);
    } else {
        O->iq.valid = 0;
    }

    O->valid = 1;
    req->setInfo(out);
    PAL_MemFreeEx(out, 0);
}

}  // namespace excalibur
