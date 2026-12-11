// 第十批第 9C 組第 5 包還原。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_param_b.h"

extern "C" {
void PAL_MemCopy(void*, const void*, uint32_t);
void cammwCameraGetCaps(void*) __asm__("cammw_camera_get_caps");
int cammwCameraSetConfig(void*, void*) __asm__("cammw_camera_set_config");
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
}

namespace {
using BayerFields = excalibur_layout::CammwCameraBayerPlatformFields;
inline BayerFields* F(void* p) { return static_cast<BayerFields*>(p); }
}  // namespace

int excalibur::CammwCameraBayerPlatform::updateTintlessSettings() {
    void* self = this;
    (void)self;
    alignas(8) uint8_t local[0xe08];
    auto& t = excalibur_param::asCfgBuf<excalibur_param::TintlessConfigFields>(local);
    const uint32_t width = F(self)->frameWidth;
    const uint32_t height = F(self)->frameHeight;
    t.cmd = 0x16;  // 原廠以 32 位元寫入設定類型
    t.seqWord = F(self)->f_2df0;
    t.zero14 = 0;
    t.zero18 = 0;
    reinterpret_cast<excalibur::CammwUtil*>(local)->convert(excalibur::ImageSize{width, height});
    t.copyWidth = t.convertedWidth;
    t.copyHeight = t.convertedHeight;
    t.kind24 = 0x11;
    t.kind28 = 0xd;

    const uint32_t product = F(self)->f_10c0 * F(self)->ispParamDataPlatform.f_fab30;
    // 原廠 lsrs #5 + umull 0x0a7c5ac5 + lsr #7 是編譯器對 product / 100000 的展開（(x>>5)/3125）。
    const uint32_t quotient = (product / 100000u) - 1u;
    t.quotient = static_cast<int32_t>(quotient) < 0 ? 0 : quotient;
    t.f_dfc = F(self)->ispParamDataPlatform.f_fab2d;
    t.f_e00 = F(self)->ispParamDataPlatform.f_fab2e;

    PAL_MemCopy(t.lscChannel0, &F(self)->lscCorrection.channel[0], 0x374);
    PAL_MemCopy(t.lscChannel1, &F(self)->lscCorrection.channel[1], 0x374);
    PAL_MemCopy(t.lscChannel3, &F(self)->lscCorrection.channel[3], 0x374);
    PAL_MemCopy(t.lscChannel2, &F(self)->lscCorrection.channel[2], 0x374);
    return excalibur::CammwUtil::convert(static_cast<cammw_err_t>(cammwCameraSetConfig(F(self)->cammwHandle, &t.cmd)));
}

int excalibur::CammwCameraBayerPlatform::resetLocalToneMapping(CammwCameraBayerBase::IqOperation operationArg) {
    void* self = this;
    (void)self;
    uint32_t operation = operationArg.word0;
    alignas(8) uint8_t resetData[0x2f80];
    uint8_t* pool = reinterpret_cast<uint8_t*>(&F(self)->ispBank[0].localToneMapping);
    for (uint32_t index = 0; index < 2; ++index) {
        uint8_t* scratch = resetData + index * 0x17c0;
        uint8_t* item = pool + index * 0x382c;
        auto* itemRecord = reinterpret_cast<excalibur_layout::IspLocalToneMappingRecord*>(item);
        auto* scratchRecord = reinterpret_cast<excalibur_layout::IspLocalToneMappingRecord*>(scratch);
        bool enabled = false;
        if (static_cast<uint8_t>(operation) != 0) {
            if (F(self)->ispParamDataPlatform.ltmEnabled != 0) {
                aeabiMemcpy4(scratch, item, 0x17c0);
                scratchRecord->f_fba84 = F(self)->ispParamDataPlatform.f_fba84;
                scratchRecord->f_fba88 = F(self)->ispParamDataPlatform.f_fba88;
                PAL_MemCopy(scratchRecord->params[0], F(self)->ispParamDataPlatform.f_fba8c, 8);
                PAL_MemCopy(scratchRecord->params[1], F(self)->ispParamDataPlatform.f_fba94, 8);
                PAL_MemCopy(scratchRecord->params[2], F(self)->ispParamDataPlatform.f_fba9c, 8);
                PAL_MemCopy(scratchRecord->params[3], F(self)->ispParamDataPlatform.f_fbaa4, 8);
                for (uint32_t setting = 0; setting < 3; ++setting) {
                    auto* output = &scratchRecord->setting[setting];
                    const auto* input = &F(self)->ispParamDataPlatform.ltmSettingInput[setting];
                    output->f_0 = input->f_0;
                    output->f_20c = input->f_4;
                    output->f_210 = input->f_8;
                    PAL_MemCopy(output->f_224, input->f_10, 8);
                    PAL_MemCopy(output->f_22c, input->f_18, 8);
                    output->f_234 = input->f_20;
                    output->f_238 = input->f_24;
                }
                PAL_MemCopy(scratchRecord->ltmBlock, F(self)->ispParamDataPlatform.ltmBlock, 0xec8);
                for (uint32_t setting = 0; setting < 3; ++setting) {
                    auto* output = &scratchRecord->setting[setting];
                    output->enabled = 0;
                    output->f_220 = 0;
                    PAL_MemCopy(output->ltmConfig, F(self)->ltmConfig, 0x204);
                    output->f_12d8 = F(self)->f_12d8;
                    output->f_12d4 = F(self)->f_12d4;
                    output->f_12d0 = F(self)->f_12d0;
                }
                scratchRecord->updated = 1;
                scratchRecord->configured = 0;
                aeabiMemcpy4(item, scratch, 0x17c0);
            }
            if (itemRecord->setting[0].enabled != 0) {
                enabled = F(self)->ispParamDataPlatform.ltmEnabled != 0;
            }
        }
        itemRecord->operation = enabled ? 1 : 0;
    }
    return 0;
}
