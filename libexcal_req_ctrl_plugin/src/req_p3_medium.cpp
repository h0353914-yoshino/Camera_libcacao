// 拍照緩衝註冊、HalCtrl 設定、串流資訊、通知事件、預覽暫停等。
#include "req_p3_objects.h"

namespace excalibur {

uint8_t ReqCtrl::completeCapture(SyncPostCap* sync, void* buf) {
    if (buf == nullptr) return 0;
    long long ts;
    {
        FrameStatus fs;
        const uint8_t* data = nullptr;
        if (vcall<int>(buf, 0x84, &fs) >= 0) data = vcall<const uint8_t*>(&fs, 0x2c);
        if (data != nullptr && vcall<int>(at<void*>(sync, 4), 0x64) != 0 && data[0x6dc] != 0 && data[0x180] != 0) {
            const long long raw = vcall<long long>(buf, 0x3c);
            ts = TimestampUtil::convert(raw, at(data, 0x6e0));
        } else {
            ts = vcall<long long>(buf, 0x3c);
        }
    }
    uint8_t* e = ptr(sync, 0xc);
    for (uint32_t i = 0; i < 9; ++i, e += 0xc) {
        if (at(e, 0) == 1 && at<void*>(e, 4) == buf && vcall<long long>(at<void*>(sync, 4), 0x70) == ts) {
            at(e, 0) = 0;
            return 1;
        }
    }
    return 0;
}

int32_t ReqCtrl::registerBuffersForSnapshot(CaptureReq* req) {
    if (vcall<void*>(req, 0x5c, 3) == nullptr) return -104;

    auto registerOne = [this, req](uint32_t index, uint32_t port) -> int32_t {
        ImageBufArray bufs;
        if (bufs.array()->alloc(1) < 0) return -102;
        void* buf = vcall<void*>(req, 0x5c, index);
        (*bufs.array())[0] = reinterpret_cast<uint32_t>(buf);
        void* bm = at<void*>(this, 0x770);
        const uint32_t id = vcall<uint32_t>(this, 0xf8, port);
        return vcall<int32_t>(bm, 0xb4, id, &bufs);
    };

    int32_t r = registerOne(3, 0xd);
    if (r < 0) return r;
    if (vcall<void*>(req, 0x5c, 0) != nullptr) {
        r = registerOne(0, 0xe);
        if (r < 0) return r;
    }
    if (vcall<void*>(req, 0x5c, 1) != nullptr) {
        r = registerOne(1, 0xf);
        if (r < 0) return r;
    }
    if (vcall<void*>(req, 0x5c, 2) != nullptr) r = registerOne(2, 0x10);
    return r;
}

void ReqCtrl::pauseStreamPreview() {
    alignas(8) uint8_t cmd[0xb0];
    initCmd(cmd, vtPauseStreamingCmd);
    sendCommand(this, 8, cmd);
    REQ_LOGD(this, 0x130b, "pause stream preview");
    MsgBase_dtor(cmd);
}

int32_t ReqCtrl::setConfigInternal(CaptureReq* req) {
    int32_t r = 0;
    if (vcall<int>(req, 0x44) != 0) {
        r = setBaseConfigInternal(reinterpret_cast<ReqBase*>(req), nullptr);
        if (r < 0) return r;
    }
    if (vcall<int>(req, 0x68) != 0) {
        CommonSnapshotSettingItem item;
        void* store = at<void*>(this, 0x768);
        auto get = (*reinterpret_cast<int32_t (***)(void*, void*, long long)>(store))[0xb0 / 4];
        get(store, item.b, vcall<long long>(req, 0x30));

        // 每個輸出 5 個字：寬、高、格式、緩衝值、this+0x4af0
        auto fill = [this, req, &item](uint32_t index, uint32_t off) {
            uint32_t* out = reinterpret_cast<uint32_t*>(item.b + off);
            if (vcall<void*>(req, 0x5c, index) != nullptr) {
                const ImageSize size = vcall<ImageSize>(vcall<void*>(req, 0x5c, index), 0x24);
                out[0] = size.w;
                out[1] = size.h;
                out[2] = vcall<uint32_t>(vcall<void*>(req, 0x5c, index), 0x2c);
                out[3] = vcall<uint32_t>(vcall<void*>(req, 0x5c, index), 0x68);
                out[4] = at(this, 0x4af0);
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

        store = at<void*>(this, 0x768);
        auto set = (*reinterpret_cast<int32_t (***)(void*, void*, long long)>(store))[0xac / 4];
        r = set(store, item.b, vcall<long long>(req, 0x30));
        if (r < 0) return r;
    }
    if (vcall<int>(req, 0x60) != 0) r = setConfigForHalCtrl(reinterpret_cast<ReqBase*>(req));
    return r;
}

int32_t ReqCtrl::setConfigForHalCtrl(ReqBase* req) {
    if (req == nullptr) return -103;
    HalCtrlReqIdConfig config;
    at<long long>(config.b, 0xa8) = vcall<long long>(req, 0x30);
    const uint32_t type = vcall<uint32_t>(req, 0x20);
    if (type > 3) return -104;
    if (type == 3 && vcall<int>(req, 0x68) != 0) {
        at(config.b, 0xb0) = 2;
    } else {
        at(config.b, 0xb0) = at<uint8_t>(this, 0x4b6c) == 0 ? 1 : 0;
    }
    return setCompConfig(this, 3, config.b);
}

int32_t ReqCtrl::makePostStreamInfo(const StreamingInfo* info, PostStreamInfo* out) {
    if (info == nullptr || out == nullptr) return -103;
    struct Entry { uint32_t type; uint32_t desc[5]; uint32_t order; };
    Entry* e = reinterpret_cast<Entry*>(out);
    const uint32_t* src = reinterpret_cast<const uint32_t*>(info);

    uint32_t w = at(this, 0x4eac);
    uint32_t h = at(this, 0x4eb0);
    e[0].type = 7;
    e[0].desc[0] = at(this, 0x4eac);
    e[0].desc[1] = at(this, 0x4eb0);
    e[0].desc[2] = at(this, 0x3b68);
    e[0].desc[3] = at(this, 0x4eb4);
    e[0].desc[4] = at(this, 0x4eb8);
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
    if (at<uint8_t>(at<void*>(this, 0x13550), 0xf8db) == 0) return 0;
    const uint32_t count = at(this, 0x23bc);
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
    if (at<uint8_t>(info, 0xcd) == 0 || at<uint8_t>(info, 0xce) != 0) return 0;
    void* bm = at<void*>(this, 0x770);
    if (vcall<int>(bm, 0xcc, vcall<uint32_t>(this, 0xf8, 0xc)) != 0) return 0;

    bm = at<void*>(this, 0x770);
    const uint32_t format = at(this, 0x5110);
    const uint32_t id = vcall<uint32_t>(this, 0xf8, 0xc);
    const uint32_t usage = format == 0x20000 ? 0x1007 : 3;
    const int32_t r = vcall<int32_t>(bm, 0xb0, id, 8u, at(this, 0x5108), at(this, 0x510c), at(this, 0x5110),
                                     at(this, 0x5114), usage, 1u);
    if (r >= 0) return r;

    REQ_LOGE(this, 0x18f3, "allocSpareBuffers failed. %d", r);
    bm = at<void*>(this, 0x770);
    vcall<int32_t>(bm, 0xb8, vcall<uint32_t>(this, 0xf8, 0xc));
    return r;
}

void ReqCtrl::notifyProgressEvt(ReqCtrlProgressEvt::ProgressType type, ReqBase* req) {
    REQ_LOGD(this, 0x1d61, "%s Progress: pReq = %p, id = %lld, progress = %d", vcall<const char*>(req, 0x14), req,
             vcall<long long>(req, 0x30), static_cast<int>(type));
    alignas(8) uint8_t evt[0xc0];
    MsgBase_ctor(evt);
    at(evt, 0xb0) = 0;
    setVt(evt, vtCompEvtBase);
    ObjectBase_registerClass(evt);
    at(evt, 0xb4) = 2;
    setVt(evt, vtReqCtrlProgressEvt);
    at(evt, 0xb8) = 0;
    at(evt, 0xbc) = 0;
    at(evt, 0xb4) = type;
    at<ReqBase*>(evt, 0xb8) = req;
    at(evt, 0xbc) = 0;
    reinterpret_cast<CompBase*>(this)->notifyEvent(reinterpret_cast<CompEvtBase*>(evt));
    MsgBase_dtor(evt);
}

}  // namespace excalibur
