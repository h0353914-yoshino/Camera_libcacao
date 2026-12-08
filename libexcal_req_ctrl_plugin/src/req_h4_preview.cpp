// ReqCtrl::processPostOutputStreamPreview：後處理預覽輸出（依 SyncBaseBuf 的旗標與擷取同步狀態分派）。
#include "req_h4_list.h"

namespace excalibur {

int32_t ReqCtrl::processPostOutputStreamPreview(unsigned int port) {
    ImageBuf* buf = vcall<ImageBuf*>(getPort(port), 0x24, 1);
    if (!buf) return -102;  // kErrNoBuf
    if (at<uint8_t>(this, 0x13554)) return 0;
    if (!at<uint8_t>(this, 0x4b6d) || at<uint8_t>(this, 0x4b6e)) return execActionForCapSync(buf);

    void* sb = h4PtrLockListGet(ptr(this, 0x5514), 0,
                                reinterpret_cast<uint8_t (*)(void*, void*)>(&ReqCtrl::matchBaseBuffer), buf);
    if (!sb) return -104;
    if (!at<void*>(sb, 0xc)) {
        at<uint8_t>(sb, 8) = 1;
        tryCompletionForBaseBuffer();
        return 0;
    }
    int32_t result = vcall<int32_t>(getPort(port), 0x2c, buf, at<void*>(sb, 0xc));
    if (result < 0) return result;

    // 串流預覽（this+0x5120）
    if (vcall<void*>(at<void*>(sb, 0), 0x5c, at<uint32_t>(this, 0x5120))) {
        const uint32_t id = at<uint32_t>(this, 0x5120);
        ImageBuf* out = vcall<ImageBuf*>(at<void*>(sb, 0), 0x5c, id);
        const long long ll = vcall<long long>(at<void*>(sb, 0), 0x30);
        startStreamPreviewCallback(buf, out, ll);
        void* p8 = getPort(8);
        vcall<void>(p8, 0x30, vcall<void*>(at<void*>(sb, 0), 0x5c, id));
        vcall<void>(getPort(0xc), 0x30, buf);
    }

    // 串流影片（this+0x513c）
    if (vcall<void*>(at<void*>(sb, 0), 0x5c, at<uint32_t>(this, 0x513c))) {
        const uint32_t id = at<uint32_t>(this, 0x513c);
        ImageBuf* out = vcall<ImageBuf*>(at<void*>(sb, 0), 0x5c, id);
        const long long ll = vcall<long long>(at<void*>(sb, 0), 0x30);
        startStreamVideo(buf, out, ll);
        void* p9 = getPort(9);
        vcall<void>(p9, 0x30, vcall<void*>(at<void*>(sb, 0), 0x5c, id));
        vcall<void>(getPort(0xd), 0x30, buf);
    }

    if (!vcall<void*>(at<void*>(sb, 0), 0x5c, 8u)) return result;
    reinterpret_cast<CompBase::DebugBase*>(ptr(this, 0x13584))->start(nullptr);

    ImageBuf* snap = vcall<ImageBuf*>(at<void*>(sb, 0), 0x5c, 8u);
    const long long ll = vcall<long long>(at<void*>(sb, 0), 0x30);
    startStreamVideoSnapshot(buf, snap, ll);
    const long long ll2 = vcall<long long>(at<void*>(sb, 0), 0x30);
    setupMakerNoteForJpegEnc(buf, ll2);

    ImageBuf* r7 = vcall<ImageBuf*>(at<void*>(sb, 0), 0x5c, 8u);
    if (!r7 || vcall<int32_t>(r7, 0x98) > -1) {
        // 無影像或已完成：略過記錄
    } else {
        H4_LOG_LVL(0x200, 0xce8, 1, "ClearCache error. There is a risk of green image.");
    }
    vcall<void>(getPort(0xa), 0x30, r7);
    vcall<void>(getPort(0xe), 0x30, buf);
    return result;
}

}  // namespace excalibur
