// ReqCtrl::makeCapRequestResultInfo：由要求的設定與影格狀態整理結果資訊。
#include "req_p3_objects.h"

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
    alignas(8) uint8_t b[0x310];
    SrInfoItem() {
        initObject(b, vtDBItemBase, vtCommonSrInfoItem);
        PAL_MemSet(b + 0xa8, 0, 0x268);
        at(b, 0x308) = 0xa838;
    }
    ~SrInfoItem() { ObjectBase_dtor(b); }
};
struct ObjectTrackStatusItem {
    alignas(8) uint8_t b[0x250];
    ObjectTrackStatusItem() {
        initObject(b, vtDBItemBase, vtCommonObjectTrackStatusItem);
        PAL_MemSet(b + 0xa8, 0, 0x1a8);
        at<uint8_t>(b, 0xe4) = 1;
        at<uint8_t>(b, 0xd0) = 1;
    }
    ~ObjectTrackStatusItem() { ObjectBase_dtor(b); }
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
            vcall<void>(req, 0x54, out);
        }
    }
    if (out == nullptr || out[0] != 0) {
        PAL_MemFreeEx(out, 0);
        return;
    }

    alignas(8) uint8_t s[0x6ef0];
    vcall<void>(req, 0x40, static_cast<void*>(s));
    const uint8_t* frame = nullptr;
    {
        FrameStatus fs;
        if (vcall<int>(buf, 0x84, &fs) >= 0) frame = vcall<const uint8_t*>(&fs, 0x2c);
    }
    at(out, 4) = vcall<uint32_t>(buf, 0x44);

    const Rect* crop = as<const Rect>(s + 4);

    // 鏡頭資訊
    if (frame != nullptr && frame[0x1868] != 0 && frame[0xae8] != 0) {
        const float distance = at(s, 0x198) != 0
                                   ? ParamUtil::getFocusDistance(at(this, 0x424), at(frame, 0xaec))
                                   : at<float>(s, 0x15a8);
        InfoMaker::makeLensInfo(as<AfStatus>(frame + 0x1870), distance, as<LensInfo>(out + 0x37c));
        const uint32_t count = at(s, 0x1a0);
        at(out, 0x384) = count;
        if (count != 0) {
            uint32_t i = 0;
            do {
                InfoMaker::roundRegionInfo(crop, as<Region>(s + 0x1a4 + i * 0x14), as<Region>(out + 0x388 + i * 0x14));
            } while (++i < at(out, 0x384));
        }
    } else {
        out[0x37c] = 0;
    }

    if (frame != nullptr && frame[0x1a78] != 0) {
        InfoMaker::makeFaceDetectionInfo(as<FaceDetectStatus>(frame + 0x1a80), as<FaceDetectionSettings>(s + 0x168),
                                         as<FaceDetectionInfo>(out + 0x1c));
    } else {
        out[0x1c] = 0;
    }

    {
        SrInfoItem item;
        storeGet(this, item.b, -1);
        InfoMaker::makeSceneDetectionInfo(as<SceneDetectStatus>(item.b + 0xa8), as<SceneDetectionSettings>(s + 0x17c),
                                          as<SceneDetectionInfo>(out + 0x348));
    }
    {
        CommonLcInfoItem item;
        storeGet(this, item.b, -1);
        InfoMaker::makeTofMeasureInfo(as<TofData>(item.b + 0xe8), as<TofMeasureSettings>(s + 0x180),
                                      as<TofSensorInfo>(out + 0x703c));
    }
    {
        ObjectTrackStatusItem status;
        storeGet(this, status.b, -1);
        CommonObjectTrackSettingItem setting;
        storeGet(this, setting.b, -1);
        InfoMaker::makeObjectTrackingInfo(as<ObjectTrackStatus>(status.b + 0xa8),
                                          as<ObjectTrackingSettings>(s + 0x184), setting.b[0xa4],
                                          as<ObjectTrackingInfo>(out + 0x358));
    }
    {
        CommonAwbStatusItem item;
        storeGet(this, item.b, -1);
        InfoMaker::makeRgbcirSensorInfo(as<AwbStatus>(item.b + 0xa8), as<RgbcirSensorInfo>(out + 0x8444));
    }

    {
        Rect rect;
        if (at<uint8_t>(at<void*>(this, 0x13550), 0xf8db) != 0) {
            __builtin_memcpy(&rect, s + 4, sizeof(rect));
        } else {
            TransCoordinationMetadata metadata;
            vcall<void>(buf, 0x78, static_cast<void*>(metadata.b));
            const Rect area = vcall<Rect>(buf, 0x34);
            TcUtil::convertRectToActiveArraySize(as<TransCoordinationData>(metadata.b + 0xa4), area, &rect);
        }
        InfoMaker::makeScalerInfo(&rect, as<ScalerInfo>(out + 8));
    }

    // 曝光資訊
    if (frame != nullptr && frame[0x1820] != 0) {
        InfoMaker::makeFlickerDetectionInfo(as<AeStatus>(frame + 0x1828), as<FlickerDetectionInfo>(out + 0x374));
        if (frame[0xb78] != 0 && frame[0x6dc] != 0 && frame[0x180] != 0) {
            InfoMaker::makeExposureInfo(as<AeStatus>(frame + 0x1828), as<FlashLighting>(frame + 0xb80),
                                        as<ExposureFrameStatus>(frame + 0x6dc), at(frame, 0x1e8),
                                        as<ExposureInfo>(out + 0x1798));
            if (at(s, 0x15b0) == 0) {
                const unsigned long long limit = at<unsigned long long>(s, 0x2a10);
                if (limit < at<unsigned long long>(out, 0x2bb0)) at<unsigned long long>(out, 0x2bb0) = limit;
                if (at(out, 0x2bc0) > at(s, 0x2a20)) at(out, 0x2bc0) = at(s, 0x2a20);
            }
            const uint32_t count = at(s, 0x15c4);
            at(out, 0x17a4) = count;
            if (count != 0) {
                uint32_t i = 0;
                do {
                    InfoMaker::roundRegionInfo(crop, as<Region>(s + 0x15c8 + i * 0x14),
                                               as<Region>(out + 0x17a8 + i * 0x14));
                } while (++i < at(out, 0x17a4));
            }
            at(out, 0x2bc4) = at(s, 0x15b0) == 0 ? at(s, 0x2a24) : at(at<void*>(this, 0x13550), 0x15c);
        } else {
            out[0x1798] = 0;
        }
    } else {
        out[0x1798] = 0;
        out[0x374] = 0;
    }

    // 色彩資訊
    if (frame != nullptr && frame[0x19c0] != 0) {
        InfoMaker::makeColorInfo(as<AwbStatus>(frame + 0x19c8), as<ColorInfo>(out + 0x2bc8));
        const uint32_t count = at(s, 0x2a30);
        at(out, 0x2bd0) = count;
        if (count != 0) {
            uint32_t i = 0;
            do {
                InfoMaker::roundRegionInfo(crop, as<Region>(s + 0x2a34 + i * 0x14), as<Region>(out + 0x2bd4 + i * 0x14));
            } while (++i < at(out, 0x2bd0));
        }
    } else {
        out[0x2bc8] = 0;
    }

    if (frame != nullptr && frame[0xb98] != 0) {
        InfoMaker::makeIqInfo(as<ToneMap>(s + 0x3ec0), s[0x6ec4], as<IqInfo>(out + 0x402c));
    } else {
        out[0x402c] = 0;
    }

    out[0] = 1;
    vcall<void>(req, 0x50, out);
    PAL_MemFreeEx(out, 0);
}

}  // namespace excalibur
