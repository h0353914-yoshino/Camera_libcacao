// ReqCtrl::processPostOutputStreamPreview：後處理預覽輸出（依 SyncBaseBuf 的旗標與擷取同步狀態分派）。
#include "req_h4_list.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace excalibur {

int32_t ReqCtrl::processPostOutputStreamPreview(unsigned int port) {
    ImageBuf* buf = excalibur::asPort(getPort(port))->getBuffer(1);
    if (!buf) return -102;  // kErrNoBuf
    if (rcf(this)->previewPaused) return 0;
    if (!rcf(this)->isSameAspectAllStream || rcf(this)->isRotationNeededForBaseStream) return execActionForCapSync(buf);

    void* sb = h4PtrLockListGet(&rcf(this)->baseBufList, 0,
                                reinterpret_cast<uint8_t (*)(void*, void*)>(&ReqCtrl::matchBaseBuffer), buf);
    if (!sb) return -104;
    if (!at<void*>(sb, 0xc)) {
        at<uint8_t>(sb, 8) = 1;
        tryCompletionForBaseBuffer();
        return 0;
    }
    int32_t result = excalibur::asPort(getPort(port))->lockBuffer(buf, reinterpret_cast<uint32_t>(at<void*>(sb, 0xc)));
    if (result < 0) return result;

    // 串流預覽（this+0x5120）
    if (excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(rcf(this)->unk_5120)) {
        const uint32_t id = rcf(this)->unk_5120;
        ImageBuf* out = excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(id);
        const long long ll = excalibur::asReq(at<void*>(sb, 0))->getId();
        startStreamPreviewCallback(buf, out, ll);
        void* p8 = getPort(8);
        excalibur::asPort(p8)->returnBuffer(excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(id));
        excalibur::asPort(getPort(0xc))->returnBuffer(buf);
    }

    // 串流影片（this+0x513c）
    if (excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(rcf(this)->unk_513c)) {
        const uint32_t id = rcf(this)->unk_513c;
        ImageBuf* out = excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(id);
        const long long ll = excalibur::asReq(at<void*>(sb, 0))->getId();
        startStreamVideo(buf, out, ll);
        void* p9 = getPort(9);
        excalibur::asPort(p9)->returnBuffer(excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(id));
        excalibur::asPort(getPort(0xd))->returnBuffer(buf);
    }

    if (!excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(8u)) return result;
    reinterpret_cast<CompBase::DebugBase*>(&rcf(this)->debugRaw)->start(nullptr);

    ImageBuf* snap = excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(8u);
    const long long ll = excalibur::asReq(at<void*>(sb, 0))->getId();
    startStreamVideoSnapshot(buf, snap, ll);
    const long long ll2 = excalibur::asReq(at<void*>(sb, 0))->getId();
    setupMakerNoteForJpegEnc(buf, ll2);

    ImageBuf* r7 = excalibur::asCaptureReq(at<void*>(sb, 0))->getBuffer(8u);
    if (!r7 || r7->clearCache() > -1) {
        // 無影像或已完成：略過記錄
    } else {
        H4_LOG_LVL(0x200, 0xce8, 1, "ClearCache error. There is a risk of green image.");
    }
    excalibur::asPort(getPort(0xa))->returnBuffer(r7);
    excalibur::asPort(getPort(0xe))->returnBuffer(buf);
    return result;
}

}  // namespace excalibur
