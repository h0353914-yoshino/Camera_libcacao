// ReqCtrl::setClimaxSettingConfig：依設定寫入 CommonSceneDetectSettingItem 並送到設定 DB。
#include "req_h4_list.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

namespace excalibur {

int32_t ReqCtrl::setClimaxSettingConfig(CompConfigBase* config) {
    if (config) rcf(this)->sceneDetectExtra = at(config, 0xa4);
    int32_t result = 0;
    // 原廠以同一塊堆疊位址兼作匹配用的 int 型別值（+0）與場景設定項目（ObjectBase 衍生）
    alignas(8) uint8_t item[0xb0];
    at(item, 0) = 0;
    if (!h4PtrLockListGet(&rcf(this)->reqPtrList, 0,
                          reinterpret_cast<uint8_t (*)(void*, void*)>(&ReqCtrl::matchReqType), item)) {
        return 0;
    }
    h4SceneItemCtor(item);
    PAL_MemSet(item + 0xa4, 0, 12);
    const uint32_t climax = rcf(this)->sceneDetectExtra;
    const uint32_t mode = rcf(this)->sceneDetectState;
    at(item, 0xac) = climax;
    at(item, 0xa8) = mode == 1 ? 3 : 0;
    at<uint8_t>(item, 0xa4) = mode == 1 ? 1 : 0;
    H4_LOG(0xdd9, 0x40, "Set setting [scene][DB=%s] Climax=%d", "CommonSceneDetectSettingItem", climax);
    result = excalibur::asDB(rcf(this)->settingDb)->setDBItem(item, -1LL);
    h4ObjectBaseDtor(item);
    return result;
}

}  // namespace excalibur
