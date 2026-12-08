// ReqCtrl::resetConfigs（原廠 0x159d0）：依目前設定重建設定 DB 的各項目，任一步失敗即回傳錯誤碼。
#include "req_p2_list.h"
#include "req_skel.h"

using namespace req_p2;

IMPORT char _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE[];
IMPORT char _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE[];
IMPORT void cfgObjectBaseDtor(void*) SYM("_ZN9excalibur10ObjectBaseD2Ev");
IMPORT uint32_t cvtRecordingHint(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_13RecordingHintE");
IMPORT uint32_t cvtVideoHdrMode(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_12VideoHdrModeE");
IMPORT uint32_t cvtVideoStabMode(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_13VideoStabModeE");
IMPORT uint32_t cvtMultiframe(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_21MultiframeProcessModeE");
IMPORT uint32_t cvtPowerSave(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_13PowerSaveModeE");
IMPORT uint32_t cvtTestPattern(uint32_t) SYM("_ZN9excalibur8TypeUtil7convertENS_11TestPatternE");
IMPORT void makeJpegSetting(const void*, void*)
    SYM("_ZN9excalibur12SettingMaker15makeJpegSettingEPKNS_15JpegEncSettingsEPNS_11JpegSettingE");
IMPORT void makeFaceDetectSetting(const void*, void*) SYM("_ZN9excalibur12SettingMaker21makeFaceDetectSettingEPKNS_21FaceDetectionSettingsEPNS_17FaceDetectSettingE");
IMPORT void makeFlashSetting(const void*, void*) SYM("_ZN9excalibur12SettingMaker16makeFlashSettingEPKNS_16ExposureSettingsEPNS_12FlashSettingE");
IMPORT void makeAfSetting(const void*, void*) SYM("_ZN9excalibur12SettingMaker13makeAfSettingEPKNS_12LensSettingsEPNS_9AfSettingE");
IMPORT void makeAeSetting(const void*, uint32_t, uint32_t, void*) SYM("_ZN9excalibur12SettingMaker13makeAeSettingEPKNS_16ExposureSettingsEjjPNS_9AeSettingE");
IMPORT void makeAwbSetting(const void*, const void*, void*) SYM("_ZN9excalibur12SettingMaker14makeAwbSettingEPKNS_13ColorSettingsEPKNS_10IqSettingsEPNS_10AwbSettingE");
IMPORT void makeImageQualitySetting(const void*, uint32_t, void*, const void*) SYM("_ZN9excalibur12SettingMaker23makeImageQualitySettingEPKNS_10IqSettingsEhPNS_19ImageQualitySettingEPKS4_");
IMPORT void makeGammaSetting(const void*, uint32_t, void*) SYM("_ZN9excalibur12SettingMaker16makeGammaSettingEPKNS_10IqSettingsEjPNS_12GammaSettingE");

#define ITEM(addr_) REQFN uint32_t req_local_000##addr_(uint32_t)
ITEM(212e0); ITEM(192e8); ITEM(2114c); ITEM(1eabc); ITEM(20edc); ITEM(20f90); ITEM(1b47c); ITEM(20f18);
ITEM(20f54); ITEM(1d314); ITEM(21008); ITEM(20fcc); ITEM(1d144); ITEM(2108c); ITEM(210c8); ITEM(21188);
ITEM(211c8);

extern "C" int32_t _ZN9excalibur7ReqCtrl12resetConfigsEv(void* self) {
    // 原廠各步驟重複使用同一塊堆疊空間
    alignas(8) uint8_t item[0xcb4];
    alignas(8) uint8_t second[0x1f0];
    alignas(8) uint8_t third[0xb0];
    alignas(8) uint8_t fourth[0xb0];
    uint8_t* const data = item + 0xa4;
    auto construct = [](uint32_t (*ctor)(uint32_t), void* p) { ctor(reinterpret_cast<uint32_t>(p)); };
    auto get = [self](void* p) { return vc<int32_t>(obj(self, 0x768), 0xb0, p, -1LL); };
    auto set = [self](void* p, long long id) { return vc<int32_t>(obj(self, 0x768), 0xac, p, id); };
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
    at<uint32_t>(item, 0xf4) = cvtRecordingHint(u32(self, 0x13488));
    at<uint32_t>(item, 0xf8) = cvtVideoHdrMode(u32(self, 0x1348c));
    at<uint32_t>(item, 0xfc) = cvtVideoStabMode(u32(self, 0x13490));
    COMMIT(-1LL);

    uint8_t flag;
    {
        void* info = PAL_MemAllocEx(0, 0xf8, "vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h", 0x339, 0);
        construct(req_local_000192e8, info);
        if (!info) return -102;
        ret = get(info);
        flag = ret >= 0 ? u8(info, 0xa4) : 0;
        vc<void>(info, 0xc);
        if (ret < 0) return ret;
    }

    construct(req_local_0002114c, item);
    at<uint32_t>(item, 0xf4) = cvtMultiframe(u32(self, 0x13420));
    COMMIT(0LL);

    construct(req_local_0001eabc, item);
    makeJpegSetting(ptr(self, 0xc568), item + 0xa8);
    COMMIT(0LL);

    construct(req_local_00020edc, item);
    PAL_MemSet(data, 0, 0x10);
    __builtin_memcpy(data, ptr(self, 0xc554), 16);
    COMMIT(0LL);

    construct(req_local_00020f90, item);
    makeFaceDetectSetting(ptr(self, 0xc6b8), data);
    COMMIT(0LL);

    construct(req_local_0001b47c, item);
    {
        const uint32_t climax = u32(self, 0x1353c);
        PAL_MemSet(data, 0, 0xc);
        const uint32_t mode = u32(self, 0xc6cc);
        at<uint32_t>(item, 0xac) = climax;
        at<uint32_t>(item, 0xa8) = mode == 1 ? 3 : 0;
        u8(item, 0xa4) = mode == 1 ? 1 : 0;
    }
    COMMIT(0LL);

    construct(req_local_00020f18, item);
    PAL_MemSet(data, 0, 8);
    {
        const uint32_t mode = u32(self, 0xc6d0) == 1 ? 1 : 0;
        at<uint32_t>(item, 0xa8) = mode;
        u8(item, 0xa4) = static_cast<uint8_t>(mode);
    }
    COMMIT(0LL);

    construct(req_local_00020f54, item);
    PAL_MemSet(data, 0, 0xc);
    u8(item, 0xa4) = u8(self, 0xc6d4);
    at<uint32_t>(item, 0xa8) = u32(self, 0xc6d8);
    at<uint32_t>(item, 0xac) = u32(self, 0xc6dc);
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
    at<uint32_t>(item, 0xc8) = u32(fourth, 0xac);
    __builtin_memcpy(item + 0xb4, third + 0xa4, 8);
    at<uint32_t>(item, 0xbc) = u32(third, 0xac);
    ret = set(item, 0LL);
    cfgObjectBaseDtor(fourth);
    cfgObjectBaseDtor(third);
    cfgObjectBaseDtor(second);
    cfgObjectBaseDtor(item);
    if (ret < 0) return ret;

    construct(req_local_00021008, item);
    makeFlashSetting(ptr(self, 0xdb00), data);
    COMMIT(0LL);

    construct(req_local_00020fcc, item);
    makeAfSetting(ptr(self, 0xc6e8), data);
    COMMIT(0LL);

    construct(req_local_0001d144, item);
    construct(req_local_0001d144, second);
    ret = get(second);
    {
        const uint32_t value = u32(second, 0x1e8);
        cfgObjectBaseDtor(second);
        if (ret >= 0) {
            uint32_t low = static_cast<uint32_t>(static_cast<double>(at<float>(self, 0xef34)) * 100.0);
            uint32_t high = static_cast<uint32_t>(static_cast<double>(at<float>(self, 0xef38)) * 100.0);
            if (value != 0 && flag != 0) low = high = value;
            makeAeSetting(ptr(self, 0xdb00), low, high, data);
            ret = set(item, 0LL);
        }
    }
    cfgObjectBaseDtor(item);
    if (ret < 0) return ret;

    construct(req_local_0002108c, item);
    makeAwbSetting(ptr(self, 0xef78), ptr(self, 0x103ec), data);
    COMMIT(0LL);

    construct(req_local_000210c8, item);
    makeImageQualitySetting(ptr(self, 0x103ec), u8(self, 0x10391), data, ptr(self, 0x3e54));
    COMMIT(0LL);

    construct(req_local_00021188, item);
    makeGammaSetting(ptr(self, 0x103ec), u32(self, 0x3a14), data);
    COMMIT(0LL);

    construct(req_local_000211c8, item);
    at<uint32_t>(item, 0xa4) = cvtPowerSave(u32(self, 0x13434));
    COMMIT(0LL);
#undef COMMIT

    void* pattern = PAL_MemAllocEx(0, 0x20, kFile, 0x17d5, 0);
    if (!pattern) {
        RLOG(self, 0x17de, 0x200, 1, "Memory allocation error");
        return -102;
    }
    at<long long>(pattern, 0) = -1;
    u32(pattern, 8) = cvtTestPattern(u32(self, 0xef40));
    for (uint32_t i = 0; i < 4; ++i) u32(pattern, 0xc + i * 4) = u32(self, 0xef44 + i * 4);
    lockPushLast(ptr(self, 0x53d4), pattern, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl15TestPatternDataEE4NodeE);

    if (u8(self, 0x3a1b)) {
        void* black = PAL_MemAllocEx(0, 0x10, kFile, 0x17e4, 0);
        if (!black) {
            RLOG(self, 0x17ea, 0x200, 1, "Memory allocation error");
            return -102;
        }
        at<long long>(black, 0) = -1;
        u8(black, 8) = u8(self, 0x13414);
        lockPushLast(ptr(self, 0x5474), black, _ZTVN9excal_pal7PtrListIN9excalibur7ReqCtrl14BlackLevelDataEE4NodeE);
    }
    return ret;
}
