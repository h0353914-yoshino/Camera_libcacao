// HalCtrl 第 27 批第 6 包的 CammwCameraBase::onReceiveMetadata 還原（原廠 poplar 版 libexcal_hal_ctrl_plugin.so，Thumb-2）。
// 寫法同 excal_batch6_pack07.cpp：extern "C" + __asm__ 指定原廠 mangled 名稱，以位元組偏移直接存取，不宣告類別。
// 原廠把多個暫時結構疊放在同一塊堆疊上，部分填充位元組沿用前一次內容並一起複製到中繼資料，
// 因此以單一堆疊區塊依原廠相對位置配置。
#include <stdint.h>

#include "../include/cammw_camera_base_layout.h"
#include "excal_batch27_list.h"
#include "../include/excal_classes.h"
#include "../include/excal_metadata_layout.h"
#include "../include/excal_vtbl.h"

namespace {
inline excalibur_layout::CammwCameraBaseFields* asCameraBase(void* p) {
    return static_cast<excalibur_layout::CammwCameraBaseFields*>(p);
}
}  // namespace

extern "C" {
uint32_t b27mMatchId(void*, void*) __asm__("_ZN9excalibur15CammwCameraBase7matchIdEPNS0_8PoolItemEPv");
void b27mQueueBuf(uint32_t, uint32_t, void*) __asm__("cammw_camera_port_queue_buf");
void b27mObjectCtor(void*) __asm__("_ZN9excalibur10ObjectBaseC2Ev");
void b27mObjectDtor(void*) __asm__("_ZN9excalibur10ObjectBaseD2Ev");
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

using namespace excalibur_layout;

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

// 查詢鍵緩衝（堆疊暫存區的第一個字）。
inline void setKey(uint8_t* buffer, uint32_t value) {
    *reinterpret_cast<uint32_t*>(buffer) = value;
}

template <uint32_t Size>
inline void copyBytes(uint8_t* target, const uint8_t* source) {
    __builtin_memcpy(target, source, Size);
}

// 原廠 0x2ec90（原廠為獨立函式）：鎖住後依比對函式找節點並回傳其內容。
__attribute__((noinline)) uint8_t* lockedFind(uint8_t* listBase, uint32_t position, uint32_t (*matcher)(void*, void*),
                                              void* context) {
    PalLockListFields* const list = asLockList(listBase);
    uint32_t lock[2];
    batch9AutoLockConstructor(lock, list->mutex);
    PalListNodeFields* node = position == 0 ? list->list.head : list->list.tail;
    if (matcher != nullptr) {
        const uint32_t count = list->list.count;
        for (uint32_t index = 0; index < count; ++index) {
            if (matcher(node->value, context) != 0) {
                break;
            }
            node = position == 0 ? node->next : node->prev;
        }
    }
    uint8_t* const value = node != nullptr ? static_cast<uint8_t*>(node->value) : nullptr;
    batch9AutoLockDestructor(lock);
    return value;
}

// 找出暫存設定的資料指標；沒有時回傳空指標。
inline uint8_t* findData(PalLockListFields* list, void* id) {
    uint8_t* const item = lockedFind(reinterpret_cast<uint8_t*>(list), 0, b27mMatchId, id);
    return item != nullptr ? static_cast<uint8_t*>(asConfigItem(item)->data) : nullptr;
}

// 各資料庫項目建構子的共同部分（原廠各為獨立函式）。
__attribute__((noinline)) void constructItem(uint8_t* item, const uint8_t* vtable, uint32_t offset, uint32_t size) {
    b27mObjectCtor(item);
    asDbItem(item)->vptr = b27mDbItemVtable + 8;
    reinterpret_cast<excalibur::ObjectBase*>(item)->registerClass();
    asDbItem(item)->vptr = vtable + 8;
    b27MemSet(item + offset, 0, size);
}

__attribute__((noinline)) void constructTrackItem(uint8_t* item) {
    constructItem(item, b27mTrackVtable, 0xa8, 0x1a8);
    reinterpret_cast<DbTrackItemFields*>(item)->unk_e4 = 1;
    reinterpret_cast<DbTrackItemFields*>(item)->unk_d0 = 1;
}

__attribute__((noinline)) void constructSrItem(uint8_t* item) {
    constructItem(item, b27mSrInfoVtable, 0xa8, 0x268);
    asDbSrInfoItem(item)->unk_308 = 0xa838;
}

__attribute__((noinline)) void constructAfItem(uint8_t* item) {
    constructItem(item, b27mAfVtable, 0xa8, 0x150);
    reinterpret_cast<DbAfItemFields*>(item)->state = 1;
}

inline void query(uint8_t* self, uint8_t* item, long long id) {
    void* database = CF(self)->database;
    vslot<void (*)(void*, void*, long long)>(database, 0xb0)(database, item, id);
}

// 製造商附註項目：查詢後連同前 3 個沿用位元組寫入中繼資料。
inline void attachMakerNote(uint8_t* self, uint8_t* a, uint8_t* b, MetaPayload<0x380b>* note, const uint8_t* vtable,
                            long long id) {
    constructItem(a, vtable, 0xa4, 0x3808);
    query(self, a, id);
    __aeabi_memcpy(b + 3, asDbItem(a)->payload, 0x3808);
    note->valid = 1;
    __aeabi_memcpy(note->data, b, 0x380b);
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
inline void copyWindow(MetaWindow* target, const FrameMetaWindowSrc* source) {
    target->word[0] = source->word[0];
    target->word[1] = source->word[1];
    target->word[2] = source->word[2] << 7;
    target->word[3] = source->word[3] << 7;
    target->word[4] = source->word[4] << 7;
    const uint32_t last = source->word[5];
    target->flag = 0;
    target->word[5] = last << 7;
}



inline uint32_t atMost(uint32_t value, uint32_t limit) {
    return value >= limit ? limit : value;
}

// 調校表（自 0xa4 起算的位元組位址）轉型為記錄指標。
inline const CamDevInfoEntryFields* camEntry(const uint8_t* table) {
    return reinterpret_cast<const CamDevInfoEntryFields*>(table + (offsetof(DbCamDevInfoItemFields, table) - 0xa4));
}
inline const CamDevInfoModeFields* camMode(const uint8_t* mode) {
    return reinterpret_cast<const CamDevInfoModeFields*>(mode + (offsetof(DbCamDevInfoItemFields, table) - 0xa4));
}

// 堆疊暫存區：a（+0x8）、b（+0x4e38）、c（+0x9bc8）依各區段重疊使用，區段內以對應的區段結構轉型存取。
inline void processMetadata(uint8_t* self, FrameMetaSrc* src, FrameMetadata* meta, long long requestId, uint8_t* stack) {
    uint8_t* const a = stack + 0x8;
    uint8_t* const b = stack + 0x4e38;
    uint8_t* const c = stack + 0x9bc8;
    uint8_t* const id30 = stack;
    uint8_t* const id34 = stack + 4;

    // JPEG 設定
    meta->jpeg.valid = 1;
    __aeabi_memcpy(meta->jpeg.pad_1, a, 7);
    meta->jpeg.requestId = requestId;
    constructItem(a, b27mJpegVtable, 0xa8, 0x178);
    query(self, a, requestId);
    {
        DbJpegItemFields* const item = reinterpret_cast<DbJpegItemFields*>(a);
        const uint32_t first = item->first;
        const uint32_t second = item->second;
        __aeabi_memcpy8(b, item->data, 0x158);
        meta->jpeg.second = second;
        meta->jpeg.first = first;
        meta->jpeg.hasData = 1;
        __aeabi_memcpy8(meta->jpeg.data, b, 0x158);
    }
    b27mObjectDtor(a);

    // 感測器資料
    MetaSensorA* const sensorA = reinterpret_cast<MetaSensorA*>(a);
    sensorA->valid = 1;
    excalibur::SensorUtil::getData(static_cast<excalibur::SensorType>(1), 0x14, reinterpret_cast<excalibur::SensorData*>(sensorA->data), &sensorA->count);
    __aeabi_memcpy8(&meta->sensorA, a, 0x290);
    MetaSensorB* const sensorB = reinterpret_cast<MetaSensorB*>(a);
    sensorB->valid = 1;
    excalibur::SensorUtil::getData(static_cast<excalibur::SensorType>(0), 1, reinterpret_cast<excalibur::SensorData*>(sensorB->data), reinterpret_cast<unsigned int*>(b));
    copyBytes<0x28>(reinterpret_cast<uint8_t*>(&meta->sensorB), a);
    MetaLc* const lc = reinterpret_cast<MetaLc*>(b);
    lc->valid = 1;

    // 鏡頭校正
    constructItem(a, b27mLcInfoVtable, 0xa8, 0x1470);
    query(self, a, requestId);
    {
        DbLcInfoItemFields* const item = reinterpret_cast<DbLcInfoItemFields*>(a);
        copyBytes<16>(lc->unk_10, item->unk_f0);
        lc->unk_8 = item->unk_e8;
        const uint32_t count = item->count;
        lc->count = count;
        if (count != 0) {
            uint32_t index = 0;
            do {
                // 以位元組步幅取項目：用 entry[index] 的陣列下標寫法會改變迴圈的位址運算。
                copyBytes<16>(lc->entry[0].color + index * sizeof(MetaLcEntry), item->entry[0].color + index * sizeof(MetaLcEntry));
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(&lc->entry[0].value) + index * sizeof(MetaLcEntry)) =
                    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(&item->entry[0].value) + index * sizeof(MetaLcEntry));
            } while (++index != count);
        }
    }
    __aeabi_memcpy8(&meta->lc, b, 0x1428);
    b27mObjectDtor(a);

    // 曝光資訊
    MetaExposureInfo* const exposure = reinterpret_cast<MetaExposureInfo*>(a);
    b27MemSet(a, 0, 0x55c);
    exposure->valid = 1;
    b27mStrNCopy(exposure->unk_4, asCamDevInfo(CF(self)->deviceInfo)->unk_b4, 9);
    setKey(b, src->unk_8);
    if (const uint8_t* data = findData(&CF(self)->ctrlDataLists[2], b)) {
        __aeabi_memcpy4(exposure->ctrlData, data, 0x234);
    }
    {
        const DbCamDevInfoItemFields* const aux = asCamDevInfo(CF(self)->deviceInfo);
        // table／mode 為自 0xa4 起算的位元組位址（原廠運算順序），以 camEntry／camMode 轉成調校表型別存取；
        // 直接用 table[0][usecase][aspect] 下標會改變加法順序而 DIFF。
        const uint8_t* const table = reinterpret_cast<const uint8_t*>(aux) + 0xa4 + CF(self)->usecase * 0x7f8 +
                                     CF(self)->aspect * 0x198;
        const uint8_t* const mode = table + CF(self)->sensorSettingIndex[0] * 0x30;
        const uint32_t exposureValue = src->window[0][0].word[1];
        const uint32_t first = src->window[0][0].word[5];
        const uint32_t second = src->window[0][1].word[5];
        const float unit = camMode(mode)->unk_20 / 1000.0f;
        exposure->unk_10 = aux->unk_fc;
        exposure->unk_14 = aux->unk_ac;
        exposure->unk_18 = aux->unk_a4;
        exposure->mountAngle = aux->mountAngle;
        copyBytes<8>(exposure->unk_20, aux->unk_c0);
        copyBytes<16>(exposure->activeArrayRect, aux->activeArrayRect);
        copyBytes<12>(exposure->unk_38, aux->unk_e0);
        copyBytes<8>(exposure->unk_44, aux->type[1].unk_8);
        exposure->unk_4c = camEntry(table)->mode[0].unk_0;
        exposure->unk_50 = aux->type[1].unk_10;
        exposure->unk_5c = aux->type[1].unk_1c;
        copyBytes<8>(exposure->unk_54, aux->type[1].unk_14);
        const uint8_t flag = aux->unk_f8cc;
        constexpr double scale = 1.0 / 16777216.0;
        const double total = static_cast<double>(unit) * static_cast<double>(exposureValue) *
                             (static_cast<double>(first) * scale) * (static_cast<double>(second) * scale);
        exposure->unk_64 = static_cast<uint32_t>(total);
        exposure->unk_60 = flag;
        exposure->unk_68 = static_cast<uint32_t>(static_cast<double>(unit) * static_cast<double>(camEntry(table)->mode[6].unk_4));
        exposure->unk_6c = *reinterpret_cast<const uint32_t*>(&camMode(mode)->unk_20);
        copyBytes<16>(reinterpret_cast<uint8_t*>(exposure->streamInfo), reinterpret_cast<uint8_t*>(&asCameraBase(self)->usecase));
        exposure->unk_80 = src->unk_7c;
        exposure->unk_84 = src->unk_a8 < 3 ? src->unk_a8 : 3;
    }
    for (uint32_t index = 0; index < 2; ++index) {
        copyWindow(&exposure->window[index].window, &src->window[index][0]);
    }
    __aeabi_memcpy4(&meta->exposureInfo, a, 0x55c);

    // 閃光與追蹤狀態
    MetaFlashCtrl* const flash = reinterpret_cast<MetaFlashCtrl*>(a);
    b27MemSet(a, 0, 0x8c);
    flash->group[0].chosen = 0;
    flash->valid = 1;
    flash->group[1].chosen = 0;
    {
        bool chosen = false;
        for (uint32_t group = 0; group < 2; ++group) {
            const FrameMetaFlashSrc* const source = &src->flash[group];
            MetaFlashGroup* const target = &flash->group[group];
            for (uint32_t index = 0; index < 3; ++index) {
                uint8_t enabled = source->enabled[index];
                if (!chosen && enabled != 0) {
                    chosen = true;
                    target->chosen = source->value[index];
                    enabled = source->enabled[index];
                }
                target->enabled[index] = enabled;
                target->value[index] = source->value[index];
            }
            target->unk_14 = source->unk_10;
            target->unk_15 = source->unk_11;
            target->unk_18 = src->unk_d8;
        }
    }
    setKey(b, src->unk_ac);
    if (const uint8_t* data = findData(&CF(self)->lensCtrlList, b)) {
        for (uint32_t group = 0; group < 2; ++group) {
            for (uint32_t index = 0; index < 10; ++index) {
                flash->data[group][index] = reinterpret_cast<const uint32_t(*)[10]>(data)[group][index];
            }
        }
    }
    __aeabi_memcpy4(&meta->flashCtrl, a, 0x8c);

    // 曝光控制資料
    setKey(b, src->ctrlId);
    if (const uint8_t* data = findData(&CF(self)->ctrlDataLists[0], b)) {
        MetaExposureCtrl* const ctrl = reinterpret_cast<MetaExposureCtrl*>(a);
        ctrl->valid = 1;
        for (uint32_t sensor = 0; sensor < 2; ++sensor) {
            setKey(c, src->exposureCtrlKey);
            MetaExposureCtrlSensor* const target = &ctrl->sensor[sensor];
            target->word[1] = CF(self)->lastUpdateTimeWords[1];
            if (const uint8_t* extra = findData(&CF(self)->poolList, c)) {
                target->word[1] = reinterpret_cast<const uint32_t*>(extra)[sensor];  // poolList 資料：[感測器] 的 f_b5c
            }
            const FrameMetaCtrlSensorSrc* const source = &src->ctrl[sensor];
            target->word[0] = source->unk_4;
            target->word[8] = source->unk_14;
            target->word[9] = atMost(src->unk_230, 5);
            target->word[2] = src->ctrl[0].unk_0;
            target->word[3] = source->unk_8;
            target->word[4] = source->unk_c;
            target->word[5] = source->unk_10;
            target->word[6] = atMost(src->limitA[sensor], 3);
            target->word[7] = atMost(src->limitB[sensor], 3);
            __aeabi_memcpy4(ctrl->data[sensor], data + sensor * 0x1dc, 0x1dc);
        }
        __aeabi_memcpy4(&meta->exposureCtrl, a, 0x40c);
    }

    // 裁切資訊
    MetaCrop* const crop = reinterpret_cast<MetaCrop*>(a);
    {
        const uint32_t id = src->exposureCtrlKey;
        b27MemSet(a, 0, 0x544);
        crop->id = id;
        crop->valid = 1;
        crop->unk_8 = 4;
    }
    setKey(b, src->unk_f0);
    if (const uint8_t* data = findData(&CF(self)->zoomCtrlLists[5], b)) {
        copyBytes<32>(crop->unk_524, data);
    }
    setKey(c, src->unk_e8);
    if (const uint8_t* data = findData(&CF(self)->zoomCtrlLists[3], c)) {
        __aeabi_memcpy4(crop->data2ac, data, 0x234);
    }
    setKey(id34, src->unk_e4);
    if (const uint8_t* data = findData(&CF(self)->zoomCtrlLists[2], id34)) {
        copyBytes<32>(crop->unk_4e0, data);
    }
    setKey(id30, src->unk_ec);
    if (const uint8_t* data = findData(&CF(self)->zoomCtrlLists[4], id30)) {
        copyBytes<16>(crop->unk_500, data);
        copyBytes<20>(crop->unk_510, data + 16);
    }
    for (uint32_t sensor = 0; sensor < 2; ++sensor) {
        for (uint32_t index = 0; index < 4; ++index) {
            copyWindow(&crop->sensor[sensor].window[index], &src->window[sensor][index + 1]);
        }
    }
    __aeabi_memcpy4(&meta->crop, a, 0x544);

    // 伽瑪曲線
    setKey(c, src->exposureCtrlKey);
    constructItem(a, b27mGammaVtable, 0xa4, 0xc10);
    query(self, a, requestId);
    if (const uint8_t* data = findData(&CF(self)->zoomCtrlLists[9], c)) {
        MetaGamma* const gamma = reinterpret_cast<MetaGamma*>(b);
        gamma->valid = 1;
        const uint32_t kind = reinterpret_cast<DbGammaItemFields*>(a)->kind;
        gamma->channel[1].count = 0x200;
        gamma->channel[2].count = 0x200;
        gamma->kind = kind;
        gamma->channel[0].count = 0x200;
        const uint16_t* source = reinterpret_cast<const GammaTableSrc*>(data)->red;
        for (uint32_t index = 0; index < 0x200; ++index) {
            gamma->channel[0].index[index] = static_cast<uint8_t>(index);
            const uint16_t red = *source;
            gamma->channel[1].index[index] = static_cast<uint8_t>(index);
            gamma->channel[0].value[index] = static_cast<uint8_t>(red >> 6);
            const uint16_t green = *(source + 0x200);
            gamma->channel[2].index[index] = static_cast<uint8_t>(index);
            gamma->channel[1].value[index] = static_cast<uint8_t>(green >> 6);
            const uint16_t blue = *(source + 0x400);
            source += 1;
            gamma->channel[2].value[index] = static_cast<uint8_t>(blue >> 6);
        }
        __aeabi_memcpy4(&meta->gamma, b, 0xc14);
    }
    b27mObjectDtor(a);

    // 色彩矩陣
    if (const uint8_t* data = findData(&CF(self)->zoomCtrlLists[8], c)) {
        MetaColorMatrix* const matrix = reinterpret_cast<MetaColorMatrix*>(a);
        matrix->valid = 1;
        copyColor(matrix->matrix[0], data);
        __aeabi_memcpy4(&meta->colorMatrix, a, 0x4c);
    }
    if (const uint8_t* data = findData(&CF(self)->zoomCtrlLists[10], c)) {
        MetaColorGain* const gain = reinterpret_cast<MetaColorGain*>(a);
        gain->valid = 1;
        for (uint32_t index = 0; index < 3; ++index) {
            gain->gain[index] = reinterpret_cast<const uint32_t*>(data)[index];
        }
        copyBytes<16>(reinterpret_cast<uint8_t*>(&meta->colorGain), a);
    }

    // IQ 條件
    constructItem(a, b27mIqConditionVtable, 0xa4, 0x50);
    query(self, a, requestId);
    {
        // 以 offsetof 取字：型別化指標讀取（item->iqCondition[k]）會讓排程改變而 DIFF。
        constexpr uint32_t base = offsetof(DbIqConditionItemFields, iqCondition);
        const uint32_t first = word(a, base + 3 * 4);
        const uint32_t scene = word(a, base + 4 * 4);
        const uint32_t fourth = word(a, base + 6 * 4);
        const uint32_t fifth = word(a, base + 7 * 4);
        const uint32_t convertedScene = excalibur::IqTypeUtil::convert(static_cast<excalibur::IqSceneCondition>(scene));
        const uint32_t convertedEffect = excalibur::IqTypeUtil::convert(static_cast<excalibur::IqEffect>(word(a, base + 5 * 4)));
        const uint32_t sixth = word(a, base + 17 * 4);
        __aeabi_memcpy4(b, CF(self)->iqCondition, 0x50);
        meta->iq.unk_4 = first;
        meta->iq.valid = 1;
        meta->iq.scene = convertedScene;
        meta->iq.effect = convertedEffect;
        meta->iq.unk_14 = fourth;
        meta->iq.unk_18 = fifth;
        meta->iq.unk_1c = sixth;
        meta->iq.unk_20 = 3;
        __aeabi_memcpy4(meta->iq.iqCondition, b, 0x50);
    }
    b27mObjectDtor(a);

    // 人臉
    constructItem(a, b27mFaceVtable, 0xa8, 0x4f0);
    query(self, a, requestId);
    __aeabi_memcpy(b + 7, reinterpret_cast<DbItem8Fields*>(a)->payload, 0x4f0);
    meta->face.valid = 1;
    __aeabi_memcpy(meta->face.data, b, 0x4f7);
    meta->faceEnd = 0;
    b27mObjectDtor(a);

    // 物件追蹤
    constructTrackItem(a);
    query(self, a, requestId);
    __aeabi_memcpy(b + 7, reinterpret_cast<DbItem8Fields*>(a)->payload, 0x1a8);
    meta->track.valid = 1;
    __aeabi_memcpy(meta->track.data, b, 0x1af);
    b27mObjectDtor(a);

    // 超解析
    constructSrItem(a);
    query(self, a, requestId);
    copyBytes<32>(b + 7, asDbSrInfoItem(a)->payload);
    meta->sr.valid = 1;
    __aeabi_memcpy(meta->sr.data, b, 0x27);
    b27mObjectDtor(a);

    // 自動曝光
    constructItem(a, b27mAeVtable, 0xa8, 0x40);
    query(self, a, requestId);
    __aeabi_memcpy(b + 7, reinterpret_cast<DbItem8Fields*>(a)->payload, 0x40);
    meta->ae.valid = 1;
    __aeabi_memcpy(meta->ae.data, b, 0x47);
    b27mObjectDtor(a);

    // 自動白平衡與色彩資訊
    MetaAwb* const awb = reinterpret_cast<MetaAwb*>(c);
    awb->valid = 1;
    constructItem(b, b27mAwbVtable, 0xa8, 0x90);
    query(self, b, requestId);
    __aeabi_memcpy8(awb->awb, reinterpret_cast<DbItem8Fields*>(b)->payload, 0x90);
    constructItem(a, b27mCcInfoVtable, 0xa4, 0x3e4);
    query(self, a, requestId);
    setKey(id34, src->exposureCtrlKey);
    if (const uint8_t* data = findData(&CF(self)->zoomCtrlLists[8], id34)) {
        copyColor(awb->matrix[0], data);
    }
    copyBytes<12>(awb->ccInfo, reinterpret_cast<DbCcInfoItemFields*>(a)->unk_a4);
    copyBytes<16>(awb->unk_98, src->unk_88);
    copyBytes<16>(awb->unk_a8, src->unk_98);
    __aeabi_memcpy8(&meta->awb, c, 0xb8);
    b27mObjectDtor(a);
    b27mObjectDtor(b);

    // 自動對焦
    constructAfItem(a);
    query(self, a, -1);
    {
        DbAfItemFields* const item = reinterpret_cast<DbAfItemFields*>(a);
        MetaAfHead* const head = reinterpret_cast<MetaAfHead*>(c);
        uint8_t first[16];
        uint8_t second[16];
        copyBytes<16>(first, item->first);
        copyBytes<16>(second, item->second);
        copyBytes<16>(head->first, first);
        copyBytes<16>(head->second, second);
    }
    __aeabi_memcpy(b, reinterpret_cast<DbAfItemFields*>(a)->data, 0x132);
    query(self, a, requestId);
    {
        const uint8_t state = reinterpret_cast<DbAfItemFields*>(a)->state;
        meta->af.valid = 1;
        __aeabi_memcpy(meta->af.data0, c, 0x24);
        meta->af.state = state;
        __aeabi_memcpy(meta->af.data1, b, 0x132);
    }
    b27mObjectDtor(a);

    // 移動偵測
    constructItem(a, b27mMotionVtable, 0xa4, 0x4d8c);
    query(self, a, requestId);
    __aeabi_memcpy(b + 3, asDbItem(a)->payload, 0x4d8c);
    meta->motion.valid = 1;
    __aeabi_memcpy(meta->motion.data, b, 0x4d8f);
    b27mObjectDtor(a);
    {
        const uint32_t value = src->unk_74;
        meta->motionValid = 1;
        meta->motionValue = value;
    }

    // 閃光燈發光狀態
    const uint32_t flashMode = asCamDevInfo(CF(self)->deviceInfo)->unk_fc;
    if (flashMode == 1) {
        meta->flashLighting.valid = 1;
        meta->flashLighting.mode = 4;
    } else if (flashMode == 0) {
        constructItem(a, b27mFlashVtable, 0xa8, 0x18);
        query(self, a, requestId);
        CammwFlashLightingStateFields& lighting = CF(self)->flashLightingState;
        uint8_t* const lightingBytes = reinterpret_cast<uint8_t*>(&lighting);  // 離開發光時間以位元組偏移寫入（寫 offTimeWords[] 會讓編譯器合併相鄰寫入而 DIFF）
        const uint32_t previous = lighting.state;
        if (previous != 3) {
            if (reinterpret_cast<DbFlashLightingItemFields*>(a)->state == 3) {
                const uint64_t now = b27mBoottime();
                lighting.onTimeWords[1] = static_cast<uint32_t>(now >> 32);
                lighting.onTimeWords[0] = static_cast<uint32_t>(now);
                b27At<uint32_t>(lightingBytes, offsetof(CammwFlashLightingStateFields, offTimeWords) + 4) = 0;
                b27At<uint32_t>(lightingBytes, offsetof(CammwFlashLightingStateFields, offTimeWords)) = 0;
            }
        } else if (reinterpret_cast<DbFlashLightingItemFields*>(a)->state != 3) {
            const uint64_t now = b27mBoottime();
            b27At<uint32_t>(lightingBytes, offsetof(CammwFlashLightingStateFields, offTimeWords) + 4) = static_cast<uint32_t>(now >> 32);
            b27At<uint32_t>(lightingBytes, offsetof(CammwFlashLightingStateFields, offTimeWords)) = static_cast<uint32_t>(now);
        }
        lighting.state = reinterpret_cast<DbFlashLightingItemFields*>(a)->state;
        copyBytes<16>(meta->flashLighting.state, reinterpret_cast<uint8_t*>(&lighting));
        reinterpret_cast<uint8_t*>(meta)[offsetof(FrameMetadata, flashLighting)] = 1;  // valid：型別化存取會改變排程
        copyBytes<8>(meta->flashLighting.times, reinterpret_cast<uint8_t*>(lighting.offTimeWords));
        b27mObjectDtor(a);
    }

    // 製造商附註
    if (CF(self)->mode == 1) {
        attachMakerNote(self, a, b, &meta->makerNote[0], b27mEcNoteVtable, requestId);
        attachMakerNote(self, a, b, &meta->makerNote[1], b27mCcNoteVtable, requestId);
        attachMakerNote(self, a, b, &meta->makerNote[2], b27mCcDebugNoteVtable, requestId);
        attachMakerNote(self, a, b, &meta->makerNote[3], b27mLcNoteVtable, requestId);
        attachMakerNote(self, a, b, &meta->makerNote[4], b27mSrNoteVtable, requestId);
    }
    copyBytes<8>(reinterpret_cast<uint8_t*>(&asCameraBase(self)->f_b50), reinterpret_cast<uint8_t*>(&asCameraBase(self)->f_b48));
    const uint32_t gain = src->window[0][0].word[4];
    double ratio = 1.0;
    if (gain != 0) {
        ratio = 2147483648.0 / static_cast<double>(gain << 7);
    }
    CF(self)->f_b48 = ratio;
}

inline int handleMetadata(uint8_t* self, CammwImageBufFields* buffer, uint8_t* stack) {
    if (buffer == nullptr) {
        return -103;
    }
    void* const frame = reinterpret_cast<excalibur::FrameStatusMgr*>(CF(self)->frameStatusMgr)->get(buffer->frameIndex);
    if (frame == nullptr) {
        return -102;
    }
    FrameMetadata* const meta = asFrameMetadata(reinterpret_cast<uint8_t*>(excalibur::asSharedData(frame)->getAddress()));
    if (meta == nullptr) {
        return -102;
    }
    FrameMetaSrc* const src = asFrameMetaSrc(buffer->metadata);
    if (src == nullptr) {
        return -102;
    }
    for (uint32_t index = 0; index < 4; ++index) {
        CF(self)->f_50ac[index] = src->bankA[index];
    }
    for (uint32_t index = 0; index < 4; ++index) {
        CF(self)->f_509c[index] = src->bankB[index];
    }
    copyBytes<8>(meta->timestamp, buffer->timestamp);
    uint8_t* const b = stack + 0x4e38;
    setKey(b, src->exposureCtrlKey);
    const uint8_t* const request = findData(&CF(self)->zoomCtrlLists[11], b);
    if (request == nullptr) {
        return -111;
    }
    processMetadata(self, src, meta, *reinterpret_cast<const long long*>(request), stack);
    return 0;
}

}  // namespace

// ---- CammwCameraBase::onReceiveMetadata(cammw_image_buf_t*)（0x2dbf0）----
int excalibur::CammwCameraBase::onReceiveMetadata(cammw_image_buf_t* bufferArg) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this);
    (void)self;
    CammwImageBufFields* buffer = reinterpret_cast<CammwImageBufFields*>(bufferArg);
    // 位移 0 對應原廠堆疊位移 0x30。
    alignas(16) uint8_t stack[0x9c88];
    const int result = handleMetadata(self, buffer, stack);
    b27mQueueBuf(reinterpret_cast<uint32_t&>(CF(self)->cammwCamera), CF(self)->metadataPortId, buffer);
    return result;
}
