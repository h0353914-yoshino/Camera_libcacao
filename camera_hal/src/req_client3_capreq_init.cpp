// ReqClient3::CapReq::init（原廠 0x466a4）：建立 CaptureReq，依 metadata 算出模式／trigger 並配置輸出 buffer
#include <stddef.h>
#include <stdint.h>

#include "camhal_log.h"
#include "excal_iface.h"
#include "req_client3.h"

extern "C" {
// 原廠 PAL 外部符號
void PAL_MemSet(void* p, int value, uint32_t size);
void* PAL_MemAllocEx(uint32_t heap, uint32_t size, const char* file, uint32_t line, uint32_t flags);

extern const uint8_t kStreamBufArrayVtbl[]
    __asm__("_ZTVN9excal_pal5ArrayIPN9camerahal10ReqClient39StreamBufEEE");
// 原廠 0x2c260：excal_pal::Array<StreamBuf*>::operator[](unsigned)
// （越界時 lifted 版會記錄錯誤並回傳 Array+0xc 的備用槽；原廠比較為 count >= index，疑似差一）
camerahal::ReqClient3::StreamBuf** capStreamBufAt(void* array, uint32_t index)
    __asm__("rc_2c260") __attribute__((visibility("hidden")));
// 原廠 0x2d870：PtrLockList<StreamBuf>::get(ListPos, cmp, userData, count, Array<StreamBuf*>*) const
void capStreamBufListGet(const void* list, uint32_t pos, void* cmp, void* userData, uint32_t count,
                         void* array) __asm__("rc_2d870") __attribute__((visibility("hidden")));
// 原廠 0x47548：excalibur::CaptureReq::CaptureReq()，回傳 this（lifted 版）
void* capCaptureReqCtor(void* self) __asm__("rc_47548") __attribute__((visibility("hidden")));
}  // extern "C"

#define CAPREQ_FILE "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp"
#define CAPREQ_ALLOC_FILE "vendor/semc/system/caladbolg/hal/../excalibur/core/excal_core.h"

// 原廠每個 log 站點：getLogger（物件槽位 0x1c）為空就印無前綴版；否則 isLogEnabled(1, 0) 為真時
// 才印帶 [模組][名稱 實例] 前綴的版本（呼叫 getModuleName／getLogName／getInstanceId）。
__attribute__((always_inline)) static inline excalibur::ILogger* capLogger(const void* self) {
    return static_cast<const excalibur::ObjectIface*>(self)->getLogger();
}
#define CAP_LOG(line, fmt, ...)                                                              \
    do {                                                                                     \
        if (!capLogger(this)) {                                                              \
            PAL_LogPrint(CAPREQ_FILE, line, 0x200, 1, fmt, ##__VA_ARGS__);                   \
        } else if (capLogger(this)->isLogEnabled(1u, 0)) {                                   \
            const void* tag_ = capLogger(this)->getModuleName(0);                            \
            const void* name_ = capLogger(this)->getLogName();                               \
            const uint32_t tid_ = capLogger(this)->getInstanceId();                          \
            PAL_LogPrint(CAPREQ_FILE, line, 0x200, 1, "[%-4.4s] [%-15.15s %03u] " fmt, tag_, \
                         name_, tid_, ##__VA_ARGS__);                                        \
        }                                                                                    \
    } while (0)

namespace camerahal {
namespace {

// excalibur::CaptureReq 的虛擬函式表：前 8 個槽位同 ObjectIface，0x58 為 setBuffer。
// 只有 destroyDeleting_（0x0c）與 setBuffer（0x58）會用到，其餘以占位槽補齊。
class __attribute__((packed)) CaptureReqIface : public excalibur::ObjectIface {
public:
    virtual void slot20() = 0;
    virtual void slot24() = 0;
    virtual void slot28() = 0;
    virtual void slot2c() = 0;
    virtual void slot30() = 0;
    virtual void slot34() = 0;
    virtual void slot38() = 0;
    virtual void slot3c() = 0;
    virtual void slot40() = 0;
    virtual void slot44() = 0;
    virtual void slot48() = 0;
    virtual void slot4c() = 0;
    virtual void slot50() = 0;
    virtual void slot54() = 0;
    virtual int setBuffer(uint32_t slot, excalibur::ImageBuf* buf) = 0;  // 0x58
};

// 原廠堆疊上的 excal_pal::Array<StreamBuf*>（sp+0x30，16 位元組）：解構內聯為釋放資料緩衝
struct StreamBufArray {
    const void* mVptr;  // +0x00
    uint32_t mCount;    // +0x04
    void* mData;        // +0x08
    uint8_t mPad[4];    // +0x0c

    StreamBufArray() : mVptr(kStreamBufArrayVtbl + 8), mCount(0), mData(nullptr) {
        PAL_MemSet(mPad, 0, sizeof(mPad));
    }
    ~StreamBufArray() {
        mVptr = kStreamBufArrayVtbl + 8;
        if (mData != nullptr) {
            PAL_MemFreeEx(mData, 0);
            mCount = 0;
            mData = nullptr;
        }
    }
};
static_assert(sizeof(StreamBufArray) == 0x10, "StreamBufArray 大小須為 0x10");

// mOutputBufs（0x14c）內部 PtrLockList 的元素個數位於 +0x90（即 CapReq+0x1dc）
constexpr size_t kOutputBufCountOff = 0x1dc;
static_assert(offsetof(ReqClient3::CapReq, mOutputBufs) + 0x90 == kOutputBufCountOff,
              "輸出 buffer 數量位移");

// ReqClient3::Stream::mType／StreamBuf 的欄位位移（Stream 的欄位為 private，這裡以位移讀取）
constexpr size_t kStreamTypeOff = 0x04;
constexpr uint32_t kStreamTypeYuv = 3;     // 檢查 normal snapshot 與 >3 YUV 的類型
constexpr uint32_t kCaptureIntentStill = 2;  // CaptureIntent == STILL_CAPTURE

}  // namespace

// 原廠 0x466a4（3472 位元組）。回傳 0 以上表示成功（原廠回傳最後一個 getter 的結果），
// 負值表示失敗（-102 記憶體不足、-103 參數無效，或 getter 的原始負值）。
int32_t ReqClient3::CapReq::initStock() {
    int32_t status;  // 原廠 r11
    // StreamBuf::mStream->mType（兩層指標，各偏移 +4）
    auto streamTypeOf = [](const StreamBuf* sb) {
        return ld<uint32_t>(sb->mStream, kStreamTypeOff);
    };
    {
        // 原廠堆疊預設值：controlMode=0、sceneMode=0、captureIntent=1（STILL_CAPTURE 前的預設）
        ControlMode controlMode = static_cast<ControlMode>(0);
        ControlSceneMode sceneMode = static_cast<ControlSceneMode>(0);
        ControlCaptureIntent intent = static_cast<ControlCaptureIntent>(1);

        if (ld<uint32_t>(this, kOutputBufCountOff) == 0) {
            CAP_LOG(337, "Error, Invalid argument.");
            status = -103;
            goto fail;
        }
        // 原廠疑點：建構子先於 NULL 判斷（PAL_MemAllocEx 失敗時建構子會寫入 NULL）
        mReq = capCaptureReqCtor(PAL_MemAllocEx(0, 0xf4a8, CAPREQ_ALLOC_FILE, 0x339, 0));
        if (mReq == nullptr) {
            CAP_LOG(344, "Error, No Memory.");
            status = -102;
            goto fail;
        }
        CaptureReqIface* const req = static_cast<CaptureReqIface*>(mReq);

        status = mMetadata->getControlMode(&controlMode);
        if (status <= -1) {
            CAP_LOG(351, "Getting ControlMode failed.");
            goto fail;
        }
        mControlMode = controlMode;

        status = mMetadata->getControlCaptureIntent(&intent);
        if (status <= -1) {
            CAP_LOG(362, "Getting ControlCaptureIntent failed.");
            goto fail;
        }

        // USE_SCENE_MODE（2）才讀 sceneMode
        if (controlMode == 2) {
            status = mMetadata->getControlSceneMode(&sceneMode);
            if (status <= -1) {
                CAP_LOG(370, "Getting ControlSceneMode failed.");
                goto fail;
            }
            mSceneMode = sceneMode;
        }

        // AE／AF／AWB 只在 controlMode ∈ {1, 2} 時讀取，否則全為 0
        ControlAeMode aeMode = static_cast<ControlAeMode>(0);
        ControlAfMode afMode = static_cast<ControlAfMode>(0);
        ControlAwbMode awbMode = static_cast<ControlAwbMode>(0);
        if (static_cast<uint32_t>(controlMode) - 1u <= 1u) {
            status = mMetadata->getControlAeMode(&aeMode);
            if (status <= -1) {
                CAP_LOG(387, "Getting ControlAeMode failed.");
                goto fail;
            }
            status = mMetadata->getControlAfMode(&afMode);
            if (status <= -1) {
                CAP_LOG(393, "Getting ControlAfMode failed.");
                goto fail;
            }
            status = mMetadata->getControlAwbMode(&awbMode);
            if (status <= -1) {
                CAP_LOG(399, "Getting ControlAwbMode failed.");
                goto fail;
            }

            // 場景模式（非 FACE_PRIORITY(1)）：用靜態 metadata 的覆寫表取代 AE／AF／AWB
            if (controlMode == 2 && sceneMode != 1) {
                ControlAvailableSceneModes available;
                ControlSceneModeOverrides overrides;
                status = mStaticMetadata->getControlAvailableSceneModes(&available);
                if (status <= -1) {
                    CAP_LOG(410, "Getting ControlAvailableSceneModes failed.");
                    goto fail;
                }
                status = mStaticMetadata->getControlSceneModeOverrides(&overrides);
                if (status <= -1) {
                    CAP_LOG(416, "Getting ControlSceneModeOverrides failed.");
                    goto fail;
                }
                // 原廠疑點：固定掃 20 筆，不看 available.count／overrides.count
                uint32_t k = 0;
                while (k < 20 &&
                       ld<uint32_t>(&available, offsetof(ControlAvailableSceneModes, entries) +
                                                        k * 4) != sceneMode) {
                    k++;
                }
                if (k == 20) {
                    CAP_LOG(430, "Unsupported override mode.");
                    status = -103;
                    goto fail;
                }
                // 覆寫表每筆 3 個 u32：AE、AWB、AF
                const uint8_t* entry = overrides.entries[k];
                aeMode = static_cast<ControlAeMode>(ld<uint32_t>(entry, 0));
                awbMode = static_cast<ControlAwbMode>(ld<uint32_t>(entry, 4));
                afMode = static_cast<ControlAfMode>(ld<uint32_t>(entry, 8));
            }
        }
        mFinalAeMode = aeMode;
        mFinalAfMode = afMode;
        mFinalAwbMode = awbMode;

        // AE precapture trigger：FinalAe 非 0 才讀，預設 0
        ControlAePrecaptureTrigger aeTrigger = static_cast<ControlAePrecaptureTrigger>(0);
        if (mFinalAeMode != 0) {
            status = mMetadata->getControlAePrecaptureTrigger(&aeTrigger);
            if (status < 0) {
                CAP_LOG(450, "Getting ControlAePrecaptureTrigger failed.");
                goto fail;
            }
        }
        mAeTrigger = aeTrigger;

        // AF trigger：FinalAf 非 0 才讀，預設 0
        ControlAfTrigger afTrigger = static_cast<ControlAfTrigger>(0);
        if (mFinalAfMode != 0) {
            status = mMetadata->getControlAfTrigger(&afTrigger);
            if (status < 0) {
                CAP_LOG(463, "Getting ControlAfTrigger failed.");
                goto fail;
            }
        }
        mAfTrigger = afTrigger;

        {
            // 取輸出 buffer 快照（全部複製進 Array）
            StreamBufArray bufs;
            capStreamBufListGet(mOutputBufs, 0, nullptr, nullptr, 0, &bufs);

            // 掃快照：有 YUV(3) 類型 buffer 且 intent == STILL_CAPTURE(2) 就是 normal snapshot
            bool hasBufs = false;
            if (bufs.mCount != 0) {
                uint32_t i = 0;
                do {
                    StreamBuf* sb = *capStreamBufAt(&bufs, i);
                    if (streamTypeOf(sb) == kStreamTypeYuv && intent == kCaptureIntentStill) {
                        mNormalSnapshot = 1;
                    }
                    i++;
                } while (i < bufs.mCount);
                hasBufs = bufs.mCount != 0;
            }

            if (hasBufs) {
                if (mNormalSnapshot != 0) {
                    // normal snapshot：類型 3 放槽 3，其餘依序放槽 0、1、2，第 4 個起報錯
                    uint32_t state = 0;
                    uint32_t i = 0;
                    do {
                        const uint32_t type = streamTypeOf(*capStreamBufAt(&bufs, i));
                        if (type == kStreamTypeYuv) {
                            req->setBuffer(3, (*capStreamBufAt(&bufs, i))->mImageBuf);
                        } else if (state == 2) {
                            req->setBuffer(2, (*capStreamBufAt(&bufs, i))->mImageBuf);
                            state = 3;
                        } else if (state == 1) {
                            req->setBuffer(1, (*capStreamBufAt(&bufs, i))->mImageBuf);
                            state = 2;
                        } else if (state == 0) {
                            req->setBuffer(0, (*capStreamBufAt(&bufs, i))->mImageBuf);
                            state = 1;
                        } else {
                            // 錯誤只記錄，不中止（原廠行為）
                            CAP_LOG(496, "More than 3 yuv request present for Frame Number:%d",
                                    mFrameNum);
                        }
                        i++;
                    } while (i < bufs.mCount);
                } else {
                    // 一般：槽位 = 類型 + 5，類型 >= 4 報錯並失敗
                    // 原廠每圈開頭檢查 status < 0（此處 status 必 >= 0，實際不會成立）
                    if (status < 0) {
                        CAP_LOG(532, "outBufs[%d] is invalid.", 0);
                        goto fail;
                    }
                    uint32_t i = 0;
                    do {
                        const uint32_t type = streamTypeOf(*capStreamBufAt(&bufs, i));
                        if (type >= 4) {
                            CAP_LOG(521, "Error, Invalid argument:%d.", i);
                            status = -103;
                            CAP_LOG(532, "outBufs[%d] is invalid.", i);
                            goto fail;
                        }
                        req->setBuffer(type + 5, (*capStreamBufAt(&bufs, i))->mImageBuf);
                        i++;
                    } while (i < bufs.mCount);
                }
            }
        }  // bufs 在這裡解構（成功與失敗路徑都先釋放快照）
        return status;
    }

fail:
    CAP_LOG(539, "init failed.");
    if (mReq != nullptr) {
        static_cast<CaptureReqIface*>(mReq)->destroyDeleting_();
    }
    mReq = nullptr;
    return status;
}

}  // namespace camerahal
