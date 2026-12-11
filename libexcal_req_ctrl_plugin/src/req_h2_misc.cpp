// ReqCtrl::onGetBufId：依 id 查表回傳緩衝區種類（tbb 跳轉表，id 大於 0x13 回傳 0x44）。
#include "req_h2_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace {
// 原廠 0x163e2 的共用分支：依 +0x4aa0（32 位元）與 +0x4b6c（旗標）決定 0x15／0x16／0x17／0x18
inline int32_t bufIdShared(const void* self) {
    const uint32_t r2 = rcf(self)->streamingType;
    const uint8_t flag = rcf(self)->isHal1Path;
    int32_t r3 = 0x18;
    int32_t r0 = 0x16;
    if (r2 == 0) {
        r3 = 0x17;
        r0 = 0x15;
    }
    if (flag == 0) r0 = r3;
    return r0;
}
}  // namespace

extern "C" {

__attribute__((visibility("default"))) int32_t ReqCtrl_onGetBufId(void* self, uint32_t id)
    __asm__("_ZN9excalibur7ReqCtrl10onGetBufIdEj");
int32_t ReqCtrl_onGetBufId(void* self, uint32_t id) {
    if (id > 0x13) return 0x44;
    switch (id) {
        case 0: return 0x15;
        case 1: return rcf(self)->isHal1Path == 0 ? 0x17 : 0x15;
        case 2:
        case 4: return bufIdShared(self);
        case 3: return 0x19;
        case 5: return rcf(self)->unk_511c;
        case 6:
        case 8:
        case 10:
            if (rcf(self)->isSameAspectAllStream == 0) return bufIdShared(self);
            if (rcf(self)->isRotationNeededForBaseStream == 0) return rcf(self)->unk_511c;
            return bufIdShared(self);
        case 7: return rcf(self)->unk_5138;
        case 9: return rcf(self)->unk_5154;
        case 11: return 3;
        case 12: return 0x1d;
        case 13: return 4;
        case 14: return 5;
        case 15: return 6;
        case 16: return 7;
        case 17: return 0xa;
        case 18: return 0xb;
        default: return 0x1e;  // id == 19
    }
}

}  // extern "C"
