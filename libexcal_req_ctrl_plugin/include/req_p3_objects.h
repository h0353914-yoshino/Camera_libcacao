// 堆疊／堆積上建構的框架物件：Item、Config、Cmd、Evt、Metadata（原廠為內嵌建構函式）。
#pragma once
#include "req_p3_common.h"

#define REQ_SYM(name) __asm__(name)

namespace excalibur {

extern "C" {
void ObjectBase_ctor(void*) REQ_SYM("_ZN9excalibur10ObjectBaseC2Ev");
void ObjectBase_dtor(void*) REQ_SYM("_ZN9excalibur10ObjectBaseD2Ev");
void ObjectBase_registerClass(void*) REQ_SYM("_ZN9excalibur10ObjectBase13registerClassEv");
void MsgBase_ctor(void*) REQ_SYM("_ZN9excalibur7MsgBaseC2Ev");
void MsgBase_dtor(void*) REQ_SYM("_ZN9excalibur7MsgBaseD2Ev");
void MetadataBase_ctor(void*) REQ_SYM("_ZN9excalibur12MetadataBaseC2Ev");
void MetadataBase_dtor(void*) REQ_SYM("_ZN9excalibur12MetadataBaseD2Ev");
}

#define REQ_VT(var, mangled) extern "C" const uint8_t var[] REQ_SYM(mangled)
REQ_VT(vtDBItemBase, "_ZTVN9excalibur10DBItemBaseE");
REQ_VT(vtCompConfigBase, "_ZTVN9excalibur14CompConfigBaseE");
REQ_VT(vtCompCmdBase, "_ZTVN9excalibur11CompCmdBaseE");
REQ_VT(vtCompEvtBase, "_ZTVN9excalibur11CompEvtBaseE");

REQ_HELPER void setVt(void* p, const uint8_t* vt) { at<const uint8_t*>(p, 0) = vt + 8; }

// ObjectBase 衍生物件的共同建構順序
REQ_HELPER void initObject(void* p, const uint8_t* base, const uint8_t* derived) {
    ObjectBase_ctor(p);
    setVt(p, base);
    ObjectBase_registerClass(p);
    setVt(p, derived);
}

// SIZE：物件總大小；BEGIN：清零起點。解構（ObjectBase）在離開範圍時自動呼叫。
#define REQ_ITEM(Name, mangledVt, SIZE, BEGIN)                                    \
    REQ_VT(vt##Name, mangledVt);                                                  \
    struct __attribute__((visibility("hidden"))) Name {                           \
        static constexpr uint32_t kSize = SIZE;                                   \
        alignas(8) uint8_t b[SIZE];                                               \
        static void construct(void* p) {                                          \
            initObject(p, vtDBItemBase, vt##Name);                                \
            PAL_MemSet(ptr(p, BEGIN), 0, SIZE - BEGIN);                           \
        }                                                                         \
        Name() { construct(b); }                                                  \
        ~Name() { ObjectBase_dtor(b); }                                           \
    }

REQ_ITEM(CommonZoomSettingItem, "_ZTVN9excalibur21CommonZoomSettingItemE", 0xb4, 0xa4);
REQ_ITEM(CommonJpegSettingItem, "_ZTVN9excalibur21CommonJpegSettingItemE", 0x220, 0xa8);
REQ_ITEM(CommonSceneDetectSettingItem, "_ZTVN9excalibur28CommonSceneDetectSettingItemE", 0xb0, 0xa4);
REQ_ITEM(CommonTofMeasureSettingItem, "_ZTVN9excalibur27CommonTofMeasureSettingItemE", 0xac, 0xa4);
REQ_ITEM(CommonObjectTrackSettingItem, "_ZTVN9excalibur28CommonObjectTrackSettingItemE", 0xb0, 0xa4);
REQ_ITEM(CommonFaceDetectSettingItem, "_ZTVN9excalibur27CommonFaceDetectSettingItemE", 0xb4, 0xa4);
REQ_ITEM(CommonDetectionSettingItem, "_ZTVN9excalibur26CommonDetectionSettingItemE", 0xcc, 0xa4);
REQ_ITEM(CommonAutoFocusSettingItem, "_ZTVN9excalibur26CommonAutoFocusSettingItemE", 0xd0, 0xa4);
REQ_ITEM(CommonBaseStreamSettingItem, "_ZTVN9excalibur27CommonBaseStreamSettingItemE", 0xf8, 0xa4);
REQ_ITEM(CommonAutoExposureSettingItem, "_ZTVN9excalibur29CommonAutoExposureSettingItemE", 0x1f0, 0xa4);
REQ_ITEM(CommonFlashSettingItem, "_ZTVN9excalibur22CommonFlashSettingItemE", 0xac, 0xa4);
REQ_ITEM(CommonAutoColorSettingItem, "_ZTVN9excalibur26CommonAutoColorSettingItemE", 0x124, 0xa4);
REQ_ITEM(CommonIqSettingItem, "_ZTVN9excalibur19CommonIqSettingItemE", 0xd8, 0xa4);
REQ_ITEM(CommonSnapshotSettingItem, "_ZTVN9excalibur25CommonSnapshotSettingItemE", 0xf8, 0xa4);
REQ_ITEM(CommonGammaSettingItem, "_ZTVN9excalibur22CommonGammaSettingItemE", 0xcb4, 0xa4);
REQ_ITEM(CommonPowerSaveModeItem, "_ZTVN9excalibur23CommonPowerSaveModeItemE", 0xa8, 0xa4);
REQ_ITEM(CommonRgbcirMeasureSettingItem, "_ZTVN9excalibur30CommonRgbcirMeasureSettingItemE", 0xa5, 0xa4);
REQ_ITEM(CommonTcInfoItem, "_ZTVN9excalibur16CommonTcInfoItemE", 0xa8, 0xa4);
REQ_ITEM(CommonLcInfoItem, "_ZTVN9excalibur16CommonLcInfoItemE", 0x1518, 0xa8);
REQ_ITEM(CommonAwbStatusItem, "_ZTVN9excalibur19CommonAwbStatusItemE", 0x138, 0xa8);

REQ_VT(vtStreamCtrlModeConfig, "_ZTVN9excalibur20StreamCtrlModeConfigE");
struct __attribute__((visibility("hidden"))) StreamCtrlModeConfig {
    alignas(8) uint8_t b[0x120];
    StreamCtrlModeConfig() {
        initObject(b, vtCompConfigBase, vtStreamCtrlModeConfig);
        PAL_MemSet(b + 0xa4, 0, 0x7c);
    }
    ~StreamCtrlModeConfig() { ObjectBase_dtor(b); }
};

REQ_VT(vtSplitterSkipFrameConfig, "_ZTVN9excalibur23SplitterSkipFrameConfigE");
struct __attribute__((visibility("hidden"))) SplitterSkipFrameConfig {
    alignas(8) uint8_t b[0xc8];
    SplitterSkipFrameConfig() {
        ObjectBase_ctor(b);
        setVt(b, vtCompConfigBase);
        ObjectBase_registerClass(b);
        at(b, 0xa8) = 0;
        setVt(b, vtSplitterSkipFrameConfig);
        at(b, 0xb0) = 0;
        at(b, 0xb4) = 0;
        at(b, 0xb8) = 0;
        at(b, 0xbc) = 0;
        at(b, 0xc0) = 9;
    }
    ~SplitterSkipFrameConfig() { ObjectBase_dtor(b); }
};

REQ_VT(vtHalCtrlReqIdConfig, "_ZTVN9excalibur18HalCtrlReqIdConfigE");
struct __attribute__((visibility("hidden"))) HalCtrlReqIdConfig {
    alignas(8) uint8_t b[0xb8];
    HalCtrlReqIdConfig() {
        ObjectBase_ctor(b);
        setVt(b, vtCompConfigBase);
        ObjectBase_registerClass(b);
        at(b, 0xa8) = 0xffffffff;
        at(b, 0xac) = 0xffffffff;
        setVt(b, vtHalCtrlReqIdConfig);
        at(b, 0xb0) = 3;
    }
    ~HalCtrlReqIdConfig() { ObjectBase_dtor(b); }
};

// 指令物件
REQ_HELPER void initCmd(void* p, const uint8_t* derived) {
    MsgBase_ctor(p);
    setVt(p, vtCompCmdBase);
    ObjectBase_registerClass(p);
    setVt(p, derived);
}
REQ_VT(vtPauseStreamingCmd, "_ZTVN9excalibur17PauseStreamingCmdE");
REQ_VT(vtResumeStreamingCmd, "_ZTVN9excalibur18ResumeStreamingCmdE");
REQ_VT(vtStartStreamingCmd, "_ZTVN9excalibur17StartStreamingCmdE");

REQ_VT(vtReqCtrlProgressEvt, "_ZTVN9excalibur18ReqCtrlProgressEvtE");

// Array<T>（原廠版面：vtable、大小、資料、保底元素）
REQ_VT(vtArrayImageBuf, "_ZTVN9excal_pal5ArrayIPN9excalibur8ImageBufEEE");
struct __attribute__((visibility("hidden"))) ImageBufArray {
    const uint8_t* vt;
    uint32_t size;
    void* data;
    uint32_t dummy;
    ImageBufArray() {
        size = 0;
        data = nullptr;
        vt = vtArrayImageBuf + 8;
        PAL_MemSet(&dummy, 0, 4);
    }
    ~ImageBufArray() {
        vt = vtArrayImageBuf + 8;
        if (data != nullptr) {
            PAL_MemFreeEx(data, 0);
            size = 0;
            data = nullptr;
        }
    }
    excal_pal::Array<uint32_t>* array() { return reinterpret_cast<excal_pal::Array<uint32_t>*>(this); }
};

struct FrameStatus {
    alignas(8) uint8_t b[0xb0];
    FrameStatus();
    ~FrameStatus();
};

class CompPortBase {};
class CompBase {
public:
    struct DebugBase { void start(void* arg); };
    int32_t sendCommand(CompCmdBase* cmd);
    int32_t setConfig(CompConfigBase* config);
    CompPortBase* getPort(uint32_t index);
    int32_t notifyEvent(CompEvtBase* evt);
};
class TimestampUtil {
public:
    static long long convert(long long ts, uint32_t type);
};

// this+0x7a4 是元件陣列
REQ_HELPER CompBase* component(void* self, uint32_t index) {
    return reinterpret_cast<CompBase*>(
        (*reinterpret_cast<excal_pal::Array<uint32_t>*>(ptr(self, 0x7a4)))[index]);
}
REQ_HELPER CompPortBase* getPort(void* self, uint32_t index) {
    return reinterpret_cast<CompBase*>(self)->getPort(index);
}
REQ_HELPER int32_t sendCommand(void* self, uint32_t index, void* cmd) {
    return component(self, index)->sendCommand(reinterpret_cast<CompCmdBase*>(cmd));
}
REQ_HELPER int32_t setCompConfig(void* self, uint32_t index, void* config) {
    return component(self, index)->setConfig(reinterpret_cast<CompConfigBase*>(config));
}

}  // namespace excalibur

namespace excalibur {
// this+0x768 的設定資料庫：0xac 寫入、0xb0 讀取
REQ_HELPER int32_t storeSet(void* self, void* item, long long reqId) {
    return vcall<int32_t>(at<void*>(self, 0x768), 0xac, item, reqId);
}
REQ_HELPER int32_t storeGet(void* self, void* item, long long reqId) {
    return vcall<int32_t>(at<void*>(self, 0x768), 0xb0, item, reqId);
}
REQ_HELPER long long reqIdOf(void* req) { return vcall<long long>(req, 0x30); }
}  // namespace excalibur
