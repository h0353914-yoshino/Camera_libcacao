// HalCtrl 第 28 批第 13 包（原資料包 3）還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"

extern "C" {
void PAL_MemSet(void*, int, uint32_t);
void bayerPlatformSetIqParamConfig(void* self) __asm__("_ZN9excalibur24CammwCameraBayerPlatform16setIqParamConfigEv");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

// 32 位元回繞相減後取絕對值（原廠 subs／it mi／rsbmi）。
inline int32_t distance(uint32_t first, uint32_t second) {
    const uint32_t difference = first - second;
    return static_cast<int32_t>(static_cast<int32_t>(difference) < 0 ? 0u - difference : difference);
}

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerPlatform::onResetIqParameters(CammwCameraBase::Mode, ImageSize)（0x4264c）----
int excalibur::CammwCameraBayerPlatform::onResetIqParameters(CammwCameraBase::Mode modeArg, ImageSize widthArg) {
    void* self = this;
    (void)self;
    uint32_t mode = (uint32_t)modeArg;
    uint32_t width = widthArg.width;
    uint32_t height = widthArg.height;
    F(self)->f_9b4 = (F(self)->f_2dd0 == 7 && F(self)->ispBank[0].localToneMapping.operation != 0) ? 3 : 0;
    static_cast<excalibur::CammwCameraBase*>(self)->resetIqParameters(static_cast<excalibur::CammwCameraBase::Mode>(mode), excalibur::ImageSize{width, height});
    reinterpret_cast<uint32_t*>(&F(self)->lscScale)[0] = 0;  // double 以兩個 32 位元字清零（同 28_pack02）
    reinterpret_cast<uint32_t*>(&F(self)->lscScale)[1] = 0;
    PAL_MemSet(&F(self)->ispBank, 0, sizeof(F(self)->ispBank));
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->lscCorrection.header[0]), 0, 0xdd8);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->pprocCfg), 0, 0xe34);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->lscCrop[0]), 0, 0x10);
    PAL_MemSet(reinterpret_cast<uint8_t*>(&F(self)->colorMatrixAdjusted[0].numerator), 0, 0x48);
    const uint32_t entry =
        F(self)->deviceInfo + F(self)->f_2dd0 * 0x7f8 + F(self)->f_2dd4 * 0x198;
    const uint32_t* crop = reinterpret_cast<const uint32_t*>(entry + 0x29bc);
    if (distance(F(self)->tintlessResult.crop[2], crop[2]) > 10 || distance(F(self)->tintlessResult.crop[3], crop[3]) > 10 ||
        distance(F(self)->tintlessResult.crop[0], crop[0]) > 5 || distance(F(self)->tintlessResult.crop[1], crop[1]) > 5) {
        F(self)->tintlessResult.valid = 0;
        for (uint32_t i = 0; i != 3; ++i) {
            F(self)->iirState[i].enabled = 0;
        }
    }
    static_cast<excalibur::CammwCameraBayerPlatform*>(self)->resetIspSettings(excalibur::ImageSize{F(self)->imageWidth, F(self)->imageHeight});
    static_cast<excalibur::CammwCameraBayerPlatform*>(self)->updatePostProcCondition(excalibur::ImageSize{F(self)->imageWidth, F(self)->imageHeight});
    static_cast<excalibur::CammwCameraBayerPlatform*>(self)->setIqParamConfig();
    // 6 個參數物件的表頭字：f_158，以及 abf／asf_lin／asf_stp／ltm／gic 參數檔區段 +0xac
    // （0x158、0x2d620、0x36ff4、0x71ed8、0x85be0、0x7b71c）。表格在執行期索引，因此仍以位移讀取。
    using Fields = excalibur_layout::CammwCameraBayerPlatformFields;
    constexpr uint32_t kParamHeader = 0xac;
    static constexpr uint32_t kSources[6] = {
        offsetof(Fields, f_158),
        offsetof(Fields, abfFile) + kParamHeader,
        offsetof(Fields, asfLinFile) + kParamHeader,
        offsetof(Fields, asfStpFile) + kParamHeader,
        offsetof(Fields, ltmFile) + kParamHeader,
        offsetof(Fields, gicFile) + kParamHeader};
    static_assert(kSources[0] == 0x158 && kSources[1] == 0x2d620 && kSources[2] == 0x36ff4 && kSources[3] == 0x71ed8 &&
                  kSources[4] == 0x85be0 && kSources[5] == 0x7b71c);
    for (uint32_t i = 0; i != 6; ++i) {
        const uint32_t first = at<uint32_t>(self, kSources[i]);
        const uint32_t second = at<uint32_t>(self, kSources[i] + 4);
        F(self)->paramFileHeader[i].first = first;
        F(self)->paramFileHeader[i].second = second;
    }
    return 0;
}
