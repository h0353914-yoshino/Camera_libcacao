// camerahal::ReqClient3Factory 的重建宣告（原廠 camera.qcom.so，原始檔 hal/req_client3.cpp）。
//
// vtable 布局必須與原廠一致：原廠 getCompInfo 以 vcall(this, 0x1c) 取得 logger（REQ_LOG 協定），
// 且 createInstance／getCompInfo 由框架以虛擬呼叫取用。原廠 ReqClient3Factory 的 vtable（0x728bc 起，
// 反推自重定位）槽位如下，槽位順序即本地宣告的虛擬函式順序：
//   [0] ObjectBase::writeToSerial   [1] ObjectBase::readFromSerial
//   [2] D2 [3] D0                   [4] dump（CompFactoryBase 覆寫）
//   [5] getClassName（回傳 "ReqClient3Factory"）
//   [6] ObjectBase::setLogger       [7] getLogger（原廠 0x2c25c：回傳 mLogger，即 vslot 0x1c）
//   [8] createInstance              [9] getCompInfo
//   [10] getComponentName（回傳 "ReqClient3"；原廠方法名未知，依回傳字串命名）
// mLogger 位於偏移 +4（vptr 之後）。
#pragma once
#include <stddef.h>
#include <stdint.h>

#include "hal_extern.h"

namespace excalibur {

class ILogger;
class Serial;
// CompInfo 佈局（大小未還原）：portCount 位於 0xa4（CompInfoPrefix.portCount）。
struct CompInfo {
    uint8_t pad_0000[0xa4];  // 0x00 ~ 0xa3：尚未還原
    uint32_t portCount;      // 0xa4
};
static_assert(offsetof(CompInfo, portCount) == 0xa4, "CompInfo::portCount");

// 原廠 ObjectBase 沒有標頭：此處只保留 vtable 布局與 mLogger 位置，實作在原廠函式庫內（匯入符號）。
class ObjectBase {
public:
    virtual void writeToSerial(Serial* serial);
    virtual void readFromSerial(Serial* serial);
    virtual ~ObjectBase();
    virtual void dump(uint32_t flags);
    virtual const char* getClassName() const;
    virtual void setLogger(ILogger* logger);
    virtual ILogger* getLogger() const { return mLogger; }  // vslot 0x1c（原廠 0x2c25c：ldr r0,[r0,#4]）

protected:
    ILogger* mLogger;  // 偏移 +4
};

class CompFactoryBase : public ObjectBase {
public:
    CompFactoryBase();
    ~CompFactoryBase() override;
    void dump(uint32_t flags) override;
};

}  // namespace excalibur

namespace camerahal {

class ReqClient3 {
public:
    explicit ReqClient3(excalibur::ILogger* logger);
};

class ReqClient3Factory : public excalibur::CompFactoryBase {
public:
    ReqClient3Factory();
    ~ReqClient3Factory() override;

    void dump(uint32_t flags) override;
    const char* getClassName() const override;
    virtual ReqClient3* createInstance(excalibur::ILogger* logger);
    virtual int32_t getCompInfo(excalibur::CompInfo* info);
    virtual const char* getComponentName() const;

    // 類別專屬的刪除函式：原廠刪除式解構子呼叫 PAL_MemFreeEx(this, 0)
    __attribute__((always_inline)) static inline void operator delete(void* p) { PAL_MemFreeEx(p, 0); }
};

}  // namespace camerahal
