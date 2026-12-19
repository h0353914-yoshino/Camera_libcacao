// CameraDevice 的生命週期成員：建構、解構、initialize、close 與 validateCaptureReq
#include <new>

#include "camera_device.h"
#include "excal_iface.h"

// 虛擬函式表與 PtrLockListDel<Stream> 的相關資料表由 lifted_data.S 提供（符號名稱與原廠相同）
extern "C" {
extern const uint8_t kCameraDeviceVtbl[] __asm__("_ZTVN9camerahal12CameraDeviceE");
extern const uint8_t kStreamListVtbl[] __asm__(
        "_ZTVN9excal_pal11PtrLockListIN9camerahal10ReqClient36StreamEEE");
extern const uint8_t kStreamListDelVtbl[] __asm__(
        "_ZTVN9excal_pal14PtrLockListDelIN9camerahal10ReqClient36StreamEEE");
extern const uint8_t kPtrListVtbl[] __asm__(
        "_ZTVN9excal_pal7PtrListIN9camerahal10ReqClient36StreamEEE");

// 原廠 PtrLockList<Stream>::removeAll（0x1fd78）與 ~PtrLockList<Stream>（0x2d1c0），目前仍由 lifted 提供
void removeAllStreams(void* list) __asm__("rc_1fd78") __attribute__((visibility("hidden")));
void destroyStreamList(void* list) __asm__("rc_2d1c0") __attribute__((visibility("hidden")));

// 刪除式解構子 D0：vtable 槽位 0x8 引用此符號（本類別未宣告 virtual，故不會自動產生）
void deleteCameraDevice(camerahal::CameraDevice* self) __asm__("_ZN9camerahal12CameraDeviceD0Ev");
}

namespace excalibur {
// CompMgr、System 為原廠 libexcal 的靜態成員，mangled 名稱與下列宣告相同
class CompMgr {
public:
    static int32_t deleteInstance(CompBase* comp);
};
class System {
public:
    static int32_t stop(void* handle);
    static int32_t deinit();
};
}  // namespace excalibur

namespace camerahal {

#define CD_FILE "vendor/semc/system/caladbolg/hal/hal3/camera_device.cpp"
#define E(line, fmt, ...) CAMHAL_LOGE(CD_FILE, line, fmt, ##__VA_ARGS__)

CameraDevice::CameraDevice(uint32_t cameraId)
    : mVptr(kCameraDeviceVtbl + 8), mState(0), mReqClient(nullptr), mCameraId(cameraId) {
    // PtrLockListDel<Stream>：先寫 PtrLockList 的 vptr，建構 Mutex 與 PtrList，最後改成 Del 的 vptr
    mStreams.mVptr = kStreamListVtbl + 8;
    new (mStreams.mLock) excal_pal::Mutex();
    mStreams.mHead = 0;
    mStreams.mListVptr = kPtrListVtbl + 8;
    mStreams.mCount = 0;
    mStreams.mTail = 0;
    mStreams.mVptr = kStreamListDelVtbl + 8;
    mCallbacks = nullptr;
    mObj138 = nullptr;
    mObj13c = nullptr;
    mMaxBufDepth = 0;
    mField144 = 0;
    mField148 = 0;
    mField14c = 0;
    mSystemHandle = nullptr;
    mFlag154 = 0;
}

CameraDevice::~CameraDevice() {
    mVptr = kCameraDeviceVtbl + 8;
    if (mObj138 != nullptr) vcall<void>(mObj138, 0x4);
    mStreams.mVptr = kStreamListDelVtbl + 8;
    removeAllStreams(&mStreams);
    destroyStreamList(&mStreams);
    // mMutex 的解構由編譯器於此後自動執行
}

}  // namespace camerahal

extern "C" void deleteCameraDevice(camerahal::CameraDevice* self) {
    self->~CameraDevice();
    ::operator delete(self);
}

namespace camerahal {

int32_t CameraDevice::initialize(const camera3_callback_ops* callbacks) {
    excal_pal::AutoLock lock(mMutex);
    int32_t ret;
    if (mState == 1) {
        if (callbacks == nullptr) {
            E(1164, "Invalid argument.");
            ret = -22;  // -EINVAL
        } else {
            mState = 2;
            mCallbacks = callbacks;
            ret = 0;
        }
    } else if (mState == 4) {
        E(1155, "State error.");
        ret = -19;  // -ENODEV
    } else {
        E(1158, "State is invalid: %d.", mState);
        ret = -38;  // -ENOSYS
    }
    return ret;
}

void CameraDevice::close() {
    excal_pal::AutoLock lock(mMutex);
    if (mState == 0) {
        E(1125, "State error.");
        return;
    }
    mReqClient->flush();
    mReqClient->configureStreams(nullptr, static_cast<excalibur::OperationMode>(0));
    excalibur::System::stop(mSystemHandle);
    mSystemHandle = nullptr;
    // 原廠每次都重新讀取 mReqClient，故不使用區域變數暫存
    reinterpret_cast<excalibur::CompBase*>(mReqClient)->stop();
    reinterpret_cast<excalibur::CompBase*>(mReqClient)->removeEventListener(
            reinterpret_cast<excalibur::ICBCompEventListener*>(this));
    excalibur::CompMgr::deleteInstance(reinterpret_cast<excalibur::CompBase*>(mReqClient));
    mReqClient = nullptr;
    removeAllStreams(&mStreams);
    mCallbacks = nullptr;
    if (mObj13c != nullptr) vcall<void>(mObj13c, 0x4);
    mState = 0;
    mObj13c = nullptr;
    mFlag154 = 0;
    excalibur::System::deinit();
}

bool CameraDevice::validateCaptureReq(const camera3_capture_request* request) {
    if (request == nullptr) {
        E(3718, "NULL request recieved. Device:%d", mCameraId);
        return false;
    }
    if (request->num_physcam_settings != 0 &&
        (request->physcam_id == nullptr || request->physcam_settings == nullptr)) {
        E(3724, "Invalid patameter for physical camera.");
        return false;
    }
    if (request->num_output_buffers == 0 || request->output_buffers == nullptr) {
        E(3730, "Invalid number of output buffers. Device:%d Frame Number:%d Number of output "
                "buffers:%d",
          mCameraId, request->frame_number, request->num_output_buffers);
        return false;
    }
    if (request->settings == nullptr && mObj13c == nullptr) {
        E(3736, "NULL settings. Device:%d Frame Number:%d", mCameraId, request->frame_number);
        return false;
    }
    // 即使有無效的 buffer 仍會檢查並記錄其餘 buffer，最後才回傳結果
    bool valid = true;
    for (uint32_t i = 0; i < request->num_output_buffers; i++) {
        const camera3_stream_buffer_t& buf = request->output_buffers[i];
        if (buf.stream->priv == nullptr || buf.status == CAMERA3_BUFFER_STATUS_ERROR ||
            buf.release_fence != -1 || buf.buffer == nullptr) {
            E(3746, "Output buffer Invalid. Device:%d Frame Number:%d Output buffer:%d", mCameraId,
              request->frame_number, i);
            valid = false;
        }
    }
    return valid;
}

}  // namespace camerahal
