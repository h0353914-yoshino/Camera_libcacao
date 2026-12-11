// 原廠虛擬介面宣告（第八輪）。槽位順序與簽名取自原廠 vtable 符號
// （libexcal_core.so／libexcal_system.so／libexcal_req_ctrl_plugin.so／camera.qcom.so 的 _ZTV…）。
// 虛擬函式一律純虛擬，只用來讓呼叫端產生「經 vtable 呼叫」的機器碼；這些類別在本庫內不會被建構，
// 也不會產生 vtable。名稱以原廠符號為準；符號被 ICF 合併而名稱不可信的槽位，在註解內說明。
// 以 void* 表示的參數是不透明的框架物件（真正型別寫在註解）。
#pragma once
#include <stdint.h>
#include "req_ctrl_geom.h"

enum PAL_Err_t : int32_t;

namespace excal_pal {
template <typename T> struct Array;
}

namespace excalibur {

class Serial;
class ImageBuf;
class CompCmdBase;
class CompEvtBase;
class MsgBase;
class CompConfigBase;

// ───────────── ILogger（實作類別為 Logger） ─────────────
// 0 getLogLevel、4 setLogLevel、8 isLogEnabled、0xc getLogName、0x10 getInstanceId、0x14 getModuleName、0x18／0x1c 解構子
class __attribute__((packed)) ILogger {
  public:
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
class __attribute__((packed)) ObjectBase {
  public:
    virtual void writeToSerial(Serial*) = 0;            // 0x00
    virtual void readFromSerial(Serial*) = 0;           // 0x04
    virtual void destroyComplete_() = 0;                // 0x08（~ObjectBase 完整解構）
    virtual void destroyDeleting_() = 0;                // 0x0c（deleting destructor；delete 物件即呼叫此槽）
    virtual void dump(uint32_t) = 0;                    // 0x10
    virtual const char* getClassName() const = 0;       // 0x14（ReqCtrl 為 getCompName）
    virtual void setLogger(ILogger*) = 0;               // 0x18
    virtual ILogger* getLogger() const = 0;             // 0x1c（原廠符號被 ICF 合併成 Array::size，實為 getLogger）
};

// 稍後在檔尾提供 asXxx(void*) 轉型輔助（不產生任何指令）

// ───────────── 影像與共享資料 ─────────────
struct ImageSize { uint32_t w, h; };

// SharedData（FrameStatus 的基底）：0x20 allocate、0x24 lock、0x28 unlock、0x2c getAddress、0x30 clone、0x34 copy
class __attribute__((packed)) SharedData : public ObjectBase {
  public:
    virtual int allocate(uint32_t size) = 0;            // 0x20
    virtual void lock() = 0;                            // 0x24
    virtual void unlock() = 0;                          // 0x28
    virtual const uint8_t* getAddress() const = 0;      // 0x2c
    virtual SharedData* clone() = 0;                    // 0x30
    virtual int copy(SharedData*) = 0;                  // 0x34
};

// ImageBuf（vtable 0x20–0xb8）
class __attribute__((packed)) ImageBuf : public ObjectBase {
  public:
    virtual uint32_t getBufType() = 0;                  // 0x20
    virtual ImageSize getImageSize() = 0;               // 0x24
    virtual ImageSize getAlignedImageSize() = 0;        // 0x28
    virtual uint32_t getImageFormat() = 0;              // 0x2c
    virtual uint32_t getBufSize() = 0;                  // 0x30
    virtual Rect getImageRect() = 0;                    // 0x34
    virtual void setImageRect(Rect) = 0;                // 0x38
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
    virtual int setSharedData(SharedData*) = 0;         // 0x80
    virtual int getSharedData(SharedData*) = 0;         // 0x84
    virtual int getSharedDataWithLock(SharedData*) = 0; // 0x88
    virtual int clearSharedData() = 0;                  // 0x8c
    virtual void setDirtyFlag(uint8_t) = 0;             // 0x90
    virtual uint8_t getDirtyFlag() = 0;                 // 0x94
    virtual int clearCache() = 0;                       // 0x98
    virtual int flushCache() = 0;                       // 0x9c
    virtual int flushAndClearCache() = 0;               // 0xa0
    virtual int copyMetadata(ImageBuf*) = 0;            // 0xa4
    virtual void setAllocatedFlag(uint8_t) = 0;         // 0xa8
    virtual uint8_t isAllocatedInternal() const = 0;    // 0xac
    virtual void reset() = 0;                           // 0xb0
    virtual int initByUsecases(uint32_t, ImageSize, uint32_t, uint32_t, uint32_t) = 0;  // 0xb4
    virtual int initByBufSize(uint32_t, ImageSize, uint32_t, uint32_t, uint32_t) = 0;   // 0xb8
};

// ───────────── 元件埠（CompInPort／CompOutPort 的基底） ─────────────
class __attribute__((packed)) CompPortBase : public ObjectBase {
  public:
    virtual void slot20_() = 0;                         // 0x20（衍生類別為 onSetConfig／onValidateConfig 的合併符號，用途不明）
    virtual ImageBuf* getBuffer(uint32_t) = 0;          // 0x24
    virtual int putBuffer(ImageBuf*) = 0;               // 0x28
    virtual int lockBuffer(ImageBuf*, uint32_t) = 0;    // 0x2c
    virtual int returnBuffer(ImageBuf*) = 0;            // 0x30
    void setRootFlag(uint8_t);                          // 非虛擬（第九輪：原 CompPortBase_setRootFlag 的 SYM 成員化）
    void clearAllTraceBufs();                           // 非虛擬（第十輪：原 CompPortBase_clearAllTraceBufs）
};

// CompOutPort：輸出埠（CompPortBase 衍生，無新增資料成員）。
class __attribute__((packed)) CompOutPort : public CompPortBase {
  public:
    void resetSharedPort();                             // 非虛擬（第十輪：原 CompOutPort_resetSharedPort）
    int32_t setSharedPort(CompPortBase*);               // 非虛擬（原為 req_p3_preview.cpp 的本地宣告）
};

// ───────────── 元件（CompBase／CtrlBase／ReqCtrl 同一條繼承鏈） ─────────────
class __attribute__((packed)) CompBase : public ObjectBase {
  public:
    struct ConfigFuncItem;  // 表項型別（僅前向宣告，供 onCreateConfigFuncTable 的參數型別使用）
    struct PortFuncItem;
    class DebugBase {
      public:
        void start(void*);
        void stop(void*);
        void dump(unsigned int);
    };
    CompPortBase* getPort(unsigned int);
    int32_t notifyEvent(CompEvtBase*);
    int32_t sendCommand(CompCmdBase*);
    static int32_t sendCommand(CompBase*, CompCmdBase*);
    int32_t setConfig(CompConfigBase*);
    // 非虛擬元件操作（第十輪：原 CompBase_start／stop／openPort／closePort／getConfig 的 SYM 成員化）
    int32_t start(uint8_t);
    int32_t stop();
    int32_t openPort(uint32_t, excal_pal::Array<ImageBuf*>*);
    int32_t closePort(uint32_t);
    int32_t getConfig(CompConfigBase*);

    virtual int onInit() = 0;                           // 0x20
    virtual int onDeinit() = 0;                         // 0x24
    virtual void onRequestStop() = 0;                   // 0x28
    virtual int onCreateConfigFuncTable(ConfigFuncItem**, uint32_t*, uint32_t*) = 0;  // 0x2c
    virtual int onCreatePortFuncTable(void* /*PortFuncItem***/, uint32_t*) = 0;                 // 0x30
    virtual int onCreateMsgFuncTable(void* /*CmdFuncItem***/, uint32_t*) = 0;                   // 0x34
    virtual int onDispatchCmd(void* /*CompCmdBase**/) = 0;   // 0x38
    virtual int onDispatchEvt(void* /*CompEvtBase**/) = 0;   // 0x3c
    virtual int onSetConfig(void* /*CompConfigBase**/) = 0;      // 0x40
    virtual int onGetConfig(void* /*CompConfigBase**/) = 0;      // 0x44
    virtual int onValidateConfig(void* /*CompConfigBase**/) = 0; // 0x48
    virtual int onProcessBuffer(uint32_t) = 0;          // 0x4c
    virtual int dispatchMsg(void* /*MsgBase**/) = 0;    // 0x50
    virtual int sendBuffer(uint32_t port, ImageBuf*) = 0;    // 0x54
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
    virtual void completeMsg(void* /*MsgBase**/, PAL_Err_t) = 0;  // 0xa4
    virtual void doReturnError(void* /*MsgBase**/) = 0; // 0xa8
};

// CtrlBase：控制元件基底（ReqCtrl 的直接基底）。0xac 起為 CtrlBase 新增的虛擬函式（0xac–0x114）。
class __attribute__((packed)) CtrlBase : public CompBase {
  public:
    using CompBase::onCreatePortFuncTable;
    using CompBase::onCreateMsgFuncTable;
    // 表項型別（僅前向宣告，供 onCreate*Table 的參數型別使用；原廠 mangled 名稱即為這些巢狀型別）
    struct CompItem;
    struct BindPortItem;
    struct MsgConvItemInfo;
    struct MsgConvStateItem { struct MsgConvItem; };
    struct FsmStateItem { struct FsmEventItem; };
    virtual int onCreatePortFuncTable(PortFuncItem**, uint32_t*, uint32_t*) = 0;  // 0xac
    virtual int onCreateMsgFuncTable(MsgConvItemInfo**, MsgConvStateItem::MsgConvItem**, FsmStateItem::FsmEventItem**, uint32_t*, uint32_t*, uint32_t*) = 0;  // 0xb0
    virtual int onCreateCompTable(uint32_t*, CompItem**) = 0;                      // 0xb4
    virtual int onCreateBindPortTable(uint32_t*, uint32_t**, uint32_t*, BindPortItem**) = 0;  // 0xb8
    virtual int onCreateDBEvtTable(uint32_t*, uint32_t**) = 0;                               // 0xbc
    virtual uint32_t onGetBufId(uint32_t) = 0;                                               // 0xc0
    virtual int bindAndOpenPorts(void* /*CompBase**/, uint32_t, void* /*CompBase**/, uint32_t, void* /*Array<ImageBuf*>**/) = 0;  // 0xc4
    virtual int unbindAndClosePorts(void* /*CompBase**/, uint32_t, void* /*CompBase**/, uint32_t) = 0;                              // 0xc8
    virtual int bindAndOpenPorts(void*, uint32_t, void*, uint32_t, void*, uint32_t, void* /*Array<ImageBuf*>**/) = 0;             // 0xcc
    virtual int unbindAndClosePorts(void*, uint32_t, void*, uint32_t, void*, uint32_t) = 0;                                         // 0xd0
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

// BufMgr（libexcal_system）：0xac 起為 BufMgr 的虛擬函式。BufId 為 uint32。
class __attribute__((packed)) BufMgr : public CompBase {
  public:
    virtual int allocBuffers(uint32_t id) = 0;                                          // 0xac
    virtual int allocBuffers(uint32_t id, uint32_t count, ImageSize size, uint32_t format, uint32_t space,
                             uint32_t, uint32_t) = 0;                                   // 0xb0
    virtual int registerBuffers(uint32_t id, void* /*Array<ImageBuf*>**/) = 0;          // 0xb4
    virtual int freeBuffers(uint32_t id) = 0;                                           // 0xb8
    virtual int getBuffers(uint32_t id, void* /*Array<ImageBuf*>**/) = 0;               // 0xbc
    virtual ImageBuf* dequeueBuffer(uint32_t id) = 0;                                   // 0xc0
    virtual int queueBuffer(uint32_t id, ImageBuf*) = 0;                                // 0xc4
    virtual int dequeueBuffers(uint32_t id, uint32_t, void* /*Array<ImageBuf*>**/) = 0; // 0xc8
    virtual int isAllocated(uint32_t id) = 0;                                           // 0xcc
    virtual int getBufNum(uint32_t id) = 0;                                             // 0xd0
    virtual int getFreeBufNum(uint32_t id) = 0;                                         // 0xd4
};

// DB（libexcal_system）：0xac setDBItem、0xb0 getDBItem
class __attribute__((packed)) DB : public CompBase {
  public:
    virtual int setDBItem(void* /*DBItemBase**/, int64_t id) = 0;   // 0xac
    virtual int getDBItem(void* /*DBItemBase**/, int64_t id) = 0;   // 0xb0
    virtual int reset() = 0;                                        // 0xb4
    virtual int initDBItems() = 0;                                  // 0xb8
    virtual int loadDBFile(const char*) = 0;                        // 0xbc
    virtual int saveDBFile(const char*) = 0;                        // 0xc0
};

// 訊息基底（CompCmdBase／CompEvtBase／ReqCtrlCancelCmd 等命令與事件共用 0x2c 起的 MsgBase 虛擬函式）
class __attribute__((packed)) MsgBase : public ObjectBase {
  public:
    virtual uint32_t getMsgId() const = 0;              // 0x20（CompCmdBase::getMsgId／事件為 getEvtId）
    virtual uint32_t slot24_() = 0;                     // 0x24（純虛擬；衍生類別為 getMsgLen 等）
    virtual uint32_t slot28_() = 0;                     // 0x28（純虛擬；衍生類別為 isSync 等）
    virtual void setInstanceId(uint32_t) = 0;           // 0x2c
    virtual uint32_t getInstanceId() const = 0;         // 0x30
    virtual void setRawMsg(void* /*PAL_Msg_t**/) = 0;   // 0x34
    virtual void* getRawMsg() const = 0;                // 0x38
    virtual void setPending(uint8_t) = 0;               // 0x3c
    virtual uint8_t isPending() const = 0;              // 0x40
    virtual uint32_t slot44_() = 0;                     // 0x44（純虛擬；衍生類別為 getEvtId 等）
};

// 元件設定基底：0x20 純虛擬、0x24 clone、0x28 copy
class __attribute__((packed)) CompConfigBase : public ObjectBase {
  public:
    virtual uint32_t getCmdId() const = 0;              // 0x20（純虛擬；衍生類別如 StreamCtrlModeConfig 為 StopStreamingCmd::getCmdId 合併符號）
    virtual CompConfigBase* clone() = 0;                // 0x24
    virtual void copy(CompConfigBase*) = 0;             // 0x28
};

// ParamMgr（libexcal_system）：0xac getParam(CompParamBase*)、0xb0 getParam(uint)、0xb4 loadParamFile
class __attribute__((packed)) ParamMgr : public CompBase {
  public:
    virtual void getParam(void* /*CompParamBase**/) = 0;  // 0xac
    virtual int getParam(uint32_t) = 0;                   // 0xb0
    virtual int loadParamFile(const char*) = 0;           // 0xb4
};

// ───────────── excal_pal 容器（原廠在各庫內具現化；vtable 只有解構子與少數函式） ─────────────
// PtrList<T>::Node：0 ~Node（完整）、4 ~Node（deleting）
class __attribute__((packed)) PalListNode {
  public:
    virtual void destroyComplete_() = 0;                // 0x00
    virtual void destroyDeleting_() = 0;                // 0x04
};

// PtrLockList<T>：0／4 解構子、8 removeNode
class __attribute__((packed)) PalPtrLockList {
  public:
    virtual void destroyComplete_() = 0;                // 0x00
    virtual void destroyDeleting_() = 0;                // 0x04
    virtual void removeNode(void* /*PtrList<T>::Node**/) = 0;  // 0x08
};

// Array<T>：0／4 解構子、8 alloc、0xc free、0x10 size
class __attribute__((packed)) PalArray {
  public:
    virtual void destroyComplete_() = 0;                // 0x00
    virtual void destroyDeleting_() = 0;                // 0x04
    virtual int alloc(uint32_t count) = 0;              // 0x08
    virtual void free() = 0;                            // 0x0c
    virtual uint32_t size() const = 0;                  // 0x10
};

// ───────────── 請求物件（ReqBase 與衍生類別，vtable 取自 req_ctrl_plugin／camera.qcom） ─────────────
class __attribute__((packed)) ReqBase : public ObjectBase {
  public:
    struct BaseSetting;
    virtual uint32_t getType() const = 0;               // 0x20（純虛擬；StreamReq 0、AutoLockReq 1、SnapshotReq 2、CaptureReq 3）
    virtual void setState(int state) = 0;               // 0x24
    virtual int getState() = 0;                         // 0x28
    virtual void setId(int64_t id) = 0;                 // 0x2c
    virtual int64_t getId() = 0;                        // 0x30
    virtual void setUserData(void*) = 0;                // 0x34
    virtual void* getUserData() = 0;                    // 0x38
    virtual void setBaseSetting(const void* /*BaseSetting**/) = 0;  // 0x3c
    virtual void getBaseSetting(void* /*BaseSetting**/) = 0;      // 0x40
    virtual int hasBaseSetting() = 0;                   // 0x44
    virtual int hasSetting() = 0;                       // 0x48（基底為 DBItemBase::isPermanent 被 ICF 合併）
    virtual int isEmpty() = 0;                          // 0x4c
};

class __attribute__((packed)) StreamReq : public ReqBase {
  public:
    virtual void setSetting(const void* /*Setting**/) = 0;  // 0x50（回傳型別依呼叫端使用方式；原廠函式的回傳值未被本庫使用）
    virtual void getSetting(void* /*Setting**/) = 0;        // 0x54
};

class __attribute__((packed)) CaptureReq : public ReqBase {
  public:
    virtual void setInfo(const void* /*Info**/) = 0;     // 0x50
    virtual void getInfo(void* /*Info**/) = 0;           // 0x54
    virtual void setBuffer(uint32_t streamType, ImageBuf*) = 0;  // 0x58
    virtual ImageBuf* getBuffer(uint32_t streamType) = 0;        // 0x5c
    virtual uint8_t hasBuffers() = 0;                       // 0x60
    virtual uint8_t hasStreamingBuffers() = 0;              // 0x64
    virtual uint8_t hasSnapshotBuffers() = 0;               // 0x68
    virtual void setTimestamp(int64_t) = 0;             // 0x6c
    virtual int64_t getTimestamp() = 0;                 // 0x70
};

class __attribute__((packed)) AutoLockReq : public ReqBase {
  public:
    virtual int setInfo(const void* /*Info**/) = 0;     // 0x50
    virtual void getInfo(void* /*Info**/) = 0;           // 0x54
};

// void* 轉成介面指標（不產生任何指令）。呼叫端的物件多半以 void* 傳遞，用這些輔助取得型別化指標。
#define EXCAL_AS(NAME, CLASS)                                                                   \
    __attribute__((always_inline)) static inline CLASS* NAME(void* p) { return static_cast<CLASS*>(p); } \
    __attribute__((always_inline)) static inline CLASS* NAME(const void* p) { return static_cast<CLASS*>(const_cast<void*>(p)); }
EXCAL_AS(asObject, ObjectBase)
EXCAL_AS(asLogger, ILogger)
EXCAL_AS(asCtrl, CtrlBase)
EXCAL_AS(asReq, ReqBase)
EXCAL_AS(asStreamReq, StreamReq)
EXCAL_AS(asCaptureReq, CaptureReq)
EXCAL_AS(asAutoLockReq, AutoLockReq)
EXCAL_AS(asImageBuf, ImageBuf)
EXCAL_AS(asPort, CompPortBase)
EXCAL_AS(asBufMgr, BufMgr)
EXCAL_AS(asDB, DB)
EXCAL_AS(asSharedData, SharedData)
EXCAL_AS(asMsg, MsgBase)
EXCAL_AS(asConfig, CompConfigBase)
EXCAL_AS(asParamMgr, ParamMgr)
EXCAL_AS(asComp, CompBase)
EXCAL_AS(asPalListNode, PalListNode)
EXCAL_AS(asPalPtrLockList, PalPtrLockList)
EXCAL_AS(asPalArray, PalArray)
#undef EXCAL_AS

}  // namespace excalibur
