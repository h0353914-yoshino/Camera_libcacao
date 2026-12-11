// 第十批第 9C 組第 6 包還原。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t);
int PAL_MemCmp(const void*, const void*, uint32_t);
void PAL_MemCopy(void*, const void*, uint32_t);
void aeabiMemcpy(void*, const void*, uint32_t) __asm__("__aeabi_memcpy");
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
}

namespace {
inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}
template <typename T>
T& at(void* object, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(object) + offset);
}
}

int excalibur::CammwCameraBayerPlatform::updateGamma(CammwCameraBayerBase::IqOperation operationArg) {
    void* self = this;
    (void)self;
    uint32_t operation = operationArg.word0;
    alignas(8) uint8_t tables[0x1804];
    PAL_MemSet(tables, 0, sizeof(tables));
    uint8_t* destination = reinterpret_cast<uint8_t*>(F(self)->ispBank[0].gamma.curve);
    const uint8_t* gammaConfig = F(self)->gammaConfig;
    for (uint32_t sensor = 0; sensor < 2; ++sensor) {
        auto* record = reinterpret_cast<excalibur_layout::IspGammaRecord*>(destination - offsetof(excalibur_layout::IspGammaRecord, curve));
        record->updated = 0;
        if (static_cast<uint8_t>(operation) != 0) {
            uint8_t* table = tables + sensor * 0xc02;
            excalibur::CammwCameraBayerPlatform::makeGammaTable(reinterpret_cast<excalibur::GammaTable const*>(const_cast<uint8_t*>(gammaConfig)), reinterpret_cast<cammw_camera_vfe_chromatix_gamma_table_t*>(table));
            table[0xc00] = 0;
            if (sensor == 1) {
                for (uint32_t index = 0; index < 0x1ff; ++index) {
                    const uint16_t value = *reinterpret_cast<uint16_t*>(table + index * 2);
                    *reinterpret_cast<uint16_t*>(table + 0x400 + index * 2) = value;
                    *reinterpret_cast<uint16_t*>(table + 0x800 + index * 2) = value;
                }
            }
            if (PAL_MemCmp(table, destination, 0xc02) != 0) {
                record->updated = 1;
                aeabiMemcpy(destination, table, 0xc02);
            }
        }
        record->operation = static_cast<uint8_t>(operation);
        destination += sizeof(excalibur_layout::IspBankFields);
    }
    F(self)->gammaOperationDebug = static_cast<uint8_t>(operation);
    return 0;
}

extern "C" int platformUpdateBlackLevelSubtraction(void*, uint32_t, uint32_t)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform27updateBlackLevelSubtractionENS_20CammwCameraBayerBase11IqOperationENS_9ImageSizeE");
extern "C" int platformUpdateBlackLevelSubtraction(void* self, uint32_t operation, uint32_t) {
    F(self)->ispBank[1].blackLevelSubtraction.updated = 0;
    F(self)->ispBank[0].blackLevelSubtraction.updated = 0;
    excalibur_layout::IspBlackLevelSubtractionRecord* current = &F(self)->ispBank[0].blackLevelSubtraction;
    if (static_cast<uint8_t>(operation) != 0) {
        uint8_t values[10];
        const uint16_t first = at<uint16_t>(current, 0);
        values[0] = static_cast<uint8_t>(first);
        values[1] = static_cast<uint8_t>(first >> 8);
        const uint32_t pattern = 0x08890400;
        for (uint32_t i = 0; i < 4; ++i) {
            values[2 + i] = static_cast<uint8_t>(pattern >> (8 * i));
            values[6 + i] = static_cast<uint8_t>(pattern >> (8 * i));
        }
        if (PAL_MemCmp(values, current, sizeof(values)) != 0) {
            F(self)->blackLevelSubtractionLow = static_cast<uint32_t>(values[2]) |
                                                   (static_cast<uint32_t>(values[3]) << 8);
            F(self)->blackLevelSubtractionHigh = static_cast<uint32_t>(values[4]) |
                                                   (static_cast<uint32_t>(values[5]) << 8);
            values[1] = 1;
            current->highB = static_cast<uint16_t>(values[8]) |
                                        (static_cast<uint16_t>(values[9]) << 8);
            const uint32_t firstWord = static_cast<uint32_t>(values[0]) |
                (static_cast<uint32_t>(values[1]) << 8) |
                (static_cast<uint32_t>(values[2]) << 16) |
                (static_cast<uint32_t>(values[3]) << 24);
            const uint32_t secondWord = static_cast<uint32_t>(values[4]) |
                (static_cast<uint32_t>(values[5]) << 8) |
                (static_cast<uint32_t>(values[6]) << 16) |
                (static_cast<uint32_t>(values[7]) << 24);
            at<uint32_t>(current, 0) = firstWord;
            at<uint32_t>(current, 4) = secondWord;
        }
    }
    const uint8_t enabled = static_cast<uint8_t>(operation & (operation >> 8));
    current->operation = enabled;
    F(self)->blackLevelSubtractionOperationDebug = enabled;
    F(self)->ispBank[1].blackLevelSubtraction.operation = 0;
    return 0;
}

int excalibur::CammwCameraBayerPlatform::updateChannelBalanceGain(CammwCameraBayerBase::IqOperation operationArg) {
    void* self = this;
    (void)self;
    uint32_t operation = operationArg.word0;
    alignas(8) uint32_t result[0x1b];
    for (uint32_t sensor = 0; sensor < 2; ++sensor) {
        uint8_t* current = reinterpret_cast<uint8_t*>(F(self)->ispBank[0].channelBalanceGain.gain) + sensor * 0x382c;
        auto* record = reinterpret_cast<excalibur_layout::IspChannelBalanceGainRecord*>(current - offsetof(excalibur_layout::IspChannelBalanceGainRecord, gain));
        record->updated = 0;
        if (static_cast<uint8_t>(operation) != 0) {
            float value[4];
            for (uint32_t channel = 0; channel < 4; ++channel) {
                value[channel] = at<float>(current, channel * 4);
            }
            // 原廠在呼叫前清零 0x30..0x47（iqMode 與 5 個輸出槽）；虛擬呼叫沒寫的輸出維持 0。
            for (uint32_t word = 0x30 / 4; word < 0x48 / 4; ++word) result[word] = 0;
            reinterpret_cast<excalibur::CammwCameraBase*>(self)->getSensorIqMode(static_cast<excalibur::DualSensorType>(sensor), reinterpret_cast<excalibur::SensorIqMode*>(&result[0x30 / 4]));
            using GetBalance = void (*)(void*, uint32_t, void*, uint32_t, uint32_t, uint32_t,
                                        uint32_t*, uint32_t*, float*, uint32_t*, uint32_t*);
            void* vtable = F(self)->vptr;
            reinterpret_cast<GetBalance>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vtable) + 0xf0))(
                self, sensor, F(self)->exposureSetting, 0,
                at<uint32_t>(result, 0x30), 0,
                &result[0x44 / 4], &result[0x40 / 4],
                reinterpret_cast<float*>(&result[0x3c / 4]),
                &result[0x38 / 4], &result[0x34 / 4]);
            const float scale = at<float>(result, 0x3c);
            const float* gains = reinterpret_cast<const float*>(F(self)->ispParamDataPlatform.channelBalanceGains);
            for (uint32_t channel = 0; channel < 4; ++channel) value[channel] = scale * gains[channel];
            if (PAL_MemCmp(value, current, 0x10) != 0) {
                record->updated = 1;
                for (uint32_t channel = 0; channel < 4; ++channel) {
                    at<float>(current, channel * 4) = value[channel];
                }
            }
            if (sensor == 0) {
                for (uint32_t channel = 0; channel < 4; ++channel) {
                    F(self)->channelBalanceGainDebug[channel] = value[channel];
                }
            }
        }
        record->operation = static_cast<uint8_t>(operation);  // 原廠 strb [r6, #-4]：記錄頭 +0 = operation
    }
    F(self)->channelBalanceGainOperationDebug = static_cast<uint8_t>(operation);
    return 0;
}

int excalibur::CammwCameraBayerPlatform::updateLocalToneMapping(CammwCameraBayerBase::IqOperation operationArg) {
    void* self = this;
    (void)self;
    uint32_t operation = operationArg.word0;
    alignas(8) uint8_t scratch[0x2f80];  // 兩份 IspLocalToneMappingRecord（各 0x17c0）
    excalibur_layout::IspLocalToneMappingRecord* item = &F(self)->ispBank[0].localToneMapping;
    const excalibur_layout::IspLtmComparison* comparison = &F(self)->ispBank[0].localToneMapping.comparison;
    const bool requested = static_cast<uint8_t>(operation) != 0;
    const bool configEnabled = F(self)->ispParamDataPlatform.ltmEnabled != 0;
    for (uint32_t sensor = 0; sensor < 2; ++sensor) {
        auto* current = reinterpret_cast<excalibur_layout::IspLocalToneMappingRecord*>(reinterpret_cast<uint8_t*>(item) + sensor * 0x382c);
        auto* compare = reinterpret_cast<const excalibur_layout::IspLtmComparison*>(reinterpret_cast<const uint8_t*>(comparison) + sensor * 0x382c);
        uint8_t* localBytes = scratch + sensor * 0x17c0;
        auto* local = reinterpret_cast<excalibur_layout::IspLocalToneMappingRecord*>(localBytes);
        current->updated = 0;
        if (!requested || !configEnabled) {
            current->operation = 0;
        } else {
            aeabiMemcpy4(local, current, sizeof(*local));
            const uint32_t threshold = F(self)->f_10c8;
            bool rebuilt = false;
            if (current->operation == 0 && threshold != 0) {
                for (uint32_t setting = 0; setting < 3; ++setting) {
                    auto* output = &local->setting[setting];
                    output->enabled = 0;
                    output->f_220 = 0;
                    PAL_MemCopy(output->ltmConfig, F(self)->ltmConfig, 0x204);
                    output->f_12d8 = F(self)->f_12d8;
                    output->f_12d4 = F(self)->f_12d4;
                    output->f_12d0 = F(self)->f_12d0;
                }
                local->operation = 1;
                local->configured = 0;
                rebuilt = true;
            } else {
                local->comparison.thresholdB = threshold;
                local->comparison.thresholdA = threshold;
                local->operation = threshold != 0;
                PAL_MemCopy(local->comparison.ltmConfig, F(self)->ltmConfig, 0x204);
                local->comparison.f_12d0 = F(self)->f_12d0;
                local->comparison.f_12d4 = F(self)->f_12d4;
                local->comparison.f_12d8 = F(self)->f_12d8;
                local->configured = 1;
                rebuilt = PAL_MemCmp(&local->comparison, compare, sizeof(local->comparison)) != 0;
            }
            if (rebuilt) local->updated = 1;
            aeabiMemcpy4(current, local, sizeof(*local));
        }
        const bool enabled = current->setting[0].enabled != 0 && configEnabled;
        current->operation = enabled ? 1 : 0;
    }
    return 0;
}
