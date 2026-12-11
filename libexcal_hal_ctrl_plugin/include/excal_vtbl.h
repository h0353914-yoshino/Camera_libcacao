// 原廠虛擬介面宣告（第十輪）。槽位順序與簽名取自原廠 vtable 符號
// （libexcal_hal_ctrl_plugin.so／libexcal_core.so／libexcal_system.so 的 _ZTV…，以重定位表還原每個槽位的符號）。
// 這裡的類別只用來讓呼叫端產生「經 vtable 呼叫」的機器碼：全部是純虛擬、不會被建構、不產生 vtable，
// 也不帶資料成員。類別一律 packed，避免呼叫端因為物件對齊推論改變而重排指令。
// 每個虛擬函式後面的註解是 vtable 位元組偏移。名稱以原廠符號為準；符號被 ICF 合併而名稱不可信的槽位在註解內說明。
// 以 void* 表示的參數是不透明的框架物件（真正型別寫在註解）。以值傳遞的結構（FlashCtrlData 等）
// 依 AAPCS 展開成暫存器字，參數數量與型別與原廠呼叫的暫存器配置一致。
//
// 與 excal_classes.h 的關係：那裡的 CammwCameraBase／CompBase／CtrlBase／HalCtrl 是「具體」類別，
// 只放非虛擬成員函式的實作；本檔的 ICammwCameraBase／ICompBase／ICtrlBase／IHalCtrl 是對應的虛擬介面。
#pragma once
#include <stdint.h>

#include "excal_classes.h"

namespace excalibur {

struct Serial;
struct Rect { uint32_t word[4]; };  // ImageBuf::getImageRect 的回傳值（16 位元組，以 sret 回傳）

// ───────────── ILogger（實作類別為 Logger） ─────────────
// 0 getLogLevel、4 setLogLevel、8 isLogEnabled、0xc getLogName、0x10 getInstanceId、0x14 getModuleName、0x18／0x1c 解構子
struct __attribute__((packed)) ILogger {
    virtual uint32_t getLogLevel(uint32_t module) const = 0;                // 0x00
    virtual void setLogLevel(uint32_t module, uint32_t level) = 0;          // 0x04
    virtual int isLogEnabled(uint32_t level, uint32_t module) const = 0;    // 0x08
    virtual const char* getLogName() const = 0;                             // 0x0c
    virtual uint32_t getInstanceId() const = 0;                             // 0x10
    virtual const char* getModuleName(uint32_t module) = 0;                 // 0x14
    virtual void destroyComplete_() = 0;                                    // 0x18（~Logger 完整解構）
    virtual void destroyDeleting_() = 0;                                    // 0x1c（~Logger deleting）
};

// ───────────── ObjectBase：框架物件共同基底 ─────────────
struct __attribute__((packed)) ObjectBase {
    virtual void writeToSerial(Serial*) = 0;            // 0x00
    virtual void readFromSerial(Serial*) = 0;           // 0x04
    virtual void destroyComplete_() = 0;                // 0x08（~ObjectBase 完整解構）
    virtual void destroyDeleting_() = 0;                // 0x0c（deleting destructor；delete 物件即呼叫此槽）
    virtual void dump(uint32_t) = 0;                    // 0x10
    virtual const char* getClassName() const = 0;       // 0x14
    virtual void setLogger(ILogger*) = 0;               // 0x18
    virtual ILogger* getLogger() const = 0;             // 0x1c（原廠符號被 ICF 合併成 Array::size，實為 getLogger）
    void registerClass();
};

// SharedData（FrameStatus 的基底）：0x20 allocate、0x24 lock、0x28 unlock、0x2c getAddress、0x30 clone、0x34 copy
struct __attribute__((packed)) SharedData : ObjectBase {
    virtual int allocate(uint32_t size) = 0;            // 0x20
    virtual void lock() = 0;                            // 0x24
    virtual void unlock() = 0;                          // 0x28
    virtual void* getAddress() const = 0;               // 0x2c
    virtual SharedData* clone() = 0;                    // 0x30
    virtual int copy(SharedData*) = 0;                  // 0x34
};

// ImageBuf（vtable 0x20–0xb8）
struct __attribute__((packed)) ImageBuf : ObjectBase {
    virtual uint32_t getBufType() = 0;                  // 0x20
    virtual ImageSize getImageSize() = 0;               // 0x24
    virtual ImageSize getAlignedImageSize() = 0;        // 0x28
    virtual uint32_t getImageFormat() = 0;              // 0x2c
    virtual uint32_t getBufSize() = 0;                  // 0x30
    virtual Rect getImageRect() = 0;                    // 0x34
    virtual void setImageRect(uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0x38（Rect 以值傳遞，展開成四個字）
    virtual int64_t getTimestamp() = 0;                 // 0x3c
    virtual void setTimestamp(int64_t) = 0;             // 0x40
    virtual uint32_t getFrameId() = 0;                  // 0x44
    virtual void setFrameId(uint32_t) = 0;              // 0x48
    virtual uint32_t getSubFrameId() = 0;               // 0x4c
    virtual void setSubFrameId(uint32_t) = 0;           // 0x50
    virtual void* getBufAddress() = 0;                  // 0x54
    virtual uint32_t getDataSize() = 0;                 // 0x58
    virtual void setDataSize(uint32_t) = 0;             // 0x5c
    virtual uint32_t getDataOffset(uint32_t type) = 0;  // 0x60（DataOffsetType）
    virtual void setDataOffset(uint32_t type, uint32_t) = 0;  // 0x64
    virtual uint32_t getDataSpace() = 0;                // 0x68
    virtual void* getNative() = 0;                      // 0x6c
    virtual uint32_t getInstanceId() const = 0;         // 0x70（MsgBase::getInstanceId 被 ICF 合併）
    virtual int setMetadata(void*) = 0;                 // 0x74（MetadataBase*）
    virtual int getMetadata(void*) = 0;                 // 0x78（MetadataBase*）
    virtual int clearMetadata(uint32_t) = 0;            // 0x7c
    virtual int setSharedData(void*) = 0;               // 0x80（SharedData*）
    virtual int getSharedData(void*) = 0;               // 0x84（SharedData*）
    virtual int getSharedDataWithLock(void*) = 0;       // 0x88（SharedData*）
    virtual int clearSharedData() = 0;                  // 0x8c
    virtual void setDirtyFlag(uint8_t) = 0;             // 0x90
    virtual uint8_t getDirtyFlag() = 0;                 // 0x94
    virtual int clearCache() = 0;                       // 0x98
    virtual int flushCache() = 0;                       // 0x9c
    virtual int flushAndClearCache() = 0;               // 0xa0
    virtual int copyMetadata(void*) = 0;                // 0xa4（ImageBuf*）
    virtual void setAllocatedFlag(uint8_t) = 0;         // 0xa8
    virtual uint8_t isAllocatedInternal() const = 0;    // 0xac
    virtual void reset() = 0;                           // 0xb0
    virtual int initByUsecases(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xb4（ImageSize 展開成兩個字）
    virtual int initByBufSize(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;   // 0xb8
};

// excal_pal::PtrList<T>::Node：0 完整解構、4 deleting 解構
struct __attribute__((packed)) PalPtrListNode {
    virtual void destroyComplete_() = 0;                // 0x00
    virtual void destroyDeleting_() = 0;                // 0x04
};

// excal_pal::PtrList<T>：0／4 解構子、8 pushLast、0xc pushRoot、0x10 insert、0x14 indexOf、0x18 get、
// 0x1c size、0x20 empty、0x24 remove(T*)、0x28 remove(index)、0x2c removeAll（T 為 ImageBuf 的實例化，槽位順序取自原廠 vtable）
struct __attribute__((packed)) PalPtrList {
    virtual void destroyComplete_() = 0;                // 0x00
    virtual void destroyDeleting_() = 0;                // 0x04
    virtual int pushLast(void*) = 0;                    // 0x08
    virtual int pushRoot(void*) = 0;                    // 0x0c
    virtual int insert(void*, uint32_t) = 0;            // 0x10
    virtual int indexOf(void*) = 0;                     // 0x14
    virtual void* get(uint32_t) = 0;                    // 0x18
    virtual uint32_t size() const = 0;                  // 0x1c
    virtual bool empty() const = 0;                     // 0x20
    virtual int remove(void*) = 0;                      // 0x24
    virtual int removeAt(uint32_t) = 0;                 // 0x28
    virtual void removeAll() = 0;                       // 0x2c
};

// excal_pal::PtrLockList<T>：0／4 解構子、8 removeNode（持鎖版）
struct __attribute__((packed)) PalPtrLockList {
    virtual void destroyComplete_() = 0;                // 0x00
    virtual void destroyDeleting_() = 0;                // 0x04
    virtual void removeNode(void*) = 0;                 // 0x08（PtrList<T>::Node*）
};

// ───────────── 元件埠（CompInPort／CompOutPort 的基底） ─────────────
struct __attribute__((packed)) CompPortBase : ObjectBase {
    virtual void slot20_() = 0;                         // 0x20（衍生類別為 onSetConfig／onValidateConfig 的合併符號，用途不明）
    virtual void* getBuffer(uint32_t) = 0;              // 0x24（ImageBuf*）
    virtual int putBuffer(void*) = 0;                   // 0x28（ImageBuf*）
    virtual int lockBuffer(void*, uint32_t) = 0;        // 0x2c（ImageBuf*）
    virtual int returnBuffer(void*) = 0;                // 0x30（ImageBuf*）
    int getRegisteredBufs(excal_pal::Array<excalibur::ImageBuf*>*);
    uint64_t open(excal_pal::Array<excalibur::ImageBuf*>*);
    void close();
};

// 元件設定基底：0x20 純虛擬、0x24 clone、0x28 copy
struct __attribute__((packed)) CompConfigBase : ObjectBase {
    virtual uint32_t getCmdId() const = 0;              // 0x20
    virtual CompConfigBase* clone() = 0;                // 0x24
    virtual void copy(void*) = 0;                       // 0x28（CompConfigBase*）
};

// DB 項目基底（DBItemBase 與其衍生的各 Common*Item）：0x20／0x24／0x28 在基底為純虛擬（名稱不明，0x28 依呼叫端用途稱 copy）
struct __attribute__((packed)) IDBItemBase : ObjectBase {
    virtual void slot20_() = 0;                         // 0x20
    virtual void slot24_() = 0;                         // 0x24
    virtual void copy(const void*) = 0;                 // 0x28（以來源項目覆寫自己）
};

// excal_pal::Array<T>：0／4 解構子、8 alloc、0xc free、0x10 size
struct __attribute__((packed)) PalArray {
    virtual void destroyComplete_() = 0;                // 0x00
    virtual void destroyDeleting_() = 0;                // 0x04
    virtual int alloc(uint32_t count) = 0;              // 0x08
    virtual void free() = 0;                            // 0x0c
    virtual uint32_t size() const = 0;                  // 0x10
};

// ───────────── 元件（CompBase／CtrlBase／HalCtrl 同一條繼承鏈） ─────────────
// 0x20–0xa8 為 CompBase 的虛擬函式（excal_classes.h 的 CompBase 是同一個類別的非虛擬部分）。
struct __attribute__((packed)) ICompBase : ObjectBase {
    virtual int onInit() = 0;                           // 0x20
    virtual int onDeinit() = 0;                         // 0x24
    virtual void onRequestStop() = 0;                   // 0x28
    virtual int onCreateConfigFuncTable(void* /*ConfigFuncItem***/, uint32_t*, uint32_t*) = 0;  // 0x2c
    virtual int onCreatePortFuncTable(void* /*PortFuncItem***/, uint32_t*) = 0;                 // 0x30
    virtual int onCreateMsgFuncTable(void* /*CmdFuncItem***/, uint32_t*) = 0;                   // 0x34
    virtual int onDispatchCmd(void* /*CompCmdBase**/) = 0;   // 0x38
    virtual int onDispatchEvt(void* /*CompEvtBase**/) = 0;   // 0x3c
    virtual int onSetConfig(void* /*CompConfigBase**/) = 0;      // 0x40
    virtual int onGetConfig(void* /*CompConfigBase**/) = 0;      // 0x44
    virtual int onValidateConfig(void* /*CompConfigBase**/) = 0; // 0x48
    virtual int onProcessBuffer(uint32_t) = 0;          // 0x4c
    virtual int dispatchMsg(void* /*MsgBase**/) = 0;    // 0x50
    virtual int sendBuffer(uint32_t port, void* /*ImageBuf**/) = 0;    // 0x54
    virtual int setPortAccess(uint32_t, void* /*ICompPortAccess**/, uint32_t) = 0;  // 0x58
    virtual int handleEvent(void* /*CompEvtBase**/) = 0;     // 0x5c
    virtual int initInternal() = 0;                     // 0x60
    virtual int initInternalDelayed() = 0;              // 0x64
    virtual int deinitInternal() = 0;                   // 0x68
    virtual int getCompInfoInternal(void* /*CompInfo**/) = 0;  // 0x6c
    virtual int createConfigFuncTable() = 0;            // 0x70
    virtual int deleteConfigFuncTable() = 0;            // 0x74
    virtual int createPortFuncTable() = 0;              // 0x78
    virtual int deletePortFuncTable() = 0;              // 0x7c
    virtual int createMsgFuncTable() = 0;               // 0x80
    virtual int deleteMsgFuncTable() = 0;               // 0x84
    virtual int openPortInternal(uint32_t, void* /*Array<ImageBuf*>**/) = 0;  // 0x88
    virtual int closePortInternal(uint32_t) = 0;        // 0x8c
    virtual int sendMsg(void* /*MsgBase**/) = 0;        // 0x90
    virtual int processBuffer(uint32_t) = 0;            // 0x94
    virtual int dispatchCmd(void* /*CompCmdBase**/) = 0;     // 0x98
    virtual int dispatchEvt(void* /*CompEvtBase**/) = 0;     // 0x9c
    virtual int dispatchBuf(void* /*CompBufMsg**/) = 0;      // 0xa0
    virtual void completeMsg(void* /*MsgBase**/, uint32_t) = 0;  // 0xa4
    virtual void doReturnError(void* /*MsgBase**/) = 0; // 0xa8
};

// DB（libexcal_system）：0xac setDBItem、0xb0 getDBItem
struct __attribute__((packed)) DB : ICompBase {
    virtual int setDBItem(void* /*DBItemBase**/, int64_t id) = 0;   // 0xac
    virtual int getDBItem(void* /*DBItemBase**/, int64_t id) = 0;   // 0xb0
};

// CtrlBase：控制元件基底（HalCtrl 的直接基底）。0xac 起為 CtrlBase／衍生類別新增的虛擬函式（0xac–0x114）。
struct __attribute__((packed)) ICtrlBase : ICompBase {
    virtual int onCreatePortFuncTableCtrl(void* /*PortFuncItem***/, uint32_t*, uint32_t*) = 0;  // 0xac
    virtual int onCreateMsgFuncTableCtrl(void*, void*, void*, uint32_t*, uint32_t*, uint32_t*) = 0;  // 0xb0
    virtual int onCreateCompTable(uint32_t*, void* /*CompItem***/) = 0;                      // 0xb4
    virtual int onCreateBindPortTable(uint32_t*, uint32_t**, uint32_t*, void* /*BindPortItem***/) = 0;  // 0xb8
    virtual int onCreateDBEvtTable(uint32_t*, uint32_t**) = 0;                               // 0xbc
    virtual uint32_t onGetBufId(uint32_t) = 0;                                               // 0xc0
    virtual int bindAndOpenPorts(void*, uint32_t, void*, uint32_t, void* /*Array<ImageBuf*>**/) = 0;  // 0xc4
    virtual int unbindAndClosePorts(void*, uint32_t, void*, uint32_t) = 0;                              // 0xc8
    virtual int bindAndOpenPorts3(void*, uint32_t, void*, uint32_t, void*, uint32_t, void* /*Array<ImageBuf*>**/) = 0;  // 0xcc
    virtual int unbindAndClosePorts3(void*, uint32_t, void*, uint32_t, void*, uint32_t) = 0;                            // 0xd0
    virtual int setCompStateNotificationConfig(void* /*CompConfigBase**/) = 0;       // 0xd4
    virtual int getCompStateNotificationConfig(void* /*CompConfigBase**/) = 0;       // 0xd8
    virtual int validateCompStateNotificationConfig(void* /*CompConfigBase**/) = 0;  // 0xdc
    virtual int createCompTable() = 0;                  // 0xe0
    virtual int deleteCompTable() = 0;                  // 0xe4
    virtual int createPortBindTable() = 0;              // 0xe8
    virtual int deletePortBindTable() = 0;              // 0xec
    virtual int createDBEvtTable() = 0;                 // 0xf0
    virtual int deleteDBEvtTable() = 0;                 // 0xf4
    virtual uint32_t getBufId(uint32_t) = 0;            // 0xf8
    virtual int bindPorts(uint32_t) = 0;                // 0xfc
    virtual int unbindPorts(uint32_t) = 0;              // 0x100
    virtual int startComponents(void* /*Array<unsigned>**/, uint8_t) = 0;  // 0x104
    virtual int stopAllComponents() = 0;                // 0x108
    virtual int stopComponents(void* /*Array<unsigned>**/) = 0;            // 0x10c
    virtual int pauseAllComponents() = 0;               // 0x110
    virtual int sendBuffers(void* /*Array<SendBufItem>**/) = 0;            // 0x114
};

// HalCtrl：0x118 起為 HalCtrl 自己新增的虛擬函式
struct __attribute__((packed)) IHalCtrl : ICtrlBase {
    virtual int receiveFrame(uint32_t port, void* /*ImageBuf**/) = 0;      // 0x118
    virtual int receiveEvent(uint32_t evtId, uint32_t, int64_t, int64_t, uint32_t) = 0;  // 0x11c
};

// HalCtrl 的次要基底（ICBCammwCameraPortListener／ICBCammwCameraEventListener）：呼叫端以 vptr[0] 呼叫。
struct __attribute__((packed)) ICBCammwCameraPortListenerV {
    virtual int receiveFrame(uint32_t port, void* /*cammw_image_buf_t**/) = 0;  // 0x00
};
struct __attribute__((packed)) ICBCammwCameraEventListenerV {
    virtual void receiveEvent(uint32_t evtId, uint32_t, int64_t, int64_t, uint32_t) = 0;  // 0x00
};

// 除錯元件基底（CompBase::DebugBase／HalCtrl::Debug 共用 vtable）：0x20 起
struct __attribute__((packed)) IDebugBase : ObjectBase {
    virtual void saveImageBuf(const char* /*path*/, const char* /*name*/, void* /*ImageBuf**/) = 0;  // 0x20
    virtual void onStart(void*) = 0;                    // 0x24
    virtual void onStop(void*) = 0;                     // 0x28
    virtual int isEnabled() = 0;                        // 0x2c
};

// ───────────── CammwCameraBase（vtable 0x20–0x104；Bayer 系列再加 0x108–0x11c） ─────────────
// 以值傳遞的結構（FlashCtrlData 3 字、StreamingMode 4 字、HwXxxCtrlData 等）依 AAPCS 展開成暫存器字。
struct __attribute__((packed)) ICammwCameraBase : ObjectBase {
    virtual int init(uint32_t cameraId, const char* name, const char* devName, void* /*CommonCamDevInfoItem**/, void* /*ICBCammwCameraPortListener**/, void* /*ICBCammwCameraEventListener**/) = 0;  // 0x20
    virtual void deinit() = 0;                          // 0x24
    virtual void close() = 0;                           // 0x28
    virtual int setFlashCtrlData(uint32_t, uint32_t, uint32_t, int64_t reqId) = 0;  // 0x2c（FlashCtrlData 3 字）
    virtual int setStreamingMode(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0x30（StreamingMode 4 字 + 2）
    virtual int setSuperSlowType(uint32_t) = 0;         // 0x34
    virtual int setTestPattern(uint32_t type, const void* /*uint32_t const**/ data, uint32_t count, int64_t reqId) = 0;  // 0x38
    virtual int setBlackLevel(uint8_t, int64_t reqId) = 0;  // 0x3c
    virtual int setLensCtrlData(const void* /*LensCtrlData const**/) = 0;  // 0x40
    virtual int setSensorBayerStatsCtrlData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0x44（HwSensorBayerStatsCtrlData 8 字）
    virtual int setSensorPdStatsCtrlData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0x48（HwFocusStatsCtrlData）
    virtual int setExposureCtrlData(const void* /*ExposureCtrlData const**/, uint32_t mode, int64_t reqId) = 0;  // 0x4c
    virtual int setIspFocusStatsData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int64_t reqId) = 0;  // 0x50（HwFocusStatsCtrlData）
    virtual int setIspBayerStatsData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int64_t reqId) = 0;  // 0x54（HwBayerStatsCtrlData）
    virtual int setIspHistStatsData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int64_t reqId) = 0;  // 0x58（HwHistStatsCtrlData 9 字）
    virtual int setIspMotionStatsData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0x5c（HwMotionStatsCtrlData）
    virtual int setSensorDebugMode(uint8_t) = 0;        // 0x60
    virtual int setSensorFusion(uint32_t, uint32_t, uint32_t, int64_t reqId) = 0;  // 0x64（HwSensorFusionCtrlData）
    virtual int setSensorSubStream(uint32_t, uint32_t, uint32_t, int64_t reqId) = 0;  // 0x68（HwSensorSubStreamCtrlData）
    virtual int setSensorIqParameters(uint32_t, uint32_t, uint32_t, uint32_t, int64_t reqId) = 0;  // 0x6c（HwSensorIqParameters）
    virtual int setSensorZoom(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, int64_t reqId) = 0;  // 0x70（HwSensorZoomCtrlData）
    virtual void resetIqParameters(uint32_t mode, uint32_t width, uint32_t height) = 0;  // 0x74
    virtual int updateIqParameters(uint8_t) = 0;        // 0x78
    virtual int updateSnapshotDebugData(uint32_t type, uint8_t, void* /*ImageBuf**/) = 0;  // 0x7c
    virtual int getIqParameterDebugData(void* /*DebugData**/) = 0;  // 0x80
    virtual int getScanAfFrameRateInfo(uint32_t, void* /*uint32_t**/) = 0;    // 0x84
    virtual int getCfgSofDelayData(void* /*CfgSofDelayData**/) = 0; // 0x88
    virtual int updateMetadata(uint32_t portId, void* /*ImageBuf**/) = 0;  // 0x8c
    virtual int resetDevConfigs(uint32_t mode, uint32_t width, uint32_t height, uint32_t, uint32_t) = 0;  // 0x90（最後兩個原廠為 uint8_t，呼叫端不做零擴展，以 uint32_t 宣告）
    virtual int updateDevConfigs(int64_t, int64_t, uint32_t reqIdAttr) = 0;  // 0x94
    virtual int appendConfigToPool(uint32_t, void*, int64_t) = 0;  // 0x98
    virtual int deleteList() = 0;                       // 0x9c
    virtual int checkValidFrame(uint32_t portId, uint32_t) = 0;    // 0xa0
    virtual int setConfigItem(void* /*PtrLockList<PoolItem>**/, int, uint32_t, const void*) = 0;  // 0xa4
    virtual int onSetFlashCtrlData(uint32_t, uint32_t, uint32_t) = 0;  // 0xa8（FlashCtrlData 3 字）
    virtual int onSetStreamingMode(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xac
    virtual int onSetTestPattern(uint32_t, const uint32_t*, uint32_t) = 0;  // 0xb0
    virtual int onSetBlackLevel(uint32_t) = 0;          // 0xb4（原廠簽名為 uint8_t；呼叫端不做零擴展，以 uint32_t 宣告以保持相同機器碼）
    virtual int onSetExposureCtrlData(const void*, uint32_t mode, uint8_t) = 0;  // 0xb8
    virtual int onSetLensCtrlData(const void* /*LensCtrlData const**/) = 0;  // 0xbc
    virtual int onSetSensorBayerStatsCtrlData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xc0（8 字）
    virtual int onSetSensorPdStatsCtrlData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xc4
    virtual int onSetIspFocusStatsData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xc8
    virtual int onSetIspBayerStatsData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xcc
    virtual int onSetIspHistStatsData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xd0（9 字）
    virtual int onSetIspMotionStatsData(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xd4
    virtual int onSetSensorDebugMode(uint8_t) = 0;      // 0xd8
    virtual int onSetSensorFusion(uint32_t, uint32_t, uint32_t) = 0;  // 0xdc
    virtual int onSetSensorSubStream(uint32_t, uint32_t, uint32_t) = 0;  // 0xe0
    virtual int onSetSensorIqParameters(uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xe4
    virtual int onSetSensorZoom(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;  // 0xe8
    virtual uint32_t onSetSensorGainDbForDebug(uint32_t type, float, float) = 0;  // 0xec
    virtual int getGain(uint32_t type, const void* /*ExposureSetting const**/, uint32_t /*uint8_t*/, uint32_t, uint32_t /*uint8_t*/, void* /*float**/, void* /*float**/, void* /*float**/, uint32_t*, uint32_t*) = 0;  // 0xf0（uint8_t 參數呼叫端不做零擴展，以 uint32_t 宣告；float* 以位元樣式傳入）
    virtual int onGetThresholdGainDb(uint32_t, uint32_t*, uint32_t*, uint32_t*, uint32_t*) = 0;  // 0xf4
    virtual int onGetSensorIqMode(uint32_t, void* /*SensorIqMode**/) = 0;  // 0xf8
    virtual int onGetSensorSettingMode(uint32_t, uint32_t, void* /*CamSensorSettingMode**/) = 0;  // 0xfc
    virtual float convertDecibelToRatio(double) = 0;    // 0x100
    virtual uint32_t convertRatioToDecibel(float) = 0;  // 0x104
};

// CammwCameraBayerBase／Platform／Soc 在 0x108 起新增的虛擬函式（onXxx 由 Bayer 系列各自實作）。
struct __attribute__((packed)) ICammwCameraBayerBase : ICammwCameraBase {
    virtual int onInit(uint32_t, const char*, const char*, void*, void*, void*) = 0;  // 0x108
    virtual int onResetIqParameters(uint32_t mode, uint32_t width, uint32_t height) = 0;  // 0x10c
    virtual int onUpdateIqParameters(uint8_t) = 0;      // 0x110
    virtual int onUpdateSnapshotDebugData(uint32_t type, uint8_t, void* /*ImageBuf**/) = 0;  // 0x114
    virtual int onGetIqParameterDebugData(void* /*DebugData**/) = 0;  // 0x118
    virtual int onUpdateMetadata(uint32_t portId, void* /*ImageBuf**/) = 0;  // 0x11c
};

// void* 轉成介面指標（不產生任何指令）。呼叫端的物件多半以 void* 傳遞，用這些輔助取得型別化指標。
#define EXCAL_AS(NAME, CLASS)                                                                                  \
    __attribute__((always_inline)) static inline CLASS* NAME(void* p) { return static_cast<CLASS*>(p); }       \
    __attribute__((always_inline)) static inline CLASS* NAME(const void* p) {                                  \
        return static_cast<CLASS*>(const_cast<void*>(p));                                                      \
    }
EXCAL_AS(asObject, ObjectBase)
EXCAL_AS(asLogger, ILogger)
EXCAL_AS(asSharedData, SharedData)
EXCAL_AS(asImageBuf, ImageBuf)
EXCAL_AS(asPort, CompPortBase)
EXCAL_AS(asConfig, CompConfigBase)
EXCAL_AS(asDB, DB)
EXCAL_AS(asPalArray, PalArray)
EXCAL_AS(asDBItem, IDBItemBase)
EXCAL_AS(asComp, ICompBase)
EXCAL_AS(asCtrl, ICtrlBase)
EXCAL_AS(asHalCtrl, IHalCtrl)
EXCAL_AS(asCamera, ICammwCameraBase)
EXCAL_AS(asBayerCamera, ICammwCameraBayerBase)
EXCAL_AS(asDebugBase, IDebugBase)
EXCAL_AS(asPortListener, ICBCammwCameraPortListenerV)
EXCAL_AS(asEventListener, ICBCammwCameraEventListenerV)
#undef EXCAL_AS

}  // namespace excalibur
