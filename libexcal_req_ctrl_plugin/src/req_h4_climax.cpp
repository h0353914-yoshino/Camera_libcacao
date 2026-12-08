// ReqCtrl::setClimaxSettingConfig：依設定寫入 CommonSceneDetectSettingItem 並送到設定 DB。
#include "req_h4_list.h"

namespace excalibur {

int32_t ReqCtrl::setClimaxSettingConfig(CompConfigBase* config) {
    if (config) at(this, 0x1353c) = at(config, 0xa4);
    int32_t result = 0;
    // 原廠以同一塊堆疊位址兼作匹配用的 int 型別值（+0）與場景設定項目（ObjectBase 衍生）
    alignas(8) uint8_t item[0xb0];
    at(item, 0) = 0;
    if (!h4PtrLockListGet(ptr(this, 0x51f8), 0,
                          reinterpret_cast<uint8_t (*)(void*, void*)>(&ReqCtrl::matchReqType), item)) {
        return 0;
    }
    h4SceneItemCtor(item);
    PAL_MemSet(item + 0xa4, 0, 12);
    const uint32_t climax = at(this, 0x1353c);
    const uint32_t mode = at(this, 0x5734);
    at(item, 0xac) = climax;
    at(item, 0xa8) = mode == 1 ? 3 : 0;
    at<uint8_t>(item, 0xa4) = mode == 1 ? 1 : 0;
    H4_LOG(0xdd9, 0x40, "Set setting [scene][DB=%s] Climax=%d", "CommonSceneDetectSettingItem", climax);
    result = vcall<int32_t, void*, long long>(at<void*>(this, 0x768), 0xac, item, -1LL);
    h4ObjectBaseDtor(item);
    return result;
}

}  // namespace excalibur
