// 原廠 0x42950。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
}  // namespace



int excalibur::CammwCameraBayerPlatform::updatePostProcCondition(ImageSize widthArg) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    uint32_t width = widthArg.width;
    uint32_t height = widthArg.height;
    const auto mode = F(self)->iqCondition.useCase;
    const bool snapshot = mode == 3 || mode == 6;
    uint32_t operation[2];
    reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.postNoiseReductionOperation, snapshot);
    reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updatePostNoiseReduction(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
    reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.edgeEnhancementOperation, snapshot);
    reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateEdgeEnhancement(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
    reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.temporalNoiseReductionOperation, snapshot);
    reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateTemporalNoiseReduction(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
    reinterpret_cast<excalibur::CammwCameraBayerBase*>(operation)->getIqOperation(F(self)->ispParamData.skinNoiseReductionOperation, snapshot);
    reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->updateSkinNoiseReduction(excalibur::CammwCameraBayerBase::IqOperation{operation[0], operation[1]}, excalibur::ImageSize{width, height});
    *reinterpret_cast<uint32_t*>(&F(self)->pprocCfg) = 0;
    return 0;
}
