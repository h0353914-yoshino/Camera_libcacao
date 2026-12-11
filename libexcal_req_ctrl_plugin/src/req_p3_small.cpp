// ReqCtrl 的小型函式（比對、同步狀態、完成要求、AutoLock、工廠等）。
#include "req_p3_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace excalibur {

uint8_t ReqCtrl::matchCapRequest(ReqBase* req, void*) { return req->getType() == 3; }
uint8_t ReqCtrl::matchNonCapRequest(ReqBase* req, void*) { return req->getType() != 3; }

uint8_t ReqCtrl::matchSyncBaseCapSnapshot(SyncBaseCap* sync, void*) {
    void* req = at<void*>(sync, 4);
    return req ? excalibur::asCaptureReq(req)->hasSnapshotBuffers() : 0;
}
uint8_t ReqCtrl::matchSyncPostCapStreaming(SyncPostCap* sync, void*) {
    void* req = at<void*>(sync, 4);
    return req ? excalibur::asCaptureReq(req)->hasStreamingBuffers() : 0;
}
uint8_t ReqCtrl::matchSyncBaseCapStreaming(SyncBaseCap* sync, void*) {
    void* req = at<void*>(sync, 4);
    return req ? excalibur::asCaptureReq(req)->hasStreamingBuffers() : 0;
}

namespace {
struct RawEntry { uint32_t state; void* buf; uint32_t pad; };

inline uint8_t completeEntry(void* sync, uint32_t off, void* buf) {
    RawEntry* e = reinterpret_cast<RawEntry*>(ptr(sync, off));
    for (uint32_t i = 0; i < 10; ++i, ++e) {
        if (e->state == 1 && e->buf == buf) {
            if (excalibur::asCaptureReq(at<void*>(sync, 4))->getTimestamp() == excalibur::asImageBuf(buf)->getTimestamp()) {
                e->state = 0;
                return 1;
            }
        }
    }
    return 0;
}
}  // namespace

uint8_t ReqCtrl::completeRaw(SyncPostCap* sync, void* buf) { return completeEntry(sync, 0x88, buf); }
uint8_t ReqCtrl::completeSubRaw(SyncPostCap* sync, void* buf) { return completeEntry(sync, 0x104, buf); }

uint8_t ReqCtrl::matchObsoleteReqIdTestPattern(TestPatternData* data, void* ctx) {
    return ctx != nullptr && at<int64_t>(data, 0) < at<int64_t>(ctx, 0);
}
uint8_t ReqCtrl::matchObsoleteReqIdBlackLevel(BlackLevelData* data, void* ctx) {
    return ctx != nullptr && at<int64_t>(data, 0) < at<int64_t>(ctx, 0);
}

// 同步表：每個 SyncId 0x74 位元組，內含 4 個元件（各 0x1c）
uint8_t ReqCtrl::checkSyncComplete(SyncId id) {
    const uint8_t* p = ptr(this, static_cast<uint32_t>(id) * 0x74 + 0x4ef8);
    for (uint32_t i = 0; i < 4; ++i, p += 0x1c) {
        if (at<uint32_t>(p, 0) != 0 && *reinterpret_cast<const uint32_t*>(p - 0xc) != 3) return 0;
    }
    return 1;
}
uint8_t ReqCtrl::checkSyncIdle(SyncId id) {
    const uint8_t* p = ptr(this, static_cast<uint32_t>(id) * 0x74 + 0x4ef8);
    for (uint32_t i = 0; i < 4; ++i, p += 0x1c) {
        if (at<uint32_t>(p, 0) != 0 && *reinterpret_cast<const uint32_t*>(p - 0xc) != 0) return 0;
    }
    return 1;
}
int32_t ReqCtrl::getSyncResult(SyncId id) {
    const uint8_t* p = ptr(this, static_cast<uint32_t>(id) * 0x74 + 0x4ee8);
    int32_t result = 0;
    for (uint32_t i = 0; i < 4; ++i, p += 0x1c) {
        const int32_t v = at<int32_t>(p, 0);
        if (v < 0) {
            if (v != -108) return -111;
            result = -108;
        }
    }
    return result;
}

uint8_t ReqCtrl::isVideo4kRecording() {
    return at<uint8_t>(this, 0x4e88) != 0 && rcf(this)->unk_4ed0 == 2 && rcf(this)->prepVideoWidth != 0 &&
           rcf(this)->prepVideoHeight != 0;
}

int32_t ReqCtrl::completeRunningRequest(ReqBase* req, PAL_Err_t err) {
    if (req == nullptr) return -104;
    int32_t result = 0;
    const int type = req->getType();
    if (type == 2) {
        stopSnapshotInternal();
        uint32_t t = req->getType();
        cancelSync(static_cast<SyncId>(t < 3 ? t : 4), static_cast<SyncCompId>(2), 1);
    } else if (type == 1) {
        stopAutoLockInternal();
    } else if (type == 0) {
        stopStreamingInternal();
    } else {
        result = -103;
    }
    if (req->getType() == 0 && rcf(this)->unk_1356c != 0) {
        rcf(this)->unk_1356d = 1;
    } else {
        notifyResultEvt(err, req);
    }
    return result;
}

int32_t ReqCtrl::completeCapRequest(CaptureReq* req, PAL_Err_t err) {
    if (req == nullptr) return -101;
    void* snapshot = req->getBuffer(3);
    notifyCaptureResultEvt(err, req);
    if (snapshot != nullptr) stopSnapshotInternal();
    return 0;
}

int32_t ReqCtrl::execActionForSnapshot(ImageBuf*, CaptureReq* req) { return startSnapshotInternal(req); }

int32_t ReqCtrl::unregisterBuffersForSnapshot() {
    void* bm = rcf(this)->bufMgr;
    excalibur::asBufMgr(bm)->freeBuffers(this->getBufId(0xe));
    bm = rcf(this)->bufMgr;
    excalibur::asBufMgr(bm)->freeBuffers(this->getBufId(0xf));
    bm = rcf(this)->bufMgr;
    excalibur::asBufMgr(bm)->freeBuffers(this->getBufId(0x10));
    bm = rcf(this)->bufMgr;
    return excalibur::asBufMgr(bm)->freeBuffers(this->getBufId(0xd));
}

int32_t ReqCtrl::prepareAutoLockInternal(AutoLockReq* req) {
    REQ_LOGD(this, 0x1249, "[AutoLock] prepare: id = %lld", req->getId());
    int32_t r = setConfigInternal(req);
    if (r >= 0) {
        const long long id = req->getId();
        at<long long>(rcf(this)->unk_4fa8, 0xb0) = id;
        r = requestSync(static_cast<SyncId>(1), static_cast<SyncCompId>(2));
        if (r >= 0) return r;
    }
    stopAutoLockInternal();
    return r;
}

void ReqCtrl::stopAutoLockInternal() {
    REQ_LOGD(this, 0x1264, "[AutoLock] stop");
    cancelSync(static_cast<SyncId>(1), static_cast<SyncCompId>(2), 1);
    uint32_t type = 2;
    auto* list = reinterpret_cast<excal_pal::PtrLockList<SyncPostCap>*>(&rcf(this)->reqPtrList);
    auto match = reinterpret_cast<uint8_t (*)(SyncPostCap*, void*)>(&ReqCtrl::matchReqType);
    if (list->get(static_cast<excal_pal::ListPos>(0), match, &type) == nullptr) stopSnapshotForSnapshotCtrl();
}

}  // namespace excalibur
