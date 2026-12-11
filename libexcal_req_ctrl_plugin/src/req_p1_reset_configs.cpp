// ReqCtrl::resetConfigs（原廠 0x159d0）：依目前設定重建設定 DB 的各項目，任一步失敗即回傳錯誤碼。
#include "req_p2_list.h"
#include "req_ctrl_class.h"
#include "req_skel.h"
#include "req_ctrl_layout.h"
#include "req_p2_items.h"
using excalibur::rcf;

using namespace req_p2;

IMPORT char _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE[];
IMPORT char _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE[];
IMPORT void cfgObjectBaseDtor(void*) SYM("_ZN9excalibur10ObjectBaseD2Ev");

// PtrList 節點（TestPatternData，0x20）與黑階節點（BlackLevelData，0x10）的版面：id 為 -1，其餘為設定值。
struct TestPatternNodeView {
    long long id;             // +0x0
    uint32_t mode;            // +0x8 cvtTestPattern 轉換後的模式
    uint32_t params[4];       // +0xc 測試圖樣參數
    uint8_t pad_001c[0x4];
};
static_assert(sizeof(TestPatternNodeView) == 0x20, "sizeof TestPatternNodeView");
struct BlackLevelNodeView {
    long long id;             // +0x0
    uint8_t value;            // +0x8 黑階值
    uint8_t pad_0009[0x7];
};
static_assert(sizeof(BlackLevelNodeView) == 0x10, "sizeof BlackLevelNodeView");

#define ITEM(addr_) REQFN uint32_t req_local_000##addr_(uint32_t)
ITEM(212e0); ITEM(192e8); ITEM(2114c); ITEM(1eabc); ITEM(20edc); ITEM(20f90); ITEM(1b47c); ITEM(20f18);
ITEM(20f54); ITEM(1d314); ITEM(21008); ITEM(20fcc); ITEM(1d144); ITEM(2108c); ITEM(210c8); ITEM(21188);
ITEM(211c8);

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::resetConfigs() {
    void* self = this;
    // 原廠各步驟重複使用同一塊堆疊空間
    alignas(8) uint8_t item[0xcb4];
    alignas(8) uint8_t second[0x1f0];
    alignas(8) uint8_t third[0xb0];
    alignas(8) uint8_t fourth[0xb0];
    uint8_t* const data = item + 0xa4;
    auto construct = [](uint32_t (*ctor)(uint32_t), void* p) { ctor(reinterpret_cast<uint32_t>(p)); };
    auto get = [self](void* p) { return excalibur::asDB(rcf(self)->settingDb)->getDBItem(p, -1LL); };
    auto set = [self](void* p, long long id) { return excalibur::asDB(rcf(self)->settingDb)->setDBItem(p, id); };
    // 寫入 DB 後解構
    auto commit = [&](long long id) {
        const int32_t r = set(item, id);
        cfgObjectBaseDtor(item);
        return r;
    };
#define COMMIT(id)                      \
    do {                                \
        ret = commit(id);               \
        if (ret < 0) return ret;        \
    } while (0)
    int32_t ret;

    construct(req_local_000212e0, item);
    get(item);
    static const uint32_t kSources[] = {
        0x13444, 0x13448, 0x3b40,  0x1344c, 0x13450, 0x13454, 0x13458, 0x3b54,  0x1345c, 0x13460,
        0x13464, 0x13468, 0x3b68,  0x1346c, 0x13470, 0x13474, 0x13478, 0x3b7c,  0x1347c, 0x13480};
    for (uint32_t i = 0; i < sizeof(kSources) / sizeof(kSources[0]); ++i) at<uint32_t>(data, i * 4) = u32(self, kSources[i]);
    auto* streaming = reinterpret_cast<excalibur::StreamingSetting*>(data);
    streaming->recordingHint = excalibur::TypeUtil::convert(static_cast<excalibur::RecordingHint>(rcf(self)->recordingHint));
    streaming->videoHdrMode = excalibur::TypeUtil::convert(static_cast<excalibur::VideoHdrMode>(rcf(self)->videoHdrMode));
    streaming->videoStabMode = excalibur::TypeUtil::convert(static_cast<excalibur::VideoStabMode>(rcf(self)->videoStabMode));
    COMMIT(-1LL);

    uint8_t flag;
    {
        void* info = PAL_MemAllocEx(0, 0xf8, "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h", 0x339, 0);
        construct(req_local_000192e8, info);
        if (!info) return -102;
        ret = get(info);
        flag = ret >= 0 ? reinterpret_cast<CommonBaseStreamSettingItem*>(info)->baseStream.unk_0 : 0;
        excalibur::asObject(info)->destroyDeleting_();
        if (ret < 0) return ret;
    }

    construct(req_local_0002114c, item);
    reinterpret_cast<CommonSnapshotSettingItem*>(item)->multiframeMode = excalibur::TypeUtil::convert(static_cast<excalibur::MultiframeProcessMode>(rcf(self)->multiframeMode));
    COMMIT(0LL);

    construct(req_local_0001eabc, item);
    excalibur::SettingMaker::makeJpegSetting(reinterpret_cast<const excalibur::JpegEncSettings*>(&rcf(self)->jpegEncSettings), reinterpret_cast<excalibur::JpegSetting*>(item + 0xa8));
    COMMIT(0LL);

    construct(req_local_00020edc, item);
    PAL_MemSet(data, 0, 0x10);
    __builtin_memcpy(data, ptr(self, 0xc554), 16);
    COMMIT(0LL);

    construct(req_local_00020f90, item);
    excalibur::SettingMaker::makeFaceDetectSetting(reinterpret_cast<const excalibur::FaceDetectionSettings*>(&rcf(self)->faceDetectSettings), reinterpret_cast<excalibur::FaceDetectSetting*>(data));
    COMMIT(0LL);

    construct(req_local_0001b47c, item);
    {
        const uint32_t climax = rcf(self)->sceneDetectExtra;
        PAL_MemSet(data, 0, 0xc);
        const uint32_t mode = rcf(self)->sceneDetectSettingMode;
        auto* scene = reinterpret_cast<excalibur::SceneDetectSetting*>(data);
        scene->recognition = climax;
        scene->unk_4 = mode == 1 ? 3 : 0;
        scene->enabled = mode == 1 ? 1 : 0;
    }
    COMMIT(0LL);

    construct(req_local_00020f18, item);
    PAL_MemSet(data, 0, 8);
    {
        const uint32_t mode = rcf(self)->unk_c6d0 == 1 ? 1 : 0;
        auto* tof = reinterpret_cast<excalibur::TofMeasureSetting*>(data);
        tof->enabledFlag = mode;
        tof->enabled = static_cast<uint8_t>(mode);
    }
    COMMIT(0LL);

    construct(req_local_00020f54, item);
    PAL_MemSet(data, 0, 0xc);
    auto* objectTrack = reinterpret_cast<excalibur::ObjectTrackSetting*>(data);
    objectTrack->enabled = rcf(self)->unk_c6d4;
    objectTrack->unk_4 = rcf(self)->unk_c6d8;
    objectTrack->unk_8 = rcf(self)->unk_c6dc;
    COMMIT(0LL);

    // 合併三個既有項目
    construct(req_local_0001d314, item);
    construct(req_local_00020f90, second);
    construct(req_local_0001b47c, third);
    construct(req_local_00020f54, fourth);
    get(second);
    get(third);
    get(fourth);
    __builtin_memcpy(data, second + 0xa4, 16);
    __builtin_memcpy(item + 0xc0, fourth + 0xa4, 8);
    reinterpret_cast<CommonDetectionSettingItem*>(item)->objectTrack.unk_8 = reinterpret_cast<excalibur::ObjectTrackSetting*>(fourth + 0xa4)->unk_8;
    __builtin_memcpy(item + 0xb4, third + 0xa4, 8);
    reinterpret_cast<CommonDetectionSettingItem*>(item)->scene.recognition = reinterpret_cast<excalibur::SceneDetectSetting*>(third + 0xa4)->recognition;
    ret = set(item, 0LL);
    cfgObjectBaseDtor(fourth);
    cfgObjectBaseDtor(third);
    cfgObjectBaseDtor(second);
    cfgObjectBaseDtor(item);
    if (ret < 0) return ret;

    construct(req_local_00021008, item);
    excalibur::SettingMaker::makeFlashSetting(reinterpret_cast<const excalibur::ExposureSettings*>(ptr(self, 0xdb00)), reinterpret_cast<excalibur::FlashSetting*>(data));
    COMMIT(0LL);

    construct(req_local_00020fcc, item);
    excalibur::SettingMaker::makeAfSetting(reinterpret_cast<const excalibur::LensSettings*>(&rcf(self)->lensSettings), reinterpret_cast<excalibur::AfSetting*>(data));
    COMMIT(0LL);

    construct(req_local_0001d144, item);
    construct(req_local_0001d144, second);
    ret = get(second);
    {
        const uint32_t value = reinterpret_cast<CommonAutoExposureSettingItem*>(second)->ae.aeCompLowX100;
        cfgObjectBaseDtor(second);
        if (ret >= 0) {
            uint32_t low = static_cast<uint32_t>(static_cast<double>(rcf(self)->aeCompLow) * 100.0);
            uint32_t high = static_cast<uint32_t>(static_cast<double>(rcf(self)->aeCompHigh) * 100.0);
            if (value != 0 && flag != 0) low = high = value;
            excalibur::SettingMaker::makeAeSetting(reinterpret_cast<const excalibur::ExposureSettings*>(ptr(self, 0xdb00)), low, high, reinterpret_cast<excalibur::AeSetting*>(data));
            ret = set(item, 0LL);
        }
    }
    cfgObjectBaseDtor(item);
    if (ret < 0) return ret;

    construct(req_local_0002108c, item);
    excalibur::SettingMaker::makeAwbSetting(reinterpret_cast<const excalibur::ColorSettings*>(ptr(self, 0xef78)), reinterpret_cast<const excalibur::IqSettings*>(ptr(self, 0x103ec)), reinterpret_cast<excalibur::AwbSetting*>(data));
    COMMIT(0LL);

    construct(req_local_000210c8, item);
    excalibur::SettingMaker::makeImageQualitySetting(reinterpret_cast<const excalibur::IqSettings*>(ptr(self, 0x103ec)), rcf(self)->unk_10391, reinterpret_cast<excalibur::ImageQualitySetting*>(data), reinterpret_cast<const excalibur::ImageQualitySetting*>(ptr(self, 0x3e54)));
    COMMIT(0LL);

    construct(req_local_00021188, item);
    excalibur::SettingMaker::makeGammaSetting(reinterpret_cast<const excalibur::IqSettings*>(ptr(self, 0x103ec)), rcf(self)->unk_3a14, reinterpret_cast<excalibur::GammaSetting*>(data));
    COMMIT(0LL);

    construct(req_local_000211c8, item);
    reinterpret_cast<excalibur::PowerSavingSetting*>(data)->mode = excalibur::TypeUtil::convert(static_cast<excalibur::PowerSaveMode>(rcf(self)->powerSaveMode));
    COMMIT(0LL);
#undef COMMIT

    void* pattern = PAL_MemAllocEx(0, 0x20, kFile, 0x17d5, 0);
    if (!pattern) {
        RLOG(self, 0x17de, 0x200, 1, "Memory allocation error");
        return -102;
    }
    auto* patternNode = reinterpret_cast<TestPatternNodeView*>(pattern);
    patternNode->id = -1;
    patternNode->mode = excalibur::TypeUtil::convert(static_cast<excalibur::TestPattern>(u32(self, 0xef40)));
    for (uint32_t i = 0; i < 4; ++i) patternNode->params[i] = u32(self, 0xef44 + i * 4);
    lockPushLast(&rcf(self)->lock53d4, pattern, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE);

    if (rcf(self)->blackLevelRequested) {
        void* black = PAL_MemAllocEx(0, 0x10, kFile, 0x17e4, 0);
        if (!black) {
            RLOG(self, 0x17ea, 0x200, 1, "Memory allocation error");
            return -102;
        }
        auto* blackNode = reinterpret_cast<BlackLevelNodeView*>(black);
        blackNode->id = -1;
        blackNode->value = rcf(self)->blackLevelValue;
        lockPushLast(&rcf(self)->lock5474, black, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE);
    }
    return ret;
}
