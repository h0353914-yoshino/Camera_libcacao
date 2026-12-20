// CameraDevice::processRequest：驗證 framework 的捕捉請求，建立 CapReq 並交給 ReqClient3 處理
#include <new>

#include "camera_device.h"
#include "camhal_log.h"
#include "excal_iface.h"

extern "C" {
// 原廠 vtable（符號名與 lifted/lifted_data.S 的 GOT 替身 rc_got_73354／73358 一致）
extern const uint8_t kPtrListStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal7PtrListIN9camerahal10ReqClient39StreamBufEEE");
extern const uint8_t kPtrLockListDelStreamBufVtbl[]
    __asm__("_ZTVN9excal_pal14PtrLockListDelIN9camerahal10ReqClient39StreamBufEEE");

// 原廠 excal_pal::Mutex 的建構子（以符號綁定）
void reqMutexC1(void* self) __asm__("_ZN9excal_pal5MutexC1Ev");
// 原廠 PtrLockList<StreamBuf>::removeAll（0x1fd78）與 ~PtrLockList<StreamBuf>（0x2d4a8），目前仍由 lifted 提供
void reqListRemoveAll(void* list) __asm__("rc_1fd78") __attribute__((visibility("hidden")));
void reqListDestroy(void* list) __asm__("rc_2d4a8") __attribute__((visibility("hidden")));
// 原廠 CapReq 的建構子（lifted 版）。原廠在配置後無條件呼叫，之後才檢查指標是否為 null。
void reqCapReqC1(void* self, uint32_t frameNum, uint8_t settingUpdated,
                 camerahal::CameraMetadata* staticMeta, camerahal::CameraMetadata* meta,
                 void* inputs, void* outputs)
    __asm__("_ZN9camerahal10ReqClient36CapReqC1EjhPNS_14CameraMetadataES3_"
            "PN9excal_pal14PtrLockListDelINS0_9StreamBufEEES8_");
// 原廠 PAL 記憶體配置（與 lifted/lifted_decl.h 的 PAL_MemAllocEx 為同一符號）
void* PAL_MemAllocEx(uint32_t heap, uint32_t size, const char* file, uint32_t line,
                     uint32_t flags) __asm__("PAL_MemAllocEx");
}  // extern "C"

namespace camerahal {
namespace {

#define CD_FILE "vendor/semc/system/caladbolg/hal/hal3/camera_device.cpp"
#define CAPREQ_FILE "vendor/semc/system/caladbolg/hal/../excalibur/core/excal_core.h"
#define E(line, fmt, ...) CAMHAL_LOGE(CD_FILE, line, fmt, ##__VA_ARGS__)

static_assert(offsetof(camera3_capture_request, frame_number) == 0x0, "frame_number");
static_assert(offsetof(camera3_capture_request, settings) == 0x4, "settings");
static_assert(offsetof(camera3_capture_request, input_buffer) == 0x8, "input_buffer");
static_assert(offsetof(camera3_capture_request, num_output_buffers) == 0xc, "num_output_buffers");
static_assert(offsetof(camera3_capture_request, output_buffers) == 0x10, "output_buffers");
static_assert(sizeof(camera3_stream_buffer) == 0x14, "camera3_stream_buffer 大小（陣列步長 0x14）");
static_assert(offsetof(camera3_stream, priv) == 0x18, "camera3_stream::priv");
static_assert(sizeof(ReqClient3::CapReq) == 0x210, "ReqClient3::CapReq 大小（PAL_MemAllocEx 0x210）");

// 堆疊上的 PtrLockListDel<StreamBuf>（0x9c 位元組，佈局與 CameraDevice::StreamList 相同）
struct StreamBufList {
    const void* mVptr;      // +0x00：vptr（解構時設為 PtrLockListDel 的虛擬函式表）
    uint8_t mLock[0x88];    // +0x04：excal_pal::Mutex
    const void* mListVptr;  // +0x8c：PtrList 的虛擬函式表
    uint32_t mHead;         // +0x90
    uint32_t mCount;        // +0x94
    uint32_t mTail;         // +0x98
};
static_assert(sizeof(StreamBufList) == 0x9c, "StreamBufList 大小");

// 原廠的建構順序：Mutex、PtrList 欄位清零，最後設定 PtrLockListDel 的 vptr
void initStreamBufList(StreamBufList* list) {
    reqMutexC1(list->mLock);
    list->mListVptr = kPtrListStreamBufVtbl + 8;
    list->mHead = 0;
    list->mCount = 0;
    list->mTail = 0;
    list->mVptr = kPtrLockListDelStreamBufVtbl + 8;
}

// 原廠的解構順序：vptr 設為 PtrLockListDel、removeAll、再解構 PtrLockList
void destroyStreamBufList(StreamBufList* list) {
    list->mVptr = kPtrLockListDelStreamBufVtbl + 8;
    reqListRemoveAll(list);
    reqListDestroy(list);
}

// 原廠以 CapReq 的 vtable 槽位 3（+0xc）釋放物件（推測為 deleting destructor，未確認其內容）
void destroyCapReq(ReqClient3::CapReq* req) {
    void* const* vtbl = *reinterpret_cast<void* const* const*>(req);
    reinterpret_cast<void (*)(void*)>(vtbl[3])(req);
}

// PAL 錯誤碼轉成 errno 風格：-102 → -12、-103 → -22，其餘 → -19
int32_t mapRequestError(int32_t err) {
    if (err == -102) return -12;
    if (err == -103) return -22;
    return -19;
}

}  // namespace

// 原廠 0x2582c：驗證狀態與請求，建立 CapReq 後交給 ReqClient3::processRequest；成功時更新最後一次的 settings
int32_t CameraDevice::processRequest(const camera3_capture_request* request) {
    StreamBufList inputBufs;   // 原廠堆疊 sp+0xb4（input buffer 清單）
    StreamBufList outputBufs;  // 原廠堆疊 sp+0x18（output buffer 清單）
    initStreamBufList(&inputBufs);
    initStreamBufList(&outputBufs);

    CameraMetadata* settings = nullptr;  // 原廠 r6：本次請求的 metadata（成功時交給 CapReq）
    CameraMetadata* clone = nullptr;     // 原廠 r5：settings 的複本（成功時存為最後一次的 settings）
    uint8_t settingUpdated = 0;          // 原廠堆疊 sp+0x14：本次是否有新的 settings
    int32_t ret = 0;

    if (mState != 3) {
        if (mState != 4) {
            E(3167, "State is invalid: %d.", mState);
            ret = -38;
        } else {
            E(3164, "State error.");
            ret = -19;
        }
        goto finish;
    }
    if (!validateCaptureReq(request)) {
        E(3173, "validateCaptureReq failed.");
        ret = -22;
        goto finish;
    }

    if (request->settings == nullptr) {
        // 沒有 settings：沿用最後一次的 settings 複本
        settings = reinterpret_cast<CameraMetadata*>(mObj13c)->clone();
        if (settings == nullptr) {
            E(3203, "clone last setting is failed.");
            ret = -12;
            goto finish;
        }
        settingUpdated = 0;
    } else {
        void* mem = ::operator new(0xcae0);
        settings = new (mem) CameraMetadata(request->settings);
        if (!settings->isValid()) {
            E(3186, "pSetting Invalid.");
            ret = -14;
            goto cleanupSettings;
        }
        if (!validateCaptureSettings(settings)) {
            E(3189, "Invalid settings for capture. Device:%d Frame Number:%d", mCameraId,
              request->frame_number);
            ret = -22;
            goto cleanupSettings;
        }
        clone = settings->clone();
        if (clone == nullptr) {
            E(3196, "Create CameraMetadata is failed.");
            ret = -12;
            goto cleanupSettings;
        }
        settingUpdated = 1;
    }

    // 輸入 buffer：只有一個，且其串流必須已經設定（priv 非空）
    if (request->input_buffer != nullptr) {
        if (request->input_buffer->stream->priv == nullptr) {
            E(3216, "Input buffer Invalid.");
            ret = -22;
            goto cleanupSettings;
        }
        ret = createStreamBuf(request->input_buffer,
                              reinterpret_cast<excal_pal::PtrLockListDel<ReqClient3::StreamBuf>*>(
                                      &inputBufs));
        if (ret <= -1) {
            E(3213, "createStreamBuf(input) failed.");
            goto cleanupSettings;
        }
    }

    // 輸出 buffer：逐一建立；單一失敗只記錄，但最後一次的結果若為負數就直接回傳
    if (request->num_output_buffers != 0) {
        for (uint32_t i = 0; i < request->num_output_buffers; i++) {
            const camera3_stream_buffer* out = &request->output_buffers[i];
            if (out->stream->priv == nullptr) {
                E(3229, "Output buffer:%d Invalid.", i);
                ret = -22;
                goto cleanupSettings;
            }
            ret = createStreamBuf(out, reinterpret_cast<excal_pal::PtrLockListDel<
                                               ReqClient3::StreamBuf>*>(&outputBufs));
            if (ret <= -1) {
                E(3226, "createStreamBuf(output) failed.");
            }
        }
        if (ret < 0) goto cleanupSettings;
    }

    {
        // 建立 CapReq（原廠先配置 0x210 位元組，無條件呼叫建構子，之後才檢查是否為 null）
        void* mem = PAL_MemAllocEx(0, 0x210, CAPREQ_FILE, 825, 0);
        ReqClient3::CapReq* req = static_cast<ReqClient3::CapReq*>(mem);
        reqCapReqC1(mem, request->frame_number, settingUpdated,
                    reinterpret_cast<CameraMetadata*>(mObj138), settings,
                    &inputBufs, &outputBufs);
        if (req == nullptr) {
            E(3247, "Create CapReq is failed.");
            ret = -12;
            goto cleanupSettings;
        }
        if (!req->isValid()) {
            E(3250, "CapReq Invalid.");
            destroyCapReq(req);
            ret = -14;
            goto cleanupSettings;
        }

        ret = mReqClient->processRequest(req);
        if (ret != 0) {
            ret = mapRequestError(ret);
            E(3259, "processRequest failed.");
            goto cleanupSettings;
        }
    }

    // 成功：settings 的所有權轉給 CapReq；舊的最後一次 settings 刪除，改存本次的複本
    if (clone != nullptr) {
        CameraMetadata* old = reinterpret_cast<CameraMetadata*>(mObj13c);
        if (old != nullptr) delete old;
        mObj13c = clone;
    }
    ret = 0;
    goto finish;

cleanupSettings:
    // 失敗路徑：刪除本次的 settings 與其複本（clone 可能為 null）
    if (settings != nullptr) delete settings;
    if (clone != nullptr) delete clone;

finish:
    destroyStreamBufList(&outputBufs);
    destroyStreamBufList(&inputBufs);
    return ret;
}

}  // namespace camerahal
