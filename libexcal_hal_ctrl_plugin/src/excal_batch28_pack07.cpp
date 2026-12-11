// HalCtrl 第 28 批第 7 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch16_pack01.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取。
#include <arm_neon.h>
#include <stdint.h>

#include "../include/cammw_bayer_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_param_a.h"

extern "C" {
void PAL_MemCopy(void*, const void*, uint32_t);
void __aeabi_memcpy4(void*, const void*, uint32_t);
void autoLockCtor(void* lock, void* mutex) __asm__("_ZN9excal_pal8AutoLockC1ERNS_5MutexE");
void autoLockDtor(void* lock) __asm__("_ZN9excal_pal8AutoLockD1Ev");
void bayerPlatformSelectMinLscTable(void* self, const void* source, void* mesh)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform17selectMinLscTableEPK37cammw_camera_vfe_mesh_rolloff_array_tPS1_");
void bayerPlatformBlendLscTable(void* self, const void* source, void* mesh)
    __asm__("_ZN9excalibur24CammwCameraBayerPlatform13blendLscTableEPK37cammw_camera_vfe_mesh_rolloff_array_tPS1_");
}

namespace {

template <typename T>
inline T& at(void* base, uint32_t offset) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline uint8_t* offsetOf(void* base, uint32_t offset) {
    return static_cast<uint8_t*>(base) + offset;
}

// PtrLockList<cammw_image_buf_t>::getRoot()（本庫無名內部函式 0x4af90）：持鎖取得首節點的資料指標。
__attribute__((noinline)) void* lockListRoot(void* list) {
    alignas(4) uint8_t lock[8];
    autoLockCtor(lock, excalibur_layout::asLockList(list)->mutex);
    void* node = excalibur_layout::asLockList(list)->list.head;
    void* result = node != nullptr ? excalibur_layout::asListNode(node)->value : nullptr;
    autoLockDtor(lock);
    return result;
}

// vmax.f32（NEON）：任一運算元為 NaN 時回傳預設 NaN。
inline float neonMax(float a, float b) {
    return vget_lane_f32(vmax_f32(vdup_n_f32(a), vdup_n_f32(b)), 0);
}

// mesh 的四個色彩通道起始偏移。
constexpr uint32_t kChannels[4] = {0x4, 0x378, 0x6ec, 0xa60};

inline excalibur_layout::CammwCameraBayerPlatformFields* F(void* p) {
    return static_cast<excalibur_layout::CammwCameraBayerPlatformFields*>(p);
}

}  // namespace

// ---- CammwCameraBayerPlatform::updateLensShadingCorrectionForTintless(IqOperation, mesh*, lsc*)（0x4a4c8）----
void excalibur::CammwCameraBayerPlatform::updateLensShadingCorrectionForTintless(CammwCameraBayerBase::IqOperation iq0Arg, cammw_camera_vfe_mesh_rolloff_array_t* meshArg, cammw_camera_vfe_lens_shading_correction_t* outArg) {
    void* self = this;
    (void)self;
    uint32_t iq0 = iq0Arg.word0;
    uint32_t iq1 = iq0Arg.word1;
    void* mesh = (void*)meshArg;
    void* out = (void*)outArg;
    F(self)->lscTintlessOperation = static_cast<uint8_t>(iq0);
    if ((iq0 & 0xff) == 0) {
        return;
    }
    bool apply = false;
    if (F(self)->ispParamDataPlatform.lscTintlessMode != 0) {
        F(self)->tintlessResult.valid = 1;
        __aeabi_memcpy4(reinterpret_cast<uint8_t*>(&F(self)->tintlessResult.mesh.count), reinterpret_cast<uint8_t*>(&F(self)->ispParamDataPlatform.lscTintlessTable.count), 0xdd4);
        F(self)->lscTintlessValid = 1;
        apply = true;
    } else {
        void* root = lockListRoot(reinterpret_cast<uint8_t*>(&F(self)->lockList[0]));
        if (root != nullptr) {
            uint8_t* data = at<uint8_t*>(root, 0);
            const uint8_t valid = *data;
            F(self)->tintlessResult.valid = valid;
            __aeabi_memcpy4(reinterpret_cast<uint8_t*>(&F(self)->tintlessResult.mesh.count), data + 4, 0xdd4);
            F(self)->lscTintlessValid = valid;
            apply = valid != 0;
        } else {
            F(self)->lscTintlessValid = 0;
            F(self)->tintlessResult.valid = 0;
        }
    }
    if (apply) {
        alignas(8) uint8_t table[0xdd4];
        __aeabi_memcpy4(table, reinterpret_cast<uint8_t*>(&F(self)->tintlessResult.mesh.count), 0xdd4);
        reinterpret_cast<excalibur::CammwCameraBayerPlatform*>(self)->compensateLscGain(excalibur::CammwCameraBayerBase::IqOperation{iq0, iq1}, reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(table));
        __aeabi_memcpy4(reinterpret_cast<uint8_t*>(&F(self)->debug.tintlessBlockOut.count), table, 0xdd4);
        static_cast<excalibur::CammwCameraBayerPlatform*>(self)->blendLscTable(reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t const*>(table), reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(mesh));
    }
    int32_t index = F(self)->ispParamDataPlatform.lscSourceIndex;
    if (index >= 3) {
        index = 3;
    }
    uint8_t* source = offsetOf(self, 0x88b0 + static_cast<uint32_t>(index) * 0xdd4);
    at<uint32_t>(out, 4) = at<uint32_t>(source, 8);
    const uint32_t count = F(self)->lscInfo.gridWidth * F(self)->lscInfo.gridHeight;
    const uint32_t size = count > 0xdd ? 0x374 : count * 4;
    PAL_MemCopy(offsetOf(out, 8), source + 0xc, size);
    PAL_MemCopy(offsetOf(out, 0x37c), source + 0x380, size);
    PAL_MemCopy(offsetOf(out, 0x6f0), source + 0x6f4, size);
    PAL_MemCopy(offsetOf(out, 0xa64), source + 0xa68, size);
    const uint32_t entry = F(self)->deviceInfo + F(self)->f_2dd0 * 0x7f8 +
                           F(self)->f_2dd4 * 0x198 + 0x29bc;
    const uint32_t* words = reinterpret_cast<const uint32_t*>(entry);
    const uint32_t w0 = words[0];
    const uint32_t w1 = words[1];
    const uint32_t w2 = words[2];
    const uint32_t w3 = words[3];
    F(self)->tintlessResult.crop[0] = w0;
    F(self)->tintlessResult.crop[1] = w1;
    F(self)->tintlessResult.crop[2] = w2;
    F(self)->tintlessResult.crop[3] = w3;
    if (out != nullptr) {
        __aeabi_memcpy4(reinterpret_cast<uint8_t*>(&F(self)->debug.tintlessInput.header[0]), out, 0xdd8);
    }
}

// ---- CammwCameraBayerPlatform::suppressLscTable(IqOperation, HalCtrl_PlatformAllIspColorModule, mesh*)（0x4abf4）----
void excalibur::CammwCameraBayerPlatform::suppressLscTable(CammwCameraBayerBase::IqOperation iq0Arg, HalCtrl_PlatformAllIspColorModule moduleArg, cammw_camera_vfe_mesh_rolloff_array_t* meshArg) {
    void* self = this;
    (void)self;
    uint32_t iq0 = iq0Arg.word0;
    uint32_t module = (uint32_t)moduleArg;
    void* mesh = (void*)meshArg;
    bool useMin = false;
    if (module == 1) {
        useMin = F(self)->ispParamDataPlatform.lscUseMinTable1 != 0;
    } else if (module == 0) {
        useMin = at<uint8_t>(self, 0xfac44) != 0;
    }
    const float level = excalibur::CammwCameraBayerBase::getSuppressLevel((iq0 >> 8) & 0xff, F(self)->iqCondition.suppressInput, reinterpret_cast<excalibur::HalCtrl_PlatformSuppressLevel const*>(reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(&F(self)->ispParamData.threshBlock[module].suppressLevel))));
    if (useMin) {
        alignas(8) uint8_t minimum[0xdd4];
        static_cast<excalibur::CammwCameraBayerPlatform*>(self)->selectMinLscTable(reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t const*>(mesh), reinterpret_cast<cammw_camera_vfe_mesh_rolloff_array_t*>(minimum));
        for (uint32_t i = 0; i < static_cast<excalibur_layout::LscMeshFields*>(mesh)->count; ++i) {
            for (uint32_t c = 0; c != 4; ++c) {
                const uint32_t o = kChannels[c] + i * 4;
                const float base = at<float>(minimum, o);
                const double wide = static_cast<double>(base);
                const double denom = base == 0.0f ? 1.0 : wide;
                const double scale = (wide + (1.0 - wide) * static_cast<double>(level)) / denom;
                at<float>(mesh, o) = neonMax(at<float>(mesh, o) * static_cast<float>(scale), 1.0f);
            }
        }
    } else if ((iq0 & 0xff0000) != 0) {
        if (static_cast<excalibur_layout::LscMeshFields*>(mesh)->count != 0) {
            const double keep = level > 1.0f ? 0.0 : static_cast<double>(1.0f - level);
            uint32_t i = 0;
            do {
                const uint32_t o = i * 4;
                const double a = static_cast<double>(at<float>(mesh, 0x378 + o));
                const double b = static_cast<double>(at<float>(mesh, 0x6ec + o));
                const double c = static_cast<double>(at<float>(mesh, 0xa60 + o));
                const double d = static_cast<double>(at<float>(mesh, 0x4 + o));
                at<float>(mesh, 0x378 + o) = static_cast<float>(1.0 + keep * (a + -1.0));
                at<float>(mesh, 0x6ec + o) = static_cast<float>(1.0 + keep * (b + -1.0));
                at<float>(mesh, 0xa60 + o) = static_cast<float>(1.0 + keep * (c + -1.0));
                at<float>(mesh, 0x4 + o) = static_cast<float>(1.0 + keep * (d + -1.0));
                ++i;
            } while (i < static_cast<excalibur_layout::LscMeshFields*>(mesh)->count);
        }
    } else {
        for (uint32_t i = 0; i < static_cast<excalibur_layout::LscMeshFields*>(mesh)->count; ++i) {
            for (uint32_t c = 0; c != 4; ++c) {
                const float gain = F(self)->ispParamDataPlatform.lscBaseMesh.channel[c][i];
                const double k = gain == 0.0f ? 0.0 : 1.0 - 1.0 / static_cast<double>(gain);
                const uint32_t o = kChannels[c] + i * 4;
                at<float>(mesh, o) =
                    static_cast<float>((1.0 + k * static_cast<double>(level)) * static_cast<double>(at<float>(mesh, o)));
            }
        }
    }
    if (module == 1) {
        F(self)->lscSuppressLevel = level;
        F(self)->debug.suppressLevel1 = level;
    }
}
