// 原廠虛擬介面的宣告（第六輪）：ObjectBase 槽位、ILogger、ImageBuf。
//
// 槽位順序與簽名取自原廠 libexcal_core.so 的 vtable 重定位（_ZTVN9excalibur8ImageBufE、
// _ZTVN9excalibur6LoggerE、_ZTVN9excalibur10ObjectBaseE，R_ARM_ABS32 指向的具名符號），
// 並與 libexcal 系列各模組使用的槽位一致。
// 這些類別在本庫內不會被建構、也不會產生 vtable，只用來讓呼叫端經 vtable 呼叫（obj->method()），
// 機器碼與原本的 vcall(obj, 槽位) 相同。
// 類別一律 packed，避免改變對齊推論；回傳與參數型別以原廠簽名為準（大小相同的結構即同一呼叫約定）。
#pragma once
#include <stdint.h>

namespace excalibur {

class ILogger;
class ImageBuf;
class Serial;

// 8 位元組結構（ImageSize）與 16 位元組結構（ImageRect）：超過 4 位元組，以隱藏指標回傳。
struct ImageSize {
    uint32_t w;
    uint32_t h;
};
struct ImageRect {
    uint32_t v[4];
};

// ObjectBase 的前 0x20 位元組槽位。ImageBuf 以單一繼承接續這些槽位。
class __attribute__((packed)) ObjectIface {
public:
    virtual void writeToSerial(Serial* serial) = 0;        // 0x00
    virtual void readFromSerial(Serial* serial) = 0;       // 0x04
    virtual void destroyComplete_() = 0;                   // 0x08（~ObjectBase 完整解構）
    virtual void destroyDeleting_() = 0;                   // 0x0c（刪除式解構子；delete 即呼叫此槽）
    virtual void dump(uint32_t flags) = 0;                 // 0x10
    virtual const char* getClassName() const = 0;          // 0x14
    virtual void setLogger(ILogger* logger) = 0;           // 0x18
    virtual ILogger* getLogger() const = 0;                // 0x1c（回傳 mLogger）
};

// ILogger（實作為 Logger）：0x00 getLogLevel、0x04 setLogLevel、0x08 isLogEnabled、0x0c getLogName、
// 0x10 getInstanceId、0x14 getModuleName、0x18／0x1c 解構子。
class __attribute__((packed)) ILogger {
public:
    virtual uint32_t getLogLevel(uint32_t module) const = 0;               // 0x00
    virtual void setLogLevel(uint32_t module, uint32_t level) = 0;         // 0x04
    virtual int isLogEnabled(uint32_t level, uint32_t module) const = 0;   // 0x08
    virtual const char* getLogName() const = 0;                            // 0x0c
    virtual uint32_t getInstanceId() const = 0;                            // 0x10
    virtual const char* getModuleName(uint32_t module) = 0;                // 0x14
    virtual void destroyComplete_() = 0;                                   // 0x18
    virtual void destroyDeleting_() = 0;                                   // 0x1c
};

// ImageBuf：0x20 起為 ImageBuf 自己的虛擬函式（至 0xb8）。
class __attribute__((packed)) ImageBuf : public ObjectIface {
public:
    virtual uint32_t getBufType() = 0;                                   // 0x20
    virtual ImageSize getImageSize() = 0;                                // 0x24
    virtual ImageSize getAlignedImageSize() = 0;                         // 0x28
    virtual uint32_t getImageFormat() = 0;                               // 0x2c
    virtual uint32_t getBufSize() = 0;                                   // 0x30
    virtual ImageRect getImageRect() = 0;                                // 0x34
    virtual void setImageRect(ImageRect rect) = 0;                       // 0x38
    virtual int64_t getTimestamp() = 0;                                  // 0x3c
    virtual void setTimestamp(int64_t ts) = 0;                           // 0x40
    virtual uint32_t getFrameId() = 0;                                   // 0x44
    virtual void setFrameId(uint32_t id) = 0;                            // 0x48
    virtual uint32_t getSubFrameId() = 0;                                // 0x4c
    virtual void setSubFrameId(uint32_t id) = 0;                         // 0x50
    virtual void* getBufAddress() = 0;                                   // 0x54
    virtual uint32_t getDataSize() = 0;                                  // 0x58
    virtual void setDataSize(uint32_t size) = 0;                         // 0x5c
    virtual uint32_t getDataOffset(uint32_t type) = 0;                   // 0x60（DataOffsetType）
    virtual void setDataOffset(uint32_t type, uint32_t offset) = 0;      // 0x64
    virtual uint32_t getDataSpace() = 0;                                 // 0x68
    virtual void* getNative() = 0;                                       // 0x6c
    virtual uint32_t getInstanceId() const = 0;                          // 0x70
    virtual int setMetadata(void* metadata) = 0;                         // 0x74（MetadataBase*）
    virtual int getMetadata(void* metadata) = 0;                         // 0x78（MetadataBase*）
    virtual int clearMetadata(uint32_t id) = 0;                          // 0x7c
    virtual int setSharedData(void* data) = 0;                           // 0x80（SharedData*）
    virtual int getSharedData(void* data) = 0;                           // 0x84（SharedData*）
    virtual int getSharedDataWithLock(void* data) = 0;                   // 0x88（SharedData*）
    virtual int clearSharedData() = 0;                                   // 0x8c
    virtual void setDirtyFlag(uint8_t flag) = 0;                         // 0x90
    virtual uint8_t getDirtyFlag() = 0;                                  // 0x94
    virtual int clearCache() = 0;                                        // 0x98
    virtual int flushCache() = 0;                                        // 0x9c
    virtual int flushAndClearCache() = 0;                                // 0xa0
    virtual int copyMetadata(ImageBuf* src) = 0;                         // 0xa4
    virtual void setAllocatedFlag(uint8_t flag) = 0;                     // 0xa8
    virtual uint8_t isAllocatedInternal() const = 0;                     // 0xac
    virtual void reset() = 0;                                            // 0xb0
    virtual int initByUsecases(uint32_t, ImageSize, uint32_t, uint32_t, uint32_t) = 0;  // 0xb4
    virtual int initByBufSize(uint32_t, ImageSize, uint32_t, uint32_t, uint32_t) = 0;   // 0xb8
};

}  // namespace excalibur
