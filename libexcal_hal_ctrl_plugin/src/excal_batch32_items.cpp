// HalCtrl 第 32 批還原：vtable 指向的本地虛擬函式（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 函式名稱尾碼為原廠位址。建構子與序列化函式依原廠呼叫及寫入順序整理成迴圈。
#include <stdint.h>

#include "../include/excal_item_layout.h"
#include "../include/excal_classes.h"
#include "../include/excal_vtbl.h"
#include "../include/excal_param_a.h"

#define B32FN extern "C" __attribute__((used, visibility("hidden")))

extern "C" {
void* b32MemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
void b32MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void b32MemCopy(void*, const void*, uint32_t) __asm__("PAL_MemCopy");
void b32MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void b32MemCopy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
void b32MemCopy8(void*, const void*, uint32_t) __asm__("__aeabi_memcpy8");
void b32ObjectCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void b32MetadataCtor(void*) __asm__("_ZN9excalibur12MetadataBaseC2Ev");
void* b32ObjectDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void* b32MsgDtor(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void* b32MetadataDtor(void*) __asm__("_ZN9excalibur12MetadataBaseD2Ev");
void b32WriteFloat(void*, uint32_t) __asm__("_ZN9excalibur6Serial10writeFloatEf");
extern const uint8_t b32v_0[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern const uint8_t b32v_1[] __asm__("_ZTVN9excalibur20CommonCamDevInfoItemE");
extern const uint8_t b32v_2[] __asm__("_ZTVN9excalibur19CommonIqSettingItemE");
extern const uint8_t b32v_3[] __asm__("_ZTVN9excalibur16CommonEcInfoItemE");
extern const uint8_t b32v_4[] __asm__("_ZTVN9excalibur16CommonCcInfoItemE");
extern const uint8_t b32v_5[] __asm__("_ZTVN9excalibur19CommonGammaInfoItemE");
extern const uint8_t b32v_6[] __asm__("_ZTVN9excalibur26CommonDetectionSettingItemE");
extern const uint8_t b32v_7[] __asm__("_ZTVN9excalibur16CommonSrInfoItemE");
extern const uint8_t b32v_8[] __asm__("_ZTVN9excalibur29CommonAutoExposureSettingItemE");
extern const uint8_t b32v_9[] __asm__("_ZTVN9excalibur26CommonAutoColorSettingItemE");
extern const uint8_t b32v_10[] __asm__("_ZTVN9excalibur26CommonStreamingSettingItemE");
extern const uint8_t b32v_11[] __asm__("_ZTVN9excalibur21CommonZoomSettingItemE");
extern const uint8_t b32v_12[] __asm__("_ZTVN9excalibur27CommonBaseStreamSettingItemE");
extern const uint8_t b32v_13[] __asm__("_ZTVN9excalibur21CommonIqConditionItemE");
extern const uint8_t b32v_14[] __asm__("_ZTVN9excalibur25TransCoordinationMetadataE");
extern const uint8_t b32v_15[] __asm__("_ZTVN9excalibur18ProcResultMetadataE");
extern const uint8_t b32v_16[] __asm__("_ZTVN9excalibur19YcMakerNoteMetadataE");
extern const uint8_t b32v_17[] __asm__("_ZTVN9excalibur16CommonLcInfoItemE");
extern const uint8_t b32v_18[] __asm__("_ZTVN9excalibur21CommonJpegSettingItemE");
extern const uint8_t b32v_19[] __asm__("_ZTVN9excalibur20CommonFaceStatusItemE");
extern const uint8_t b32v_20[] __asm__("_ZTVN9excalibur27CommonObjectTrackStatusItemE");
extern const uint8_t b32v_21[] __asm__("_ZTVN9excalibur18CommonAeStatusItemE");
extern const uint8_t b32v_22[] __asm__("_ZTVN9excalibur19CommonAwbStatusItemE");
extern const uint8_t b32v_23[] __asm__("_ZTVN9excalibur18CommonAfStatusItemE");
extern const uint8_t b32v_24[] __asm__("_ZTVN9excalibur28CommonMotionDetectStatusItemE");
extern const uint8_t b32v_25[] __asm__("_ZTVN9excalibur23CommonFlashLightingItemE");
extern const uint8_t b32v_26[] __asm__("_ZTVN9excalibur21CommonEcMakerNoteItemE");
extern const uint8_t b32v_27[] __asm__("_ZTVN9excalibur21CommonCcMakerNoteItemE");
extern const uint8_t b32v_28[] __asm__("_ZTVN9excalibur26CommonCcDebugMakerNoteItemE");
extern const uint8_t b32v_29[] __asm__("_ZTVN9excalibur21CommonLcMakerNoteItemE");
extern const uint8_t b32v_30[] __asm__("_ZTVN9excalibur21CommonSrMakerNoteItemE");
extern const uint8_t b32v_31[] __asm__("_ZTVN9excalibur23PostIqParameterMetadataE");
extern const uint8_t b32v_32[] __asm__("_ZTVN9excalibur25PostProcConditionMetadataE");
extern const uint8_t b32v_33[] __asm__("_ZTVN9excalibur23CommonPowerSaveModeItemE");
}

namespace {

using namespace excalibur_layout;

template <typename T>
inline T b32Load(const uint8_t* object, int32_t offset) {
    T value;
    __builtin_memcpy(&value, object + offset, sizeof(T));
    return value;
}

template <typename T>
inline void b32Store(uint8_t* object, int32_t offset, T value) {
    __builtin_memcpy(object + offset, &value, sizeof(T));
}

template <typename S>
inline S* asItem(uint8_t* object) {
    return reinterpret_cast<S*>(object);
}

inline excalibur_layout::SerialFields* asSerial(uint8_t* serial) {
    return reinterpret_cast<excalibur_layout::SerialFields*>(serial);
}

template <typename S>
inline const S* asItemC(const uint8_t* object) {
    return reinterpret_cast<const S*>(object);
}

constexpr const char* kCoreFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h";

// 虛擬函式 vtable+0x28：copy(source)。
__attribute__((noinline)) uint8_t* b32Clone(uint8_t* source, uint32_t size, uint8_t* (*construct)(uint8_t*)) {
    auto* object = static_cast<uint8_t*>(b32MemAlloc(0, size, kCoreFile, 0x339, 0));
    construct(object);
    if (object != nullptr) {
        excalibur::asDBItem(object)->copy(source);
    }
    return object;
}

// 虛擬函式 vtable+0x20：getId()。先取來源，再取自身。
inline bool b32SameId(uint8_t* object, uint8_t* source) {
    if (source == nullptr) return false;
    using GetId = uint32_t (*)(uint8_t*);
    const uint32_t theirs = reinterpret_cast<GetId>(b32Load<void**>(source, 0)[0x20 / 4])(source);
    return theirs == reinterpret_cast<GetId>(b32Load<void**>(object, 0)[0x20 / 4])(object);
}

// ---- 原廠本地建構子（由 clone 呼叫） ----
__attribute__((noinline)) uint8_t* b32c_22f5c(uint8_t* object) {
    auto* const item = asItem<CommonCamDevInfoItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_1 + 8;
    b32MemSet(item->pad_a4, 0x0, 0xf840);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2878c(uint8_t* object) {
    auto* const item = asItem<CommonIqSettingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_2 + 8;
    b32MemSet(item->sceneEffectModes, 0x0, 0x34);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_287c8(uint8_t* object) {
    auto* const item = asItem<CommonEcInfoItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_3 + 8;
    b32MemSet(item->unk_a4, 0x0, 0x6d4);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28808(uint8_t* object) {
    auto* const item = asItem<CommonCcInfoItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_4 + 8;
    b32MemSet(item->unk_a4, 0x0, 0x3e4);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28848(uint8_t* object) {
    auto* const item = asItem<CommonGammaInfoItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_5 + 8;
    b32MemSet(&item->kind, 0x0, 0xc10);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28888(uint8_t* object) {
    auto* const item = asItem<CommonDetectionSettingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_6 + 8;
    b32MemSet(&item->faceDetectEnabled, 0x0, 0x28);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_288c4(uint8_t* object) {
    auto* const item = asItem<CommonSrInfoItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_7 + 8;
    b32MemSet(item->unk_a8, 0x0, 0x268);
    item->unk_308 = 0xa838u;
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28908(uint8_t* object) {
    auto* const item = asItem<CommonAutoExposureSettingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_8 + 8;
    b32MemSet(&item->aeMode, 0x0, 0x14c);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28948(uint8_t* object) {
    auto* const item = asItem<CommonAutoColorSettingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_9 + 8;
    b32MemSet(&item->awbMode, 0x0, 0x80);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28984(uint8_t* object) {
    auto* const item = asItem<CommonStreamingSettingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_10 + 8;
    b32MemSet(item->streamingSetting, 0x0, 0x5c);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_289c0(uint8_t* object) {
    auto* const item = asItem<CommonZoomSettingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_11 + 8;
    b32MemSet(item->zoomRect, 0x0, 0x10);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_289fc(uint8_t* object) {
    auto* const item = asItem<CommonBaseStreamSettingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_12 + 8;
    b32MemSet(&item->unk_a4, 0x0, 0x54);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2b53c(uint8_t* object) {
    auto* const item = asItem<CommonIqConditionItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_13 + 8;
    b32MemSet(item->iqCondition, 0x0, 0x50);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2bde4(uint8_t* object) {
    auto* const item = asItem<TransCoordinationMetadataFields>(object);
    b32MetadataCtor(object);
    item->base.vptr = b32v_14 + 8;
    b32MemSet(item->pad_a4, 0x0, 0x160);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2be10(uint8_t* object) {
    auto* const item = asItem<ProcResultMetadataFields>(object);
    b32MetadataCtor(object);
    item->base.vptr = b32v_15 + 8;
    b32MemSet(item->pad_a4, 0x0, 0x18);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2be38(uint8_t* object) {
    auto* const item = asItem<YcMakerNoteMetadataFields>(object);
    b32MetadataCtor(object);
    item->base.vptr = b32v_16 + 8;
    b32MemSet(object + 0xa8, 0x0, 0xaa0);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2d0c0(uint8_t* object) {
    auto* const item = asItem<CommonLcInfoItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_17 + 8;
    b32MemSet(&item->unk_a8, 0x0, 0x1470);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ecec(uint8_t* object) {
    auto* const item = asItem<CommonJpegSettingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_18 + 8;
    b32MemSet(&item->orientationValid, 0x0, 0x178);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ed2c(uint8_t* object) {
    auto* const item = asItem<CommonFaceStatusItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_19 + 8;
    b32MemSet(object + 0xa8, 0x0, 0x4f0);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ed6c(uint8_t* object) {
    auto* const item = asItem<CommonObjectTrackStatusItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_20 + 8;
    b32MemSet(item->unk_a8, 0x0, 0x1a8);
    item->unk_e4 = 0x1u;
    item->unk_d0 = 0x1u;
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2edb4(uint8_t* object) {
    auto* const item = asItem<CommonAeStatusItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_21 + 8;
    b32MemSet(item->unk_a8, 0x0, 0x40);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2edf0(uint8_t* object) {
    auto* const item = asItem<CommonAwbStatusItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_22 + 8;
    b32MemSet(item->unk_a8, 0x0, 0x90);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ee2c(uint8_t* object) {
    auto* const item = asItem<CommonAfStatusItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_23 + 8;
    b32MemSet(item->unk_a8, 0x0, 0x150);
    item->unk_c4[1] = 0x1u;
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ee70(uint8_t* object) {
    auto* const item = asItem<CommonMotionDetectStatusItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_24 + 8;
    b32MemSet(&item->unk_a4, 0x0, 0x4d8c);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2eeb0(uint8_t* object) {
    auto* const item = asItem<CommonFlashLightingItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_25 + 8;
    b32MemSet(&item->flashStatus, 0x0, 0x18);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2eeec(uint8_t* object) {
    auto* const item = asItem<CommonMakerNoteItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_26 + 8;
    b32MemSet(&item->dataSize, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ef2c(uint8_t* object) {
    auto* const item = asItem<CommonMakerNoteItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_27 + 8;
    b32MemSet(&item->dataSize, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ef6c(uint8_t* object) {
    auto* const item = asItem<CommonMakerNoteItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_28 + 8;
    b32MemSet(&item->dataSize, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2efac(uint8_t* object) {
    auto* const item = asItem<CommonMakerNoteItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_29 + 8;
    b32MemSet(&item->dataSize, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2efec(uint8_t* object) {
    auto* const item = asItem<CommonMakerNoteItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_30 + 8;
    b32MemSet(&item->dataSize, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_433a8(uint8_t* object) {
    auto* const item = asItem<PostIqParameterMetadataFields>(object);
    b32MetadataCtor(object);
    item->base.vptr = b32v_31 + 8;
    b32MemSet(item->pad_a4, 0x0, 0x4654);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_433d4(uint8_t* object) {
    auto* const item = asItem<PostProcConditionMetadataFields>(object);
    b32MetadataCtor(object);
    item->base.vptr = b32v_32 + 8;
    b32MemSet(item->pad_a4, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_4364c(uint8_t* object) {
    auto* const item = asItem<CommonPowerSaveModeItemFields>(object);
    b32ObjectCtor(object);
    item->base.vptr = b32v_0 + 8;
    reinterpret_cast<excalibur::ObjectBase*>(object)->registerClass();
    item->base.vptr = b32v_33 + 8;
    b32MemSet(&item->powerSaveMode, 0x0, 0x4);
    return object;
}

}  // namespace

// ---- vtable 指向的本地虛擬函式 ----
B32FN uint32_t b32f_22228() {
    return 0x1u;
}

B32FN void b32f_24d60(uint8_t* object) {
    b32MemFree(b32ObjectDtor(object), 0);
}

B32FN void b32f_24d70(uint8_t* object, uint32_t flags) {
    excalibur::asObject(object)->excalibur::ObjectBase::dump(flags);
}

B32FN uint32_t b32f_24d80() {
    return 0x2u;
}

B32FN void b32f_24dbc() {
    __builtin_trap();
}

B32FN uint32_t b32f_24ef8() {
    return 0xbu;
}

B32FN uint32_t b32f_24f40() {
    return 0xcu;
}

B32FN uint32_t b32f_24f88() {
    return 0xdu;
}

B32FN uint32_t b32f_25018() {
    return 0xfu;
}

B32FN uint32_t b32f_25060() {
    return 0x10u;
}

B32FN uint32_t b32f_250a8() {
    return 0x11u;
}

B32FN uint32_t b32f_25104() {
    return 0x12u;
}

B32FN uint32_t b32f_2516c() {
    return 0x13u;
}

B32FN uint32_t b32f_251b4() {
    return 0x14u;
}

B32FN uint32_t b32f_251fc() {
    return 0x15u;
}

B32FN uint32_t b32f_25244() {
    return 0x16u;
}

B32FN uint32_t b32f_2528c() {
    return 0x17u;
}

B32FN uint32_t b32f_252d4() {
    return 0x18u;
}

B32FN uint32_t b32f_2531c() {
    return 0x19u;
}

B32FN uint32_t b32f_25364() {
    return 0x1au;
}

B32FN uint32_t b32f_253ac() {
    return 0xffffffffu;
}

B32FN uint8_t* b32f_253b6(uint8_t* object) {
    return object + 0xa4;
}

B32FN uint32_t b32f_253c8() {
    return 0x1cu;
}

B32FN int32_t b32f_25412(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonCamDevInfoItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(item->unk_b4), 0x9);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xfc));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(item->block_c0[0].pad_48), 0x9);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x150 + i0 * (-144)));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xf8d4 + i0 * (-63504)));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xac + i0 * 0x1c));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x298c + i0 * (-10432)));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xa4 + i0 * 0x2c));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xa8 + i0 * 0x2c));
    }
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, b32Load<uint32_t>(object, 0xd8 + i0 * 0x4)));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->block_c0[0].unk_2c);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xf0 + i0 * 0x4));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_c0[0].unk_40);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_c0[0].unk_44);
    reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, b32Load<uint32_t>(object, 0x15c)));
    reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, b32Load<uint32_t>(object, 0x160)));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0x164));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x168 + i0 * (-80)));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x16c + i0 * (-80)));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x170 + i0 * (-80)));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x114 + i0 * 0x10));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_c0[1].unk_14);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, b32Load<uint32_t>(object, 0x12c + i0 * 0x4)));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->block_c0[1].unk_2c);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x144 + i0 * 0x4));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_c0[1].unk_40);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_c0[1].unk_44);
    reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->unk_174));
    reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->unk_178));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_17c);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_180[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_f8cc);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_f8d0);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        auto* const blk_18c = reinterpret_cast<CommonCamDevInfoItemBlock18c*>(object + (0x18c + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x18c + i0 * 0x1400), 0x9);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->unk_c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x19c + i0 * 0x1400), 0x800);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->unk_810);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->moduleProductSerialValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x9a1 + i0 * 0x1400), 0x8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->versionValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->cameraModuleVersion);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->sensorVersion);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->ispVersion);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->firmwareVersion);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->eepromDataVersion);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->pcbFpcVersion);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->opticalMechanicalVersion);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->calibrationVersion);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->nameInformationValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x9bd + i0 * 0x1400), 0x9);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x9c6 + i0 * 0x1400), 0x9);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x9cf + i0 * 0x1400), 0x9);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lensDrvMethodValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lensDrvMethodFocus);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lensDrvMethodZoom);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->mechanicalShutterValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->mechanicalShutter);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->wbCalibrationValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->wbCalibrationLightSourcesNum);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lscCalibrationValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lscCalibrationLightSourcesNum);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->moduleProductionDateValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x9e2 + i0 * 0x1400), 0x8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->factoryUseValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x9eb + i0 * 0x1400), 0x18);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->checksumValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->checksumAll);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->checksumModuleInfo);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->checksumWb);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->checksumMechatronics);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->checksumLsc);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->checksumPdaf);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->checksumDefectPixel);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lscParamValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lscAreaW);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lscAreaH);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->badPixelNumValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->badPixelNum);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->wbShadingValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->calibratedGbgr);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->wbCalibrationDataValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->rgHighColorTemp);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->bgHighColorTemp);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->rgLowColorTemp);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->bgLowColorTemp);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->gbgrHighColorTemp);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->gbgrLowColorTemp);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->rgFluorescent);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->bgFluorescent);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->gbgrFluorescent);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->focusDataValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->focusInf);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->focus1m);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->focusMacro);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->focusCalibrationDataValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->strokeSensitivityMacroInfInf);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->strokeSensitivityInfMacroInf);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->strokeSensitivityMacroInfMacro);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->strokeSensitivityInfMacroMacro);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->positionDataInf);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->positionDataMacro);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->sensitivityCoefUpSide);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->sensitivityCoefDownSide);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->actuatorNaturalPeriod);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->ratedStrokeBottomCode);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->ratedStrokeTopCode);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->afScanRangeValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->afScanRangeInf);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->afScanRangeMacro);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->totalStrokeValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->totalStroke);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->effectiveLensStrokeValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->effectiveLensStrokeInfInf);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->effectiveLensStrokeInfMacro);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->effectiveLensStrokeMacroMacro);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->effectiveLensStrokeMechaInfMacro);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->lscValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xa79 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xaef + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xb65 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xbdb + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xc51 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xcc7 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xd3d + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xdb3 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xe29 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xe9f + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xf15 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0xf8b + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->dccPdafValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(object + 0x1004 + i0 * 0x1400), 0xc);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->defectPixelValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->defectPixelNum);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(object + 0x1188 + i0 * 0x1400), 0xff);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(blk_18c->focusTemperatureDataValid);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->focusTemperatureInf);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->focusTemperature1m);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(blk_18c->focusTemperatureMacro);
    }
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0x2990 + i0 * 0xcf4b));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0x2992 + i0 * 0xcf4a));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0x2996 + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0x2997 + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0x2998 + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0x2999 + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0x299a + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0xf8d8 + i0 * 0xa));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0xf8d9 + i0 * 0xa));
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0xf8da + i0 * (-53063)));
    }
    for (int32_t i0 = 0; i0 < 130; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].rawWidth);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].rawHeight);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_10);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_14);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_18);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_1c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_20);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_24);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_28);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_2c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_40);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_44);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_48);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_60);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_64);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_6c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_70);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_74);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_78);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_7c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_80));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_84));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_88));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_8c));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_90);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_94);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_98);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_9c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_a0);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_a4);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_a8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_ac);
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_b0));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_b4));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_b8));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_bc));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_c0);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_c4);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_c8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_cc);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_d0);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_d4);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_d8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_dc);
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_e0));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_e4));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_e8));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_ec));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_f0);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_f4);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_f8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_fc);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_100);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_104);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_108);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_10c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_110));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_114));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_118));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_11c));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_120);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_124);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_128);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_12c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_130);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_134);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_138);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_13c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_140));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_144));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_148));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_14c));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_150);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_154);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_158);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_15c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_160);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_164);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_168);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_16c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_170));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_174));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_178));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_299c[i0].unk_17c));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_180);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_184);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_188);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_18c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_190);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_299c[i0].unk_194);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_25ca0(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonCamDevInfoItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(item->unk_b4), 0x9);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    b32Store<uint32_t>(object, 0xfc, static_cast<uint32_t>(temp0));
    reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(item->block_c0[0].pad_48), 0x9);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    b32Store<uint32_t>(object, 0x150, static_cast<uint32_t>(temp0));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_f8d4 = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_ac = static_cast<uint32_t>(temp0);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        auto* const blk_c0 = reinterpret_cast<CommonCamDevInfoItemBlockc0*>(object + (0xc0 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0x298c + i0 * (-10276)));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa4 + i0 * 0xc8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa8 + i0 * 0xc8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_c0[i0].unk_0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xc4 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xc8 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xcc + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xd0 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xd4 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(object + 0xd8 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(object + 0xdc + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(object + 0xe0 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(object + 0xe4 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(object + 0xe8 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xec + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xf0 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xf4 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xf8 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_c0->unk_40 = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0x104 + i0 * 0x54));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(object + 0x15c + i0 * 0x18));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(object + 0x160 + i0 * 0x18));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x164 + i0 * 0x18));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_180[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_f8cc));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_f8d0 = static_cast<uint32_t>(temp0);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        auto* const blk_18c = reinterpret_cast<CommonCamDevInfoItemBlock18c*>(object + (0x18c + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x18c + i0 * 0x1400), 0x9);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0x198 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x19c + i0 * 0x1400), 0x800);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x99c + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9a0 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x9a1 + i0 * 0x1400), 0x8);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9aa + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->cameraModuleVersion = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->sensorVersion = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->ispVersion = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->firmwareVersion = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->eepromDataVersion = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->pcbFpcVersion = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->opticalMechanicalVersion = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->calibrationVersion = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9bc + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x9bd + i0 * 0x1400), 0x9);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x9c6 + i0 * 0x1400), 0x9);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x9cf + i0 * 0x1400), 0x9);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9d8 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9d9 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9da + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9db + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9dc + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9dd + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9de + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9df + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9e0 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9e1 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x9e2 + i0 * 0x1400), 0x8);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x9ea + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x9eb + i0 * 0x1400), 0x18);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa04 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->checksumAll = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->checksumModuleInfo = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->checksumWb = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->checksumMechatronics = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->checksumLsc = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->checksumPdaf = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->checksumDefectPixel = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa14 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa15 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa16 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa17 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa18 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa19 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa1a + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa1c + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa20 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa24 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa28 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa2c + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa30 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa34 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa38 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa3c + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa40 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa44 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0xa46 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0xa48 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0xa4a + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa4c + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->strokeSensitivityMacroInfInf = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->strokeSensitivityInfMacroInf = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->strokeSensitivityMacroInfMacro = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->strokeSensitivityInfMacroMacro = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0xa56 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0xa58 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->sensitivityCoefUpSide = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->sensitivityCoefDownSide = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->actuatorNaturalPeriod = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0xa60 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0xa62 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa64 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->afScanRangeInf = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->afScanRangeMacro = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa6a + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->totalStroke = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa6e + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->effectiveLensStrokeInfInf = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->effectiveLensStrokeInfMacro = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->effectiveLensStrokeMacroMacro = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        blk_18c->effectiveLensStrokeMechaInfMacro = static_cast<uint16_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xa78 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xa79 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xaef + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xb65 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xbdb + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xc51 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xcc7 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xd3d + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xdb3 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xe29 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xe9f + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xf15 + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0xf8b + i0 * 0x1400), 0x76);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x1002 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(object + 0x1004 + i0 * 0x1400), 0xc);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x1184 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x1185 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(object + 0x1188 + i0 * 0x1400), 0xff);
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x1584 + i0 * 0x1400));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0x1586 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0x1588 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint16_t>(object, 0x158a + i0 * 0x1400, static_cast<uint16_t>(temp0));
    }
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x2990 + i0 * 0xcf4b));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x2992 + i0 * 0xcf4a));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x2996 + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x2997 + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x2998 + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x2999 + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0x299a + i0 * 0xcf47));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xf8d8 + i0 * 0xa));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xf8d9 + i0 * 0xa));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xf8da + i0 * (-53063)));
    }
    for (int32_t i0 = 0; i0 < 130; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].rawWidth));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].rawHeight));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_10));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_18));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_1c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_20));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_28));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_2c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_40));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_44));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_48));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_60));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_64));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_6c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_70));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_74));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_78));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_7c));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_80));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_84));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_88));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_8c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_90));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_94));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_98));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_9c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_a0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_a4));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_a8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_ac));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_b0));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_b4));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_b8));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_bc));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_c0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_c4));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_c8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_cc));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_d0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_d4));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_d8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_dc));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_e0));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_e4));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_e8));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_ec));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_f0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_f4));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_f8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_fc));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_100));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_104));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_108));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_10c));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_110));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_114));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_118));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_11c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_120));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_124));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_128));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_12c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_130));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_134));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_138));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_13c));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_140));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_144));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_148));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_14c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_150));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_154));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_158));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_15c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_160));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_164));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_168));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_16c));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_170));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_174));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_178));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_299c[i0].unk_17c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_180));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_184));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_188));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_18c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_190));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_299c[i0].unk_194));
    }
    return asSerial(serial)->result;
}

B32FN const char* b32f_26630() {
    return "CommonCamDevInfoItem";
}

B32FN uint8_t* b32f_2663c(uint8_t* object) {
    return b32Clone(object, 0xf8e4, b32c_22f5c);
}

B32FN int b32f_26674(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonCamDevInfoItemFields>(object);
    auto* const srcItem = asItem<CommonCamDevInfoItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->pad_a4, srcItem->pad_a4, 0xf840);
    return 0;
}

B32FN uint32_t b32f_266ac() {
    return 0x0u;
}

B32FN int32_t b32f_266b0(uint8_t* object, uint8_t* serial) {
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    return asSerial(serial)->result;
}

B32FN int32_t b32f_266be(uint8_t* object, uint8_t* serial) {
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    return asSerial(serial)->result;
}

B32FN const char* b32f_266cc() {
    return "ObjectBase";
}

B32FN void b32f_266d8(uint8_t* object) {
    b32MemFree(b32MsgDtor(object), 0);
}

B32FN void b32f_266e8(uint8_t* object, uint32_t flags) {
    reinterpret_cast<excalibur::MsgBase*>(object)->dump(flags);
}

B32FN const char* b32f_266ec() {
    return "CompReadyEvt";
}

B32FN uint32_t b32f_266f8() {
    return 0x20000u;
}

B32FN uint32_t b32f_266fe() {
    return 0xb8u;
}

B32FN uint32_t b32f_26702(uint8_t* object) {
    auto* const item = asItem<MsgEventFields>(object);
    return item->instanceId;
}

B32FN uint32_t b32f_26708(uint8_t* object) {
    auto* const item = asItem<MsgEventFields>(object);
    return item->rawMsg;
}

B32FN uint32_t b32f_2670e(uint8_t* object) {
    auto* const item = asItem<MsgEventFields>(object);
    return item->pending;
}

B32FN void b32f_26714(uint8_t* object, uint32_t value) {
    auto* const item = asItem<MsgEventFields>(object);
    item->captureCount = value;
}

B32FN uint32_t b32f_2671a(uint8_t* object) {
    auto* const item = asItem<MsgEventFields>(object);
    return item->captureCount;
}

B32FN const char* b32f_26720() {
    return "CompEvtBase";
}

B32FN const char* b32f_2672c() {
    return "StreamingReadyEvt";
}

B32FN uint32_t b32f_26738() {
    return 0x5u;
}

B32FN const char* b32f_2673c() {
    return "SnapshotReadyEvt";
}

B32FN uint32_t b32f_26748() {
    return 0x6u;
}

B32FN const char* b32f_2674c() {
    return "HalCtrlCaptureBeginEvt";
}

B32FN uint32_t b32f_26758() {
    return 0xc0u;
}

B32FN const char* b32f_2675c() {
    return "HalCtrlCaptureEndEvt";
}

B32FN const char* b32f_26768() {
    return "HalCtrlConfigRequestEvt";
}

B32FN const char* b32f_26774() {
    return "HalCtrlStreamingBeginEvt";
}

B32FN uint32_t b32f_26780() {
    return 0xb4u;
}

B32FN const char* b32f_26784() {
    return "HalCtrlSuperSlowReadyEvt";
}

B32FN uint32_t b32f_26790() {
    return 0xbcu;
}

B32FN const char* b32f_26794() {
    return "HalCtrlSuperSlowDoneEvt";
}

B32FN const char* b32f_267a0() {
    return "CompErrorEvt";
}

B32FN const char* b32f_267ac() {
    return "HalCtrlPrivateStreamingReadyEvt";
}

B32FN const char* b32f_267b8() {
    return "HalCtrlPrivateSnapshotReadyEvt";
}

B32FN const char* b32f_267c4() {
    return "HalCtrlPrivateSofInterruptionEvt";
}

B32FN uint32_t b32f_267d0() {
    return 0xd0u;
}

B32FN const char* b32f_267d4() {
    return "HalCtrlPrivateSuperSlowDoneEvt";
}

B32FN const char* b32f_267e0() {
    return "HalCtrlPrivateErrorEvt";
}

B32FN const char* b32f_2761c() {
    return "CammwFlash";
}

B32FN const char* b32f_2f0bc() {
    return "CammwCameraBase";
}

B32FN const char* b32f_2f0c8() {
    return "DataflowParam";
}

B32FN uint32_t b32f_2f0d4() {
    return 0x738u;
}

B32FN int32_t b32f_2f0da(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonIqSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->sceneEffectModes[0]);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->sceneEffectModes[1]);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(&item->sceneEffectModes[2]), 0x3);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->unk_b8), 0x3);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->processingModes[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_2f148(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonIqSettingItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->sceneEffectModes[i0] = static_cast<uint32_t>(temp0);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->unk_b8), 0x3);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->processingModes[i0] = static_cast<uint32_t>(temp0);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->processingModes[4] = static_cast<uint32_t>(temp0);
    return asSerial(serial)->result;
}

B32FN const char* b32f_2f204() {
    return "CommonIqSettingItem";
}

B32FN uint8_t* b32f_2f210(uint8_t* object) {
    return b32Clone(object, 0xd8, b32c_2878c);
}

B32FN int b32f_2f248(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonIqSettingItemFields>(object);
    auto* const srcItem = asItem<CommonIqSettingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->sceneEffectModes, srcItem->sceneEffectModes, 0x34);
    return 0;
}

B32FN int32_t b32f_2f27e(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonEcInfoItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_a4[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->unk_100), 0x100);
    for (int32_t i0 = 0; i0 < 21; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_500[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_554);
    for (int32_t i0 = 0; i0 < 132; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_558[i0]);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteFloat(serial, item->unk_768[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_774);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_2f418(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonEcInfoItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint32_t>(object, 0xa4 + i0 * 0x24, static_cast<uint32_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa8 + i0 * 0x24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xac + i0 * 0x24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xb0 + i0 * 0x24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xb4 + i0 * 0x24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xb8 + i0 * 0x24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xbc + i0 * 0x24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xc0 + i0 * 0x24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint32_t>(object, 0xc4 + i0 * 0x24, static_cast<uint32_t>(temp0));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_a4[18] = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_a4[19] = static_cast<uint32_t>(temp0);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a4[(i0 + 20)]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->unk_100), 0x100);
    for (int32_t i0 = 0; i0 < 21; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_500[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_554));
    for (int32_t i0 = 0; i0 < 132; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_558[i0]));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->unk_768[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_774));
    return asSerial(serial)->result;
}

B32FN const char* b32f_2f5f4() {
    return "CommonEcInfoItem";
}

B32FN uint8_t* b32f_2f600(uint8_t* object) {
    return b32Clone(object, 0x778, b32c_287c8);
}

B32FN int b32f_2f638(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonEcInfoItemFields>(object);
    auto* const srcItem = asItem<CommonEcInfoItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->unk_a4, srcItem->unk_a4, 0x6d4);
    return 0;
}

B32FN int32_t b32f_2f670(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonCcInfoItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_a4[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->unk_d4), 0x63);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->unk_260), 0x63);
    for (int32_t i0 = 0; i0 < 18; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_3ec[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_434);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_435);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_438);
    for (int32_t i0 = 0; i0 < 19; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_43c[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_2f824(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonCcInfoItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa4 + i0 * 0x10));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa8 + i0 * 0x10));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xac + i0 * 0x10));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint32_t>(object, 0xb0 + i0 * 0x10, static_cast<uint32_t>(temp0));
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a4[(i0 + 8)]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->unk_d4), 0x63);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->unk_260), 0x63);
    for (int32_t i0 = 0; i0 < 18; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_3ec[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_434));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_435));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_438));
    for (int32_t i0 = 0; i0 < 18; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_43c[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_43c[18] = static_cast<uint32_t>(temp0);
    return asSerial(serial)->result;
}

B32FN const char* b32f_2fa10() {
    return "CommonCcInfoItem";
}

B32FN uint32_t b32f_2fa1c() {
    return 0x1bu;
}

B32FN uint8_t* b32f_2fa20(uint8_t* object) {
    return b32Clone(object, 0x488, b32c_28808);
}

B32FN int b32f_2fa58(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonCcInfoItemFields>(object);
    auto* const srcItem = asItem<CommonCcInfoItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->unk_a4, srcItem->unk_a4, 0x3e4);
    return 0;
}

B32FN int32_t b32f_2fa90(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonGammaInfoItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->kind);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_a8[i0].count);
        for (int32_t i1 = 0; i1 < 1024; ++i1) {
            reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->block_a8[i0].indexAndValue[i1]);
        }
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_2fb44(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonGammaInfoItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->kind = static_cast<uint32_t>(temp0);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_a8[i0].count));
        for (int32_t i1 = 0; i1 < 1024; ++i1) {
            reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->block_a8[i0].indexAndValue[i1]));
        }
    }
    return asSerial(serial)->result;
}

B32FN const char* b32f_2fc28() {
    return "CommonGammaInfoItem";
}

B32FN uint8_t* b32f_2fc34(uint8_t* object) {
    return b32Clone(object, 0xcb4, b32c_28848);
}

B32FN int b32f_2fc6c(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonGammaInfoItemFields>(object);
    auto* const srcItem = asItem<CommonGammaInfoItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->kind, &srcItem->kind, 0xc10);
    return 0;
}

B32FN int32_t b32f_2fca4(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonDetectionSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->faceDetectEnabled);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->faceDetectParams[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->sceneDetectEnabled);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_b8);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->objectTrackEnabled);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_c4);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_c8);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_2fd10(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonDetectionSettingItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->faceDetectEnabled));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->faceDetectParams[0] = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->faceDetectParams[1]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->faceDetectParams[2]));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->sceneDetectEnabled));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_b8 = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->objectTrackEnabled));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_c4));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_c8));
    return asSerial(serial)->result;
}

B32FN const char* b32f_2fdac() {
    return "CommonDetectionSettingItem";
}

B32FN uint32_t b32f_2fdb8() {
    return 0x4u;
}

B32FN uint8_t* b32f_2fdbc(uint8_t* object) {
    return b32Clone(object, 0xcc, b32c_28888);
}

B32FN int b32f_2fdf4(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonDetectionSettingItemFields>(object);
    auto* const srcItem = asItem<CommonDetectionSettingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->faceDetectEnabled, &srcItem->faceDetectEnabled, 0x28);
    return 0;
}

B32FN int32_t b32f_2fe2a(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonSrInfoItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xa8));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_b0);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_b4[0].unk_0);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_b4[0].unk_4);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xc8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, 0xdc + i0 * 0x10));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xe0 + i0 * 0x10));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xe4 + i0 * 0x10));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xe8 + i0 * 0x10));
    }
    for (int32_t i0 = 0; i0 < 256; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_fc[i0]);
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_2fc[i0]);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_300[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_308);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_30c);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_2ff5c(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonSrInfoItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_a8));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_b0));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->block_b4[i0].unk_0 = static_cast<uint32_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->block_b4[i0].unk_4 = static_cast<uint32_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint32_t>(object, 0xc8 + i0 * 0xc, static_cast<uint32_t>(temp0));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    b32Store<uint32_t>(object, 0xd8, static_cast<uint32_t>(temp0));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(object + 0xdc));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint32_t>(object, 0xe0 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_ec));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_f0 = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_f4));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_f8));
    for (int32_t i0 = 0; i0 < 256; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->unk_fc[i0] = static_cast<uint16_t>(temp0);
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_2fc[i0]));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->unk_300[i0] = static_cast<uint16_t>(temp0);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_308));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_30c));
    return asSerial(serial)->result;
}

B32FN const char* b32f_300f8() {
    return "CommonSrInfoItem";
}

B32FN uint8_t* b32f_30104(uint8_t* object) {
    return b32Clone(object, 0x310, b32c_288c4);
}

B32FN int b32f_3013c(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonSrInfoItemFields>(object);
    auto* const srcItem = asItem<CommonSrInfoItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->unk_a8, srcItem->unk_a8, 0x268);
    return 0;
}

B32FN int32_t b32f_30174(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAutoExposureSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->aeMode);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_a8);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_ac);
    for (int32_t i0 = 0; i0 < 6; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_b0[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(item->unk_c8), 0x100);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->antibandingMode);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_1cc);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->aeRegion[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_1e4);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_1e8);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_1ec);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_30250(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAutoExposureSettingItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->aeMode = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a8));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_ac = static_cast<uint16_t>(temp0);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_b0[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_b0[5] = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(item->unk_c8), 0x100);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->antibandingMode = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_1cc));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->aeRegion[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_1e4));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_1e8));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_1ec));
    return asSerial(serial)->result;
}

B32FN const char* b32f_30364() {
    return "CommonAutoExposureSettingItem";
}

B32FN uint8_t* b32f_30370(uint8_t* object) {
    return b32Clone(object, 0x1f0, b32c_28908);
}

B32FN int b32f_303a8(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonAutoExposureSettingItemFields>(object);
    auto* const srcItem = asItem<CommonAutoExposureSettingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->aeMode, &srcItem->aeMode, 0x14c);
    return 0;
}

B32FN int32_t b32f_303e0(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAutoColorSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->awbMode);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->effectMode);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_ac);
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->awbRegionAndColorMatrix[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->unk_10c), 0x3);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_118);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_11c);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_120);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_304a0(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAutoColorSettingItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->awbMode = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->effectMode = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_ac));
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->awbRegionAndColorMatrix[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->unk_10c), 0x3);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_118));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_11c));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_120));
    return asSerial(serial)->result;
}

B32FN const char* b32f_30594() {
    return "CommonAutoColorSettingItem";
}

B32FN uint8_t* b32f_305a0(uint8_t* object) {
    return b32Clone(object, 0x124, b32c_28948);
}

B32FN int b32f_305d8(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonAutoColorSettingItemFields>(object);
    auto* const srcItem = asItem<CommonAutoColorSettingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->awbMode, &srcItem->awbMode, 0x80);
    return 0;
}

B32FN int32_t b32f_3060e(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonStreamingSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->streamingSetting[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_30704(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonStreamingSettingItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 20; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->streamingSetting[i0]));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->streamingSetting[(i0 + 20)] = static_cast<uint32_t>(temp0);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    return asSerial(serial)->result;
}

B32FN const char* b32f_30838() {
    return "CommonStreamingSettingItem";
}

B32FN uint8_t* b32f_30844(uint8_t* object) {
    return b32Clone(object, 0x100, b32c_28984);
}

B32FN int b32f_3087c(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonStreamingSettingItemFields>(object);
    auto* const srcItem = asItem<CommonStreamingSettingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->streamingSetting, srcItem->streamingSetting, 0x5c);
    return 0;
}

B32FN int32_t b32f_308b2(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonZoomSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->zoomRect[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_308ea(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonZoomSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->zoomRect[i0]));
    }
    return asSerial(serial)->result;
}

B32FN const char* b32f_30924() {
    return "CommonZoomSettingItem";
}

B32FN uint32_t b32f_30930() {
    return 0x3u;
}

B32FN uint8_t* b32f_30934(uint8_t* object) {
    return b32Clone(object, 0xb4, b32c_289c0);
}

B32FN int b32f_3096c(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonZoomSettingItemFields>(object);
    auto* const srcItem = asItem<CommonZoomSettingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->zoomRect, srcItem->zoomRect, 0x10);
    return 0;
}

B32FN int32_t b32f_309a2(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonBaseStreamSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_a4);
    for (int32_t i0 = 0; i0 < 19; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_a8[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint16_t>(object, 0xf4));
    return asSerial(serial)->result;
}

B32FN int32_t b32f_30a84(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonBaseStreamSettingItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_a4));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xa8 + i0 * 0x14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xac + i0 * 0x14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint32_t>(object, 0xb0 + i0 * 0x14, static_cast<uint32_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint32_t>(object, 0xb4 + i0 * 0x14, static_cast<uint32_t>(temp0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        b32Store<uint32_t>(object, 0xb8 + i0 * 0x14, static_cast<uint32_t>(temp0));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->unk_a8[(i0 + 15)] = static_cast<uint32_t>(temp0);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a8[18]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_f4));
    return asSerial(serial)->result;
}

B32FN const char* b32f_30bc0() {
    return "CommonBaseStreamSettingItem";
}

B32FN uint32_t b32f_30bcc() {
    return 0x33u;
}

B32FN uint8_t* b32f_30bd0(uint8_t* object) {
    return b32Clone(object, 0xf8, b32c_289fc);
}

B32FN int b32f_30c08(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonBaseStreamSettingItemFields>(object);
    auto* const srcItem = asItem<CommonBaseStreamSettingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->unk_a4, &srcItem->unk_a4, 0x54);
    return 0;
}

B32FN int32_t b32f_30c3e(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonIqConditionItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 20; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->iqCondition[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_30d18(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonIqConditionItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 7; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->iqCondition[i0] = static_cast<uint32_t>(temp0);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->iqCondition[7]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->iqCondition[8] = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->iqCondition[9] = static_cast<uint32_t>(temp0);
    for (int32_t i0 = 0; i0 < 6; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->iqCondition[(i0 + 10)]));
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->iqCondition[(i0 + 16)] = static_cast<uint32_t>(temp0);
    }
    return asSerial(serial)->result;
}

B32FN const char* b32f_30e4c() {
    return "CommonIqConditionItem";
}

B32FN uint32_t b32f_30e58() {
    return 0x37u;
}

B32FN uint8_t* b32f_30e5c(uint8_t* object) {
    return b32Clone(object, 0xf4, b32c_2b53c);
}

B32FN int b32f_30e94(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonIqConditionItemFields>(object);
    auto* const srcItem = asItem<CommonIqConditionItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->iqCondition, srcItem->iqCondition, 0x50);
    return 0;
}

B32FN void b32f_30eca(uint8_t* object) {
    b32MemFree(b32MetadataDtor(object), 0);
}

B32FN void b32f_30eda(uint8_t* object, uint32_t flags) {
    reinterpret_cast<excalibur::MetadataBase*>(object)->dump(flags);
}

B32FN const char* b32f_30ee0() {
    return "TransCoordinationMetadata";
}

B32FN uint8_t* b32f_30eec(uint8_t* object) {
    return b32Clone(object, 0x204, b32c_2bde4);
}

B32FN void b32f_30f24(uint8_t* object, const uint8_t* source) {
    auto* const item = asItem<TransCoordinationMetadataFields>(object);
    auto* const srcItem = asItemC<TransCoordinationMetadataFields>(source);
    if (source != nullptr) b32MemCopy4(item->pad_a4, srcItem->pad_a4, 0x160);
}

B32FN const char* b32f_30f38() {
    return "ProcResultMetadata";
}

B32FN uint8_t* b32f_30f44(uint8_t* object) {
    return b32Clone(object, 0xbc, b32c_2be10);
}

B32FN void b32f_30f7c(uint8_t* object, const uint8_t* source) {
    if (source == nullptr) return;
    uint32_t words[6];
    for (uint32_t i = 0; i < 6; ++i) words[i] = b32Load<uint32_t>(source, 0xa4 + i * 4);
    for (uint32_t i = 0; i < 6; ++i) b32Store<uint32_t>(object, 0xa4 + i * 4, words[i]);
}

B32FN const char* b32f_30f94() {
    return "YcMakerNoteMetadata";
}

B32FN uint8_t* b32f_30fa0(uint8_t* object) {
    return b32Clone(object, 0xb48, b32c_2be38);
}

B32FN void b32f_30fd8(uint8_t* object, const uint8_t* source) {
    if (source != nullptr) b32MemCopy8(object + 0xa8, source + 0xa8, 0xaa0);
}

B32FN int32_t b32f_30fec(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonLcInfoItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, static_cast<int32_t>(offsetof(CommonLcInfoItemFields, unk_a8))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, static_cast<int32_t>(offsetof(CommonLcInfoItemFields, unk_ac))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_ad);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, static_cast<int32_t>(offsetof(CommonLcInfoItemFields, unk_b0))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->unk_b4), 0x9);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xf0));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xf8));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_1508[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_e8);
    for (int32_t i0 = 0; i0 < 1281; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->tofCountAndEntries[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_310c8(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonLcInfoItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a8));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_ac));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_ad));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_b0));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->unk_b4), 0x9);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_f0));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_f8));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_1508[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_e8));
    for (int32_t i0 = 0; i0 < 256; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0x100 + i0 * 0x14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0x104 + i0 * 0x14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0x108 + i0 * 0x14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0x10c + i0 * 0x14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0x108 + i0 * 0x14));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->tofCountAndEntries[1280]));
    return asSerial(serial)->result;
}

B32FN const char* b32f_311a8() {
    return "CommonLcInfoItem";
}

B32FN uint8_t* b32f_311b4(uint8_t* object) {
    return b32Clone(object, 0x1518, b32c_2d0c0);
}

B32FN int b32f_311ec(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonLcInfoItemFields>(object);
    auto* const srcItem = asItem<CommonLcInfoItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->unk_a8, &srcItem->unk_a8, 0x1470);
    return 0;
}

B32FN int32_t b32f_31224(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonJpegSettingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, static_cast<int32_t>(offsetof(CommonJpegSettingItemFields, orientationValid))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, static_cast<int32_t>(offsetof(CommonJpegSettingItemFields, orientation))));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->timestampGpsValid[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(item->procMethod), 0x100);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, static_cast<int32_t>(offsetof(CommonJpegSettingItemFields, procMethodLen))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(item->latitudeRef), 0x2);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(item->longitudeRef), 0x2);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(&item->altitudeRef), 0x1);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0x1c8));
    for (int32_t i0 = 0; i0 < 14; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->gpsDms[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->thumbnailValid);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->thumbnailParams[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_3134c(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonJpegSettingItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->orientationValid));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->orientation = static_cast<uint32_t>(temp0);
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->timestampGpsValid[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(item->procMethod), 0x100);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->procMethodLen));
    reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(item->latitudeRef), 0x2);
    reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(item->longitudeRef), 0x2);
    reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(&item->altitudeRef), 0x1);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->timestamp));
    for (int32_t i0 = 0; i0 < 14; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->gpsDms[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->thumbnailValid));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->thumbnailParams[0]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->thumbnailParams[1]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->thumbnailParams[2]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->thumbnailParams[3]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->thumbnailParams[4] = static_cast<uint32_t>(temp0);
    return asSerial(serial)->result;
}

B32FN const char* b32f_314ac() {
    return "CommonJpegSettingItem";
}

B32FN uint8_t* b32f_314b8(uint8_t* object) {
    return b32Clone(object, 0x220, b32c_2ecec);
}

B32FN int b32f_314f0(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonJpegSettingItemFields>(object);
    auto* const srcItem = asItem<CommonJpegSettingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->orientationValid, &srcItem->orientationValid, 0x178);
    return 0;
}

B32FN int32_t b32f_31528(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonFaceStatusItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xb0));
    for (int32_t i0 = 0; i0 < 9; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xb8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 9; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_d8[i0].unk_4));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_d8[i0].unk_8));
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_d8[i0].unk_c));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_10);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_14);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_18);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_1c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_20);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_24);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_28);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_2c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_30);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_34);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->block_d8[i0].unk_38), 0x2);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_40);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_44);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_48);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_4c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_50);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_d8[i0].unk_54);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x130 + i0 * 0x58));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->unk_3f4[i0]));
    }
    for (int32_t i0 = 0; i0 < 10; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_400[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->unk_428), 0x2);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_430[i0]);
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_444[i0].unk_8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_444[i0].unk_c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_444[i0].unk_0);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_444[i0].unk_4);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->block_444[i0].unk_10);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_444[i0].unk_14);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_444[i0].unk_18);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_594);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_316a4(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonFaceStatusItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_b0));
    for (int32_t i0 = 0; i0 < 8; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(object + 0xb8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 9; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->block_d8[i0].unk_0 = static_cast<uint32_t>(temp0);
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_d8[i0].unk_4));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_d8[i0].unk_8));
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_d8[i0].unk_c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_10));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_18));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_1c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_20));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_24));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_28));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_2c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_30));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_34));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->block_d8[i0].unk_38), 0x2);
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_40));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_44));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_48));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_4c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_50));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_d8[i0].unk_54));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_3f0 = static_cast<uint32_t>(temp0);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->unk_3f4[i0]));
    }
    for (int32_t i0 = 0; i0 < 10; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_400[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->unk_428), 0x2);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_430[i0]));
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_444[i0].unk_8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_444[i0].unk_c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_444[i0].unk_0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_444[i0].unk_4));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->block_444[i0].unk_10));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_444[i0].unk_14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_444[i0].unk_18));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_594));
    return asSerial(serial)->result;
}

B32FN const char* b32f_3184c() {
    return "CommonFaceStatusItem";
}

B32FN uint8_t* b32f_31858(uint8_t* object) {
    return b32Clone(object, 0x598, b32c_2ed2c);
}

B32FN int b32f_31890(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x4f0);
    return 0;
}

B32FN int32_t b32f_318c8(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonObjectTrackStatusItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 10; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, static_cast<int32_t>(offsetof(CommonObjectTrackStatusItemFields, unk_d0))));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xd4 + i0 * 0x4));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(b32Load<uint8_t>(object, static_cast<int32_t>(offsetof(CommonObjectTrackStatusItemFields, unk_e4))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xe8));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_f0[i0]);
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_fc[i0].unk_8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_fc[i0].unk_c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_fc[i0].unk_0);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_fc[i0].unk_4);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->block_fc[i0].unk_10);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_fc[i0].unk_14);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_fc[i0].unk_18);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_24c);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_31a00(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonObjectTrackStatusItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 10; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a8[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_d0));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_d4[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_e4));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_e8));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_f0[i0]));
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_fc[i0].unk_8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_fc[i0].unk_c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_fc[i0].unk_0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_fc[i0].unk_4));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->block_fc[i0].unk_10));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_fc[i0].unk_14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_fc[i0].unk_18));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_24c));
    return asSerial(serial)->result;
}

B32FN const char* b32f_31b38() {
    return "CommonObjectTrackStatusItem";
}

B32FN uint8_t* b32f_31b44(uint8_t* object) {
    return b32Clone(object, 0x250, b32c_2ed6c);
}

B32FN int b32f_31b7c(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonObjectTrackStatusItemFields>(object);
    auto* const srcItem = asItem<CommonObjectTrackStatusItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->unk_a8, srcItem->unk_a8, 0x1a8);
    return 0;
}

B32FN int32_t b32f_31bb4(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAeStatusItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_b8[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, static_cast<int32_t>(offsetof(CommonAeStatusItemFields, aeModeStatus))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, static_cast<int32_t>(offsetof(CommonAeStatusItemFields, unk_c0))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xc8));
    for (int32_t i0 = 0; i0 < 6; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->aeRegionAndFlickerValue[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_31c70(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAeStatusItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_a8[0] = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_a8[1] = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a8[2]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_a8[3] = static_cast<uint32_t>(temp0);
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_b8[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->aeModeStatus = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_c0));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_c8));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->aeRegionAndFlickerValue[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->aeRegionAndFlickerValue[5] = static_cast<uint32_t>(temp0);
    return asSerial(serial)->result;
}

B32FN const char* b32f_31d68() {
    return "CommonAeStatusItem";
}

B32FN uint32_t b32f_31d74() {
    return 0x2fu;
}

B32FN uint8_t* b32f_31d78(uint8_t* object) {
    return b32Clone(object, 0xe8, b32c_2edb4);
}

B32FN int b32f_31db0(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonAeStatusItemFields>(object);
    auto* const srcItem = asItem<CommonAeStatusItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->unk_a8, srcItem->unk_a8, 0x40);
    return 0;
}

B32FN int32_t b32f_31de6(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAwbStatusItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xb8));
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->awbRegionAndColorMatrix[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32Array(reinterpret_cast<int*>(item->unk_11c), 0x3);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_128);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->rgbcirValid);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->rgbcir[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_31ed8(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAwbStatusItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_a8[0] = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->unk_a8[1] = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a8[2]));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_b8));
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->awbRegionAndColorMatrix[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32Array(reinterpret_cast<int*>(item->unk_11c), 0x3);
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_128));
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->rgbcirValid));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->rgbcir[i0] = static_cast<uint16_t>(temp0);
    }
    return asSerial(serial)->result;
}

B32FN const char* b32f_32014() {
    return "CommonAwbStatusItem";
}

B32FN uint32_t b32f_32020() {
    return 0x30u;
}

B32FN uint8_t* b32f_32024(uint8_t* object) {
    return b32Clone(object, 0x138, b32c_2edf0);
}

B32FN int b32f_3205c(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonAwbStatusItemFields>(object);
    auto* const srcItem = asItem<CommonAwbStatusItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->unk_a8, srcItem->unk_a8, 0x90);
    return 0;
}

B32FN int32_t b32f_32092(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAfStatusItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 7; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_c4[i0]);
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, static_cast<int32_t>(offsetof(CommonAfStatusItemFields, afModeStatus))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, static_cast<int32_t>(offsetof(CommonAfStatusItemFields, unk_cc))));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xd0));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->afRegion[i0]);
    }
    return asSerial(serial)->result;
}

B32FN int32_t b32f_32158(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonAfStatusItemFields>(object);
    uint32_t temp0 = 0;
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
        item->unk_a8[i0] = static_cast<uint32_t>(temp0);
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a8[(i0 + 3)]));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_c4[i0]));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&temp0));
    item->afModeStatus = static_cast<uint32_t>(temp0);
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_cc));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_d0));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->afRegion[i0]));
    }
    return asSerial(serial)->result;
}

B32FN const char* b32f_32254() {
    return "CommonAfStatusItem";
}

B32FN uint32_t b32f_32260() {
    return 0x31u;
}

B32FN uint8_t* b32f_32264(uint8_t* object) {
    return b32Clone(object, 0x1f8, b32c_2ee2c);
}

B32FN int b32f_3229c(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonAfStatusItemFields>(object);
    auto* const srcItem = asItem<CommonAfStatusItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(item->unk_a8, srcItem->unk_a8, 0x150);
    return 0;
}

B32FN int32_t b32f_322d4(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonMotionDetectStatusItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->unk_a4));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeFloat(__builtin_bit_cast(float, item->block_a8[i0].unk_0));
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_a8[i0].unk_4);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_a8[i0].unk_8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_a8[i0].unk_c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_a8[i0].unk_10);
    }
    for (int32_t i0 = 0; i0 < 62; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_d0[i0]);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_4cd0[i0]);
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_4cdc[i0].unk_8);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_4cdc[i0].unk_c);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_4cdc[i0].unk_0);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_4cdc[i0].unk_4);
        reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->block_4cdc[i0].unk_10);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->block_4cdc[i0].unk_14);
        reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0x4cf4 + i0 * 0x1c));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->writeByte(item->unk_4e2c);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_323fa(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonMotionDetectStatusItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->unk_a4));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readFloat(reinterpret_cast<float*>(&item->block_a8[i0].unk_0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_a8[i0].unk_4));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_a8[i0].unk_8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_a8[i0].unk_c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_a8[i0].unk_10));
    }
    for (int32_t i0 = 0; i0 < 62; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_d0[i0]));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_4cd0[i0]));
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_4cdc[i0].unk_8));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_4cdc[i0].unk_c));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_4cdc[i0].unk_0));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_4cdc[i0].unk_4));
        reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->block_4cdc[i0].unk_10));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_4cdc[i0].unk_14));
        reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->block_4cdc[i0].unk_18));
    }
    reinterpret_cast<excalibur::Serial*>(serial)->readByte(reinterpret_cast<unsigned char*>(&item->unk_4e2c));
    return asSerial(serial)->result;
}

B32FN const char* b32f_3251c() {
    return "CommonMotionDetectStatusItem";
}

B32FN uint8_t* b32f_32528(uint8_t* object) {
    return b32Clone(object, 0x4e30, b32c_2ee70);
}

B32FN int b32f_32560(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonMotionDetectStatusItemFields>(object);
    auto* const srcItem = asItem<CommonMotionDetectStatusItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->unk_a4, &srcItem->unk_a4, 0x4d8c);
    return 0;
}

B32FN int32_t b32f_32598(uint8_t* object, uint8_t* serial) {
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(b32Load<uint32_t>(object, 0xa8));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xb0));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt64(b32Load<long long>(object, 0xb8));
    return asSerial(serial)->result;
}

B32FN int32_t b32f_325c6(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonFlashLightingItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->flashStatus));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_b0));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt64(reinterpret_cast<long long*>(item->unk_b8));
    return asSerial(serial)->result;
}

B32FN const char* b32f_325f4() {
    return "CommonFlashLightingItem";
}

B32FN uint8_t* b32f_32600(uint8_t* object) {
    return b32Clone(object, 0xc0, b32c_2eeb0);
}

B32FN int b32f_32638(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonFlashLightingItemFields>(object);
    auto* const srcItem = asItem<CommonFlashLightingItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->flashStatus, &srcItem->flashStatus, 0x18);
    return 0;
}

B32FN int32_t b32f_3266e(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonMakerNoteItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->dataSize);
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->unk_a8);
    reinterpret_cast<excalibur::Serial*>(serial)->writeByteArray(reinterpret_cast<unsigned char*>(item->data), 0x3800);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_326a0(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonMakerNoteItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->dataSize));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->unk_a8));
    reinterpret_cast<excalibur::Serial*>(serial)->readByteArray(reinterpret_cast<unsigned char*>(item->data), 0x3800);
    return asSerial(serial)->result;
}

B32FN const char* b32f_326d4() {
    return "CommonEcMakerNoteItem";
}

B32FN uint32_t b32f_326e0() {
    return 0x23u;
}

B32FN uint8_t* b32f_326e4(uint8_t* object) {
    return b32Clone(object, 0x38ac, b32c_2eeec);
}

B32FN int b32f_3271c(uint8_t* object, uint8_t* source) {
    auto* const srcItem = asItem<CommonMakerNoteItemFields>(source);
    auto* const item = asItem<CommonMakerNoteItemFields>(object);
    if (!b32SameId(object, source)) return -103;
    const uint32_t size = b32Load<uint32_t>(source, 0xa4);
    item->dataSize = size;
    item->unk_a8 = b32Load<uint32_t>(source, 0xa8);
    b32MemCopy(item->data, srcItem->data, size < 0x3800 ? size : 0x3800);
    return 0;
}

B32FN const char* b32f_3276c() {
    return "CommonCcMakerNoteItem";
}

B32FN uint32_t b32f_32778() {
    return 0x25u;
}

B32FN uint8_t* b32f_3277c(uint8_t* object) {
    return b32Clone(object, 0x38ac, b32c_2ef2c);
}

B32FN const char* b32f_327b4() {
    return "CommonCcDebugMakerNoteItem";
}

B32FN uint32_t b32f_327c0() {
    return 0x26u;
}

B32FN uint8_t* b32f_327c4(uint8_t* object) {
    return b32Clone(object, 0x38ac, b32c_2ef6c);
}

B32FN const char* b32f_327fc() {
    return "CommonLcMakerNoteItem";
}

B32FN uint32_t b32f_32808() {
    return 0x27u;
}

B32FN uint8_t* b32f_3280c(uint8_t* object) {
    return b32Clone(object, 0x38ac, b32c_2efac);
}

B32FN const char* b32f_32844() {
    return "CommonSrMakerNoteItem";
}

B32FN uint32_t b32f_32850() {
    return 0x1fu;
}

B32FN uint8_t* b32f_32854(uint8_t* object) {
    return b32Clone(object, 0x38ac, b32c_2efec);
}

B32FN const char* b32f_35284() {
    return "CammwCameraBayerBase";
}

B32FN const char* b32f_4b8c4() {
    return "CammwCameraBayerPlatform";
}

B32FN const char* b32f_4b8d0() {
    return "HalCtrlPlatformEcccParam";
}

B32FN uint32_t b32f_4b8dc() {
    return 0x20u;
}

B32FN uint32_t b32f_4b8e0() {
    return 0x663cu;
}

B32FN const char* b32f_4b8e8() {
    return "HalCtrlPlatformNreeParam";
}

B32FN uint32_t b32f_4b8f4() {
    return 0x18f6cu;
}

B32FN const char* b32f_4b900() {
    return "HalCtrlPlatformAbfParam";
}

B32FN uint32_t b32f_4b90c() {
    return 0x9930u;
}

B32FN const char* b32f_4b914() {
    return "HalCtrlPlatformAsfLinParam";
}

B32FN uint32_t b32f_4b920() {
    return 0x3ae40u;
}

B32FN const char* b32f_4b92c() {
    return "HalCtrlPlatformAsfStpParam";
}

B32FN uint32_t b32f_4b938() {
    return 0x97a0u;
}

B32FN const char* b32f_4b940() {
    return "HalCtrlPlatformGicParam";
}

B32FN uint32_t b32f_4b94c() {
    return 0xa420u;
}

B32FN const char* b32f_4b954() {
    return "HalCtrlPlatformLtmParam";
}

B32FN uint32_t b32f_4b960() {
    return 0xf7cu;
}

B32FN const char* b32f_4b968() {
    return "PostIqParameterMetadata";
}

B32FN uint8_t* b32f_4b974(uint8_t* object) {
    return b32Clone(object, 0x46f8, b32c_433a8);
}

B32FN void b32f_4b9ac(uint8_t* object, const uint8_t* source) {
    auto* const item = asItem<PostIqParameterMetadataFields>(object);
    auto* const srcItem = asItemC<PostIqParameterMetadataFields>(source);
    if (source != nullptr) b32MemCopy(item->pad_a4, srcItem->pad_a4, 0x4654);
}

B32FN const char* b32f_4b9bc() {
    return "PostProcConditionMetadata";
}

B32FN uint8_t* b32f_4b9c8(uint8_t* object) {
    return b32Clone(object, 0x38ac, b32c_433d4);
}

B32FN void b32f_4ba00(uint8_t* object, const uint8_t* source) {
    auto* const item = asItem<PostProcConditionMetadataFields>(object);
    auto* const srcItem = asItemC<PostProcConditionMetadataFields>(source);
    if (source != nullptr) b32MemCopy(item->pad_a4, srcItem->pad_a4, 0x3808);
}

B32FN int32_t b32f_4ba10(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonPowerSaveModeItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::writeToSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->writeInt32(item->powerSaveMode);
    return asSerial(serial)->result;
}

B32FN int32_t b32f_4ba2a(uint8_t* object, uint8_t* serial) {
    auto* const item = asItem<CommonPowerSaveModeItemFields>(object);
    excalibur::asObject(object)->excalibur::ObjectBase::readFromSerial(reinterpret_cast<excalibur::Serial*>(serial));
    reinterpret_cast<excalibur::Serial*>(serial)->readInt32(reinterpret_cast<int*>(&item->powerSaveMode));
    return asSerial(serial)->result;
}

B32FN const char* b32f_4ba44() {
    return "CommonPowerSaveModeItem";
}

B32FN uint32_t b32f_4ba50() {
    return 0x36u;
}

B32FN uint8_t* b32f_4ba54(uint8_t* object) {
    return b32Clone(object, 0xa8, b32c_4364c);
}

B32FN int b32f_4ba8c(uint8_t* object, uint8_t* source) {
    auto* const item = asItem<CommonPowerSaveModeItemFields>(object);
    auto* const srcItem = asItem<CommonPowerSaveModeItemFields>(source);
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(&item->powerSaveMode, &srcItem->powerSaveMode, 4);
    return 0;
}
