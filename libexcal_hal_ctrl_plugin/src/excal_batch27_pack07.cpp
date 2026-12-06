// HalCtrl 第 27 批第 6 包的 CammwCameraBase::onReceiveMetadata 還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
// 原廠把多個暫時結構疊放在同一塊堆疊上，部分填充位元組沿用前一次內容並一起複製到中繼資料，
// 因此以單一堆疊區塊依原廠相對位置配置。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch27_list.h"

extern "C" {
uint32_t b27mMatchId(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase7matchIdEPNS0_8PoolItemEPv");
void* b27mFrameStatusGet(void*, uint32_t) __asm__("_ZN9excalibur14FrameStatusMgr3getEj");
void b27mQueueBuf(uint32_t, uint32_t, void*) __asm__("cammw_camera_port_queue_buf");
void b27mObjectCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void b27mObjectDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
void b27mRegisterClass(void*) __asm__("_ZN9excalibur10ObjectBase13registerClassEv");
void b27mSensorGetData(uint32_t, uint32_t, void*, void*)
    __asm__("_ZN9excalibur10SensorUtil7getDataENS_10SensorTypeEjPNS_10SensorDataEPj");
uint32_t b27mConvertScene(uint32_t) __asm__("_ZN9excalibur10IqTypeUtil7convertENS_16IqSceneConditionE");
uint32_t b27mConvertEffect(uint32_t) __asm__("_ZN9excalibur10IqTypeUtil7convertENS_8IqEffectE");
void b27mStrNCopy(void*, const void*, uint32_t) __asm__("PAL_StrNCopy");
uint64_t b27mBoottime() __asm__("PAL_TimeGetBoottime");
void __aeabi_memcpy(void*, const void*, uint32_t);
void __aeabi_memcpy4(void*, const void*, uint32_t);
void __aeabi_memcpy8(void*, const void*, uint32_t);
extern const uint8_t b27mDbItemVtable[] __asm__("_ZTVN9excalibur10DBItemBaseE");
extern const uint8_t b27mJpegVtable[] __asm__("_ZTVN9excalibur21CommonJpegSettingItemE");
extern const uint8_t b27mLcInfoVtable[] __asm__("_ZTVN9excalibur16CommonLcInfoItemE");
extern const uint8_t b27mGammaVtable[] __asm__("_ZTVN9excalibur19CommonGammaInfoItemE");
extern const uint8_t b27mIqConditionVtable[] __asm__("_ZTVN9excalibur21CommonIqConditionItemE");
extern const uint8_t b27mFaceVtable[] __asm__("_ZTVN9excalibur20CommonFaceStatusItemE");
extern const uint8_t b27mTrackVtable[] __asm__("_ZTVN9excalibur27CommonObjectTrackStatusItemE");
extern const uint8_t b27mSrInfoVtable[] __asm__("_ZTVN9excalibur16CommonSrInfoItemE");
extern const uint8_t b27mAeVtable[] __asm__("_ZTVN9excalibur18CommonAeStatusItemE");
extern const uint8_t b27mAwbVtable[] __asm__("_ZTVN9excalibur19CommonAwbStatusItemE");
extern const uint8_t b27mCcInfoVtable[] __asm__("_ZTVN9excalibur16CommonCcInfoItemE");
extern const uint8_t b27mAfVtable[] __asm__("_ZTVN9excalibur18CommonAfStatusItemE");
extern const uint8_t b27mMotionVtable[] __asm__("_ZTVN9excalibur28CommonMotionDetectStatusItemE");
extern const uint8_t b27mFlashVtable[] __asm__("_ZTVN9excalibur23CommonFlashLightingItemE");
extern const uint8_t b27mEcNoteVtable[] __asm__("_ZTVN9excalibur21CommonEcMakerNoteItemE");
extern const uint8_t b27mCcNoteVtable[] __asm__("_ZTVN9excalibur21CommonCcMakerNoteItemE");
extern const uint8_t b27mCcDebugNoteVtable[] __asm__("_ZTVN9excalibur26CommonCcDebugMakerNoteItemE");
extern const uint8_t b27mLcNoteVtable[] __asm__("_ZTVN9excalibur21CommonLcMakerNoteItemE");
extern const uint8_t b27mSrNoteVtable[] __asm__("_ZTVN9excalibur21CommonSrMakerNoteItemE");
}

namespace {

template <typename Fn>
inline Fn vslot(void* object, uint32_t offset) {
    return reinterpret_cast<Fn>(b27At<void*>(b27At<void*>(object, 0), offset));
}

inline excalibur_layout::CammwCameraBaseFields* CF(uint8_t* p) {
    return reinterpret_cast<excalibur_layout::CammwCameraBaseFields*>(p);
}

inline uint32_t word(const uint8_t* base, uint32_t offset) {
    return *reinterpret_cast<const uint32_t*>(base + offset);
}

inline void put(uint8_t* base, uint32_t offset, uint32_t value) {
    *reinterpret_cast<uint32_t*>(base + offset) = value;
}

template <uint32_t Size>
inline void copyBytes(uint8_t* target, const uint8_t* source) {
    __builtin_memcpy(target, source, Size);
}

// 原廠 0x2ec90（原廠為獨立函式）：鎖住後依比對函式找節點並回傳其內容。
__attribute__((noinline)) uint8_t* lockedFind(uint8_t* list, uint32_t position, uint32_t (*matcher)(void*, void*),
                                              void* context) {
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list + 4);
    uint8_t* node = b27At<uint8_t*>(list, position == 0 ? 0x94 : 0x98);
    if (matcher != nullptr) {
        const uint32_t count = b27At<uint32_t>(list, 0x90);
        for (uint32_t index = 0; index < count; ++index) {
            if (matcher(b27At<void*>(node, 4), context) != 0) {
                break;
            }
            node = b27At<uint8_t*>(node, position == 0 ? 8 : 0xc);
        }
    }
    uint8_t* const value = node != nullptr ? b27At<uint8_t*>(node, 4) : nullptr;
    batch9AutoLockDestructor(lock);
    return value;
}

// 找出暫存設定的資料指標；沒有時回傳空指標。
inline uint8_t* findData(uint8_t* self, uint32_t list, void* id) {
    uint8_t* const item = lockedFind(self + list, 0, b27mMatchId, id);
    return item != nullptr ? b27At<uint8_t*>(item, 0xc) : nullptr;
}

// 各資料庫項目建構子的共同部分（原廠各為獨立函式）。
__attribute__((noinline)) void constructItem(uint8_t* item, const uint8_t* vtable, uint32_t offset, uint32_t size) {
    b27mObjectCtor(item);
    b27At<const uint8_t*>(item, 0) = b27mDbItemVtable + 8;
    b27mRegisterClass(item);
    b27At<const uint8_t*>(item, 0) = vtable + 8;
    b27MemSet(item + offset, 0, size);
}

__attribute__((noinline)) void constructTrackItem(uint8_t* item) {
    constructItem(item, b27mTrackVtable, 0xa8, 0x1a8);
    item[0xe4] = 1;
    item[0xd0] = 1;
}

__attribute__((noinline)) void constructSrItem(uint8_t* item) {
    constructItem(item, b27mSrInfoVtable, 0xa8, 0x268);
    put(item, 0x308, 0xa838);
}

__attribute__((noinline)) void constructAfItem(uint8_t* item) {
    constructItem(item, b27mAfVtable, 0xa8, 0x150);
    item[0xc5] = 1;
}

inline void query(uint8_t* self, uint8_t* item, long long id) {
    void* database = CF(self)->database;
    vslot<void (*)(void*, void*, long long)>(database, 0xb0)(database, item, id);
}

// 製造商附註項目：查詢後連同前 3 個沿用位元組寫入中繼資料。
inline void attachMakerNote(uint8_t* self, uint8_t* a, uint8_t* b, uint8_t* meta, const uint8_t* vtable,
                            long long id, uint32_t offset) {
    constructItem(a, vtable, 0xa4, 0x3808);
    query(self, a, id);
    __aeabi_memcpy(b + 3, a + 0xa4, 0x3808);
    meta[offset] = 1;
    __aeabi_memcpy(meta + offset + 1, b, 0x380b);
    b27mObjectDtor(a);
}

// 三組各 24 位元組的色彩資料。
inline void copyColor(uint8_t* target, const uint8_t* source) {
    for (uint32_t row = 0; row < 3; ++row) {
        for (uint32_t column = 0; column < 3; ++column) {
            copyBytes<8>(target + row * 0x18 + column * 8, source + row * 0x18 + column * 8);
        }
    }
}

// 裁切視窗：前兩欄照抄，後四欄轉為 Q7。
inline void copyWindow(uint8_t* target, const uint8_t* source) {
    put(target, 0, word(source, 0));
    put(target, 4, word(source, 4));
    put(target, 8, word(source, 8) << 7);
    put(target, 0xc, word(source, 0xc) << 7);
    put(target, 0x10, word(source, 0x10) << 7);
    const uint32_t last = word(source, 0x14);
    target[0x18] = 0;
    put(target, 0x14, last << 7);
}

inline uint32_t atMost(uint32_t value, uint32_t limit) {
    return value >= limit ? limit : value;
}

inline void processMetadata(uint8_t* self, uint8_t* src, uint8_t* meta, long long requestId, uint8_t* stack) {
    uint8_t* const a = stack + 0x8;
    uint8_t* const b = stack + 0x4e38;
    uint8_t* const c = stack + 0x9bc8;
    uint8_t* const id30 = stack;
    uint8_t* const id34 = stack + 4;

    // JPEG 設定
    meta[8] = 1;
    __aeabi_memcpy(meta + 9, a, 7);
    b27At<long long>(meta, 0x10) = requestId;
    constructItem(a, b27mJpegVtable, 0xa8, 0x178);
    query(self, a, requestId);
    {
        const uint32_t first = word(a, 0xa8);
        const uint32_t second = word(a, 0xac);
        __aeabi_memcpy8(b, a + 0xb0, 0x158);
        put(meta, 0x24, second);
        put(meta, 0x20, first);
        meta[0x18] = 1;
        __aeabi_memcpy8(meta + 0x28, b, 0x158);
    }
    b27mObjectDtor(a);

    // 感測器資料
    a[0] = 1;
    b27mSensorGetData(1, 0x14, a + 0x10, a + 8);
    __aeabi_memcpy8(meta + 0x6ee0, a, 0x290);
    a[0] = 1;
    b27mSensorGetData(0, 1, a + 8, b);
    copyBytes<0x28>(meta + 0x7170, a);
    b[0] = 1;

    // 鏡頭校正
    constructItem(a, b27mLcInfoVtable, 0xa8, 0x1470);
    query(self, a, requestId);
    copyBytes<16>(b + 0x10, a + 0xf0);
    b[8] = a[0xe8];
    {
        const uint32_t count = word(a, 0x100);
        put(b, 0x20, count);
        if (count != 0) {
            uint32_t index = 0;
            do {
                copyBytes<16>(b + 0x24 + index * 0x14, a + 0x104 + index * 0x14);
                put(b, 0x34 + index * 0x14, word(a, 0x114 + index * 0x14));
            } while (++index != count);
        }
    }
    __aeabi_memcpy8(meta + 0x71b8, b, 0x1428);
    b27mObjectDtor(a);

    // 曝光資訊
    b27MemSet(a, 0, 0x55c);
    a[0] = 1;
    b27mStrNCopy(a + 4, b27At<uint8_t*>(self, 0x2de8) + 0xb4, 9);
    put(b, 0, word(src, 8));
    if (const uint8_t* data = findData(self, 0x407c, b)) {
        __aeabi_memcpy4(a + 0x328, data, 0x234);
    }
    {
        const uint8_t* const aux = b27At<uint8_t*>(self, 0x2de8);
        const uint8_t* const table = aux + 0xa4 + CF(self)->usecase * 0x7f8 +
                                     CF(self)->aspect * 0x198;
        const uint8_t* const mode = table + CF(self)->sensorSettingIndex[0] * 0x30;
        const uint32_t exposure = word(src, 0xfc);
        const uint32_t first = word(src, 0x10c);
        const uint32_t second = word(src, 0x124);
        const float unit = *reinterpret_cast<const float*>(mode + 0x2984) / 1000.0f;
        put(a, 0x10, word(aux, 0xfc));
        put(a, 0x14, word(aux, 0xac));
        put(a, 0x18, word(aux, 0xa4));
        put(a, 0x1c, word(aux, 0xa8));
        copyBytes<8>(a + 0x20, aux + 0xc0);
        copyBytes<16>(a + 0x28, aux + 0xc8);
        copyBytes<12>(a + 0x38, aux + 0xe0);
        copyBytes<8>(a + 0x44, aux + 0x15c);
        put(a, 0x4c, word(table, 0x2964));
        a[0x50] = aux[0x164];
        put(a, 0x5c, word(aux, 0x170));
        copyBytes<8>(a + 0x54, aux + 0x168);
        const uint8_t flag = aux[0xf8cc];
        constexpr double scale = 1.0 / 16777216.0;
        const double total = static_cast<double>(unit) * static_cast<double>(exposure) *
                             (static_cast<double>(first) * scale) * (static_cast<double>(second) * scale);
        put(a, 0x64, static_cast<uint32_t>(total));
        a[0x60] = flag;
        put(a, 0x68, static_cast<uint32_t>(static_cast<double>(unit) * static_cast<double>(word(table, 0x2a88))));
        put(a, 0x6c, word(mode, 0x2984));
        copyBytes<16>(a + 0x70, self + 0x2dd0);
        a[0x80] = src[0x7c];
        put(a, 0x84, word(src, 0xa8) < 3 ? word(src, 0xa8) : 3);
    }
    for (uint32_t index = 0; index < 2; ++index) {
        const uint8_t* const source = src + 0xf8 + index * 0x78;
        uint8_t* const target = a + 0x88 + index * 0x150;
        put(target, 0, word(source, 0));
        put(target, 4, word(source, 4));
        put(target, 8, word(source, 8) << 7);
        put(target, 0xc, word(source, 0xc) << 7);
        put(target, 0x10, word(source, 0x10) << 7);
        const uint32_t last = word(source, 0x14);
        target[0x18] = 0;
        put(target, 0x14, last << 7);
    }
    __aeabi_memcpy4(meta + 0x180, a, 0x55c);

    // 閃光與追蹤狀態
    b27MemSet(a, 0, 0x8c);
    put(a, 4, 0);
    a[0] = 1;
    put(a, 0x20, 0);
    {
        bool chosen = false;
        for (uint32_t group = 0; group < 2; ++group) {
            const uint8_t* const source = src + group * 0x14;
            uint8_t* const target = a + group * 0x1c;
            for (uint32_t index = 0; index < 3; ++index) {
                uint8_t enabled = source[0xb0 + index];
                if (!chosen && enabled != 0) {
                    chosen = true;
                    put(target, 4, word(source, 0xb4 + index * 4));
                    enabled = source[0xb0 + index];
                }
                target[8 + index] = enabled;
                put(target, 0xc + index * 4, word(source, 0xb4 + index * 4));
            }
            target[0x18] = source[0xc0];
            target[0x19] = source[0xc1];
            target[0x1c] = src[0xd8];
        }
    }
    put(b, 0, word(src, 0xac));
    if (const uint8_t* data = findData(self, 0x4424, b)) {
        for (uint32_t group = 0; group < 2; ++group) {
            for (uint32_t index = 0; index < 10; ++index) {
                put(a, 0x3c + group * 0x28 + index * 4, word(data, group * 0x28 + index * 4));
            }
        }
    }
    __aeabi_memcpy4(meta + 0xae8, a, 0x8c);

    // 曝光控制資料
    put(b, 0, word(src, 0));
    if (const uint8_t* data = findData(self, 0x3f44, b)) {
        a[0] = 1;
        for (uint32_t sensor = 0; sensor < 2; ++sensor) {
            put(c, 0, word(src, 0xe0));
            uint8_t* const target = a + sensor * 0x28;
            put(target, 8, CF(self)->lastUpdateTimeWords[1]);
            if (const uint8_t* extra = findData(self, 0x50bc, c)) {
                put(target, 8, word(extra, sensor * 4));
            }
            const uint8_t* const source = src + sensor * 0x20;
            put(target, 4, word(source, 0x24));
            put(target, 0x24, word(source, 0x34));
            put(target, 0x28, atMost(word(src, 0x230), 5));
            put(target, 0xc, word(src, 0x20));
            put(target, 0x10, word(source, 0x28));
            put(target, 0x14, word(source, 0x2c));
            put(target, 0x18, word(source, 0x30));
            put(target, 0x1c, atMost(word(src, 0x64 + sensor * 4), 3));
            put(target, 0x20, atMost(word(src, 0x6c + sensor * 4), 3));
            __aeabi_memcpy4(a + 0x54 + sensor * 0x1dc, data + sensor * 0x1dc, 0x1dc);
        }
        __aeabi_memcpy4(meta + 0x6dc, a, 0x40c);
    }

    // 裁切資訊
    {
        const uint32_t id = word(src, 0xe0);
        b27MemSet(a, 0, 0x544);
        put(a, 4, id);
        a[0] = 1;
        put(a, 8, 4);
    }
    put(b, 0, word(src, 0xf0));
    if (const uint8_t* data = findData(self, 0x47cc, b)) {
        copyBytes<32>(a + 0x524, data);
    }
    put(c, 0, word(src, 0xe8));
    if (const uint8_t* data = findData(self, 0x4694, c)) {
        __aeabi_memcpy4(a + 0x2ac, data, 0x234);
    }
    put(id34, 0, word(src, 0xe4));
    if (const uint8_t* data = findData(self, 0x45f8, id34)) {
        copyBytes<32>(a + 0x4e0, data);
    }
    put(id30, 0, word(src, 0xec));
    if (const uint8_t* data = findData(self, 0x4730, id30)) {
        copyBytes<16>(a + 0x500, data);
        copyBytes<20>(a + 0x510, data + 16);
    }
    for (uint32_t sensor = 0; sensor < 2; ++sensor) {
        for (uint32_t index = 0; index < 4; ++index) {
            copyWindow(a + 0xc + sensor * 0x150 + index * 0x1c, src + 0x110 + sensor * 0x78 + index * 0x18);
        }
    }
    __aeabi_memcpy4(meta + 0x85e0, a, 0x544);

    // 伽瑪曲線
    put(c, 0, word(src, 0xe0));
    constructItem(a, b27mGammaVtable, 0xa4, 0xc10);
    query(self, a, requestId);
    if (const uint8_t* data = findData(self, 0x4a3c, c)) {
        b[0] = 1;
        const uint32_t kind = word(a, 0xa4);
        put(b, 0x40c, 0x200);
        put(b, 0x810, 0x200);
        put(b, 4, kind);
        put(b, 8, 0x200);
        const uint8_t* source = data + 2;
        for (uint32_t index = 0; index < 0x200; ++index) {
            b[0xc + index] = static_cast<uint8_t>(index);
            const uint16_t red = *reinterpret_cast<const uint16_t*>(source);
            b[0x410 + index] = static_cast<uint8_t>(index);
            b[0x20c + index] = static_cast<uint8_t>(red >> 6);
            const uint16_t green = *reinterpret_cast<const uint16_t*>(source + 0x400);
            b[0x814 + index] = static_cast<uint8_t>(index);
            b[0x610 + index] = static_cast<uint8_t>(green >> 6);
            const uint16_t blue = *reinterpret_cast<const uint16_t*>(source + 0x800);
            source += 2;
            b[0xa14 + index] = static_cast<uint8_t>(blue >> 6);
        }
        __aeabi_memcpy4(meta + 0xb98, b, 0xc14);
    }
    b27mObjectDtor(a);

    // 色彩矩陣
    if (const uint8_t* data = findData(self, 0x49a0, c)) {
        a[0] = 1;
        copyColor(a + 4, data);
        __aeabi_memcpy4(meta + 0x8b24, a, 0x4c);
    }
    if (const uint8_t* data = findData(self, 0x4ad8, c)) {
        a[0] = 1;
        for (uint32_t index = 0; index < 3; ++index) {
            put(a, 4 + index * 4, word(data, index * 4));
        }
        copyBytes<16>(meta + 0x8b70, a);
    }

    // IQ 條件
    constructItem(a, b27mIqConditionVtable, 0xa4, 0x50);
    query(self, a, requestId);
    {
        const uint32_t first = word(a, 0xb0);
        const uint32_t scene = word(a, 0xb4);
        const uint32_t fourth = word(a, 0xbc);
        const uint32_t fifth = word(a, 0xc0);
        const uint32_t convertedScene = b27mConvertScene(scene);
        const uint32_t convertedEffect = b27mConvertEffect(word(a, 0xb8));
        const uint32_t sixth = word(a, 0xe8);
        __aeabi_memcpy4(b, CF(self)->iqCondition, 0x50);
        put(meta, 0x17b0, first);
        meta[0x17ac] = 1;
        put(meta, 0x17b4, convertedScene);
        put(meta, 0x17bc, convertedEffect);
        put(meta, 0x17c0, fourth);
        put(meta, 0x17c4, fifth);
        put(meta, 0x17c8, sixth);
        put(meta, 0x17cc, 3);
        __aeabi_memcpy4(meta + 0x17d0, b, 0x50);
    }
    b27mObjectDtor(a);

    // 人臉
    constructItem(a, b27mFaceVtable, 0xa8, 0x4f0);
    query(self, a, requestId);
    __aeabi_memcpy(b + 7, a + 0xa8, 0x4f0);
    meta[0x1a78] = 1;
    __aeabi_memcpy(meta + 0x1a79, b, 0x4f7);
    meta[0x1f70] = 0;
    b27mObjectDtor(a);

    // 物件追蹤
    constructTrackItem(a);
    query(self, a, requestId);
    __aeabi_memcpy(b + 7, a + 0xa8, 0x1a8);
    meta[0x1f78] = 1;
    __aeabi_memcpy(meta + 0x1f79, b, 0x1af);
    b27mObjectDtor(a);

    // 超解析
    constructSrItem(a);
    query(self, a, requestId);
    copyBytes<32>(b + 7, a + 0xa8);
    meta[0x2128] = 1;
    __aeabi_memcpy(meta + 0x2129, b, 0x27);
    b27mObjectDtor(a);

    // 自動曝光
    constructItem(a, b27mAeVtable, 0xa8, 0x40);
    query(self, a, requestId);
    __aeabi_memcpy(b + 7, a + 0xa8, 0x40);
    meta[0x1820] = 1;
    __aeabi_memcpy(meta + 0x1821, b, 0x47);
    b27mObjectDtor(a);

    // 自動白平衡與色彩資訊
    c[0] = 1;
    constructItem(b, b27mAwbVtable, 0xa8, 0x90);
    query(self, b, requestId);
    __aeabi_memcpy8(c + 8, b + 0xa8, 0x90);
    constructItem(a, b27mCcInfoVtable, 0xa4, 0x3e4);
    query(self, a, requestId);
    put(id34, 0, word(src, 0xe0));
    if (const uint8_t* data = findData(self, 0x49a0, id34)) {
        copyColor(c + 0x34, data);
    }
    copyBytes<12>(c + 0x7c, a + 0xa4);
    copyBytes<16>(c + 0x98, src + 0x88);
    copyBytes<16>(c + 0xa8, src + 0x98);
    __aeabi_memcpy8(meta + 0x19c0, c, 0xb8);
    b27mObjectDtor(a);
    b27mObjectDtor(b);

    // 自動對焦
    constructAfItem(a);
    query(self, a, -1);
    {
        uint8_t first[16];
        uint8_t second[16];
        copyBytes<16>(first, a + 0xa8);
        copyBytes<16>(second, a + 0xb5);
        copyBytes<16>(c + 7, first);
        copyBytes<16>(c + 0x14, second);
    }
    __aeabi_memcpy(b, a + 0xc6, 0x132);
    query(self, a, requestId);
    {
        const uint8_t state = a[0xc5];
        meta[0x1868] = 1;
        __aeabi_memcpy(meta + 0x1869, c, 0x24);
        meta[0x188d] = state;
        __aeabi_memcpy(meta + 0x188e, b, 0x132);
    }
    b27mObjectDtor(a);

    // 移動偵測
    constructItem(a, b27mMotionVtable, 0xa4, 0x4d8c);
    query(self, a, requestId);
    __aeabi_memcpy(b + 3, a + 0xa4, 0x4d8c);
    meta[0x2150] = 1;
    __aeabi_memcpy(meta + 0x2151, b, 0x4d8f);
    b27mObjectDtor(a);
    {
        const uint32_t value = word(src, 0x74);
        meta[0x1fcfc] = 1;
        put(meta, 0x1fd00, value);
    }

    // 閃光燈發光狀態
    const uint32_t flashMode = b27At<uint32_t>(b27At<uint8_t*>(self, 0x2de8), 0xfc);
    if (flashMode == 1) {
        meta[0xb78] = 1;
        put(meta, 0xb80, 4);
    } else if (flashMode == 0) {
        constructItem(a, b27mFlashVtable, 0xa8, 0x18);
        query(self, a, requestId);
        const uint32_t previous = b27At<uint32_t>(self, 0x4e88);
        if (previous != 3) {
            if (word(a, 0xa8) == 3) {
                const uint64_t now = b27mBoottime();
                b27At<uint32_t>(self, 0x4e94) = static_cast<uint32_t>(now >> 32);
                b27At<uint32_t>(self, 0x4e90) = static_cast<uint32_t>(now);
                b27At<uint32_t>(self, 0x4e9c) = 0;
                b27At<uint32_t>(self, 0x4e98) = 0;
            }
        } else if (word(a, 0xa8) != 3) {
            const uint64_t now = b27mBoottime();
            b27At<uint32_t>(self, 0x4e9c) = static_cast<uint32_t>(now >> 32);
            b27At<uint32_t>(self, 0x4e98) = static_cast<uint32_t>(now);
        }
        b27At<uint32_t>(self, 0x4e88) = word(a, 0xa8);
        copyBytes<16>(meta + 0xb80, self + 0x4e88);
        meta[0xb78] = 1;
        copyBytes<8>(meta + 0xb90, self + 0x4e98);
        b27mObjectDtor(a);
    }

    // 製造商附註
    if (CF(self)->mode == 1) {
        attachMakerNote(self, a, b, meta, b27mEcNoteVtable, requestId, 0xe4c0);
        attachMakerNote(self, a, b, meta, b27mCcNoteVtable, requestId, 0x11ccc);
        attachMakerNote(self, a, b, meta, b27mCcDebugNoteVtable, requestId, 0x154d8);
        attachMakerNote(self, a, b, meta, b27mLcNoteVtable, requestId, 0x18ce4);
        attachMakerNote(self, a, b, meta, b27mSrNoteVtable, requestId, 0x1c4f0);
    }
    copyBytes<8>(self + 0xb50, self + 0xb48);
    const uint32_t gain = word(src, 0x108);
    double ratio = 1.0;
    if (gain != 0) {
        ratio = 2147483648.0 / static_cast<double>(gain << 7);
    }
    CF(self)->f_b48 = ratio;
}

inline int handleMetadata(uint8_t* self, uint8_t* buffer, uint8_t* stack) {
    if (buffer == nullptr) {
        return -103;
    }
    void* const frame = b27mFrameStatusGet(CF(self)->frameStatusMgr, b27At<uint32_t>(buffer, 0x50));
    if (frame == nullptr) {
        return -102;
    }
    uint8_t* const meta = vslot<uint8_t* (*)(void*)>(frame, 0x2c)(frame);
    if (meta == nullptr) {
        return -102;
    }
    uint8_t* const src = b27At<uint8_t*>(buffer, 0);
    if (src == nullptr) {
        return -102;
    }
    for (uint32_t index = 0; index < 4; ++index) {
        b27At<uint32_t>(self, 0x50ac + index * 4) = word(src, 0x238 + index * 4);
    }
    for (uint32_t index = 0; index < 4; ++index) {
        b27At<uint32_t>(self, 0x509c + index * 4) = word(src, 0x248 + index * 4);
    }
    copyBytes<8>(meta, buffer + 0x58);
    uint8_t* const b = stack + 0x4e38;
    put(b, 0, word(src, 0xe0));
    const uint8_t* const request = findData(self, 0x4b74, b);
    if (request == nullptr) {
        return -111;
    }
    processMetadata(self, src, meta, *reinterpret_cast<const long long*>(request), stack);
    return 0;
}

}  // namespace

// ---- CammwCameraBase::onReceiveMetadata(cammw_image_buf_t*)（0x2dbf0）----
extern "C" int b27mOnReceiveMetadata(uint8_t*, uint8_t*)
    __asm__("_ZN9excalibur15CammwCameraBase17onReceiveMetadataEP17cammw_image_buf_t");
extern "C" int b27mOnReceiveMetadata(uint8_t* self, uint8_t* buffer) {
    // 位移 0 對應原廠堆疊位移 0x30。
    alignas(16) uint8_t stack[0x9c88];
    const int result = handleMetadata(self, buffer, stack);
    b27mQueueBuf(b27At<uint32_t>(self, 0x9a4), CF(self)->metadataPortId, buffer);
    return result;
}
