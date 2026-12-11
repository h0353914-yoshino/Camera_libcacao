// HalCtrl 第 27 批第 4 包還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch27_list.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_a.h"

namespace {

using BaseFields = excalibur_layout::CammwCameraBaseFields;
using SettingSlot = excalibur_layout::CammwSettingSlotFields;
inline BaseFields* F(void* p) { return static_cast<BaseFields*>(p); }

// 各設定項目依值傳給虛擬函式的結構（只差大小）。
template <uint32_t Words>
struct B27p4Words {
    uint32_t word[Words];
};

}  // namespace

extern "C" {
void PAL_LogPrint(const char*, int, int, int, const char*, ...);
extern void* const b27p4SettingNodeVtable[]
    __asm__("_ZTVN9excal_pal7PtrListIN9excalibur15CammwCameraBase15SettingPoolItemEE4NodeE");
int b27p4SetConfig(uint32_t, const void*) __asm__("cammw_camera_set_config");
extern const uint8_t b27p4TransVtable[] __asm__("_ZTVN9excalibur25TransCoordinationMetadataE");
extern const uint8_t b27p4ProcVtable[] __asm__("_ZTVN9excalibur18ProcResultMetadataE");
extern const uint8_t b27p4NoteVtable[] __asm__("_ZTVN9excalibur19YcMakerNoteMetadataE");
void b27p4MetadataCtor(void*) __asm__("_ZN9excalibur12MetadataBaseC2Ev");
void b27p4MetadataDtor(void*) __asm__("_ZN9excalibur12MetadataBaseD2Ev");
void* b27p4MemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
void __aeabi_memcpy8(void*, const void*, uint32_t);
}

namespace {

constexpr const char* kFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/excal_cammw_camera_base.cpp";

// 依 vptr 取出虛擬函式（偏移即原廠的 vtable 位元組偏移）。
template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(b27At<void*>(b27At<void*>(object, 0), offset));
}

inline void* getLogger(void* self) {
    return excalibur::asObject(self)->getLogger();
}

// 保留中的設定：旗標與資料指標都在設定槽內。
inline bool pending(const SettingSlot& slotData) {
    return slotData.valid != 0;
}

template <uint32_t Words>
inline void applyPending(uint8_t* self, const SettingSlot& slotData, uint32_t slot) {
    if (pending(slotData)) {
        const auto* data = static_cast<const B27p4Words<Words>*>(slotData.data);
        vslot<void (*)(void*, B27p4Words<Words>)>(self, slot)(self, *data);
    }
}

// HDR 在 usecase 6／9 不支援時的紀錄。
inline void logHdrUnsupported(uint8_t* self) {
    if (getLogger(self) == nullptr) {
        PAL_LogPrint(kFile, 0x786, 0x200, 2, "HDR is not supported in usecase=%d", F(self)->usecase);
        return;
    }
    void* logger = getLogger(self);
    if (excalibur::asLogger(logger)->isLogEnabled(2, 0) == 0) {
        return;
    }
    logger = getLogger(self);
    const uint32_t category = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getModuleName(0)));
    logger = getLogger(self);
    const uint32_t name = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(excalibur::asLogger(logger)->getLogName()));
    logger = getLogger(self);
    const uint32_t id = excalibur::asLogger(logger)->getInstanceId();
    PAL_LogPrint(kFile, 0x786, 0x200, 2, "[%-4.4s] [%-15.15s %03u] HDR is not supported in usecase=%d", category,
                 name, id, F(self)->usecase);
}

}  // namespace

// ---- CammwCameraBase::resetDevConfigs(Mode, ImageSize, unsigned char, unsigned char)（0x2be64）----
extern "C" int b27p4ResetDevConfigs(uint8_t*, uint32_t, uint32_t, uint32_t, uint8_t, uint8_t)
    __asm__("_ZN9excalibur15CammwCameraBase15resetDevConfigsENS0_4ModeENS_9ImageSizeEhh");
extern "C" int b27p4ResetDevConfigs(uint8_t* self, uint32_t mode, uint32_t width, uint32_t height,
                                    uint8_t first, uint8_t second) {
    F(self)->devConfigSeq = 0;
    F(self)->maxPoolItems = 8;
    const uint32_t depth = static_cast<uint32_t>(F(self)->maxConfigDelay);
    uint8_t* const pool = reinterpret_cast<uint8_t*>(&F(self)->settingList);
    clearLockedList(pool);
    const uint32_t count = depth + 1;
    for (unsigned long long index = 0; index < count; ++index) {
        auto* const item = reinterpret_cast<excalibur_layout::CammwCameraSettingGroupFields*>(
            self + static_cast<uint32_t>(index) * 0xc8 + offsetof(BaseFields, settingGroups));
        item->seq = F(self)->devConfigSeq + (index + 1);
        for (uint32_t entry = 0; entry < 8; ++entry) {
            item->slots[entry].requestId = -1;
            item->slots[entry].valid = 0;
        }
        pushLast<b27p4SettingNodeVtable>(pool, reinterpret_cast<uint8_t*>(item));
    }
    F(self)->reqIdActive = 0;

    uint32_t config[3];
    config[0] = 0x18;
    config[1] = F(self)->devConfigSeqWords[0];
    config[2] = excalibur_layout::asCamDevInfo(F(self)->deviceInfo)->unk_f8db == 0 ? 1 : 0;
    const int result = excalibur::CammwUtil::convert(static_cast<cammw_err_t>(b27p4SetConfig(reinterpret_cast<uint32_t>(F(self)->cammwCamera), config)));
    if (result < 0) {
        return result;
    }
    excalibur::asCamera(self)->resetIqParameters(mode, width, height);
    F(self)->f_a64 = first;
    F(self)->f_a65 = second;
    if (pending(F(self)->pendingSlots[0])) {
        const uint32_t* data = static_cast<const uint32_t*>(F(self)->pendingSlots[0].data);
        excalibur::asCamera(self)->onSetTestPattern(data[0], data + 1, 4);
    }
    if (pending(F(self)->pendingSlots[1])) {
        const uint32_t usecase = F(self)->usecase;
        uint8_t* const hdr = static_cast<uint8_t*>(F(self)->pendingSlots[1].data);
        auto* const block = &excalibur_layout::asExposureCtrlData(hdr)->block[0];
        if ((usecase == 9 || usecase == 6) && block->type == 1) {
            logHdrUnsupported(self);
            block->type = 0;
            *reinterpret_cast<B27p4Words<4>*>(block->single.unk_0) = *reinterpret_cast<const B27p4Words<4>*>(block->pair[1].unk_0);
            *reinterpret_cast<B27p4Words<5>*>(&block->single.code) = *reinterpret_cast<const B27p4Words<5>*>(&block->pair[1].code);
        }
        excalibur::asCamera(self)->onSetExposureCtrlData(hdr, mode, F(self)->f_a65);
    }
    applyPending<3>(self, F(self)->pendingSlots[2], 0xa8);
    if (pending(F(self)->pendingSlots[3])) {
        const uint8_t* data = static_cast<const uint8_t*>(F(self)->pendingSlots[3].data);
        vslot<void (*)(void*, uint32_t)>(self, 0xb4)(self, *data);
    }
    applyPending<8>(self, F(self)->pendingSlots[4], 0xcc);
    applyPending<0x8c>(self, F(self)->pendingSlots[5], 0xc8);
    applyPending<9>(self, F(self)->pendingSlots[6], 0xd0);
    return reinterpret_cast<excalibur::CammwCameraBase*>(self)->updateZoom();
}

// ---- CammwCameraBase::updateMetadata(CammwCamera_PortId, ImageBuf*)（0x2b878）----
namespace {

constexpr const char* kCoreFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h";

using B27p4Size = excalibur::ImageSize;
using B27p4Rect = excalibur::Rect;

inline B27p4Size imageSize(void* image) {
    return excalibur::asImageBuf(image)->getImageSize();
}

inline B27p4Rect imageRect(void* image) {
    return excalibur::asImageBuf(image)->getImageRect();
}

inline int attachMetadata(void* image, void* metadata) {
    return excalibur::asImageBuf(image)->setMetadata(metadata);
}

// 原廠 0x2bde4／0x2be10／0x2be38（原廠為獨立函式）：中繼資料物件建構。
__attribute__((noinline)) void constructMetadata(uint8_t* object, const uint8_t* vtable, uint32_t offset,
                                                 uint32_t size) {
    b27p4MetadataCtor(object);
    excalibur_layout::asDbItem(object)->vptr = vtable + 8;
    b27MemSet(object + offset, 0, size);
}

// 填寫座標轉換中繼資料的共同欄位。
inline void fillTransHeader(uint8_t* self, uint8_t* metadata, void* image) {
    auto* const trans = excalibur_layout::asTransMetadata(metadata);
    trans->count = 3;
    const B27p4Size size = imageSize(image);
    trans->imageSize = size;
    trans->hwTransform = excalibur_layout::asCamDevInfo(F(self)->deviceInfo)->unk_f8d4 == 0 ? 1 : 0;
}

// 複製一個 0x1c 位元組的裁切描述（分兩段 16 位元組）。
inline void copyRegion(uint8_t* target, const uint8_t* first, const uint8_t* second) {
    __builtin_memcpy(target, first, 16);
    __builtin_memcpy(target + 0xc, second, 16);
}

// 依裁切比例計算處理結果中繼資料（Q12 放大倍率）。原廠使用硬體除法指令。
__attribute__((target("hwdiv"))) inline int attachProcResult(uint32_t port, void* image, const uint8_t* info) {
    const uint32_t sensor = port < 3 ? 0 : (port - 11 <= 2 ? 1 : 2);
    alignas(8) uint8_t metadata[0xbc];
    constructMetadata(metadata, b27p4ProcVtable, 0xa4, 0x18);
    auto* const proc = excalibur_layout::asProcResultMetadata(metadata);
    proc->unk_a4 = 0;
    double scale = 1.0;
    if (info[0x85e0] != 0) {
        const uint8_t* base = info + sensor * 0x150;
        constexpr double unit = 1.0 / 2147483648.0;
        double horizontal = static_cast<double>(*reinterpret_cast<const uint32_t*>(base + 0x8600)) * unit;
        double vertical = static_cast<double>(*reinterpret_cast<const uint32_t*>(base + 0x85fc)) * unit;
        const uint8_t* extra = nullptr;
        if (port == 1 || port == 12) {
            extra = base + 0x8618;
        } else if (port == 2 || port == 13) {
            extra = base + 0x8634;
        }
        if (extra != nullptr) {
            horizontal *= static_cast<double>(*reinterpret_cast<const uint32_t*>(extra + 4)) * unit;
            vertical *= static_cast<double>(*reinterpret_cast<const uint32_t*>(extra)) * unit;
        }
        scale = horizontal > vertical ? horizontal : vertical;
    }
    uint32_t reference;
    if (imageRect(image).word[3] != 0) {
        const uint32_t height = imageSize(image).height;
        const uint32_t width = imageRect(image).word[2];
        reference = width * height / imageRect(image).word[3];
    } else {
        reference = imageSize(image).width;
    }
    if (reference >= imageSize(image).width) {
        reference = imageSize(image).width;
    }
    if (reference != 0) {
        const uint32_t width = imageRect(image).word[2];
        scale = scale * static_cast<double>(width) / static_cast<double>(reference);
    }
    const uint32_t ratio = static_cast<uint32_t>(1.0 / scale * 4096.0);
    proc->unk_ac = 0;
    proc->unk_b0 = 0;
    proc->unk_b4 = 1;
    proc->ratio = scale != 0.0 ? ratio : 0x1000;
    const int status = attachMetadata(image, metadata);
    b27p4MetadataDtor(metadata);
    return status;
}

// 附加座標轉換中繼資料；未做硬體轉換時接著附加處理結果。回傳負值代表附加失敗。
inline int attachTransform(uint8_t* self, uint32_t port, void* image, const uint8_t* info) {
    const uint32_t sensor = port < 3 ? 0 : (port - 11 <= 2 ? 1 : 2);
    alignas(8) uint8_t metadata[0x204];
    if (excalibur_layout::asCamDevInfo(F(self)->deviceInfo)->unk_f8d4 != 0) {
        const B27p4Size size = imageSize(image);
        const float ratio = static_cast<float>(size.width) /
                            static_cast<float>(excalibur_layout::asCamDevInfo(F(self)->deviceInfo)->activeArrayWidth);
        const float height = ratio * static_cast<float>(F(self)->zoomData[3]);
        const float left = ratio * static_cast<float>(static_cast<int32_t>(F(self)->zoomData[0]));
        const float top = ratio * static_cast<float>(static_cast<int32_t>(F(self)->zoomData[1]));
        const float width = ratio * static_cast<float>(F(self)->zoomData[2]);
        excalibur::asImageBuf(image)->setImageRect(static_cast<uint32_t>(static_cast<double>(left) + 0.5), static_cast<uint32_t>(static_cast<double>(top) + 0.5), static_cast<uint32_t>(static_cast<double>(width) + 0.5), static_cast<uint32_t>(static_cast<double>(height) + 0.5));
        constructMetadata(metadata, b27p4TransVtable, 0xa4, 0x160);
        fillTransHeader(self, metadata, image);
        const uint32_t count = excalibur_layout::asTransMetadata(metadata)->count;
        if (count != 0) {
            const uint8_t* source = info + sensor * 0x150 + 0x208;
            uint32_t index = 0;
            do {
                auto* region = &excalibur_layout::asTransMetadata(metadata)->regions[index];
                const B27p4Size crop = *reinterpret_cast<const B27p4Size*>(source);
                region->flag = 0;
                region->crop = crop;
                const B27p4Rect full = {{0, 0, 0x80000000u, 0x80000000u}};
                region->full = full;
            } while (++index < count);
        }
        const int status = attachMetadata(image, metadata);
        b27p4MetadataDtor(metadata);
        return status;
    }
    constructMetadata(metadata, b27p4TransVtable, 0xa4, 0x160);
    fillTransHeader(self, metadata, image);
    if (info[0x180] != 0) {
        const uint8_t* source = info + sensor * 0x150 + 0x208;
        copyRegion(reinterpret_cast<uint8_t*>(&excalibur_layout::asTransMetadata(metadata)->regions[0]), source, source + 0xc);
    }
    if (info[0x85e0] != 0) {
        const uint8_t* source = info + sensor * 0x150 + 0x85ec;
        copyRegion(reinterpret_cast<uint8_t*>(&excalibur_layout::asTransMetadata(metadata)->regions[1]), source, source + 0xc);
        const uint8_t* base = info + sensor * 0x150;
        const uint8_t* first = nullptr;
        const uint8_t* second = nullptr;
        if (port == 0 || port == 11) {
            first = base + 0x8624;
            second = base + 0x8630;
        } else if (port == 1 || port == 12) {
            if (F(self)->usecase - 9 <= 1) {
                first = info + 0x8608;
                second = info + 0x8614;
            } else {
                first = base + 0x8608;
                second = base + 0x8614;
            }
        }
        if (first != nullptr) {
            copyRegion(reinterpret_cast<uint8_t*>(&excalibur_layout::asTransMetadata(metadata)->regions[2]), first, second);
        }
    }
    const int status = attachMetadata(image, metadata);
    b27p4MetadataDtor(metadata);
    if (status < 0) {
        return status;
    }
    return attachProcResult(port, image, info);
}

}  // namespace

int excalibur::CammwCameraBase::updateMetadata(CammwCamera_PortId portArg, ImageBuf* imageArg) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    uint32_t port = (uint32_t)portArg;
    uint8_t* image = (uint8_t*)imageArg;
    if (image == nullptr) {
        return -103;
    }
    const uint32_t number = excalibur::asImageBuf(image)->getFrameId();
    void* const frame = reinterpret_cast<excalibur::FrameStatusMgr*>(F(self)->frameStatusMgr)->get(number);
    if (frame == nullptr) {
        return -111;
    }
    int status = excalibur::asImageBuf(image)->setSharedData(frame);
    if (status < 0) {
        return status;
    }
    if (port <= 13 && ((1u << port) & 0x3807) != 0) {
        const uint8_t* info = reinterpret_cast<const uint8_t*>(excalibur::asSharedData(frame)->getAddress());
        status = attachTransform(self, port, image, info);
        if (status < 0) {
            return status;
        }
    }
    if (port <= 12 && ((1u << port) & 0x1003) != 0) {
        auto* const note = static_cast<uint8_t*>(b27p4MemAlloc(0, 0xb48, kCoreFile, 0x339, 0));
        constructMetadata(note, b27p4NoteVtable, 0xa8, 0xaa0);
        if (note == nullptr) {
            return -102;
        }
        auto* const yc = excalibur_layout::asYcMakerNoteMetadata(note);
        __aeabi_memcpy8(yc->snapshot, F(self)->metadataSnapshot, 0x278);
        yc->snapshot[0] = 1;
        status = attachMetadata(image, note);
        excalibur::asObject(note)->destroyDeleting_();
    }
    return status;
}
