#include <stdint.h>
#include <stddef.h>
// HalCtrl 第 29 批第 3 包的 openCammwPorts 還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
void b29MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void b29MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
}

namespace {

template <typename T>
inline T& b29At(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}

constexpr const char* kPalFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../../pal/pal_cpp.h";

// excal_pal::Array<T>（堆疊上的暫時陣列）。
struct B29Array {
    void* const* vtable;
    uint32_t size;
    void** data;
    uint32_t fallback;
};

inline void constructArray(B29Array* array, void* const* vtable) {
    array->size = 0;
    array->vtable = vtable + 2;
    array->data = nullptr;
    b29MemSet(&array->fallback, 0, 4);
}

inline void destroyArray(B29Array* array, void* const* vtable) {
    array->vtable = vtable + 2;
    if (array->data != nullptr) {
        b29MemFree(array->data, 0);
        array->size = 0;
        array->data = nullptr;
    }
}

// 原廠 0x27530／0x29790：excal_pal::Array<T>::operator[]。
__attribute__((noinline)) void** arrayAt(B29Array* array, uint32_t index) {
    uint32_t size = array->size;
    int status = 0;
    if (size < index) {
        PAL_LogPrint(kPalFile, 0x108, 2, 1, "Array: Index is over size: size = %d, index = %d", size, index);
        size = array->size;
        status = -103;
    }
    if (size == 0 || array->data == nullptr) {
        PAL_LogPrint(kPalFile, 0x10c, 2, 1, "Array doesn't allocated size = %d, index = %d", size, index);
    } else if (status >= 0) {
        return array->data + index;
    }
    return reinterpret_cast<void**>(&array->fallback);
}

struct B27p7Pair {
    uint32_t first;
    uint32_t second;
};

// 以值傳遞的 CammwCameraBase::BufInfo（9 個字組）。
struct B27p7BufInfo {
    uint32_t format;
    uint32_t width;
    uint32_t height;
    uint32_t plane[3];
    uint32_t extent[2];
    uint32_t dataSpace;
};

}  // namespace

extern "C" {
extern void* const b27p7BufArrayVtable[] __asm__("_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE");
void b27p7GetCaps(void*) __asm__("cammw_camera_get_caps");
uint8_t* b27p7GetPort(void*, uint32_t) __asm__("_ZN9excalibur8CompBase7getPortEj");
int b27p7GetRegisteredBufs(void*, void*) __asm__("_ZN9excalibur12CompPortBase17getRegisteredBufsEPN9excal_pal5ArrayIPNS_8ImageBufEEE");
uint32_t b27p7Convert(uint32_t) __asm__("_ZN9excalibur7HalCtrl7convertEj");
int b27p7OpenPort(void*, uint32_t, uint32_t, B27p7BufInfo)
    __asm__("_ZN9excalibur15CammwCameraBase8openPortENS_18CammwCamera_PortIdEjNS0_7BufInfoE");
uint32_t b27p7GetBufNum(void*, uint32_t) __asm__("_ZN9excalibur15CammwCameraBase9getBufNumENS_18CammwCamera_PortIdE");
void b27p7QueueBuf(void*, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase8queueBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
void b27p7RegisterBuf(void*, uint32_t, void*)
    __asm__("_ZN9excalibur15CammwCameraBase11registerBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
}

namespace {

// 原廠 0x54b30：部分連接埠固定的緩衝區數（自埠 0x17 起算）。
constexpr uint32_t kBufferCounts[8] = {64, 16, 16, 64, 64, 64, 64, 16};

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(b29At<void*>(b29At<void*>(object, 0), offset));
}

// 原廠 0x24650 起的跳躍表：依連接埠與模式決定是否需要開啟。
inline bool wantsPort(uint8_t* self, uint32_t index, int mode) {
    switch (index) {
        case 0x16:
        case 0x17:
        case 0x1a:
        case 0x1b:
        case 0x20:
        case 0x21:
        case 0x23:
        case 0x24:
        case 0x25: {
            uint8_t* const port = b27p7GetPort(self, index);
            return mode == 0 && b29At<uint8_t>(port, 0xa8) != 0;
        }
        case 0x18:
        case 0x19:
        case 0x1c:
        case 0x1d: {
            uint8_t* const port = b27p7GetPort(self, index);
            return mode == 1 && b29At<uint8_t>(port, 0xa8) != 0;
        }
        case 0x1e:
        case 0x1f: {
            uint8_t* port = b27p7GetPort(self, index);
            if (mode == 1 && b29At<uint8_t>(port, 0xa8) != 0) {
                return true;
            }
            port = b27p7GetPort(self, index);
            return mode == 0 && b29At<uint8_t>(port, 0xa8) != 0;
        }
        case 0x22: {
            uint8_t* const port = b27p7GetPort(self, 0x22);
            if (mode != 0 || b29At<uint8_t>(port, 0xa8) == 0) {
                return false;
            }
            return b29At<uint8_t>(b29At<uint8_t*>(self, 0x232c), 0x2999) != 0;
        }
        default:
            return false;
    }
}

inline void* firstBuf(B29Array* bufs) {
    return *arrayAt(bufs, 0);
}

inline void* nextPortBuf(uint8_t* self, uint32_t index) {
    uint8_t* const port = b27p7GetPort(self, index);
    return vslot<void* (*)(void*, int)>(port, 0x24)(port, 1);
}

inline uint32_t splitPort(uint8_t* self, B29Array* bufs) {
    const uint32_t queued = b27p7GetBufNum(b29At<void*>(self, 0x21f0), 8);
    return queued < (bufs->size >> 1) ? 8 : 0x13;
}

}  // namespace

// ---- HalCtrl::openCammwPorts(HalCtrl::Mode)（0x24604）----
extern "C" int b27p7OpenCammwPorts(uint8_t*, int) __asm__("_ZN9excalibur7HalCtrl14openCammwPortsENS0_4ModeE");
extern "C" int b27p7OpenCammwPorts(uint8_t* self, int mode) {
    alignas(8) uint8_t caps[0x5354];  // cammw_camera_get_caps 寫入 0x5354 位元組
    int result = 0;
    for (uint32_t index = 0; index < 0x26; ++index) {
        // 原廠 0x2464c：每次迴圈都重新呼叫 cammw_camera_get_caps（回跳目標位於呼叫之前）。
        b27p7GetCaps(caps);
        if (!wantsPort(self, index, mode)) {
            continue;
        }
        B29Array bufs;
        constructArray(&bufs, b27p7BufArrayVtable);
        if (result >= 0) {
            result = b27p7GetRegisteredBufs(b27p7GetPort(self, index), &bufs);
            if (result >= 0) {
                B27p7BufInfo info;
                void* buf = firstBuf(&bufs);
                info.format = vslot<uint32_t (*)(void*)>(buf, 0x2c)(buf);
                buf = firstBuf(&bufs);
                const B27p7Pair size = vslot<B27p7Pair (*)(void*)>(buf, 0x24)(buf);
                info.width = size.first;
                info.height = size.second;
                buf = firstBuf(&bufs);
                info.extent[0] = vslot<B27p7Pair (*)(void*)>(buf, 0x28)(buf).first;
                buf = firstBuf(&bufs);
                info.extent[1] = vslot<B27p7Pair (*)(void*)>(buf, 0x28)(buf).second;
                buf = firstBuf(&bufs);
                for (uint32_t plane = 0; plane < 3; ++plane) {
                    info.plane[plane] = vslot<uint32_t (*)(void*, uint32_t)>(buf, 0x60)(buf, plane);
                    buf = firstBuf(&bufs);
                }
                info.dataSpace = vslot<uint32_t (*)(void*)>(buf, 0x68)(buf);

                const uint32_t relative = (index + 0x7fffffe9U) & 0x7fffffff;
                const bool fixed = relative < 8 && ((0x97U >> relative) & 1) != 0;
                bool split = false;
                const uint32_t count = fixed ? kBufferCounts[relative] : bufs.size;
                if (!fixed && index == 0x23) {
                    const bool dual = b29At<uint32_t>(caps, 0x10) > 1;
                    if (dual) {
                        result = b27p7OpenPort(b29At<void*>(self, 0x21f0), 0x13, count, info);
                    }
                    if (!dual || result >= 0) {
                        result = b27p7OpenPort(b29At<void*>(self, 0x21f0), 8, count, info);
                    }
                    split = true;
                } else {
                    void* const camera = b29At<void*>(self, 0x21f0);
                    result = b27p7OpenPort(camera, b27p7Convert(index), count, info);
                }
                if (result >= 0) {
                    const uint32_t sensors = b29At<uint32_t>(caps, 0x10);
                    void* queued = nextPortBuf(self, index);
                    if (sensors > 1 && split) {
                        while (queued != nullptr) {
                            const uint32_t id = splitPort(self, &bufs);
                            b27p7QueueBuf(b29At<void*>(self, 0x21f0), id, queued);
                            if (mode == 0) {
                                const uint32_t again = splitPort(self, &bufs);
                                b27p7RegisterBuf(b29At<void*>(self, 0x21f0), again, queued);
                            }
                            queued = nextPortBuf(self, index);
                        }
                    } else {
                        while (queued != nullptr) {
                            void* const camera = b29At<void*>(self, 0x21f0);
                            const uint32_t id = b27p7Convert(index);
                            b27p7QueueBuf(camera, id, queued);
                            if (mode == 0) {
                                b27p7RegisterBuf(b29At<void*>(self, 0x21f0), id, queued);
                            }
                            queued = nextPortBuf(self, index);
                        }
                    }
                }
            }
        }
        destroyArray(&bufs, b27p7BufArrayVtable);
    }
    return result;
}
