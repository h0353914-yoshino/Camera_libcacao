// ReqCtrl::startBaseInternal（原廠 0x17040）：設定串流基本緩衝區並啟動。
#include "req_p2_items.h"
#include "req_p2_list.h"
#include "req_skel.h"

using namespace req_p2;

IMPORT void ReqCtrl_stopBaseInternal(void*) SYM("_ZN9excalibur7ReqCtrl16stopBaseInternalEv");
IMPORT void ReqCtrl_freeIMBuffers(void*) SYM("_ZN9excalibur7ReqCtrl13freeIMBuffersEv");
// 設定物件的本地建構子（定義於 req_skel_*）
REQFN uint32_t req_local_000189f0(uint32_t);
REQFN uint32_t req_local_0001d258(uint32_t);
REQFN uint32_t req_local_0001d294(uint32_t);
REQFN uint32_t req_local_0001d2d8(uint32_t);

namespace {

// 向 +0x768 元件套用設定（vtable 0xac，時間戳 -1）後解構
__attribute__((always_inline)) inline int32_t applyToStreamCtrl(void* self, uint8_t* cfg) {
    const int32_t err = vc<int32_t>(obj(self, 0x768), 0xac, cfg, static_cast<int64_t>(-1));
    ObjectBase_dtor(cfg);
    return err;
}

// 取得一組緩衝區（hal vtable 0xbc），逐一交給指定元件（vtable 0x54）
__attribute__((always_inline)) inline int32_t sendBuffers(void* self, Array* arr, uint32_t index, uint32_t comp, uint32_t port) {
    arrayInit(arr, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE);
    void* hal = obj(self, 0x770);
    auto get = reinterpret_cast<int32_t (*)(void*, uint32_t, Array*)>((*static_cast<void***>(hal))[0xbc / 4]);
    const uint32_t id = vc<uint32_t>(self, 0xf8, index);
    int32_t err = get(hal, id, arr);
    if (err >= 0 && arr->size) {
        uint32_t i = 0;
        do {
            void* target = reinterpret_cast<void*>(*arrayAt(reinterpret_cast<Array*>(ptr(self, 0x7a4)), comp));
            auto send = reinterpret_cast<int32_t (*)(void*, uint32_t, uint32_t)>((*static_cast<void***>(target))[0x54 / 4]);
            err = send(target, port, *arrayAt(arr, i));
            if (err < 0) break;
        } while (++i < arr->size);
    }
    arrayDestroy(arr, _ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE);
    return err;
}

__attribute__((always_inline)) inline int32_t applyStreamConfig(void* self, uint8_t* cfg) {
    req_local_000189f0(reinterpret_cast<uint32_t>(cfg));
    __builtin_memcpy(cfg + 0xa4, ptr(self, 0x4b3c), 16);
    __builtin_memcpy(cfg + 0xb8, ptr(self, 0x4af4), 8);
    if (u32(cfg, 0xa4) - 9 <= 1) {
        const uint32_t value = u32(self, 0x4b58);
        u32(cfg, 0xc4) = value;
        u32(cfg, 0xc8) = static_cast<uint32_t>(static_cast<float>(value) / at<float>(self, 0x7f9c) + -1.0f);
    }
    void* comp = reinterpret_cast<void*>(*arrayAt(reinterpret_cast<Array*>(ptr(self, 0x7a4)), 3));
    const int32_t err = CompBase_setConfig(comp, cfg);
    ObjectBase_dtor(cfg);
    return err;
}

__attribute__((always_inline)) inline int32_t startSteps(void* self, uint8_t* buf, uint32_t restart) {
    req_local_0001d258(reinterpret_cast<uint32_t>(buf));
    int32_t err = applyToStreamCtrl(self, buf);
    if (err < 0) return err;
    req_local_0001d294(reinterpret_cast<uint32_t>(buf));
    err = applyToStreamCtrl(self, buf);
    if (err < 0) return err;
    Array* arr = reinterpret_cast<Array*>(buf);
    err = sendBuffers(self, arr, 0, 3, 0x16);
    if (err < 0) return err;
    if (u8(self, 0x4b6c) == 0) {
        err = sendBuffers(self, arr, 1, 3, 0x17);
        if (err < 0) return err;
    }
    if (u32(self, 0x4aa0)) {
        err = sendBuffers(self, arr, 2, 7, 3);
        if (err < 0) return err;
    }
    err = applyStreamConfig(self, buf);
    if (err < 0) return err;
    err = ReqCtrl_requestSync(self, 0, 3);
    if (err < 0) return err;
    req_local_0001d2d8(reinterpret_cast<uint32_t>(buf));
    u8(buf, 0xa4) = 1;
    vc<int32_t>(obj(self, 0x768), 0xac, buf, static_cast<int64_t>(-1));
    ObjectBase_dtor(buf);
    if (restart) {
        const int32_t again = applyStreamConfig(self, buf);
        return again;
    }
    return err;
}

}  // namespace

EXPORT int32_t ReqCtrl_startBaseInternal_(void* self, uint32_t restart) SYM("_ZN9excalibur7ReqCtrl17startBaseInternalEh");
int32_t ReqCtrl_startBaseInternal_(void* self, uint32_t restart) {
    RLOG(self, 0xfb7, 1, 0x40, "[Streaming] start  mCurState=%d", u32(self, 0x9a8));
    alignas(8) uint8_t buf[0x204];
    const int32_t err = startSteps(self, buf, restart);
    if (err < 0) {
        ReqCtrl_stopBaseInternal(self);
        ReqCtrl_freeIMBuffers(self);
    }
    return err;
}
