// 【新功能，非原版】RAW 埠只在拍照模式開關，避免從拍照切回預覽時重新打開。
#include "vendor_sym.h"

namespace {

using rawshim::field;
using rawshim::vendorSym;
using rawshim::vfn;

constexpr char kHalCtrlLib[] = "/vendor/lib/camera/libexcal_hal_ctrl_plugin.so";
constexpr char kCammwLib[] = "libcammw.so";
constexpr unsigned kStreamingMode = 0;
constexpr unsigned kFirstRawPort = 0x1e;
constexpr unsigned kLastRawPort = 0x1f;
constexpr unsigned kSplitPort = 0x23;
constexpr unsigned kPrimarySplitPort = 8;
constexpr unsigned kSecondarySplitPort = 0x13;

struct ImageArray {
  void* vtable;
  unsigned count;
  void** buffers;
  unsigned dummy;
};

struct CammwCaps {
  uint32_t reservedPrefix[4];
  uint32_t cameraCount;
  uint32_t reservedTail[(0x5360 - 0x14) / 4];
};

struct ImageSize {
  uint32_t width;
  uint32_t height;
};

struct BufInfo {
  uint32_t format;
  ImageSize size;
  uint32_t stride[3];
  ImageSize alignedSize;
  uint32_t planeCount;
};

static_assert(sizeof(ImageArray) == 0x10);
static_assert(sizeof(BufInfo) == 0x24);

template <typename Fn>
Fn resolve(const char* lib, const char* symbol) {
  return reinterpret_cast<Fn>(vendorSym(lib, symbol));
}

using ModeFn = int (*)(void*, unsigned);
using PortFn = int (*)(void*, unsigned);
using BufferFn = int (*)(void*, unsigned, void*);
using ArrayFn = int (*)(void*, unsigned, ImageArray*);

struct HalCtrlApi {
  ModeFn openOriginal = resolve<ModeFn>(kHalCtrlLib, "_ZN9excalibur7HalCtrl14openCammwPortsENS0_4ModeE");
  ModeFn closeOriginal = resolve<ModeFn>(kHalCtrlLib, "_ZN9excalibur7HalCtrl15closeCammwPortsENS0_4ModeE");
  void* (*getPort)(void*, unsigned) = resolve<void* (*)(void*, unsigned)>(
      rawshim::kExcalCoreLib, "_ZN9excalibur8CompBase7getPortEj");
  int (*getRegistered)(void*, ImageArray*) = resolve<int (*)(void*, ImageArray*)>(
      rawshim::kExcalCoreLib, "_ZN9excalibur12CompPortBase17getRegisteredBufsEPN9excal_pal5ArrayIPNS_8ImageBufEEE");
  unsigned (*convertPort)(unsigned) = resolve<unsigned (*)(unsigned)>(kHalCtrlLib, "_ZN9excalibur7HalCtrl7convertEj");
  int (*getCaps)(CammwCaps*) = resolve<int (*)(CammwCaps*)>(kCammwLib, "cammw_camera_get_caps");
  int (*openPort)(void*, unsigned, unsigned, BufInfo) = resolve<int (*)(void*, unsigned, unsigned, BufInfo)>(
      kHalCtrlLib, "_ZN9excalibur15CammwCameraBase8openPortENS_18CammwCamera_PortIdEjNS0_7BufInfoE");
  PortFn closePort = resolve<PortFn>(kHalCtrlLib, "_ZN9excalibur15CammwCameraBase9closePortENS_18CammwCamera_PortIdE");
  unsigned (*getBufferCount)(void*, unsigned) = resolve<unsigned (*)(void*, unsigned)>(
      kHalCtrlLib, "_ZN9excalibur15CammwCameraBase9getBufNumENS_18CammwCamera_PortIdE");
  BufferFn queueBuffer = resolve<BufferFn>(
      kHalCtrlLib, "_ZN9excalibur15CammwCameraBase8queueBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
  BufferFn registerBuffer = resolve<BufferFn>(
      kHalCtrlLib, "_ZN9excalibur15CammwCameraBase11registerBufENS_18CammwCamera_PortIdEPNS_8ImageBufE");
  ArrayFn unregisterAll = resolve<ArrayFn>(
      kHalCtrlLib, "_ZN9excalibur15CammwCameraBase17unregisterAllBufsENS_18CammwCamera_PortIdEPN9excal_pal5ArrayIPNS_8ImageBufEEE");
  void (*freeMemory)(void*, unsigned) = resolve<void (*)(void*, unsigned)>(rawshim::kExcalPalLib, "PAL_MemFreeEx");
  void* arrayVtable = vendorSym(kHalCtrlLib, "_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE");
};

const HalCtrlApi& api() {
  static const HalCtrlApi functions;
  return functions;
}

constexpr unsigned kStreamingPorts[] = {0x16, 0x17, 0x1a, 0x1b, 0x20, 0x21, 0x22, kSplitPort, 0x24, 0x25};

bool portIsOpen(const HalCtrlApi& functions, void* self, unsigned port) {
  return field<uint8_t>(functions.getPort(self, port), 0xa8) != 0;
}

bool streamingPortIsOpen(const HalCtrlApi& functions, void* self, unsigned port) {
  return portIsOpen(functions, self, port) &&
         (port != 0x22 || field<uint8_t>(field<void*>(self, 0x232c), 0x2999) != 0);
}

BufInfo getBufInfo(void* buffer) {
  BufInfo info;
  info.format = vfn<uint32_t (*)(void*)>(buffer, 0x2c)(buffer);
  // 原廠 ABI 以隱藏的第一個參數回傳兩個 word 的尺寸。
  using GetSize = void (*)(ImageSize*, void*);
  vfn<GetSize>(buffer, 0x24)(&info.size, buffer);
  vfn<GetSize>(buffer, 0x28)(&info.alignedSize, buffer);
  for (unsigned plane = 0; plane < 3; ++plane) {
    info.stride[plane] = vfn<uint32_t (*)(void*, unsigned)>(buffer, 0x60)(buffer, plane);
  }
  info.planeCount = vfn<uint32_t (*)(void*)>(buffer, 0x68)(buffer);
  return info;
}

unsigned streamingBufferCount(unsigned port, unsigned registeredCount) {
  // 原廠 0x2481e 查表。拍照埠維持走原廠函式。
  switch (port) {
    case 0x17: return 4;
    case 0x1b: return 5;
    default: return registeredCount;
  }
}

unsigned splitBufferPort(const HalCtrlApi& functions, void* camera, unsigned registeredCount) {
  return functions.getBufferCount(camera, kPrimarySplitPort) < registeredCount / 2
             ? kPrimarySplitPort : kSecondarySplitPort;
}

int openStreamingPorts(const HalCtrlApi& functions, void* self) {
  CammwCaps caps;
  auto* arrayVtable = static_cast<uint8_t*>(functions.arrayVtable) + 8;
  int result = 0;
  for (unsigned port : kStreamingPorts) {
    functions.getCaps(&caps);
    if (result < 0 || !streamingPortIsOpen(functions, self, port)) continue;

    ImageArray registered{arrayVtable, 0, nullptr, 0};
    result = functions.getRegistered(functions.getPort(self, port), &registered);
    if (result >= 0) {
      const BufInfo info = getBufInfo(registered.buffers[0]);
      void* camera = field<void*>(self, 0x21f0);
      const bool split = port == kSplitPort && caps.cameraCount > 1;
      if (split) result = functions.openPort(camera, kSecondarySplitPort, registered.count, info);
      if (result >= 0) {
        const unsigned cammwPort = functions.convertPort(port);
        result = functions.openPort(camera, port == kSplitPort ? kPrimarySplitPort : cammwPort,
                                    streamingBufferCount(port, registered.count), info);
        if (result >= 0) {
          while (true) {
            void* compPort = functions.getPort(self, port);
            void* buffer = vfn<void* (*)(void*, unsigned)>(compPort, 0x24)(compPort, 1);
            if (buffer == nullptr) break;
            functions.queueBuffer(camera, split ? splitBufferPort(functions, camera, registered.count) : cammwPort, buffer);
            functions.registerBuffer(camera, split ? splitBufferPort(functions, camera, registered.count) : cammwPort, buffer);
          }
        }
      }
    }
    if (registered.buffers != nullptr) functions.freeMemory(registered.buffers, 0);
  }
  return result;
}

int closeStreamingPorts(const HalCtrlApi& functions, void* self) {
  CammwCaps caps;
  functions.getCaps(&caps);
  auto* arrayVtable = static_cast<uint8_t*>(functions.arrayVtable) + 8;
  for (unsigned port : kStreamingPorts) {
    if (!streamingPortIsOpen(functions, self, port)) continue;

    ImageArray registered{arrayVtable, 0, nullptr, 0};
    void* camera = field<void*>(self, 0x21f0);
    const unsigned cammwPort = functions.convertPort(port);
    functions.unregisterAll(camera, cammwPort, &registered);
    if (port == kSplitPort && caps.cameraCount > 1) functions.closePort(camera, kSecondarySplitPort);
    functions.closePort(camera, port == kSplitPort ? kPrimarySplitPort : cammwPort);
    for (unsigned index = 0; index < registered.count; ++index) {
      void* compPort = functions.getPort(self, port);
      vfn<int (*)(void*, void*)>(compPort, 0x28)(compPort, registered.buffers[index]);
    }
    if (registered.buffers != nullptr) functions.freeMemory(registered.buffers, 0);
  }
  return 0;
}

bool hasOpenRawPort(const HalCtrlApi& functions, void* self) {
  return portIsOpen(functions, self, kFirstRawPort) || portIsOpen(functions, self, kLastRawPort);
}

}  // namespace

extern "C" __attribute__((visibility("default"))) int HalCtrl_openCammwPorts(void* self, unsigned mode)
    __asm__("_ZN9excalibur7HalCtrl14openCammwPortsENS0_4ModeE");
extern "C" int HalCtrl_openCammwPorts(void* self, unsigned mode) {
  const auto& functions = api();
  if (mode != kStreamingMode || !hasOpenRawPort(functions, self)) return functions.openOriginal(self, mode);
  return openStreamingPorts(functions, self);
}

extern "C" __attribute__((visibility("default"))) int HalCtrl_closeCammwPorts(void* self, unsigned mode)
    __asm__("_ZN9excalibur7HalCtrl15closeCammwPortsENS0_4ModeE");
extern "C" int HalCtrl_closeCammwPorts(void* self, unsigned mode) {
  const auto& functions = api();
  if (mode != kStreamingMode || !hasOpenRawPort(functions, self)) return functions.closeOriginal(self, mode);
  return closeStreamingPorts(functions, self);
}
