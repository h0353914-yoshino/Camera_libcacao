// 原廠 0x42950。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
}  // namespace

extern "C" void getIqOperation(uint32_t*, uint8_t, uint8_t)
    __asm__("_ZN9excalibur20CammwCameraBayerBase14getIqOperationEhh");
extern "C" void updatePostNoiseReduction(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform24updatePostNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateEdgeEnhancement(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform21updateEdgeEnhancementENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateTemporalNoiseReduction(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform28updateTemporalNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" void updateSkinNoiseReduction(void*, uint32_t, uint32_t, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform24updateSkinNoiseReductionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");

extern "C" int updatePostProcCondition(uint8_t*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform23updatePostProcConditionENS_9ImageSizeE");

extern "C" int updatePostProcCondition(uint8_t* self, uint32_t width, uint32_t height) {
    const auto mode = F(self)->iqCondition.useCase;
    const bool snapshot = mode == 3 || mode == 6;
    uint32_t operation[2];
    getIqOperation(operation, F(self)->ispParamData.postNoiseReductionOperation, snapshot);
    updatePostNoiseReduction(self, operation[0], operation[1], width, height);
    getIqOperation(operation, F(self)->ispParamData.edgeEnhancementOperation, snapshot);
    updateEdgeEnhancement(self, operation[0], operation[1], width, height);
    getIqOperation(operation, F(self)->ispParamData.temporalNoiseReductionOperation, snapshot);
    updateTemporalNoiseReduction(self, operation[0], operation[1], width, height);
    getIqOperation(operation, F(self)->ispParamData.skinNoiseReductionOperation, snapshot);
    updateSkinNoiseReduction(self, operation[0], operation[1], width, height);
    *reinterpret_cast<uint32_t*>(&F(self)->pprocCfg) = 0;
    return 0;
}
