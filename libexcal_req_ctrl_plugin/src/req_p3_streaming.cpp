// ReqCtrl::execActionForStreaming
#include "req_p3_objects.h"
#include "req_ctrl_layout.h"
#include "req_p3_views.h"
using excalibur::rcf;

namespace excalibur {

int32_t ReqCtrl::execActionForStreaming(ImageBuf* buf, CaptureReq* req) {
    uint8_t* sync = static_cast<uint8_t*>(PAL_MemAllocEx(0, 0x178, REQ_SRC, 0x1908, 0));
    int32_t r = 0;

    // 失敗時停止所有串流並解除註冊緩衝區
    auto stopAll = [&]() -> int32_t {
        stopStreamPreview();
        stopStreamPreviewCallback();
        stopStreamVideo();
        stopStreamVideoSnapshot();
        static const struct { uint32_t off, port; } kRegs[] = {{0x13540, 5}, {0x13541, 7}, {0x13542, 9}, {0x13543, 0xb}};
        for (const auto& reg : kRegs) {
            if (at<uint8_t>(this, reg.off) != 0) {
                void* bm = rcf(this)->bufMgr;
                excalibur::asBufMgr(bm)->freeBuffers(this->getBufId(reg.port));
                at<uint8_t>(this, reg.off) = 0;
            }
        }
        return r;
    };

    if (sync == nullptr) {
        notifyCaptureResultEvt(static_cast<PAL_Err_t>(-102), req);
        r = -102;
        return stopAll();
    }
    reinterpret_cast<excalibur::SyncPostCapView*>(sync)->req = req;
    __builtin_memset(__builtin_assume_aligned(sync + 8, 4), 0, 0x6c);

    {
        FrameStatus fs;
        if (excalibur::asImageBuf(buf)->getSharedData(excalibur::asSharedData(&fs)) < 0) {
            req->setTimestamp(buf->getTimestamp());
        } else {
            const uint8_t* data = excalibur::asSharedData(&fs)->getAddress();
            const long long ts = (data[0x6dc] != 0 && data[0x180] != 0)
                                     ? TimestampUtil::convert(buf->getTimestamp(), at(data, 0x6e0))
                                     : buf->getTimestamp();
            req->setTimestamp(ts);
            if (data[0x8dd8] != 0) {
                CommonTcInfoItem item;
                uint32_t tc;
                __builtin_memcpy(&tc, data + 0x8dd9, 4);
                *item.payload<uint32_t>() = tc;
                r = storeSet(this, item.b, reqIdOf(req));
            }
        }
        notifyCaptureProgressEvt(static_cast<ReqCtrlProgressEvt::ProgressType>(0), req, nullptr);
    }

    // 每個輸出索引在同步資料中占 12 位元組：{旗標, 緩衝區, ...}
    auto* sv = reinterpret_cast<excalibur::SyncPostCapView*>(sync);
    auto entryFlag = [&](uint32_t off) -> uint32_t& { return sv->output[at(this, off)].flag; };
    auto entryBuf = [&](uint32_t off) -> ImageBuf*& { return reinterpret_cast<ImageBuf*&>(sv->output[at(this, off)].buf); };
    auto output = [&](uint32_t index) { return req->getBuffer(index); };
    auto portQueue = [&](uint32_t port, ImageBuf* b) {
        CompPortBase* p = this->getPort(port);
        p->returnBuffer(b);
    };
    uint32_t largestW = 0, largestH = 0;

    auto pushPostCap = [&]() {
        reinterpret_cast<excal_pal::PtrLockList<SyncPostCap>*>(&rcf(this)->postCapList)
            ->pushLast(reinterpret_cast<SyncPostCap*>(sync));
    };

    if (r >= 0 && rcf(this)->isSameAspectAllStream != 0 && rcf(this)->isRotationNeededForBaseStream == 0) {
        // 經由備用基底緩衝區的路徑
        r = allocSpareBuffers(reinterpret_cast<const StreamingInfo*>(ptr(this, 0x4aa0)));
        if (r >= 0) r = excalibur::asPort(this->getPort(6))->lockBuffer(buf, 1);
        if (r >= 0 && rcf(this)->unk_13540 == 0) {
            const int32_t id = rcf(this)->unk_511c;
            if (id < 0x44 && excalibur::asBufMgr(rcf(this)->bufMgr)->getBufNum(id) == 0) {
                {
                    ImageBufArray arr;
                    void* bm = rcf(this)->bufMgr;
                    r = excalibur::asBufMgr(bm)->getBuffers(this->getBufId(0xc), &arr);
                    if (r >= 0) r = excalibur::asBufMgr(rcf(this)->bufMgr)->registerBuffers(id, &arr);
                }
                if (r < 0) {
                    REQ_LOGE(this, 0x1940, "Register buffer fail. id = %d", id);
                } else {
                    rcf(this)->unk_13540 = 1;
                }
            }
        }
        if (r >= 0) {
            uint8_t* node = static_cast<uint8_t*>(PAL_MemAllocEx(0, 0x10, REQ_SRC, 0x1949, 0));
            bool ok = node != nullptr;
            auto* nv = reinterpret_cast<excalibur::BaseBufNodeView*>(node);
            if (ok) {
                nv->req = req;
                if (output(rcf(this)->postStreamIdx) == nullptr) {
                    void* bm = rcf(this)->bufMgr;
                    ImageBuf* spare = excalibur::asBufMgr(bm)->dequeueBuffer(this->getBufId(0xc));
                    if (spare == nullptr) {
                        REQ_LOGE(this, 0x1964, "Base spare buffer list is empty.");
                        ok = false;
                    } else {
                        nv->flag9 = 1;
                        nv->buf = spare;
                        startStreamPreview(buf, spare, reqIdOf(req));
                        portQueue(7, spare);
                        portQueue(0xb, buf);
                    }
                } else {
                    nv->buf = output(rcf(this)->postStreamIdx);
                    nv->flag9 = 0;
                    ImageBuf* out = output(rcf(this)->postStreamIdx);
                    startStreamPreview(buf, out, reqIdOf(req));
                    entryFlag(0x5104) = 1;
                    ImageBuf* b = output(rcf(this)->postStreamIdx);
                    entryBuf(0x5104) = b;
                    const ImageSize size = excalibur::asImageBuf(output(rcf(this)->postStreamIdx))->getImageSize();
                    largestW = size.w;
                    largestH = size.h;
                    b = output(rcf(this)->postStreamIdx);
                    reinterpret_cast<excalibur::SyncPostCapView*>(sync)->unk_7c = b;
                    CompPortBase* p = this->getPort(7);
                    p->returnBuffer(output(rcf(this)->postStreamIdx));
                    portQueue(0xb, buf);
                }
            }
            if (ok) {
                // 注意：node[0xc] 原廠未初始化就累加
                if (output(rcf(this)->unk_5120) != nullptr) {
                    nv->count += 1;
                    entryFlag(0x5120) = 1;
                    ImageBuf* b = output(rcf(this)->unk_5120);
                    entryBuf(0x5120) = b;
                    const ImageSize size = excalibur::asImageBuf(entryBuf(0x5120))->getImageSize();
                    if (largestW * largestH < size.w * size.h) {
                        largestW = size.w;
                        largestH = size.h;
                        reinterpret_cast<excalibur::SyncPostCapView*>(sync)->unk_7c = entryBuf(0x5120);
                    }
                }
                if (output(rcf(this)->unk_513c) != nullptr) {
                    nv->count += 1;
                    entryFlag(0x513c) = 1;
                    ImageBuf* b = output(rcf(this)->unk_513c);
                    entryBuf(0x513c) = b;
                    const ImageSize size = excalibur::asImageBuf(entryBuf(0x513c))->getImageSize();
                    if (largestW * largestH < size.w * size.h) reinterpret_cast<excalibur::SyncPostCapView*>(sync)->unk_7c = entryBuf(0x513c);
                }
                if (output(8) != nullptr) {
                    nv->count += 1;
                    sv->output[8].flag = 1;
                    sv->output[8].buf = output(8);
                }
                reinterpret_cast<excal_pal::PtrLockList<SyncBaseBuf>*>(&rcf(this)->baseBufList)
                    ->pushLast(reinterpret_cast<SyncBaseBuf*>(node));
                req->setState(2);
                pushPostCap();
                return r;
            }
            PAL_MemFreeEx(node, 0);
            r = -102;
        }
    } else if (r >= 0) {
        int count = 0;
        if (output(rcf(this)->postStreamIdx) != nullptr) ++count;
        if (output(rcf(this)->unk_5120) != nullptr) ++count;
        if (output(rcf(this)->unk_513c) != nullptr) ++count;
        if (output(8) != nullptr) ++count;
        r = excalibur::asPort(this->getPort(6))->lockBuffer(buf, count);
        if (r >= 0) {
            // 啟動一路串流並記錄到同步資料，回傳其尺寸
            auto start = [&](uint32_t off, int32_t (ReqCtrl::*fn)(ImageBuf*, ImageBuf*, long long), uint32_t outPort,
                             uint32_t basePort) {
                ImageBuf* out = output(at(this, off));
                (this->*fn)(buf, out, reqIdOf(req));
                entryFlag(off) = 1;
                ImageBuf* b = output(at(this, off));
                entryBuf(off) = b;
                CompPortBase* p = this->getPort(outPort);
                p->returnBuffer(output(at(this, off)));
                portQueue(basePort, buf);
                return excalibur::asImageBuf(entryBuf(off))->getImageSize();
            };
            if (output(rcf(this)->postStreamIdx) != nullptr) {
                const ImageSize size = start(0x5104, &ReqCtrl::startStreamPreview, 7, 0xb);
                largestW = size.w;
                largestH = size.h;
                reinterpret_cast<excalibur::SyncPostCapView*>(sync)->unk_7c = entryBuf(0x5104);
            }
            if (output(rcf(this)->unk_5120) != nullptr) {
                const ImageSize size = start(0x5120, &ReqCtrl::startStreamPreviewCallback, 8, 0xc);
                if (largestW * largestH < size.w * size.h) {
                    largestW = size.w;
                    largestH = size.h;
                    reinterpret_cast<excalibur::SyncPostCapView*>(sync)->unk_7c = entryBuf(0x5120);
                }
            }
            if (output(rcf(this)->unk_513c) != nullptr) {
                const ImageSize size = start(0x513c, &ReqCtrl::startStreamVideo, 9, 0xd);
                if (largestW * largestH < size.w * size.h) reinterpret_cast<excalibur::SyncPostCapView*>(sync)->unk_7c = entryBuf(0x513c);
            }
            if (output(8) != nullptr) {
                reinterpret_cast<CompBase::DebugBase*>(&rcf(this)->debugRaw)->start(nullptr);
                ImageBuf* out = output(8);
                startStreamVideoSnapshot(buf, out, reqIdOf(req));
                sv->output[8].flag = 1;
                sv->output[8].buf = output(8);
                setupMakerNoteForJpegEnc(buf, reqIdOf(req));
                CompPortBase* p = this->getPort(0xa);
                p->returnBuffer(output(8));
                portQueue(0xe, buf);
            }
            req->setState(2);
            pushPostCap();
            return r;
        }
    }

    // 失敗：記錄錯誤並嘗試完成請求
    reinterpret_cast<excalibur::SyncPostCapView*>(sync)->completed = 1;
    reinterpret_cast<excalibur::SyncPostCapView*>(sync)->errCode = r;
    reinterpret_cast<excalibur::SyncPostCapView*>(sync)->req = req;
    pushPostCap();
    tryCompletionForCapRequest(0);
    return stopAll();
}

}  // namespace excalibur
