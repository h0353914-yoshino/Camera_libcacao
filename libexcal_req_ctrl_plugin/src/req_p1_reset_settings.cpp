// ReqCtrl::resetSettings（原廠 0x1566c），依反組譯轉寫；呼叫與寫入順序同原廠。
#include "req_skel.h"
#include "req_ctrl_class.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

extern "C" {
uint32_t xPAL_MemAllocEx(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("PAL_MemAllocEx");
void xPAL_MemSet(uint32_t, uint32_t, uint32_t) __asm__("PAL_MemSet");
void x_ZN9excalibur19DefaultSettingMaker14makeIqSettingsEPKNS_19ImageQualitySettingEPKNS_12GammaSettingEhNS_17MultiframeProcessEPNS_10IqSettingsE(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN9excalibur19DefaultSettingMaker14makeIqSettingsEPKNS_19ImageQualitySettingEPKNS_12GammaSettingEhNS_17MultiframeProcessEPNS_10IqSettingsE");
void x_ZN9excalibur19DefaultSettingMaker16makeLensSettingsEPKNS_9AfSettingEPKNS_10CameraCapsEPKNS_4RectEPNS_12LensSettingsE(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN9excalibur19DefaultSettingMaker16makeLensSettingsEPKNS_9AfSettingEPKNS_10CameraCapsEPKNS_4RectEPNS_12LensSettingsE");
void x_ZN9excalibur19DefaultSettingMaker17makeColorSettingsEPKNS_10AwbSettingEPKNS_10CameraCapsEPKNS_4RectEPNS_13ColorSettingsE(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN9excalibur19DefaultSettingMaker17makeColorSettingsEPKNS_10AwbSettingEPKNS_10CameraCapsEPKNS_4RectEPNS_13ColorSettingsE");
void x_ZN9excalibur19DefaultSettingMaker19makeJpegEncSettingsEPKNS_16JpegSettingParamEPNS_15JpegEncSettingsE(uint32_t, uint32_t) __asm__("_ZN9excalibur19DefaultSettingMaker19makeJpegEncSettingsEPKNS_16JpegSettingParamEPNS_15JpegEncSettingsE");
void x_ZN9excalibur19DefaultSettingMaker20makeExposureSettingsEPKNS_9AeSettingEPKNS_12FlashSettingEPKNS_10CameraCapsEPKNS_4RectENS_15TestPatternTypeEPNS_16ExposureSettingsE(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) __asm__("_ZN9excalibur19DefaultSettingMaker20makeExposureSettingsEPKNS_9AeSettingEPKNS_12FlashSettingEPKNS_10CameraCapsEPKNS_4RectENS_15TestPatternTypeEPNS_16ExposureSettingsE");
}
REQFN uint32_t req_local_00021580(uint32_t);

__attribute__((visibility("default"), noinline)) int32_t excalibur::ReqCtrl::resetSettings() {
    uint32_t a0 = reinterpret_cast<uint32_t>(this);
    st<uint8_t>((a0 + 0xc550), 1u);
    uint32_t v1 = ld<uint32_t>((a0 + 0x13550));
    xPAL_MemSet((a0 + 0xc554), 0u, 0x10u);
    st<uint32_t>((a0 + 0xc558), 0u);
    st<uint32_t>((a0 + 0xc554), 0u);
    uint32_t v2 = ld<uint32_t>((v1 + 0xd0));
    st<uint32_t>((a0 + 0xc55c), v2);
    uint32_t v3 = ld<uint32_t>((v1 + 0xd4));
    st<uint32_t>((a0 + 0xc560), v3);
    excalibur::DefaultSettingMaker::makeJpegEncSettings(reinterpret_cast<const excalibur::JpegSettingParam*>(a0 + 0x3be8), reinterpret_cast<excalibur::JpegEncSettings*>(a0 + 0xc568));
    xPAL_MemSet((a0 + 0xc6b8), 0u, 0x14u);
    uint32_t v4 = ld<uint8_t>((a0 + 0x3c20));
    st<uint8_t>((a0 + 0xc6b8), v4);
    uint32_t v5 = ld<uint32_t>((a0 + 0x3c28));
    st<uint32_t>((a0 + 0xc6bc), v5);
    uint32_t v6 = ld<uint32_t>((a0 + 0x3c2c));
    st<uint32_t>((a0 + 0xc6c0), v6);
    xPAL_MemSet((a0 + 0xc6cc), 0u, 4u);
    uint32_t v7 = ld<uint8_t>((a0 + 0x3c30));
    uint32_t v8 = (static_cast<uint32_t>(v7) != static_cast<uint32_t>(0u)) ? 1u : v7;
    st<uint32_t>((a0 + 0xc6cc), v8);
    xPAL_MemSet((a0 + 0xc6d0), 0u, 4u);
    uint32_t v9 = ld<uint8_t>((a0 + 0x3c3c));
    uint32_t v10 = (static_cast<uint32_t>(v9) != static_cast<uint32_t>(0u)) ? 1u : v9;
    st<uint32_t>((a0 + 0xc6d0), v10);
    xPAL_MemSet((a0 + 0xc6d4), 0u, 0x14u);
    uint32_t v11 = ld<uint8_t>((a0 + 0x3c44));
    st<uint8_t>((a0 + 0xc6d4), v11);
    uint32_t v12 = ld<uint32_t>((a0 + 0x3c48));
    st<uint32_t>((a0 + 0xc6d8), v12);
    uint32_t v13 = ld<uint32_t>((a0 + 0x3c4c));
    st<uint32_t>((a0 + 0xc6dc), v13);
    uint32_t v14 = ld<uint32_t>((a0 + 0x13550));
    excalibur::DefaultSettingMaker::makeLensSettings(reinterpret_cast<const excalibur::AfSetting*>(a0 + 0x3c58), reinterpret_cast<const excalibur::CameraCaps*>(a0 + 0xb08), reinterpret_cast<const excalibur::Rect*>(v14 + 0xc8), reinterpret_cast<excalibur::LensSettings*>(a0 + 0xc6e8));
    uint32_t v15 = ld<uint32_t>((a0 + 0x13550));
    uint32_t v16 = ld<uint32_t>((a0 + 0x4a98));
    excalibur::DefaultSettingMaker::makeExposureSettings(reinterpret_cast<const excalibur::AeSetting*>(a0 + 0x3c88), reinterpret_cast<const excalibur::FlashSetting*>(a0 + 0x3c50), reinterpret_cast<const excalibur::CameraCaps*>(a0 + 0xb08), reinterpret_cast<const excalibur::Rect*>(v15 + 0xc8), static_cast<excalibur::TestPatternType>(v16), reinterpret_cast<excalibur::ExposureSettings*>(a0 + 0xdb00));
    uint32_t v17 = ld<uint32_t>((a0 + 0x13550));
    x_ZN9excalibur19DefaultSettingMaker17makeColorSettingsEPKNS_10AwbSettingEPKNS_10CameraCapsEPKNS_4RectEPNS_13ColorSettingsE((a0 + 0x3dd4), (a0 + 0xb08), (v17 + 0xc8), (a0 + 0xef78));
    uint32_t v18 = ld<uint32_t>((a0 + 0x3be4));
    uint32_t v19 = ld<uint8_t>((a0 + 0x4a9c));
    x_ZN9excalibur19DefaultSettingMaker14makeIqSettingsEPKNS_19ImageQualitySettingEPKNS_12GammaSettingEhNS_17MultiframeProcessEPNS_10IqSettingsE((a0 + 0x3e54), (a0 + 0x3e88), v19, v18, (a0 + 0x103ec));
    xPAL_MemSet((a0 + 0x13438), 0u, 4u);
    st<uint32_t>((a0 + 0x13434), 0u);
    st<uint8_t>((a0 + 0x13440), 1u);
    for (uint32_t i = 0; i < 3; ++i) {
        uint32_t v20 = ld<uint32_t>((a0 + (0x3b3c + static_cast<int>(i) * 20)));
        st<uint32_t>((a0 + (0x13448 + static_cast<int>(i) * 16)), v20);
        uint32_t v21 = ld<uint32_t>((a0 + (0x3b38 + static_cast<int>(i) * 20)));
        st<uint32_t>((a0 + (0x13444 + static_cast<int>(i) * 16)), v21);
    }
    uint32_t v26 = ld<uint32_t>((a0 + 0x3b44));
    st<uint32_t>((a0 + 0x1344c), v26);
    uint32_t v27 = ld<uint32_t>((a0 + 0x3b48));
    st<uint32_t>((a0 + 0x13450), v27);
    uint32_t v28 = ld<uint32_t>((a0 + 0x3b58));
    st<uint32_t>((a0 + 0x1345c), v28);
    uint32_t v29 = ld<uint32_t>((a0 + 0x3b5c));
    st<uint32_t>((a0 + 0x13460), v29);
    uint32_t v30 = ld<uint8_t>((a0 + 0x4a9f));
    uint32_t v31 = (static_cast<uint32_t>(v30) != static_cast<uint32_t>(0u)) ? 1u : v30;
    st<uint32_t>((a0 + 0x13438), v31);
    uint32_t v32 = ld<uint32_t>((a0 + 0x3b6c));
    st<uint32_t>((a0 + 0x1346c), v32);
    uint32_t v33 = ld<uint32_t>((a0 + 0x3b70));
    st<uint32_t>((a0 + 0x13470), v33);
    uint32_t v34 = ld<uint32_t>((a0 + 0x3b78));
    st<uint32_t>((a0 + 0x13478), v34);
    uint32_t v35 = ld<uint32_t>((a0 + 0x3b74));
    st<uint32_t>((a0 + 0x13474), v35);
    uint32_t v36 = ld<uint32_t>((a0 + 0x3b80));
    st<uint32_t>((a0 + 0x1347c), v36);
    uint32_t v37 = ld<uint32_t>((a0 + 0x3b84));
    st<uint32_t>((a0 + 0x13480), v37);
    uint32_t v38 = ld<uint32_t>((a0 + 0x3b88));
    uint32_t v39 = excalibur::TypeUtil::convert(static_cast<excalibur::VideoMode>(v38));
    st<uint32_t>((a0 + 0x13488), v39);
    uint32_t v40 = ld<uint32_t>((a0 + 0x3b8c));
    uint32_t v41 = excalibur::TypeUtil::convert(static_cast<excalibur::VideoHdr>(v40));
    st<uint32_t>((a0 + 0x1348c), v41);
    uint32_t v42 = ld<uint32_t>((a0 + 0x3b90));
    uint32_t v43 = excalibur::TypeUtil::convert(static_cast<excalibur::VideoStab>(v42));
    st<uint32_t>((a0 + 0x13490), v43);
    uint32_t v44 = xPAL_MemAllocEx(0u, 0x7dcu, addr("vendor/semc/system/caladbolg/excalibur/req_ctrl/../core/excal_core.h"), 0x339u, 0u);
    req_local_00021580(v44);
    if (static_cast<uint32_t>(v44) == 0) {
        return 0xffffff9au;
    } else {
        uint32_t v46 = ld<uint32_t>((a0 + 0x76c));
        uint32_t v47 = ld<uint32_t>(v46);
        uint32_t v48 = ld<uint32_t>((v47 + 0xac));
        uint32_t v49 = reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(v48)(v46, v44);
        uint32_t v50 = ld<uint32_t>((v44 + 0x744));
        uint32_t v51 = __builtin_bit_cast(uint32_t, static_cast<float>(static_cast<uint32_t>(v50)));
        st<uint32_t>((a0 + 0x1040c), 0u);
        st<uint32_t>((a0 + 0x103f4), 0u);
        st<uint32_t>((a0 + 0x13418), 0u);
        st<uint32_t>((a0 + 0x1341c), v51);
        uint32_t v52 = ld<uint32_t>(v44);
        uint32_t v53 = ld<uint32_t>((v52 + 0xc));
        uint32_t v54 = reinterpret_cast<uint32_t (*)(uint32_t)>(v53)(v44);
        return 0u;
    }
}
