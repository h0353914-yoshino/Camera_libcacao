// 拍照緩衝註冊、HalCtrl 設定、串流資訊、通知事件、預覽暫停等。
#include "req_p3_objects.h"
#include "req_ctrl_layout.h"
#include "req_p3_views.h"
using excalibur::rcf;

namespace excalibur {

uint8_t ReqCtrl::completeCapture(SyncPostCap* sync, void* buf) {
    if (buf == nullptr) return 0;
    long long ts;
    {
        FrameStatus fs;
        const uint8_t* data = nullptr;
        if (excalibur::asImageBuf(buf)->getSharedData(excalibur::asSharedData(&fs)) >= 0) data = excalibur::asSharedData(&fs)->getAddress();
        if (data != nullptr && excalibur::asCaptureReq(reinterpret_cast<excalibur::SyncPostCapView*>(sync)->req)->hasStreamingBuffers() != 0 && data[0x6dc] != 0 && data[0x180] != 0) {
            const long long raw = excalibur::asImageBuf(buf)->getTimestamp();
            ts = TimestampUtil::convert(raw, at(data, 0x6e0));
        } else {
            ts = excalibur::asImageBuf(buf)->getTimestamp();
        }
    }
    auto* e = reinterpret_cast<excalibur::RawBufEntryView*>(&reinterpret_cast<excalibur::SyncPostCapView*>(sync)->output[0]);
    for (uint32_t i = 0; i < 9; ++i, e++) {
        if (e->flag == 1 && e->buf == buf && excalibur::asCaptureReq(reinterpret_cast<excalibur::SyncPostCapView*>(sync)->req)->getTimestamp() == ts) {
            e->flag = 0;
            return 1;
        }
    }
    return 0;
}

int32_t ReqCtrl::registerBuffersForSnapshot(CaptureReq* req) {
    if (req->getBuffer(3) == nullptr) return -104;

    auto registerOne = [this, req](uint32_t index, uint32_t port) -> int32_t {
        ImageBufArray bufs;
        if (bufs.array()->alloc(1) < 0) return -102;
        void* buf = req->getBuffer(index);
        (*bufs.array())[0] = reinterpret_cast<uint32_t>(buf);
        void* bm = rcf(this)->bufMgr;
        const uint32_t id = this->getBufId(port);
        return excalibur::asBufMgr(bm)->registerBuffers(id, &bufs);
    };

    int32_t r = registerOne(3, 0xd);
    if (r < 0) return r;
    if (req->getBuffer(0) != nullptr) {
        r = registerOne(0, 0xe);
        if (r < 0) return r;
    }
    if (req->getBuffer(1) != nullptr) {
        r = registerOne(1, 0xf);
        if (r < 0) return r;
    }
    if (req->getBuffer(2) != nullptr) r = registerOne(2, 0x10);
    return r;
}

void ReqCtrl::pauseStreamPreview() {
    alignas(8) uint8_t cmd[0xb0];
    initCmd(cmd, vtPauseStreamingCmd);
    ::excalibur::sendCommand(this, 8, cmd);
    REQ_LOGD(this, 0x130b, "pause stream preview");
    MsgBase_dtor(cmd);
}

int32_t ReqCtrl::setConfigInternal(CaptureReq* req) {
    int32_t r = 0;
    if (req->hasBaseSetting() != 0) {
        r = setBaseConfigInternal(reinterpret_cast<ReqBase*>(req), nullptr);
        if (r < 0) return r;
    }
    if (req->hasSnapshotBuffers() != 0) {
        CommonSnapshotSettingItem item;
        void* store = rcf(this)->settingDb;
        auto get = (*reinterpret_cast<int32_t (***)(void*, void*, long long)>(store))[0xb0 / 4];
        get(store, item.b, req->getId());

        // 每個輸出 5 個字：寬、高、格式、緩衝值、this+0x4af0
        auto fill = [this, req, &item](uint32_t index, uint32_t off) {
            uint32_t* out = reinterpret_cast<uint32_t*>(item.b + off);
            if (req->getBuffer(index) != nullptr) {
                const ImageSize size = req->getBuffer(index)->getImageSize();
                out[0] = size.w;
                out[1] = size.h;
                out[2] = req->getBuffer(index)->getImageFormat();
                out[3] = req->getBuffer(index)->getDataSpace();
                out[4] = rcf(this)->videoSnapRotation;
            } else {
                out[0] = out[1] = out[2] = out[3] = out[4] = 0;
            }
        };
        fill(3, 0xa4);
        fill(0, 0xb8);
        fill(1, 0xcc);
        fill(2, 0xe0);

        const uint32_t* v = reinterpret_cast<const uint32_t*>(item.b + 0xa4);
        REQ_LOGD(this, 0x168d,
                 "Set setting [snapshot][DB=%s] snapshot = %dx%d(%x) thumb1 = %dx%d(%x) thumb2 = %dx%d(%x) "
                 "thumb3 = %dx%d(%x)",
                 "CommonSnapshotSettingItem", v[0], v[1], v[2], v[5], v[6], v[7], v[10], v[11], v[12], v[15], v[16],
                 v[17]);

        store = rcf(this)->settingDb;
        auto set = (*reinterpret_cast<int32_t (***)(void*, void*, long long)>(store))[0xac / 4];
        r = set(store, item.b, req->getId());
        if (r < 0) return r;
    }
    if (req->hasBuffers() != 0) r = setConfigForHalCtrl(reinterpret_cast<ReqBase*>(req));
    return r;
}

int32_t ReqCtrl::setConfigForHalCtrl(ReqBase* req) {
    if (req == nullptr) return -103;
    HalCtrlReqIdConfig config;
    auto* cfgView = reinterpret_cast<HalCtrlReqIdConfigView*>(config.b);
    cfgView->reqId = req->getId();
    const uint32_t type = req->getType();
    if (type > 3) return -104;
    if (type == 3 && excalibur::asCaptureReq(req)->hasSnapshotBuffers() != 0) {
        cfgView->reqType = 2;
    } else {
        cfgView->reqType = rcf(this)->isHal1Path == 0 ? 1 : 0;
    }
    return setCompConfig(this, 3, config.b);
}

int32_t ReqCtrl::makePostStreamInfo(const StreamingInfo* info, PostStreamInfo* out) {
    if (info == nullptr || out == nullptr) return -103;
    struct Entry { uint32_t type; uint32_t desc[5]; uint32_t order; };
    Entry* e = reinterpret_cast<Entry*>(out);
    const uint32_t* src = reinterpret_cast<const uint32_t*>(info);

    uint32_t w = rcf(this)->prepVideoWidth;
    uint32_t h = rcf(this)->prepVideoHeight;
    e[0].type = 7;
    e[0].desc[0] = rcf(this)->prepVideoWidth;
    e[0].desc[1] = rcf(this)->prepVideoHeight;
    e[0].desc[2] = rcf(this)->unk_3b68;
    e[0].desc[3] = rcf(this)->unk_4eb4;
    e[0].desc[4] = rcf(this)->unk_4eb8;
    e[0].order = 2;

    uint32_t* flag;
    const uint32_t w1 = src[1];
    const uint32_t h1 = src[2];
    if (h * w < h1 * w1) {
        e[1] = e[0];
        e[0].type = 5;
        __builtin_memcpy(e[0].desc, &src[1], 20);
        w = w1;
        h = h1;
        flag = &e[0].order;
    } else {
        e[1].type = 5;
        __builtin_memcpy(e[1].desc, &src[1], 20);
        flag = &e[1].order;
    }
    *flag = 0;

    uint32_t* last = &e[0].order;
    if (w * h < src[7] * src[6]) {
        e[2] = e[0];
        e[0].type = 6;
        __builtin_memcpy(e[0].desc, &src[6], 20);
    } else {
        last = &e[2].order;
        e[2].type = 6;
        __builtin_memcpy(e[2].desc, &src[6], 20);
    }
    *last = 1;

    REQ_LOGD(this, 0x1eb9, "Stream1 = %d Stream2 = %d Stream3 = %d", e[0].type, e[1].type, e[2].type);

    at(out, 0x54) = 0;
    if (at<uint8_t>(rcf(this)->sensorInfo, 0xf8db) == 0) return 0;
    const uint32_t count = rcf(this)->unk_23bc;
    if (count == 0) return 0;
    const uint8_t* mode = ptr(this, 0x23c0);
    for (uint32_t i = 0; i < count; ++i, mode += 0x2c) {
        if (e[0].desc[0] == at(mode, 4) && e[0].desc[1] == at(mode, 8) && at(mode, 0) == 0x20001) {
            const float fps = at<float>(mode, 0xc);
            if (fps > 0.0f) {
                at(out, 0x54) = static_cast<uint32_t>((1000.0 / static_cast<double>(fps)) * 100.0);
                return 0;
            }
        }
    }
    return 0;
}

int32_t ReqCtrl::allocSpareBuffers(const StreamingInfo* info) {
    if (info->isSameAspectAllStream == 0 || info->isRotationNeededForBaseStream != 0) return 0;
    void* bm = rcf(this)->bufMgr;
    if (excalibur::asBufMgr(bm)->isAllocated(this->getBufId(0xc)) != 0) return 0;

    bm = rcf(this)->bufMgr;
    const uint32_t format = rcf(this)->bufAllocFormat;
    const uint32_t id = this->getBufId(0xc);
    const uint32_t usage = format == 0x20000 ? 0x1007 : 3;
    const int32_t r = excalibur::asBufMgr(bm)->allocBuffers(id, 8u, ImageSize{rcf(this)->bufAllocWidth, rcf(this)->bufAllocHeight}, rcf(this)->bufAllocFormat,
                                                       rcf(this)->bufAllocUsage, usage, 1u);
    if (r >= 0) return r;

    REQ_LOGE(this, 0x18f3, "allocSpareBuffers failed. %d", r);
    bm = rcf(this)->bufMgr;
    excalibur::asBufMgr(bm)->freeBuffers(this->getBufId(0xc));
    return r;
}

void ReqCtrl::notifyProgressEvt(ReqCtrlProgressEvt::ProgressType type, ReqBase* req) {
    REQ_LOGD(this, 0x1d61, "%s Progress: pReq = %p, id = %lld, progress = %d", req->getClassName(), req,
             req->getId(), static_cast<int>(type));
    alignas(8) uint8_t evt[0xc0];
    MsgBase_ctor(evt);
    auto* pe = reinterpret_cast<excalibur::ProgressEvtView*>(evt);
    pe->unk_b0 = 0;
    setVt(evt, vtCompEvtBase);
    ObjectBase_registerClass(evt);
    pe->progress = 2;
    setVt(evt, vtReqCtrlProgressEvt);
    pe->req = nullptr;
    pe->unk_bc = 0;
    pe->progress = type;
    pe->req = req;
    pe->unk_bc = 0;
    reinterpret_cast<CompBase*>(this)->notifyEvent(reinterpret_cast<CompEvtBase*>(evt));
    MsgBase_dtor(evt);
}

}  // namespace excalibur
