// ReqCtrl::startStreamPreview
#include "req_p3_objects.h"

namespace excalibur {

enum BufType : int {};
enum ImageFormat : int {};
enum DataSpace : int {};

class System {
public:
    static int32_t isDDSEnabled(uint32_t cameraId);
};
class CompOutPort {
public:
    int32_t setSharedPort(CompPortBase* port);
};

extern "C" void ImageBuf_ctor(void*, BufType, ImageSize, ImageFormat, DataSpace, uint32_t)
    REQ_SYM("_ZN9excalibur8ImageBufC1ENS_7BufTypeENS_9ImageSizeENS_11ImageFormatENS_9DataSpaceEj");

int32_t ReqCtrl::startStreamPreview(ImageBuf* base, ImageBuf* preview, long long reqId) {
    int32_t r = 0;
    // 尺寸與格式沒變時只需恢復串流
    if (at(this, 0x50b4) == vcall<ImageSize>(preview, 0x24).w && at(this, 0x50b8) == vcall<ImageSize>(preview, 0x24).h &&
        at(this, 0x50bc) == vcall<uint32_t>(preview, 0x2c) && at<uint8_t>(this, 0x1356b) == 0) {
        if (at<uint8_t>(this, 0x13554) != 0) {
            alignas(8) uint8_t cmd[0xb0];
            initCmd(cmd, vtResumeStreamingCmd);
            r = sendCommand(this, 8, cmd);
            MsgBase_dtor(cmd);
        }
        at<uint8_t>(this, 0x13554) = 0;
        return r;
    }

    at<uint8_t>(this, 0x1356b) = 0;
    stopStreamPreview();
    REQ_LOGD(this, 0x127b, "start stream preview: base = %dx%d, preview = %dx%d", at(this, 0x4af4), at(this, 0x4af8),
             at(this, 0x5108), at(this, 0x510c));

    r = [&]() -> int32_t {
        // 基底緩衝區：尚未註冊時配置一個並註冊
        if (at<uint8_t>(this, 0x13540) == 0) {
            const int32_t id = vcall<int32_t>(this, 0xf8, 5);
            if (id < 0x44 && vcall<int>(at<void*>(this, 0x770), 0xd0, id) == 0) {
                auto* bufs = reinterpret_cast<excal_pal::Array<uint32_t>*>(ptr(this, 0x13574));
                const uint32_t usage = at(this, 0x5110) == 0x20000 ? 0x1007 : 3;
                if ((*bufs)[0] != 0) {
                    void* old = reinterpret_cast<void*>((*bufs)[0]);
                    if (old != nullptr) vcall<void>(old, 0xc);
                    (*bufs)[0] = 0;
                }
                void* buf = PAL_MemAllocEx(0, 0xf8, REQ_CORE_H, 0x339, 0);
                ImageBuf_ctor(buf, static_cast<BufType>(1), ImageSize{at(this, 0x5108), at(this, 0x510c)},
                              static_cast<ImageFormat>(at(this, 0x5110)), static_cast<DataSpace>(at(this, 0x5114)),
                              usage);
                (*bufs)[0] = reinterpret_cast<uint32_t>(buf);
                if ((*bufs)[0] == 0) {
                    REQ_LOGE(this, 0x1298, "start stream preview: new ImageBuf fail");
                    return -102;
                }
                vcall<void>(reinterpret_cast<void*>((*bufs)[0]), 0xa8, 1);
                REQ_LOGD(this, 0x1294, "start stream preview: register ImageBuf %p",
                         reinterpret_cast<void*>((*bufs)[0]));
                const int32_t reg = vcall<int32_t>(at<void*>(this, 0x770), 0xb4, id, static_cast<void*>(bufs));
                at<uint8_t>(this, 0x13540) = reg >= 0;
                if (reg < 0) return reg;
            }
        }

        int32_t ret = vcall<int32_t>(this, 0xfc, 3);
        if (ret < 0) return ret;
        auto* out = reinterpret_cast<CompOutPort*>(getPort(this, 0xb));
        ret = out->setSharedPort(getPort(this, 6));
        if (ret < 0) return ret;

        void* ae = PAL_MemAllocEx(0, CommonAutoExposureSettingItem::kSize, REQ_CORE_H, 0x339, 0);
        CommonAutoExposureSettingItem::construct(ae);
        if (ae == nullptr) return -102;

        {
            StreamCtrlModeConfig config;
            storeGet(this, ae, reqId);
            uint32_t mode;
            if (System::isDDSEnabled(at(this, 0x424)) == 0) {
                if (at<uint8_t>(this, 0x4b6d) != 0 && at<uint8_t>(this, 0x4b6e) == 0) {
                    mode = at<uint8_t>(this, 0x4b5e) != 0 ? 8 : 7;
                } else {
                    mode = 9;
                }
            } else {
                if (at<uint8_t>(this, 0x4b6d) != 0 && at<uint8_t>(this, 0x4b6e) == 0) {
                    mode = at<uint8_t>(this, 0x4b5e) != 0 ? 0xb : 0xa;
                } else {
                    mode = 0xc;
                }
            }
            uint8_t* c = config.b;
            at(c, 0xa4) = mode;
            at(c, 0xb4) = at(ae, 0x1e8);
            at(c, 0xb8) = at(ae, 0x1ec);
            at<ImageSize>(c, 0xbc) = vcall<ImageSize>(base, 0x24);
            at(c, 0xc4) = 0;
            at(c, 0xc8) = 0;
            at<ImageSize>(c, 0xcc) = vcall<ImageSize>(base, 0x24);
            at<ImageSize>(c, 0xd8) = vcall<ImageSize>(preview, 0x24);
            at(c, 0xd4) = vcall<uint32_t>(this, 0xf8, 4);
            at(c, 0xe0) = vcall<uint32_t>(this, 0xf8, 5);
            at(c, 0x108) = at(c, 0xa4) == 0xb ? vcall<uint32_t>(this, 0xf8, 3) : 0x44;
            at(c, 0x10c) = 0x44;
            at(c, 0x110) = 0x44;
            at(c, 0x114) = 0x44;
            at(c, 0xac) = at(this, 0x4b68);
            at(c, 0xb0) = at<uint8_t>(this, 0x4b5c) != 0 ? 2 : 1;
            at(c, 0xe4) = 0;
            at(c, 0xe8) = at(this, 0x4b60);
            at(c, 0xec) = at(at<void*>(this, 0x13550), 0xac);
            at(c, 0xf0) = 0;
            at(c, 0xf4) = 0;
            at(c, 0x118) = at(this, 0x5118);
            at<uint8_t>(c, 0x11c) = at(this, 0x4b3c) - 9u < 2;

            REQ_LOGD(this, 0x12d6, "[Streaming][PreviewStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]",
                     at(c, 0xa8), at(c, 0xa4), at(c, 0xb0), at(c, 0xac));
            ret = setCompConfig(this, 8, c);
        }
        vcall<void>(ae, 0xc);
        if (ret < 0) return ret;

        {
            alignas(8) uint8_t cmd[0xb8];
            MsgBase_ctor(cmd);
            setVt(cmd, vtCompCmdBase);
            ObjectBase_registerClass(cmd);
            at(cmd, 0xb0) = 0xffffffff;
            at(cmd, 0xb4) = 0xffffffff;
            setVt(cmd, vtStartStreamingCmd);
            ret = sendCommand(this, 8, cmd);
            MsgBase_dtor(cmd);
        }
        if (ret < 0) return ret;
        at<ImageSize>(this, 0x50b4) = vcall<ImageSize>(preview, 0x24);
        at(this, 0x50bc) = vcall<uint32_t>(preview, 0x2c);
        return ret;
    }();

    if (r < 0) stopStreamPreview();
    at<uint8_t>(this, 0x13554) = 0;
    return r;
}

}  // namespace excalibur
