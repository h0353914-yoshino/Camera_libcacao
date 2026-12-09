// camerahal::ReqClient3Util 重建。表值取自原廠 camera.qcom.so 的 .rodata。
#include "req_client3_util.h"

namespace camerahal {
namespace {

inline int identityBelow(uint32_t v, uint32_t bound) {
    return v < bound ? static_cast<int>(v) : -1;
}

constexpr int32_t kDataSpaceTbl[5] = {0, 146931712, 281149440, 281280512, 281083904};  // 0x70600
constexpr int32_t kQcomDataSpaceTbl[5] = {1, 1, 0, 0, 2};                              // 0x70620

}  // namespace

// 1..6 → t-1；其餘（含 0）→ 6。
int ReqClient3Util::convertTemplateType(int type) {
    const uint32_t idx = static_cast<uint32_t>(type) - 1u;
    return idx < 6u ? static_cast<int>(idx) : 6;
}

int ReqClient3Util::convertQcomDataSpace(excalibur::DataSpace space) {
    const uint32_t v = space;
    return v <= 4 ? kQcomDataSpaceTbl[v] : 0;
}

int ReqClient3Util::convert(excalibur::DataSpace space) {
    const uint32_t v = space;
    return v <= 4 ? kDataSpaceTbl[v] : -1;
}

// android_dataspace_t 的分派：高 16 位（取 6 位）非零時走 tbb 跳表（7 項）；
// 高位為零時，以低 16 位的特定值判定。
int ReqClient3Util::convert(android_dataspace_t space) {
    const uint32_t d = space;
    if ((d >> 16) != 0) {
        const uint32_t idx = ((d >> 16) & 0x3fu) - 1u;
        switch (idx) {
            case 0:
                return 4;
            case 1:
            case 2:
                return (d & 0x38000000u) == 0x8000000u ? 1 : 2;
            case 3:
            case 4:
                return 2;
            case 5:
            case 6:
                return 4;
            default:
                return 0;
        }
    }
    const int32_t s = static_cast<int32_t>(d);
    if (s >= 0x104) {
        if (d - 0x200u < 2u) return 4;
        if (d == 0x104u) return 4;
        return 0;
    }
    if (d - 0x102u < 2u) return 2;
    if (d == 0x101u) return 1;
    return 0;
}

// 0..3 原值；其餘 -1。
int ReqClient3Util::convert(camera3_stream_rotation rotation) { return identityBelow(rotation, 4); }
int ReqClient3Util::convert(excalibur::Rotation rotation) { return identityBelow(rotation, 4); }

// 1, 2, 3 → +1；其餘 → 1。
int ReqClient3Util::convert(ReqClient3::ErrorMsg::ErrorType type) {
    const uint32_t v = type;
    if (v - 1u > 2u) return 1;
    return static_cast<int>(v) + 1;
}

int ReqClient3Util::convert(ReqClient3::StreamBuf::BufStatus status) { return status == 1 ? 1 : 0; }
int ReqClient3Util::convert(int v) { return v == 1 ? 1 : 0; }

// 有號比較：<= 0x8000 時 0 → 0、0x8000 → 2；> 0x8000 時 0x8001 → 3、0x8003 → 4；其餘 -1。
int ReqClient3Util::convert(CameraDevice::StreamConfigurationMode mode) {
    const int32_t m = static_cast<int32_t>(mode);
    if (m <= 0x8000) {
        if (m == 0) return 0;
        if (m == 0x8000) return 2;
        return -1;
    }
    if (m == 0x8001) return 3;
    if (m == 0x8003) return 4;
    return -1;
}

}  // namespace camerahal
