// ReqCtrl::execActionForStreaming
#include "req_p3_objects.h"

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
                void* bm = at<void*>(this, 0x770);
                vcall<int32_t>(bm, 0xb8, vcall<int32_t>(this, 0xf8, reg.port));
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
    at<CaptureReq*>(sync, 4) = req;
    __builtin_memset(__builtin_assume_aligned(sync + 8, 4), 0, 0x6c);

    {
        FrameStatus fs;
        if (vcall<int32_t>(buf, 0x84, &fs) < 0) {
            vcall<void>(req, 0x6c, vcall<long long>(buf, 0x3c));
        } else {
            const uint8_t* data = vcall<const uint8_t*>(&fs, 0x2c);
            const long long ts = (data[0x6dc] != 0 && data[0x180] != 0)
                                     ? TimestampUtil::convert(vcall<long long>(buf, 0x3c), at(data, 0x6e0))
                                     : vcall<long long>(buf, 0x3c);
            vcall<void>(req, 0x6c, ts);
            if (data[0x8dd8] != 0) {
                CommonTcInfoItem item;
                uint32_t tc;
                __builtin_memcpy(&tc, data + 0x8dd9, 4);
                at(item.b, 0xa4) = tc;
                r = storeSet(this, item.b, reqIdOf(req));
            }
        }
        notifyCaptureProgressEvt(static_cast<ReqCtrlProgressEvt::ProgressType>(0), req, nullptr);
    }

    // 每個輸出索引在同步資料中占 12 位元組：{旗標, 緩衝區, ...}
    auto entryFlag = [&](uint32_t off) -> uint32_t& { return at(sync, 0xc + at(this, off) * 0xc); };
    auto entryBuf = [&](uint32_t off) -> ImageBuf*& { return at<ImageBuf*>(sync, 0x10 + at(this, off) * 0xc); };
    auto output = [&](uint32_t index) { return vcall<ImageBuf*>(req, 0x5c, index); };
    auto portQueue = [&](uint32_t port, ImageBuf* b) {
        CompPortBase* p = getPort(this, port);
        vcall<int32_t>(p, 0x30, b);
    };
    uint32_t largestW = 0, largestH = 0;

    auto pushPostCap = [&]() {
        reinterpret_cast<excal_pal::PtrLockList<SyncPostCap>*>(ptr(this, 0x5334))
            ->pushLast(reinterpret_cast<SyncPostCap*>(sync));
    };

    if (r >= 0 && at<uint8_t>(this, 0x4b6d) != 0 && at<uint8_t>(this, 0x4b6e) == 0) {
        // 經由備用基底緩衝區的路徑
        r = allocSpareBuffers(reinterpret_cast<const StreamingInfo*>(ptr(this, 0x4aa0)));
        if (r >= 0) r = vcall<int32_t>(getPort(this, 6), 0x2c, buf, 1);
        if (r >= 0 && at<uint8_t>(this, 0x13540) == 0) {
            const int32_t id = at<int32_t>(this, 0x511c);
            if (id < 0x44 && vcall<int>(at<void*>(this, 0x770), 0xd0, id) == 0) {
                {
                    ImageBufArray arr;
                    void* bm = at<void*>(this, 0x770);
                    r = vcall<int32_t>(bm, 0xbc, vcall<int32_t>(this, 0xf8, 0xc), &arr);
                    if (r >= 0) r = vcall<int32_t>(at<void*>(this, 0x770), 0xb4, id, &arr);
                }
                if (r < 0) {
                    REQ_LOGE(this, 0x1940, "Register buffer fail. id = %d", id);
                } else {
                    at<uint8_t>(this, 0x13540) = 1;
                }
            }
        }
        if (r >= 0) {
            uint8_t* node = static_cast<uint8_t*>(PAL_MemAllocEx(0, 0x10, REQ_SRC, 0x1949, 0));
            bool ok = node != nullptr;
            if (ok) {
                at<CaptureReq*>(node, 0) = req;
                if (output(at(this, 0x5104)) == nullptr) {
                    void* bm = at<void*>(this, 0x770);
                    ImageBuf* spare = vcall<ImageBuf*>(bm, 0xc0, vcall<int32_t>(this, 0xf8, 0xc));
                    if (spare == nullptr) {
                        REQ_LOGE(this, 0x1964, "Base spare buffer list is empty.");
                        ok = false;
                    } else {
                        at<uint8_t>(node, 9) = 1;
                        at<ImageBuf*>(node, 4) = spare;
                        startStreamPreview(buf, spare, reqIdOf(req));
                        portQueue(7, spare);
                        portQueue(0xb, buf);
                    }
                } else {
                    at<ImageBuf*>(node, 4) = output(at(this, 0x5104));
                    at<uint8_t>(node, 9) = 0;
                    ImageBuf* out = output(at(this, 0x5104));
                    startStreamPreview(buf, out, reqIdOf(req));
                    entryFlag(0x5104) = 1;
                    ImageBuf* b = output(at(this, 0x5104));
                    entryBuf(0x5104) = b;
                    const ImageSize size = vcall<ImageSize>(output(at(this, 0x5104)), 0x24);
                    largestW = size.w;
                    largestH = size.h;
                    b = output(at(this, 0x5104));
                    at<ImageBuf*>(sync, 0x7c) = b;
                    CompPortBase* p = getPort(this, 7);
                    vcall<int32_t>(p, 0x30, output(at(this, 0x5104)));
                    portQueue(0xb, buf);
                }
            }
            if (ok) {
                // 注意：node[0xc] 原廠未初始化就累加
                if (output(at(this, 0x5120)) != nullptr) {
                    at(node, 0xc) += 1;
                    entryFlag(0x5120) = 1;
                    ImageBuf* b = output(at(this, 0x5120));
                    entryBuf(0x5120) = b;
                    const ImageSize size = vcall<ImageSize>(entryBuf(0x5120), 0x24);
                    if (largestW * largestH < size.w * size.h) {
                        largestW = size.w;
                        largestH = size.h;
                        at<ImageBuf*>(sync, 0x7c) = entryBuf(0x5120);
                    }
                }
                if (output(at(this, 0x513c)) != nullptr) {
                    at(node, 0xc) += 1;
                    entryFlag(0x513c) = 1;
                    ImageBuf* b = output(at(this, 0x513c));
                    entryBuf(0x513c) = b;
                    const ImageSize size = vcall<ImageSize>(entryBuf(0x513c), 0x24);
                    if (largestW * largestH < size.w * size.h) at<ImageBuf*>(sync, 0x7c) = entryBuf(0x513c);
                }
                if (output(8) != nullptr) {
                    at(node, 0xc) += 1;
                    at(sync, 0x6c) = 1;
                    at<ImageBuf*>(sync, 0x70) = output(8);
                }
                reinterpret_cast<excal_pal::PtrLockList<SyncBaseBuf>*>(ptr(this, 0x5514))
                    ->pushLast(reinterpret_cast<SyncBaseBuf*>(node));
                vcall<void>(req, 0x24, 2);
                pushPostCap();
                return r;
            }
            PAL_MemFreeEx(node, 0);
            r = -102;
        }
    } else if (r >= 0) {
        int count = 0;
        if (output(at(this, 0x5104)) != nullptr) ++count;
        if (output(at(this, 0x5120)) != nullptr) ++count;
        if (output(at(this, 0x513c)) != nullptr) ++count;
        if (output(8) != nullptr) ++count;
        r = vcall<int32_t>(getPort(this, 6), 0x2c, buf, count);
        if (r >= 0) {
            // 啟動一路串流並記錄到同步資料，回傳其尺寸
            auto start = [&](uint32_t off, int32_t (ReqCtrl::*fn)(ImageBuf*, ImageBuf*, long long), uint32_t outPort,
                             uint32_t basePort) {
                ImageBuf* out = output(at(this, off));
                (this->*fn)(buf, out, reqIdOf(req));
                entryFlag(off) = 1;
                ImageBuf* b = output(at(this, off));
                entryBuf(off) = b;
                CompPortBase* p = getPort(this, outPort);
                vcall<int32_t>(p, 0x30, output(at(this, off)));
                portQueue(basePort, buf);
                return vcall<ImageSize>(entryBuf(off), 0x24);
            };
            if (output(at(this, 0x5104)) != nullptr) {
                const ImageSize size = start(0x5104, &ReqCtrl::startStreamPreview, 7, 0xb);
                largestW = size.w;
                largestH = size.h;
                at<ImageBuf*>(sync, 0x7c) = entryBuf(0x5104);
            }
            if (output(at(this, 0x5120)) != nullptr) {
                const ImageSize size = start(0x5120, &ReqCtrl::startStreamPreviewCallback, 8, 0xc);
                if (largestW * largestH < size.w * size.h) {
                    largestW = size.w;
                    largestH = size.h;
                    at<ImageBuf*>(sync, 0x7c) = entryBuf(0x5120);
                }
            }
            if (output(at(this, 0x513c)) != nullptr) {
                const ImageSize size = start(0x513c, &ReqCtrl::startStreamVideo, 9, 0xd);
                if (largestW * largestH < size.w * size.h) at<ImageBuf*>(sync, 0x7c) = entryBuf(0x513c);
            }
            if (output(8) != nullptr) {
                reinterpret_cast<CompBase::DebugBase*>(ptr(this, 0x13584))->start(nullptr);
                ImageBuf* out = output(8);
                startStreamVideoSnapshot(buf, out, reqIdOf(req));
                at(sync, 0x6c) = 1;
                at<ImageBuf*>(sync, 0x70) = output(8);
                setupMakerNoteForJpegEnc(buf, reqIdOf(req));
                CompPortBase* p = getPort(this, 0xa);
                vcall<int32_t>(p, 0x30, output(8));
                portQueue(0xe, buf);
            }
            vcall<void>(req, 0x24, 2);
            pushPostCap();
            return r;
        }
    }

    // 失敗：記錄錯誤並嘗試完成請求
    at<uint8_t>(sync, 0x78) = 1;
    at<int32_t>(sync, 0) = r;
    at<CaptureReq*>(sync, 4) = req;
    pushPostCap();
    tryCompletionForCapRequest(0);
    return stopAll();
}

}  // namespace excalibur
