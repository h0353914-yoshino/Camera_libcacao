// ReqCtrl::startStreamPreview
#include "req_p3_objects.h"
#include "req_ctrl_layout.h"
#include "req_p3_views.h"
using excalibur::rcf;

namespace excalibur {

class System {
public:
    static int32_t isDDSEnabled(uint32_t cameraId);
};

enum BufType : int {};
enum ImageFormat : int {};
enum DataSpace : int {};


extern "C" void ImageBuf_ctor(void*, BufType, ImageSize, ImageFormat, DataSpace, uint32_t)
    REQ_SYM("_ZN9excalibur8ImageBufC1ENS_7BufTypeENS_9ImageSizeENS_11ImageFormatENS_9DataSpaceEj");

int32_t ReqCtrl::startStreamPreview(ImageBuf* base, ImageBuf* preview, long long reqId) {
    int32_t r = 0;
    // 尺寸與格式沒變時只需恢復串流
    if (rcf(this)->streamSlots[0].w0 == preview->getImageSize().w && rcf(this)->streamSlots[0].w1 == preview->getImageSize().h &&
        rcf(this)->streamSlots[0].key == preview->getImageFormat() && rcf(this)->unk_1356b == 0) {
        if (rcf(this)->previewPaused != 0) {
            alignas(8) uint8_t cmd[0xb0];
            initCmd(cmd, vtResumeStreamingCmd);
            r = ::excalibur::sendCommand(this, 8, cmd);
            MsgBase_dtor(cmd);
        }
        rcf(this)->previewPaused = 0;
        return r;
    }

    rcf(this)->unk_1356b = 0;
    stopStreamPreview();
    REQ_LOGD(this, 0x127b, "start stream preview: base = %dx%d, preview = %dx%d", rcf(this)->baseWidth, rcf(this)->baseHeight,
             rcf(this)->bufAllocWidth, rcf(this)->bufAllocHeight);

    r = [&]() -> int32_t {
        // 基底緩衝區：尚未註冊時配置一個並註冊
        if (rcf(this)->unk_13540 == 0) {
            const int32_t id = this->getBufId(5);
            if (id < 0x44 && excalibur::asBufMgr(rcf(this)->bufMgr)->getBufNum(id) == 0) {
                auto* bufs = reinterpret_cast<excal_pal::Array<uint32_t>*>(&rcf(this)->heldRawBufs);
                const uint32_t usage = rcf(this)->bufAllocFormat == 0x20000 ? 0x1007 : 3;
                if ((*bufs)[0] != 0) {
                    void* old = reinterpret_cast<void*>((*bufs)[0]);
                    if (old != nullptr) excalibur::asObject(old)->destroyDeleting_();
                    (*bufs)[0] = 0;
                }
                void* buf = PAL_MemAllocEx(0, 0xf8, REQ_CORE_H, 0x339, 0);
                ImageBuf_ctor(buf, static_cast<BufType>(1), ImageSize{rcf(this)->bufAllocWidth, rcf(this)->bufAllocHeight},
                              static_cast<ImageFormat>(rcf(this)->bufAllocFormat), static_cast<DataSpace>(rcf(this)->bufAllocUsage),
                              usage);
                (*bufs)[0] = reinterpret_cast<uint32_t>(buf);
                if ((*bufs)[0] == 0) {
                    REQ_LOGE(this, 0x1298, "start stream preview: new ImageBuf fail");
                    return -102;
                }
                excalibur::asImageBuf(reinterpret_cast<void*>((*bufs)[0]))->setAllocatedFlag(1);
                REQ_LOGD(this, 0x1294, "start stream preview: register ImageBuf %p",
                         reinterpret_cast<void*>((*bufs)[0]));
                const int32_t reg = excalibur::asBufMgr(rcf(this)->bufMgr)->registerBuffers(id, static_cast<void*>(bufs));
                rcf(this)->unk_13540 = reg >= 0;
                if (reg < 0) return reg;
            }
        }

        int32_t ret = this->bindPorts(3);
        if (ret < 0) return ret;
        auto* out = reinterpret_cast<CompOutPort*>(this->getPort(0xb));
        ret = out->setSharedPort(this->getPort(6));
        if (ret < 0) return ret;

        void* ae = PAL_MemAllocEx(0, CommonAutoExposureSettingItem::kSize, REQ_CORE_H, 0x339, 0);
        CommonAutoExposureSettingItem::construct(ae);
        if (ae == nullptr) return -102;

        {
            StreamCtrlModeConfig config;
            storeGet(this, ae, reqId);
            uint32_t mode;
            if (System::isDDSEnabled(rcf(this)->cameraId) == 0) {
                if (rcf(this)->isSameAspectAllStream != 0 && rcf(this)->isRotationNeededForBaseStream == 0) {
                    mode = rcf(this)->unk_4b5e != 0 ? 8 : 7;
                } else {
                    mode = 9;
                }
            } else {
                if (rcf(this)->isSameAspectAllStream != 0 && rcf(this)->isRotationNeededForBaseStream == 0) {
                    mode = rcf(this)->unk_4b5e != 0 ? 0xb : 0xa;
                } else {
                    mode = 0xc;
                }
            }
            auto* c = reinterpret_cast<excalibur::StreamCtrlModeView*>(config.b);
            c->streamMode = mode;
            c->unk_b4 = at(ae, 0x1e8);
            c->unk_b8 = at(ae, 0x1ec);
            c->baseSizeA = base->getImageSize();
            c->unk_c4 = 0;
            c->unk_c8 = 0;
            c->baseSizeB = base->getImageSize();
            c->previewSize = preview->getImageSize();
            c->bufId4 = this->getBufId(4);
            c->bufId5 = this->getBufId(5);
            c->bufId3 = c->streamMode == 0xb ? this->getBufId(3) : 0x44;
            c->unk_10c = 0x44;
            c->unk_110 = 0x44;
            c->unk_114 = 0x44;
            c->powerMode = rcf(this)->powerMode;
            c->nrMode = rcf(this)->nrModeAlt != 0 ? 2 : 1;
            c->unk_e4 = 0;
            c->ldcMode = rcf(this)->ldcMode;
            c->unk_ec = at(rcf(this)->sensorInfo, 0xac);
            c->unk_f0 = 0;
            c->unk_f4 = 0;
            c->unk_118 = rcf(this)->unk_5118;
            c->highFpsFlag = rcf(this)->streamMode - 9u < 2;

            REQ_LOGD(this, 0x12d6, "[Streaming][PreviewStream] memode[%d] streammode[%d] nrmode=[%d] powermode=[%d]",
                     c->meMode, c->streamMode, c->nrMode, c->powerMode);
            ret = setCompConfig(this, 8, c);
        }
        excalibur::asObject(ae)->destroyDeleting_();
        if (ret < 0) return ret;

        {
            alignas(8) uint8_t cmd[0xb8];
            auto* cv = reinterpret_cast<excalibur::CmdTailView*>(cmd);
            MsgBase_ctor(cmd);
            setVt(cmd, vtCompCmdBase);
            ObjectBase_registerClass(cmd);
            cv->unk_b0 = 0xffffffff;
            cv->unk_b4 = 0xffffffff;
            setVt(cmd, vtStartStreamingCmd);
            ret = ::excalibur::sendCommand(this, 8, cmd);
            MsgBase_dtor(cmd);
        }
        if (ret < 0) return ret;
        at<ImageSize>(this, 0x50b4) = preview->getImageSize();
        rcf(this)->streamSlots[0].key = preview->getImageFormat();
        return ret;
    }();

    if (r < 0) stopStreamPreview();
    rcf(this)->previewPaused = 0;
    return r;
}

}  // namespace excalibur
