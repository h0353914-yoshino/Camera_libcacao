// HalCtrl 第 32 批還原：vtable 指向的本地虛擬函式（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 函式名稱尾碼為原廠位址。建構子與序列化函式依原廠呼叫及寫入順序整理成迴圈。
#include <stdint.h>

#define B32FN extern "C" __attribute__((used, visibility("hidden")))

extern "C" {
void* b32MemAlloc(uint32_t, uint32_t, const char*, int, int) __asm__("PAL_MemAllocEx");
void b32MemFree(void*, uint32_t) __asm__("PAL_MemFreeEx");
void b32MemCopy(void*, const void*, uint32_t) __asm__("PAL_MemCopy");
void b32MemSet(void*, int, uint32_t) __asm__("PAL_MemSet");
void b32MemCopy4(void*, const void*, uint32_t) __asm__("__aeabi_memcpy4");
void b32MemCopy8(void*, const void*, uint32_t) __asm__("__aeabi_memcpy8");
void b32ObjectCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void b32RegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void b32MetadataCtor(void*) __asm__("_ZN9excalibur12MetadataBaseC2Ev");
void* b32ObjectDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void* b32MsgDtor(void*) __asm__("_ZN9excalibur7MsgBaseD2Ev");
void* b32MetadataDtor(void*) __asm__("_ZN9excalibur12MetadataBaseD2Ev");
void b32ObjectDump(void*, uint32_t) __asm__("_ZN9excalibur10ObjectBase4dumpEj");
void b32MsgDump(void*, uint32_t) __asm__("_ZN9excalibur7MsgBase4dumpEj");
void b32MetadataDump(void*, uint32_t) __asm__("_ZN9excalibur12MetadataBase4dumpEj");
void b32BaseWrite(void*, void*) __asm__("_ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE");
void b32BaseRead(void*, void*) __asm__("_ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE");
void b32WriteInt32(void*, uint32_t) __asm__("_ZN9excalibur6Serial10writeInt32Ei");
void b32WriteFloat(void*, uint32_t) __asm__("_ZN9excalibur6Serial10writeFloatEf");
void b32WriteByte(void*, uint32_t) __asm__("_ZN9excalibur6Serial9writeByteEh");
void b32WriteInt64(void*, long long) __asm__("_ZN9excalibur6Serial10writeInt64Ex");
void b32WriteByteArray(void*, void*, uint32_t) __asm__("_ZN9excalibur6Serial14writeByteArrayEPhj");
void b32WriteInt32Array(void*, void*, uint32_t) __asm__("_ZN9excalibur6Serial15writeInt32ArrayEPij");
void b32ReadInt32(void*, void*) __asm__("_ZN9excalibur6Serial9readInt32EPi");
void b32ReadFloat(void*, void*) __asm__("_ZN9excalibur6Serial9readFloatEPf");
void b32ReadByte(void*, void*) __asm__("_ZN9excalibur6Serial8readByteEPh");
void b32ReadInt64(void*, void*) __asm__("_ZN9excalibur6Serial9readInt64EPx");
void b32ReadByteArray(void*, void*, uint32_t) __asm__("_ZN9excalibur6Serial13readByteArrayEPhj");
void b32ReadInt32Array(void*, void*, uint32_t) __asm__("_ZN9excalibur6Serial14readInt32ArrayEPij");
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

constexpr const char* kCoreFile = "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h";

// 虛擬函式 vtable+0x28：copy(source)。
__attribute__((noinline)) uint8_t* b32Clone(uint8_t* source, uint32_t size, uint8_t* (*construct)(uint8_t*)) {
    auto* object = static_cast<uint8_t*>(b32MemAlloc(0, size, kCoreFile, 0x339, 0));
    construct(object);
    if (object != nullptr) {
        auto* table = b32Load<void**>(object, 0);
        reinterpret_cast<void (*)(uint8_t*, uint8_t*)>(table[0x28 / 4])(object, source);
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
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_1 + 8);
    b32MemSet(object + 0xa4, 0x0, 0xf840);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2878c(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_2 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x34);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_287c8(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_3 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x6d4);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28808(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_4 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x3e4);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28848(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_5 + 8);
    b32MemSet(object + 0xa4, 0x0, 0xc10);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28888(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_6 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x28);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_288c4(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_7 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x268);
    b32Store<uint32_t>(object, 0x308, 0xa838u);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28908(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_8 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x14c);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28948(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_9 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x80);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_28984(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_10 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x5c);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_289c0(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_11 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x10);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_289fc(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_12 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x54);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2b53c(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_13 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x50);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2bde4(uint8_t* object) {
    b32MetadataCtor(object);
    b32Store<const void*>(object, 0x0, b32v_14 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x160);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2be10(uint8_t* object) {
    b32MetadataCtor(object);
    b32Store<const void*>(object, 0x0, b32v_15 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x18);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2be38(uint8_t* object) {
    b32MetadataCtor(object);
    b32Store<const void*>(object, 0x0, b32v_16 + 8);
    b32MemSet(object + 0xa8, 0x0, 0xaa0);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2d0c0(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_17 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x1470);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ecec(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_18 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x178);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ed2c(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_19 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x4f0);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ed6c(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_20 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x1a8);
    b32Store<uint8_t>(object, 0xe4, 0x1u);
    b32Store<uint8_t>(object, 0xd0, 0x1u);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2edb4(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_21 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x40);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2edf0(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_22 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x90);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ee2c(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_23 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x150);
    b32Store<uint8_t>(object, 0xc5, 0x1u);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ee70(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_24 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x4d8c);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2eeb0(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_25 + 8);
    b32MemSet(object + 0xa8, 0x0, 0x18);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2eeec(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_26 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ef2c(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_27 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2ef6c(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_28 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2efac(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_29 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_2efec(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_30 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_433a8(uint8_t* object) {
    b32MetadataCtor(object);
    b32Store<const void*>(object, 0x0, b32v_31 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x4654);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_433d4(uint8_t* object) {
    b32MetadataCtor(object);
    b32Store<const void*>(object, 0x0, b32v_32 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x3808);
    return object;
}

__attribute__((noinline)) uint8_t* b32c_4364c(uint8_t* object) {
    b32ObjectCtor(object);
    b32Store<const void*>(object, 0x0, b32v_0 + 8);
    b32RegisterClass(object);
    b32Store<const void*>(object, 0x0, b32v_33 + 8);
    b32MemSet(object + 0xa4, 0x0, 0x4);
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
    b32ObjectDump(object, flags);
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
    b32BaseWrite(object, serial);
    b32WriteByteArray(serial, object + 0xb4, 0x9);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xfc));
    b32WriteByteArray(serial, object + 0x108, 0x9);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x150 + i0 * (-144)));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xf8d4 + i0 * (-63504)));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xac + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x298c + i0 * (-10432)));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4 + i0 * 0x2c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x2c));
    }
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0xd8 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xec));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xf0 + i0 * 0x4));
    }
    b32WriteInt32(serial, b32Load<uint16_t>(object, 0x100));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x104));
    b32WriteFloat(serial, b32Load<uint32_t>(object, 0x15c));
    b32WriteFloat(serial, b32Load<uint32_t>(object, 0x160));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x164));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x168 + i0 * (-80)));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x16c + i0 * (-80)));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x170 + i0 * (-80)));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x114 + i0 * 0x10));
    }
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x128));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x12c + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x140));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x144 + i0 * 0x4));
    }
    b32WriteInt32(serial, b32Load<uint16_t>(object, 0x154));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x158));
    b32WriteFloat(serial, b32Load<uint32_t>(object, 0x174));
    b32WriteFloat(serial, b32Load<uint32_t>(object, 0x178));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x17c));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x180 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xf8cc));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xf8d0));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32WriteByteArray(serial, object + 0x18c + i0 * 0x1400, 0x9);
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x198 + i0 * 0x1400));
        b32WriteByteArray(serial, object + 0x19c + i0 * 0x1400, 0x800);
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x99c + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9a0 + i0 * 0x1400));
        b32WriteByteArray(serial, object + 0x9a1 + i0 * 0x1400, 0x8);
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9aa + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x9ac + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x9ae + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x9b0 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x9b2 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x9b4 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x9b6 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x9b8 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x9ba + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9bc + i0 * 0x1400));
        b32WriteByteArray(serial, object + 0x9bd + i0 * 0x1400, 0x9);
        b32WriteByteArray(serial, object + 0x9c6 + i0 * 0x1400, 0x9);
        b32WriteByteArray(serial, object + 0x9cf + i0 * 0x1400, 0x9);
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9d8 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9d9 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9da + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9db + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9dc + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9dd + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9de + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9df + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9e0 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9e1 + i0 * 0x1400));
        b32WriteByteArray(serial, object + 0x9e2 + i0 * 0x1400, 0x8);
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x9ea + i0 * 0x1400));
        b32WriteByteArray(serial, object + 0x9eb + i0 * 0x1400, 0x18);
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa04 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa06 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa08 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa0a + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa0c + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa0e + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa10 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa12 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa14 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa15 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa16 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa17 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa18 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa19 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa1a + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa1c + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa20 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa24 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa28 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa2c + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa30 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa34 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa38 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa3c + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa40 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa44 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0xa46 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0xa48 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0xa4a + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa4c + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa4e + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa50 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa52 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa54 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0xa56 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0xa58 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa5a + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa5c + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa5e + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0xa60 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0xa62 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa64 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa66 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa68 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa6a + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa6c + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa6e + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa70 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa72 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa74 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xa76 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xa78 + i0 * 0x1400));
        b32WriteByteArray(serial, object + 0xa79 + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xaef + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xb65 + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xbdb + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xc51 + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xcc7 + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xd3d + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xdb3 + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xe29 + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xe9f + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xf15 + i0 * 0x1400, 0x76);
        b32WriteByteArray(serial, object + 0xf8b + i0 * 0x1400, 0x76);
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x1002 + i0 * 0x1400));
        b32WriteByteArray(serial, object + 0x1004 + i0 * 0x1400, 0xc);
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x1184 + i0 * 0x1400));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x1185 + i0 * 0x1400));
        b32WriteInt32Array(serial, object + 0x1188 + i0 * 0x1400, 0xff);
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x1584 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0x1586 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0x1588 + i0 * 0x1400));
        b32WriteInt32(serial, b32Load<int16_t>(object, 0x158a + i0 * 0x1400));
    }
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x2990 + i0 * 0xcf4b));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x2992 + i0 * 0xcf4a));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x2996 + i0 * 0xcf47));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x2997 + i0 * 0xcf47));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x2998 + i0 * 0xcf47));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x2999 + i0 * 0xcf47));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x299a + i0 * 0xcf47));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xf8d8 + i0 * 0xa));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xf8d9 + i0 * 0xa));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xf8da + i0 * (-53063)));
    }
    for (int32_t i0 = 0; i0 < 130; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x299c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29a0 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29a4 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29a8 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29ac + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29b0 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29b4 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29b8 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29bc + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29c0 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29c4 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29c8 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29dc + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29e0 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29e4 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x29fc + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a00 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a08 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a0c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a10 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a14 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a18 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a1c + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a20 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a24 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a28 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a2c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a30 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a34 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a38 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a3c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a40 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a44 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a48 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a4c + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a50 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a54 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a58 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a5c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a60 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a64 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a68 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a6c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a70 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a74 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a78 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a7c + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a80 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a84 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2a88 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a8c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a90 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a94 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a98 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2a9c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2aa0 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2aa4 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2aa8 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2aac + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2ab0 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2ab4 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2ab8 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2abc + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2ac0 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2ac4 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2ac8 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2acc + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2ad0 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2ad4 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2ad8 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2adc + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2ae0 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2ae4 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2ae8 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2aec + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2af0 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2af4 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2af8 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2afc + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b00 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b04 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b08 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2b0c + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2b10 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2b14 + i0 * 0x198));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x2b18 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b1c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b20 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b24 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b28 + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b2c + i0 * 0x198));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x2b30 + i0 * 0x198));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_25ca0(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadByteArray(serial, object + 0xb4, 0x9);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xfc, static_cast<uint32_t>(temp0));
    b32ReadByteArray(serial, object + 0x108, 0x9);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0x150, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xf8d4, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xac, static_cast<uint32_t>(temp0));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32ReadInt32(serial, object + 0x298c + i0 * (-10276));
        b32ReadInt32(serial, object + 0xa4 + i0 * 0xc8);
        b32ReadInt32(serial, object + 0xa8 + i0 * 0xc8);
        b32ReadInt32(serial, object + 0xc0 + i0 * 0x54);
        b32ReadInt32(serial, object + 0xc4 + i0 * 0x54);
        b32ReadInt32(serial, object + 0xc8 + i0 * 0x54);
        b32ReadInt32(serial, object + 0xcc + i0 * 0x54);
        b32ReadInt32(serial, object + 0xd0 + i0 * 0x54);
        b32ReadInt32(serial, object + 0xd4 + i0 * 0x54);
        b32ReadFloat(serial, object + 0xd8 + i0 * 0x54);
        b32ReadFloat(serial, object + 0xdc + i0 * 0x54);
        b32ReadFloat(serial, object + 0xe0 + i0 * 0x54);
        b32ReadFloat(serial, object + 0xe4 + i0 * 0x54);
        b32ReadFloat(serial, object + 0xe8 + i0 * 0x54);
        b32ReadByte(serial, object + 0xec + i0 * 0x54);
        b32ReadInt32(serial, object + 0xf0 + i0 * 0x54);
        b32ReadInt32(serial, object + 0xf4 + i0 * 0x54);
        b32ReadInt32(serial, object + 0xf8 + i0 * 0x54);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x100 + i0 * 0x54, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, object + 0x104 + i0 * 0x54);
        b32ReadFloat(serial, object + 0x15c + i0 * 0x18);
        b32ReadFloat(serial, object + 0x160 + i0 * 0x18);
        b32ReadByte(serial, object + 0x164 + i0 * 0x18);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, object + 0x180 + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0xf8cc);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xf8d0, static_cast<uint32_t>(temp0));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32ReadByteArray(serial, object + 0x18c + i0 * 0x1400, 0x9);
        b32ReadInt32(serial, object + 0x198 + i0 * 0x1400);
        b32ReadByteArray(serial, object + 0x19c + i0 * 0x1400, 0x800);
        b32ReadByte(serial, object + 0x99c + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9a0 + i0 * 0x1400);
        b32ReadByteArray(serial, object + 0x9a1 + i0 * 0x1400, 0x8);
        b32ReadByte(serial, object + 0x9aa + i0 * 0x1400);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x9ac + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x9ae + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x9b0 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x9b2 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x9b4 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x9b6 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x9b8 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x9ba + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadByte(serial, object + 0x9bc + i0 * 0x1400);
        b32ReadByteArray(serial, object + 0x9bd + i0 * 0x1400, 0x9);
        b32ReadByteArray(serial, object + 0x9c6 + i0 * 0x1400, 0x9);
        b32ReadByteArray(serial, object + 0x9cf + i0 * 0x1400, 0x9);
        b32ReadByte(serial, object + 0x9d8 + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9d9 + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9da + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9db + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9dc + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9dd + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9de + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9df + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9e0 + i0 * 0x1400);
        b32ReadByte(serial, object + 0x9e1 + i0 * 0x1400);
        b32ReadByteArray(serial, object + 0x9e2 + i0 * 0x1400, 0x8);
        b32ReadByte(serial, object + 0x9ea + i0 * 0x1400);
        b32ReadByteArray(serial, object + 0x9eb + i0 * 0x1400, 0x18);
        b32ReadByte(serial, object + 0xa04 + i0 * 0x1400);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa06 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa08 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa0a + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa0c + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa0e + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa10 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa12 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadByte(serial, object + 0xa14 + i0 * 0x1400);
        b32ReadByte(serial, object + 0xa15 + i0 * 0x1400);
        b32ReadByte(serial, object + 0xa16 + i0 * 0x1400);
        b32ReadByte(serial, object + 0xa17 + i0 * 0x1400);
        b32ReadByte(serial, object + 0xa18 + i0 * 0x1400);
        b32ReadByte(serial, object + 0xa19 + i0 * 0x1400);
        b32ReadByte(serial, object + 0xa1a + i0 * 0x1400);
        b32ReadByte(serial, object + 0xa1c + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa20 + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa24 + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa28 + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa2c + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa30 + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa34 + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa38 + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa3c + i0 * 0x1400);
        b32ReadInt32(serial, object + 0xa40 + i0 * 0x1400);
        b32ReadByte(serial, object + 0xa44 + i0 * 0x1400);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa46 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa48 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa4a + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadByte(serial, object + 0xa4c + i0 * 0x1400);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa4e + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa50 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa52 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa54 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa56 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa58 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa5a + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa5c + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa5e + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa60 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa62 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadByte(serial, object + 0xa64 + i0 * 0x1400);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa66 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa68 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadByte(serial, object + 0xa6a + i0 * 0x1400);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa6c + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadByte(serial, object + 0xa6e + i0 * 0x1400);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa70 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa72 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa74 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xa76 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadByte(serial, object + 0xa78 + i0 * 0x1400);
        b32ReadByteArray(serial, object + 0xa79 + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xaef + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xb65 + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xbdb + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xc51 + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xcc7 + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xd3d + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xdb3 + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xe29 + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xe9f + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xf15 + i0 * 0x1400, 0x76);
        b32ReadByteArray(serial, object + 0xf8b + i0 * 0x1400, 0x76);
        b32ReadByte(serial, object + 0x1002 + i0 * 0x1400);
        b32ReadByteArray(serial, object + 0x1004 + i0 * 0x1400, 0xc);
        b32ReadByte(serial, object + 0x1184 + i0 * 0x1400);
        b32ReadByte(serial, object + 0x1185 + i0 * 0x1400);
        b32ReadInt32Array(serial, object + 0x1188 + i0 * 0x1400, 0xff);
        b32ReadByte(serial, object + 0x1584 + i0 * 0x1400);
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x1586 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x1588 + i0 * 0x1400, static_cast<uint16_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x158a + i0 * 0x1400, static_cast<uint16_t>(temp0));
    }
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32ReadByte(serial, object + 0x2990 + i0 * 0xcf4b);
        b32ReadByte(serial, object + 0x2992 + i0 * 0xcf4a);
        b32ReadByte(serial, object + 0x2996 + i0 * 0xcf47);
        b32ReadByte(serial, object + 0x2997 + i0 * 0xcf47);
        b32ReadByte(serial, object + 0x2998 + i0 * 0xcf47);
        b32ReadByte(serial, object + 0x2999 + i0 * 0xcf47);
        b32ReadByte(serial, object + 0x299a + i0 * 0xcf47);
        b32ReadByte(serial, object + 0xf8d8 + i0 * 0xa);
        b32ReadByte(serial, object + 0xf8d9 + i0 * 0xa);
        b32ReadByte(serial, object + 0xf8da + i0 * (-53063));
    }
    for (int32_t i0 = 0; i0 < 130; ++i0) {
        b32ReadInt32(serial, object + 0x299c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29a0 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29a4 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29a8 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29ac + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29b0 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29b4 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29b8 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29bc + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29c0 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29c4 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29c8 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29dc + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29e0 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29e4 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x29fc + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a00 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a08 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a0c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a10 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a14 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a18 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a1c + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a20 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a24 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a28 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a2c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a30 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a34 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a38 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a3c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a40 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a44 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a48 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a4c + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a50 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a54 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a58 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a5c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a60 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a64 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a68 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a6c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a70 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a74 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a78 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a7c + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a80 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a84 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2a88 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a8c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a90 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a94 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a98 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2a9c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2aa0 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2aa4 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2aa8 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2aac + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2ab0 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2ab4 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2ab8 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2abc + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2ac0 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2ac4 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2ac8 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2acc + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2ad0 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2ad4 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2ad8 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2adc + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2ae0 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2ae4 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2ae8 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2aec + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2af0 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2af4 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2af8 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2afc + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b00 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b04 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b08 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2b0c + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2b10 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2b14 + i0 * 0x198);
        b32ReadFloat(serial, object + 0x2b18 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b1c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b20 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b24 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b28 + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b2c + i0 * 0x198);
        b32ReadInt32(serial, object + 0x2b30 + i0 * 0x198);
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_26630() {
    return "CommonCamDevInfoItem";
}

B32FN uint8_t* b32f_2663c(uint8_t* object) {
    return b32Clone(object, 0xf8e4, b32c_22f5c);
}

B32FN int b32f_26674(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0xf840);
    return 0;
}

B32FN uint32_t b32f_266ac() {
    return 0x0u;
}

B32FN int32_t b32f_266b0(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_266be(uint8_t* object, uint8_t* serial) {
    b32BaseRead(object, serial);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_266cc() {
    return "ObjectBase";
}

B32FN void b32f_266d8(uint8_t* object) {
    b32MemFree(b32MsgDtor(object), 0);
}

B32FN void b32f_266e8(uint8_t* object, uint32_t flags) {
    b32MsgDump(object, flags);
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
    return b32Load<uint32_t>(object, 0xa4);
}

B32FN uint32_t b32f_26708(uint8_t* object) {
    return b32Load<uint32_t>(object, 0xa8);
}

B32FN uint32_t b32f_2670e(uint8_t* object) {
    return b32Load<uint8_t>(object, 0xac);
}

B32FN void b32f_26714(uint8_t* object, uint32_t value) {
    b32Store<uint32_t>(object, 0xb0, value);
}

B32FN uint32_t b32f_2671a(uint8_t* object) {
    return b32Load<uint32_t>(object, 0xb0);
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
    b32BaseWrite(object, serial);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8));
    b32WriteInt32Array(serial, object + 0xac, 0x3);
    b32WriteInt32Array(serial, object + 0xb8, 0x3);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xc4 + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_2f148(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xa4 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    b32ReadInt32Array(serial, object + 0xb8, 0x3);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xc4 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xd4, static_cast<uint32_t>(temp0));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_2f204() {
    return "CommonIqSettingItem";
}

B32FN uint8_t* b32f_2f210(uint8_t* object) {
    return b32Clone(object, 0xd8, b32c_2878c);
}

B32FN int b32f_2f248(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x34);
    return 0;
}

B32FN int32_t b32f_2f27e(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4 + i0 * 0x4));
    }
    b32WriteInt32Array(serial, object + 0x100, 0x100);
    for (int32_t i0 = 0; i0 < 21; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x500 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x554));
    for (int32_t i0 = 0; i0 < 132; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x558 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x768 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x774));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_2f418(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xa4 + i0 * 0x24, static_cast<uint32_t>(temp0));
        b32ReadInt32(serial, object + 0xa8 + i0 * 0x24);
        b32ReadInt32(serial, object + 0xac + i0 * 0x24);
        b32ReadInt32(serial, object + 0xb0 + i0 * 0x24);
        b32ReadInt32(serial, object + 0xb4 + i0 * 0x24);
        b32ReadInt32(serial, object + 0xb8 + i0 * 0x24);
        b32ReadInt32(serial, object + 0xbc + i0 * 0x24);
        b32ReadInt32(serial, object + 0xc0 + i0 * 0x24);
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xc4 + i0 * 0x24, static_cast<uint32_t>(temp0));
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xec, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xf0, static_cast<uint32_t>(temp0));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, object + 0xf4 + i0 * 0x4);
    }
    b32ReadInt32Array(serial, object + 0x100, 0x100);
    for (int32_t i0 = 0; i0 < 21; ++i0) {
        b32ReadInt32(serial, object + 0x500 + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0x554);
    for (int32_t i0 = 0; i0 < 132; ++i0) {
        b32ReadInt32(serial, object + 0x558 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadFloat(serial, object + 0x768 + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0x774);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_2f5f4() {
    return "CommonEcInfoItem";
}

B32FN uint8_t* b32f_2f600(uint8_t* object) {
    return b32Clone(object, 0x778, b32c_287c8);
}

B32FN int b32f_2f638(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x6d4);
    return 0;
}

B32FN int32_t b32f_2f670(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4 + i0 * 0x4));
    }
    b32WriteInt32Array(serial, object + 0xd4, 0x63);
    b32WriteInt32Array(serial, object + 0x260, 0x63);
    for (int32_t i0 = 0; i0 < 18; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x3ec + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x434));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x435));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x438));
    for (int32_t i0 = 0; i0 < 19; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x43c + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_2f824(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32ReadInt32(serial, object + 0xa4 + i0 * 0x10);
        b32ReadInt32(serial, object + 0xa8 + i0 * 0x10);
        b32ReadInt32(serial, object + 0xac + i0 * 0x10);
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xb0 + i0 * 0x10, static_cast<uint32_t>(temp0));
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadInt32(serial, object + 0xc4 + i0 * 0x4);
    }
    b32ReadInt32Array(serial, object + 0xd4, 0x63);
    b32ReadInt32Array(serial, object + 0x260, 0x63);
    for (int32_t i0 = 0; i0 < 18; ++i0) {
        b32ReadInt32(serial, object + 0x3ec + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0x434);
    b32ReadByte(serial, object + 0x435);
    b32ReadByte(serial, object + 0x438);
    for (int32_t i0 = 0; i0 < 18; ++i0) {
        b32ReadInt32(serial, object + 0x43c + i0 * 0x4);
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0x484, static_cast<uint32_t>(temp0));
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x3e4);
    return 0;
}

B32FN int32_t b32f_2fa90(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x404));
        for (int32_t i1 = 0; i1 < 1024; ++i1) {
            b32WriteByte(serial, b32Load<uint8_t>(object, 0xac + i0 * 0x404 + i1 * 0x1));
        }
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_2fb44(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xa4, static_cast<uint32_t>(temp0));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, object + 0xa8 + i0 * 0x404);
        for (int32_t i1 = 0; i1 < 1024; ++i1) {
            b32ReadByte(serial, object + 0xac + i0 * 0x404 + i1 * 0x1);
        }
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_2fc28() {
    return "CommonGammaInfoItem";
}

B32FN uint8_t* b32f_2fc34(uint8_t* object) {
    return b32Clone(object, 0xcb4, b32c_28848);
}

B32FN int b32f_2fc6c(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0xc10);
    return 0;
}

B32FN int32_t b32f_2fca4(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xa4));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xb4));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb8));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xc0));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xc4));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xc8));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_2fd10(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadByte(serial, object + 0xa4);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xa8, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, object + 0xac);
    b32ReadInt32(serial, object + 0xb0);
    b32ReadByte(serial, object + 0xb4);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xb8, static_cast<uint32_t>(temp0));
    b32ReadByte(serial, object + 0xc0);
    b32ReadInt32(serial, object + 0xc4);
    b32ReadInt32(serial, object + 0xc8);
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x28);
    return 0;
}

B32FN int32_t b32f_2fe2a(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteInt64(serial, b32Load<long long>(object, 0xa8));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xb0));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb4));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb8));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xc8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xdc + i0 * 0x10));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xe0 + i0 * 0x10));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xe4 + i0 * 0x10));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xe8 + i0 * 0x10));
    }
    for (int32_t i0 = 0; i0 < 256; ++i0) {
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0xfc + i0 * 0x2));
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x2fc + i0 * 0x1));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x300 + i0 * 0x2));
    }
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x308));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x30c));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_2ff5c(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadInt64(serial, object + 0xa8);
    b32ReadByte(serial, object + 0xb0);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xb4 + i0 * 0x18, static_cast<uint32_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xb8 + i0 * 0x18, static_cast<uint32_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xc8 + i0 * 0xc, static_cast<uint32_t>(temp0));
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xd8, static_cast<uint32_t>(temp0));
    b32ReadByte(serial, object + 0xdc);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xe0 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    b32ReadByte(serial, object + 0xec);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xf0, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, object + 0xf4);
    b32ReadInt32(serial, object + 0xf8);
    for (int32_t i0 = 0; i0 < 256; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0xfc + i0 * 0x2, static_cast<uint16_t>(temp0));
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadByte(serial, object + 0x2fc + i0 * 0x1);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x300 + i0 * 0x2, static_cast<uint16_t>(temp0));
    }
    b32ReadInt32(serial, object + 0x308);
    b32ReadInt32(serial, object + 0x30c);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_300f8() {
    return "CommonSrInfoItem";
}

B32FN uint8_t* b32f_30104(uint8_t* object) {
    return b32Clone(object, 0x310, b32c_288c4);
}

B32FN int b32f_3013c(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x268);
    return 0;
}

B32FN int32_t b32f_30174(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8));
    b32WriteInt32(serial, b32Load<uint16_t>(object, 0xac));
    for (int32_t i0 = 0; i0 < 6; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb0 + i0 * 0x4));
    }
    b32WriteByteArray(serial, object + 0xc8, 0x100);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x1c8));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x1cc));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x1d0 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x1e4));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x1e8));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x1ec));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_30250(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xa4, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, object + 0xa8);
    b32ReadInt32(serial, &temp0);
    b32Store<uint16_t>(object, 0xac, static_cast<uint16_t>(temp0));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32ReadInt32(serial, object + 0xb0 + i0 * 0x4);
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xc4, static_cast<uint32_t>(temp0));
    b32ReadByteArray(serial, object + 0xc8, 0x100);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0x1c8, static_cast<uint32_t>(temp0));
    b32ReadByte(serial, object + 0x1cc);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32ReadInt32(serial, object + 0x1d0 + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0x1e4);
    b32ReadInt32(serial, object + 0x1e8);
    b32ReadInt32(serial, object + 0x1ec);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_30364() {
    return "CommonAutoExposureSettingItem";
}

B32FN uint8_t* b32f_30370(uint8_t* object) {
    return b32Clone(object, 0x1f0, b32c_28908);
}

B32FN int b32f_303a8(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x14c);
    return 0;
}

B32FN int32_t b32f_303e0(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xac));
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb0 + i0 * 0x4));
    }
    b32WriteInt32Array(serial, object + 0x10c, 0x3);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x118));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x11c));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x120));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_304a0(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xa4, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xa8, static_cast<uint32_t>(temp0));
    b32ReadByte(serial, object + 0xac);
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        b32ReadInt32(serial, object + 0xb0 + i0 * 0x4);
    }
    b32ReadInt32Array(serial, object + 0x10c, 0x3);
    b32ReadInt32(serial, object + 0x118);
    b32ReadInt32(serial, object + 0x11c);
    b32ReadByte(serial, object + 0x120);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_30594() {
    return "CommonAutoColorSettingItem";
}

B32FN uint8_t* b32f_305a0(uint8_t* object) {
    return b32Clone(object, 0x124, b32c_28948);
}

B32FN int b32f_305d8(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x80);
    return 0;
}

B32FN int32_t b32f_3060e(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4 + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_30704(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    for (int32_t i0 = 0; i0 < 20; ++i0) {
        b32ReadInt32(serial, object + 0xa4 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xf4 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    b32ReadInt32(serial, &temp0);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_30838() {
    return "CommonStreamingSettingItem";
}

B32FN uint8_t* b32f_30844(uint8_t* object) {
    return b32Clone(object, 0x100, b32c_28984);
}

B32FN int b32f_3087c(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x5c);
    return 0;
}

B32FN int32_t b32f_308b2(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4 + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_308ea(uint8_t* object, uint8_t* serial) {
    b32BaseRead(object, serial);
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadInt32(serial, object + 0xa4 + i0 * 0x4);
    }
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x10);
    return 0;
}

B32FN int32_t b32f_309a2(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xa4));
    for (int32_t i0 = 0; i0 < 19; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    b32WriteInt32(serial, b32Load<uint16_t>(object, 0xf4));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_30a84(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadByte(serial, object + 0xa4);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, object + 0xa8 + i0 * 0x14);
        b32ReadInt32(serial, object + 0xac + i0 * 0x14);
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xb0 + i0 * 0x14, static_cast<uint32_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xb4 + i0 * 0x14, static_cast<uint32_t>(temp0));
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xb8 + i0 * 0x14, static_cast<uint32_t>(temp0));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xe4 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    b32ReadInt32(serial, object + 0xf0);
    b32ReadInt32(serial, object + 0xf4);
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x54);
    return 0;
}

B32FN int32_t b32f_30c3e(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 20; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4 + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_30d18(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    for (int32_t i0 = 0; i0 < 7; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xa4 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    b32ReadInt32(serial, object + 0xc0);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xc4, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xc8, static_cast<uint32_t>(temp0));
    for (int32_t i0 = 0; i0 < 6; ++i0) {
        b32ReadInt32(serial, object + 0xcc + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xe4 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x50);
    return 0;
}

B32FN void b32f_30eca(uint8_t* object) {
    b32MemFree(b32MetadataDtor(object), 0);
}

B32FN void b32f_30eda(uint8_t* object, uint32_t flags) {
    b32MetadataDump(object, flags);
}

B32FN const char* b32f_30ee0() {
    return "TransCoordinationMetadata";
}

B32FN uint8_t* b32f_30eec(uint8_t* object) {
    return b32Clone(object, 0x204, b32c_2bde4);
}

B32FN void b32f_30f24(uint8_t* object, const uint8_t* source) {
    if (source != nullptr) b32MemCopy4(object + 0xa4, source + 0xa4, 0x160);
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
    b32BaseWrite(object, serial);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xac));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xad));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb0));
    b32WriteInt32Array(serial, object + 0xb4, 0x9);
    b32WriteInt64(serial, b32Load<long long>(object, 0xf0));
    b32WriteInt64(serial, b32Load<long long>(object, 0xf8));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x1508 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xe8));
    for (int32_t i0 = 0; i0 < 1281; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x100 + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_310c8(uint8_t* object, uint8_t* serial) {
    b32BaseRead(object, serial);
    b32ReadInt32(serial, object + 0xa8);
    b32ReadByte(serial, object + 0xac);
    b32ReadByte(serial, object + 0xad);
    b32ReadInt32(serial, object + 0xb0);
    b32ReadInt32Array(serial, object + 0xb4, 0x9);
    b32ReadInt64(serial, object + 0xf0);
    b32ReadInt64(serial, object + 0xf8);
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadInt32(serial, object + 0x1508 + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0xe8);
    for (int32_t i0 = 0; i0 < 256; ++i0) {
        b32ReadInt32(serial, object + 0x100 + i0 * 0x14);
        b32ReadInt32(serial, object + 0x104 + i0 * 0x14);
        b32ReadInt32(serial, object + 0x108 + i0 * 0x14);
        b32ReadInt32(serial, object + 0x10c + i0 * 0x14);
        b32ReadInt32(serial, object + 0x108 + i0 * 0x14);
    }
    b32ReadInt32(serial, object + 0x1500);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_311a8() {
    return "CommonLcInfoItem";
}

B32FN uint8_t* b32f_311b4(uint8_t* object) {
    return b32Clone(object, 0x1518, b32c_2d0c0);
}

B32FN int b32f_311ec(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x1470);
    return 0;
}

B32FN int32_t b32f_31224(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xa8));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xac));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xb1 + i0 * 0x1));
    }
    b32WriteByteArray(serial, object + 0xb5, 0x100);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0x1b8));
    b32WriteByteArray(serial, object + 0x1bc, 0x2);
    b32WriteByteArray(serial, object + 0x1be, 0x2);
    b32WriteByteArray(serial, object + 0x1c0, 0x1);
    b32WriteInt64(serial, b32Load<long long>(object, 0x1c8));
    for (int32_t i0 = 0; i0 < 14; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x1d0 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x208));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x20c + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_3134c(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadByte(serial, object + 0xa8);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xac, static_cast<uint32_t>(temp0));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadByte(serial, object + 0xb1 + i0 * 0x1);
    }
    b32ReadByteArray(serial, object + 0xb5, 0x100);
    b32ReadInt32(serial, object + 0x1b8);
    b32ReadByteArray(serial, object + 0x1bc, 0x2);
    b32ReadByteArray(serial, object + 0x1be, 0x2);
    b32ReadByteArray(serial, object + 0x1c0, 0x1);
    b32ReadInt64(serial, object + 0x1c8);
    for (int32_t i0 = 0; i0 < 14; ++i0) {
        b32ReadInt32(serial, object + 0x1d0 + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0x208);
    b32ReadInt32(serial, object + 0x20c);
    b32ReadInt32(serial, object + 0x210);
    b32ReadInt32(serial, &temp0);
    b32ReadInt32(serial, object + 0x214);
    b32ReadInt32(serial, object + 0x218);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0x21c, static_cast<uint32_t>(temp0));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_314ac() {
    return "CommonJpegSettingItem";
}

B32FN uint8_t* b32f_314b8(uint8_t* object) {
    return b32Clone(object, 0x220, b32c_2ecec);
}

B32FN int b32f_314f0(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x178);
    return 0;
}

B32FN int32_t b32f_31528(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteInt64(serial, b32Load<long long>(object, 0xb0));
    for (int32_t i0 = 0; i0 < 9; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 9; ++i0) {
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0xdc + i0 * 0x58));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0xe0 + i0 * 0x58));
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0xe4 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xe8 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xec + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xf0 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xf4 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xf8 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xfc + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x100 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x104 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x108 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x10c + i0 * 0x58));
        b32WriteInt32Array(serial, object + 0x110 + i0 * 0x58, 0x2);
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x118 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x11c + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x120 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x124 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x128 + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x12c + i0 * 0x58));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x130 + i0 * 0x58));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0x3f4 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 10; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x400 + i0 * 0x4));
    }
    b32WriteInt32Array(serial, object + 0x428, 0x2);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x430 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x44c + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x450 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x444 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x448 + i0 * 0x1c));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x454 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x458 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x45c + i0 * 0x1c));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x594));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_316a4(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadInt64(serial, object + 0xb0);
    for (int32_t i0 = 0; i0 < 8; ++i0) {
        b32ReadInt32(serial, object + 0xb8 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 9; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xd8 + i0 * 0x58, static_cast<uint32_t>(temp0));
        b32ReadFloat(serial, object + 0xdc + i0 * 0x58);
        b32ReadFloat(serial, object + 0xe0 + i0 * 0x58);
        b32ReadFloat(serial, object + 0xe4 + i0 * 0x58);
        b32ReadInt32(serial, object + 0xe8 + i0 * 0x58);
        b32ReadInt32(serial, object + 0xec + i0 * 0x58);
        b32ReadInt32(serial, object + 0xf0 + i0 * 0x58);
        b32ReadInt32(serial, object + 0xf4 + i0 * 0x58);
        b32ReadInt32(serial, object + 0xf8 + i0 * 0x58);
        b32ReadInt32(serial, object + 0xfc + i0 * 0x58);
        b32ReadInt32(serial, object + 0x100 + i0 * 0x58);
        b32ReadInt32(serial, object + 0x104 + i0 * 0x58);
        b32ReadInt32(serial, object + 0x108 + i0 * 0x58);
        b32ReadInt32(serial, object + 0x10c + i0 * 0x58);
        b32ReadInt32Array(serial, object + 0x110 + i0 * 0x58, 0x2);
        b32ReadInt32(serial, object + 0x118 + i0 * 0x58);
        b32ReadInt32(serial, object + 0x11c + i0 * 0x58);
        b32ReadInt32(serial, object + 0x120 + i0 * 0x58);
        b32ReadInt32(serial, object + 0x124 + i0 * 0x58);
        b32ReadInt32(serial, object + 0x128 + i0 * 0x58);
        b32ReadInt32(serial, object + 0x12c + i0 * 0x58);
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0x3f0, static_cast<uint32_t>(temp0));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadFloat(serial, object + 0x3f4 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 10; ++i0) {
        b32ReadInt32(serial, object + 0x400 + i0 * 0x4);
    }
    b32ReadInt32Array(serial, object + 0x428, 0x2);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32ReadInt32(serial, object + 0x430 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        b32ReadInt32(serial, object + 0x44c + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x450 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x444 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x448 + i0 * 0x1c);
        b32ReadByte(serial, object + 0x454 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x458 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x45c + i0 * 0x1c);
    }
    b32ReadByte(serial, object + 0x594);
    return b32Load<int32_t>(serial, 0x14c);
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
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 10; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xd0));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xd4 + i0 * 0x4));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0xe4));
    b32WriteInt64(serial, b32Load<long long>(object, 0xe8));
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xf0 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x104 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x108 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xfc + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x100 + i0 * 0x1c));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x10c + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x110 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x114 + i0 * 0x1c));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x24c));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_31a00(uint8_t* object, uint8_t* serial) {
    b32BaseRead(object, serial);
    for (int32_t i0 = 0; i0 < 10; ++i0) {
        b32ReadInt32(serial, object + 0xa8 + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0xd0);
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadInt32(serial, object + 0xd4 + i0 * 0x4);
    }
    b32ReadByte(serial, object + 0xe4);
    b32ReadInt64(serial, object + 0xe8);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, object + 0xf0 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        b32ReadInt32(serial, object + 0x104 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x108 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0xfc + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x100 + i0 * 0x1c);
        b32ReadByte(serial, object + 0x10c + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x110 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x114 + i0 * 0x1c);
    }
    b32ReadByte(serial, object + 0x24c);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_31b38() {
    return "CommonObjectTrackStatusItem";
}

B32FN uint8_t* b32f_31b44(uint8_t* object) {
    return b32Clone(object, 0x250, b32c_2ed6c);
}

B32FN int b32f_31b7c(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x1a8);
    return 0;
}

B32FN int32_t b32f_31bb4(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xb8 + i0 * 0x1));
    }
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xbc));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xc0));
    b32WriteInt64(serial, b32Load<long long>(object, 0xc8));
    for (int32_t i0 = 0; i0 < 6; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xd0 + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_31c70(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xa8, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xac, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, object + 0xb0);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xb4, static_cast<uint32_t>(temp0));
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadByte(serial, object + 0xb8 + i0 * 0x1);
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xbc, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, object + 0xc0);
    b32ReadInt64(serial, object + 0xc8);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32ReadInt32(serial, object + 0xd0 + i0 * 0x4);
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xe4, static_cast<uint32_t>(temp0));
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x40);
    return 0;
}

B32FN int32_t b32f_31de6(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    b32WriteInt64(serial, b32Load<long long>(object, 0xb8));
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xc0 + i0 * 0x4));
    }
    b32WriteInt32Array(serial, object + 0x11c, 0x3);
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x128));
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x129));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteInt32(serial, b32Load<uint16_t>(object, 0x12a + i0 * 0x2));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_31ed8(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xa8, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xac, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, object + 0xb0);
    b32ReadInt64(serial, object + 0xb8);
    for (int32_t i0 = 0; i0 < 23; ++i0) {
        b32ReadInt32(serial, object + 0xc0 + i0 * 0x4);
    }
    b32ReadInt32Array(serial, object + 0x11c, 0x3);
    b32ReadByte(serial, object + 0x128);
    b32ReadByte(serial, object + 0x129);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint16_t>(object, 0x12a + i0 * 0x2, static_cast<uint16_t>(temp0));
    }
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x90);
    return 0;
}

B32FN int32_t b32f_32092(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    for (int32_t i0 = 0; i0 < 7; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteByte(serial, b32Load<uint8_t>(object, 0xc4 + i0 * 0x1));
    }
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xc8));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xcc));
    b32WriteInt64(serial, b32Load<long long>(object, 0xd0));
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xd8 + i0 * 0x4));
    }
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_32158(uint8_t* object, uint8_t* serial) {
    uint32_t temp0 = 0;
    b32BaseRead(object, serial);
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, &temp0);
        b32Store<uint32_t>(object, 0xa8 + i0 * 0x4, static_cast<uint32_t>(temp0));
    }
    for (int32_t i0 = 0; i0 < 4; ++i0) {
        b32ReadInt32(serial, object + 0xb4 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadByte(serial, object + 0xc4 + i0 * 0x1);
    }
    b32ReadInt32(serial, &temp0);
    b32Store<uint32_t>(object, 0xc8, static_cast<uint32_t>(temp0));
    b32ReadInt32(serial, object + 0xcc);
    b32ReadInt64(serial, object + 0xd0);
    for (int32_t i0 = 0; i0 < 5; ++i0) {
        b32ReadInt32(serial, object + 0xd8 + i0 * 0x4);
    }
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x150);
    return 0;
}

B32FN int32_t b32f_322d4(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteFloat(serial, b32Load<uint32_t>(object, 0xa4));
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32WriteFloat(serial, b32Load<uint32_t>(object, 0xa8 + i0 * 0x14));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xac + i0 * 0x14));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb0 + i0 * 0x14));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb4 + i0 * 0x14));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xb8 + i0 * 0x14));
    }
    for (int32_t i0 = 0; i0 < 62; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0xd0 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x4cd0 + i0 * 0x4));
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x4ce4 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x4ce8 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x4cdc + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x4ce0 + i0 * 0x1c));
        b32WriteByte(serial, b32Load<uint8_t>(object, 0x4cec + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x4cf0 + i0 * 0x1c));
        b32WriteInt32(serial, b32Load<uint32_t>(object, 0x4cf4 + i0 * 0x1c));
    }
    b32WriteByte(serial, b32Load<uint8_t>(object, 0x4e2c));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_323fa(uint8_t* object, uint8_t* serial) {
    b32BaseRead(object, serial);
    b32ReadFloat(serial, object + 0xa4);
    for (int32_t i0 = 0; i0 < 2; ++i0) {
        b32ReadFloat(serial, object + 0xa8 + i0 * 0x14);
        b32ReadInt32(serial, object + 0xac + i0 * 0x14);
        b32ReadInt32(serial, object + 0xb0 + i0 * 0x14);
        b32ReadInt32(serial, object + 0xb4 + i0 * 0x14);
        b32ReadInt32(serial, object + 0xb8 + i0 * 0x14);
    }
    for (int32_t i0 = 0; i0 < 62; ++i0) {
        b32ReadInt32(serial, object + 0xd0 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 3; ++i0) {
        b32ReadInt32(serial, object + 0x4cd0 + i0 * 0x4);
    }
    for (int32_t i0 = 0; i0 < 12; ++i0) {
        b32ReadInt32(serial, object + 0x4ce4 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x4ce8 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x4cdc + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x4ce0 + i0 * 0x1c);
        b32ReadByte(serial, object + 0x4cec + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x4cf0 + i0 * 0x1c);
        b32ReadInt32(serial, object + 0x4cf4 + i0 * 0x1c);
    }
    b32ReadByte(serial, object + 0x4e2c);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_3251c() {
    return "CommonMotionDetectStatusItem";
}

B32FN uint8_t* b32f_32528(uint8_t* object) {
    return b32Clone(object, 0x4e30, b32c_2ee70);
}

B32FN int b32f_32560(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 0x4d8c);
    return 0;
}

B32FN int32_t b32f_32598(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8));
    b32WriteInt64(serial, b32Load<long long>(object, 0xb0));
    b32WriteInt64(serial, b32Load<long long>(object, 0xb8));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_325c6(uint8_t* object, uint8_t* serial) {
    b32BaseRead(object, serial);
    b32ReadInt32(serial, object + 0xa8);
    b32ReadInt64(serial, object + 0xb0);
    b32ReadInt64(serial, object + 0xb8);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN const char* b32f_325f4() {
    return "CommonFlashLightingItem";
}

B32FN uint8_t* b32f_32600(uint8_t* object) {
    return b32Clone(object, 0xc0, b32c_2eeb0);
}

B32FN int b32f_32638(uint8_t* object, uint8_t* source) {
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa8, source + 0xa8, 0x18);
    return 0;
}

B32FN int32_t b32f_3266e(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4));
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa8));
    b32WriteByteArray(serial, object + 0xac, 0x3800);
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_326a0(uint8_t* object, uint8_t* serial) {
    b32BaseRead(object, serial);
    b32ReadInt32(serial, object + 0xa4);
    b32ReadInt32(serial, object + 0xa8);
    b32ReadByteArray(serial, object + 0xac, 0x3800);
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    const uint32_t size = b32Load<uint32_t>(source, 0xa4);
    b32Store<uint32_t>(object, 0xa4, size);
    b32Store<uint32_t>(object, 0xa8, b32Load<uint32_t>(source, 0xa8));
    b32MemCopy(object + 0xac, source + 0xac, size < 0x3800 ? size : 0x3800);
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
    if (source != nullptr) b32MemCopy(object + 0xa4, source + 0xa4, 0x4654);
}

B32FN const char* b32f_4b9bc() {
    return "PostProcConditionMetadata";
}

B32FN uint8_t* b32f_4b9c8(uint8_t* object) {
    return b32Clone(object, 0x38ac, b32c_433d4);
}

B32FN void b32f_4ba00(uint8_t* object, const uint8_t* source) {
    if (source != nullptr) b32MemCopy(object + 0xa4, source + 0xa4, 0x3808);
}

B32FN int32_t b32f_4ba10(uint8_t* object, uint8_t* serial) {
    b32BaseWrite(object, serial);
    b32WriteInt32(serial, b32Load<uint32_t>(object, 0xa4));
    return b32Load<int32_t>(serial, 0x14c);
}

B32FN int32_t b32f_4ba2a(uint8_t* object, uint8_t* serial) {
    b32BaseRead(object, serial);
    b32ReadInt32(serial, object + 0xa4);
    return b32Load<int32_t>(serial, 0x14c);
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
    if (!b32SameId(object, source)) return -103;
    b32MemCopy(object + 0xa4, source + 0xa4, 4);
    return 0;
}
