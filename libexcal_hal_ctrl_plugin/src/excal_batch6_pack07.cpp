// HalCtrl 第 6 批第 7 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch5_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t);
void PAL_MemCopy(void*, const void*, uint32_t);
int32_t PAL_MemCmp(const void*, const void*, uint32_t);
void aeabiMemcpy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerPlatform::onGetIqParameterDebugData(CammwCameraBase::DebugData*)（0x430fc）----
int32_t excalibur::CammwCameraBayerPlatform::onGetIqParameterDebugData(CammwCameraBase::DebugData* dbgArg) {
    void* self = this;
    (void)self;
    void* dbg = (void*)dbgArg;
    int32_t r4;
    if (dbg == nullptr) {
        r4 = -0x67;
    } else {
        PAL_MemSet(dbg, 0, 0x11804);
        r4 = 0;
        PAL_MemCopy(dbg, &F(self)->ispBank, sizeof(F(self)->ispBank));
        PAL_MemCopy(static_cast<uint8_t*>(dbg) + 0x7058, static_cast<uint8_t*>(self) + 0x10481c, 0xe34);
        at<uint32_t>(dbg, 0x11800) = 0x7e8c;
    }
    return r4;
}

// ---- CammwCameraBayerPlatform::updateDemosaic(IqOperation)（0x47fa4）----
// 回傳 void：r0 僅為常數 0／1（未承載呼叫結果）。
void excalibur::CammwCameraBayerPlatform::updateDemosaic(CammwCameraBayerBase::IqOperation iqArg) {
    void* self = this;
    (void)self;
    uint32_t iq = iqArg.word0;
    // 兩個 bank 的 demosaic 記錄開頭 operation／updated 兩位元組以 u16 一次清零
    at<uint16_t>(&F(self)->ispBank[0].demosaic, 0) = 0;
    at<uint16_t>(&F(self)->ispBank[1].demosaic, 0) = 0;
    if ((iq & 0xff) == 0) {
        F(self)->demosaicOperationDebug = 0;
        return;
    }
    void* dst = &F(self)->ispBank[0].demosaic.data;
    const void* src = reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.demosaicBlock[4]);
    if (PAL_MemCmp(dst, src, 0x48) != 0) {
        aeabiMemcpy4(dst, src, 0x48);
        F(self)->ispBank[0].demosaic.updated = 1;
    }
    F(self)->ispBank[0].demosaic.operation = 1;
    F(self)->demosaicOperationDebug = 1;
}

// ---- CammwCameraBayerPlatform::updateBlackLevelSubtraction(IqOperation, ImageSize)（0x4833c）----
// 回傳 void：結尾 r0 僅為堆疊保護用的 guard 值，非函式回傳值。

// ---- CammwCameraBayerPlatform::updateColorSpaceTransform(IqOperation)（0x44f80）----
// 回傳 void：結尾 r0 僅為堆疊保護用的 guard 值。
void excalibur::CammwCameraBayerPlatform::updateColorSpaceTransform(CammwCameraBayerBase::IqOperation iqArg) {
    void* self = this;
    (void)self;
    uint32_t iq = iqArg.word0;
    uint8_t* r6 = reinterpret_cast<uint8_t*>(&F(self)->ispBank[0].colorSpaceTransform);
    const uint8_t* fp = static_cast<const uint8_t*>(self) + 0x8afc8;
    uint8_t buf[40];
    for (uint32_t sb = 0; sb < 2; ++sb) {
        uint8_t* b = buf + 0x14 * sb;
        r6[1] = 0;
        if ((iq & 0xff) != 0) {
            for (uint32_t k = 0; k < 4; ++k) {
                b[k] = r6[k];
            }
            for (uint32_t k = 0; k < 16; ++k) {
                b[4 + k] = fp[k];
            }
            if (PAL_MemCmp(b, r6, 0x14) != 0) {
                b[1] = 1;
                for (uint32_t k = 0; k < 20; ++k) {
                    r6[k] = b[k];
                }
            }
        }
        r6[0] = static_cast<uint8_t>(iq);
        r6 += 0x382c;
    }
    F(self)->colorSpaceTransformOperation = static_cast<uint8_t>(iq);
}

// ---- CammwCameraBayerPlatform::updateChromaSuppression(IqOperation)（0x470f6）----
// 回傳 void：結尾 r0 為常數位址計算結果，無呼叫結果。
void excalibur::CammwCameraBayerPlatform::updateChromaSuppression(CammwCameraBayerBase::IqOperation iqArg) {
    void* self = this;
    (void)self;
    uint32_t iq = iqArg.word0;
    F(self)->ispBank[1].chromaSuppression.updated = 0;
    F(self)->ispBank[0].chromaSuppression.updated = 0;
    if ((iq & 0xff) != 0) {
        float f = excalibur::CammwCameraBayerBase::getSuppressLevel(1, F(self)->iqCondition.suppressInput, reinterpret_cast<excalibur::HalCtrl_PlatformSuppressLevel const*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[6].suppressLevel[0])));
        uint32_t lvl = static_cast<uint32_t>(f);
        if (lvl > 4) {
            lvl = 0;
        }
        F(self)->chromaSuppressionLevel = static_cast<uint8_t>(lvl);
        uint8_t* r6 = F(self)->ispBank[0].chromaSuppression.lumaThreshold;
        const uint8_t* r7 = static_cast<const uint8_t*>(self) + lvl * 6 + 0x8adf4;
        if (PAL_MemCmp(r6, r7, 6) != 0) {
            F(self)->ispBank[0].chromaSuppression.updated = 1;
            for (uint32_t k = 0; k < 6; ++k) {
                r6[k] = r7[k];
            }
        }
    }
    F(self)->ispBank[1].chromaSuppression.operation = 0;
    F(self)->ispBank[0].chromaSuppression.operation = static_cast<uint8_t>(iq);
    F(self)->chromaSuppressionOperation = static_cast<uint8_t>(iq);
}

// ---- CammwCameraBayerPlatform::updateWhiteBalanceGain(IqOperation)（0x48508）----
// 回傳 void：結尾 r0 僅為堆疊保護用的 guard 值。
void excalibur::CammwCameraBayerPlatform::updateWhiteBalanceGain(CammwCameraBayerBase::IqOperation iqArg) {
    void* self = this;
    (void)self;
    uint32_t iq = iqArg.word0;
    F(self)->ispBank[1].whiteBalanceGain.updated = 0;
    F(self)->ispBank[0].whiteBalanceGain.updated = 0;
    uint8_t* r6 = reinterpret_cast<uint8_t*>(&F(self)->ispBank[0].whiteBalanceGain);
    if ((iq & 0xff) != 0) {
        uint8_t buf[16];
        for (uint32_t k = 0; k < 4; ++k) {
            buf[k] = r6[k];
        }
        for (uint32_t k = 0; k < 12; ++k) {
            buf[4 + k] = static_cast<uint8_t*>(self)[0x9f0 + k];
        }
        if (PAL_MemCmp(buf, r6, 0x10) != 0) {
            buf[1] = 1;
            for (uint32_t k = 0; k < 16; ++k) {
                r6[k] = buf[k];
            }
            F(self)->f_108e08[0] = at<uint32_t>(buf, 4);
            F(self)->f_108e08[1] = at<uint32_t>(buf, 8);
            F(self)->f_108e08[2] = at<uint32_t>(buf, 12);
        }
    }
    r6[0] = static_cast<uint8_t>(iq);
    F(self)->ispBank[1].whiteBalanceGain.operation = 0;
}
