// CameraDevice::handleEvent：把 ReqClient3 送來的 Shutter／Error／Result 事件轉成 camera3 回呼
#include <hardware/camera3.h>
#include <unistd.h>

#include "camera_device.h"
#include "excal_iface.h"

extern "C" {
// excal_pal::Mutex 的 tryLock／unlock（原廠 libexcal_pal 的成員函式，這裡以同名符號呼叫）
int mutexTryLock(excal_pal::Mutex* mutex) __asm__("_ZN9excal_pal5Mutex7tryLockEv");
void mutexUnlock(excal_pal::Mutex* mutex) __asm__("_ZN9excal_pal5Mutex6unlockEv");
// libqdMetaData 的 setMetaData(private_handle_t*, DispParamType, void*)
int setMetaData(void* handle, uint32_t type, void* param);
void PAL_MemSet(void* p, int value, uint32_t size);

extern const uint8_t kStreamBufArrayVtbl[] __asm__(
        "_ZTVN9excal_pal5ArrayIPN9camerahal10ReqClient39StreamBufEEE");
// 原廠 0x2c260：excal_pal::Array<StreamBuf*>::operator[](unsigned)（與 Array<Stream*> 摺疊為同一位址）
camerahal::ReqClient3::StreamBuf** streamBufArrayAt(void* array, uint32_t index)
        __asm__("rc_2c260") __attribute__((visibility("hidden")));
// 原廠 0x2d870：PtrLockList<StreamBuf>::get(ListPos, cmp, userData, count, Array<StreamBuf*>*) const
void streamBufListGet(const void* list, uint32_t pos, void* cmp, void* userData, uint32_t count,
                      void* array) __asm__("rc_2d870") __attribute__((visibility("hidden")));
}

namespace camerahal {

namespace {

// 事件類型（CompEvtBase 虛擬函式槽位 0x44 的回傳值）
constexpr uint32_t kEvtError = 0xf;
constexpr uint32_t kEvtShutter = 0x10;
constexpr uint32_t kEvtResult = 0x11;
// 事件物件 +0xb4 持有訊息物件（ErrorMsg／ShutterMsg／ResultMsg）
constexpr size_t kEvtMsgOffset = 0xb4;
// tryLock 失敗時的重試次數與間隔（微秒）
constexpr uint32_t kLockRetry = 5;
constexpr uint32_t kLockSleepUs = 0x2710;

// excal_pal::Array<StreamBuf*>：解構內聯為釋放資料緩衝（與 camera_device_mid.cpp 的 StreamArray 同型）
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
static_assert(sizeof(StreamBufArray) == 0x10, "StreamBufArray 大小");

// ImageBuf::getDataSpace() 對應到 gralloc metadata 值的表（原廠 .rodata +0x11340，5 項）
const uint32_t kDataSpaceMap[5] = {1, 1, 0, 0, 2};

template <typename T>
T* eventMsg(excalibur::CompEvtBase* evt) {
    return *reinterpret_cast<T**>(reinterpret_cast<uint8_t*>(evt) + kEvtMsgOffset);
}

}  // namespace

// 原廠 0x2c374
void CameraDevice::handleEvent(excalibur::CompEvtBase* evt) {
    // 取鎖：最多嘗試 5 次，每次失敗睡 10ms；全部失敗就直接放棄（不解鎖）
    uint32_t tries = 0;
#pragma clang loop unroll(disable)
    do {
        if (mutexTryLock(&mMutex) != 0) goto locked;
        usleep(kLockSleepUs);
        ++tries;
    } while (tries < kLockRetry);
    return;

locked:
    if ((mState & ~1u) == 2) {
        const camera3_callback_ops* callbacks = mCallbacks;
        uint32_t type = vcall<uint32_t>(evt, 0x44);
        if (type == kEvtResult) {
            ReqClient3::ResultMsg* msg = eventMsg<ReqClient3::ResultMsg>(evt);
            camera3_capture_result_t result = {};
            result.frame_number = msg->getFrameNum();
            StreamBufArray bufs;
            camera_metadata_t* rawMeta = nullptr;
            if (msg->getMetadata() != nullptr) {
                msg->getMetadata()->getRawMetadata(&rawMeta);
            }
            result.result = rawMeta;

            uint32_t num = 0;
            camera3_stream_buffer_t* buffers = nullptr;
            if (msg->getOutputBufList() != nullptr) {
                streamBufListGet(msg->getOutputBufList(), 0, nullptr, nullptr, 0, &bufs);
                if (bufs.mCount != 0) {
                    num = bufs.mCount;
                    buffers = new camera3_stream_buffer_t[num];
                }
            }
            result.num_output_buffers = num;
            result.output_buffers = buffers;
            result.partial_result = (msg->hasOnlyOutputBufs() == 0) ? 1 : 0;

            if (buffers != nullptr && bufs.mCount != 0) {
                uint32_t i = 0;
                camera3_stream_buffer_t* out = buffers;
                do {
                    auto buf = [&]() { return *streamBufArrayAt(&bufs, i); };
                    out->stream = static_cast<camera3_stream_t*>(buf()->getStream()->getUserData());
                    out->buffer = static_cast<buffer_handle_t*>(buf()->getUserData());
                    out->status = (buf()->getStatus() == 1) ? 1 : 0;
                    if (buf()->getAcquireFence() < 0) {
                        out->acquire_fence = buf()->getAcquireFence();
                        out->release_fence = buf()->getReleaseFence();
                    } else {
                        out->acquire_fence = -1;
                        out->release_fence = buf()->getAcquireFence();
                    }
                    if (buf()->getStatus() == 0 &&
                        static_cast<uint32_t>(buf()->getStream()->getStreamType()) == 3) {
                        addJpegFooter(buf()->getImageBuf());
                    }
                    if (mFlag154 != 0) {
                        long long timestamp = msg->getTimestamp();
                        setMetaData(const_cast<native_handle_t*>(*out->buffer), 1, &timestamp);
                    }
                    uint32_t space = buf()->getImageBuf()->getDataSpace();
                    uint32_t value = (space <= 4) ? kDataSpaceMap[space] : 0;
                    setMetaData(const_cast<native_handle_t*>(*out->buffer), 0x200, &value);
                    ++i;
                    ++out;
                } while (i < bufs.mCount);
            }
            mutexUnlock(&mMutex);
            callbacks->process_capture_result(callbacks, &result);
            if (buffers != nullptr) delete[] buffers;
            return;
        }
        if (type == kEvtShutter) {
            ReqClient3::ShutterMsg* msg = eventMsg<ReqClient3::ShutterMsg>(evt);
            camera3_notify_msg_t notify = {};
            notify.type = CAMERA3_MSG_SHUTTER;
            notify.message.shutter.frame_number = msg->getFrameNum();
            notify.message.shutter.timestamp = static_cast<uint64_t>(msg->getTimestamp());
            mutexUnlock(&mMutex);
            callbacks->notify(callbacks, &notify);
            return;
        }
        if (type == kEvtError) {
            ReqClient3::ErrorMsg* msg = eventMsg<ReqClient3::ErrorMsg>(evt);
            if (static_cast<uint32_t>(msg->getType()) == 0) mState = 4;
            camera3_notify_msg_t notify = {};
            notify.type = CAMERA3_MSG_ERROR;
            notify.message.error.frame_number = msg->getFrameNum();
            camera3_stream_t* stream = nullptr;
            if (msg->getStream() != nullptr) {
                stream = static_cast<camera3_stream_t*>(msg->getStream()->getUserData());
            }
            notify.message.error.error_stream = stream;
            // ErrorType 1～3 對應 camera3 錯誤碼 2～4（REQUEST／RESULT／BUFFER），其餘為 DEVICE
            uint32_t errType = static_cast<uint32_t>(msg->getType());
            notify.message.error.error_code =
                    (errType - 1 < 3u) ? static_cast<int>(errType + 1) : CAMERA3_MSG_ERROR_DEVICE;
            mutexUnlock(&mMutex);
            callbacks->notify(callbacks, &notify);
            return;
        }
    }
    mutexUnlock(&mMutex);
}

}  // namespace camerahal
