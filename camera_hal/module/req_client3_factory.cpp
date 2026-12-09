// 原始檔：vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp（ReqClient3Factory 部分）
// 依原廠 camera.qcom.so 反組譯重建。

#include "req_client3_factory.h"

namespace camerahal {

namespace {

constexpr char kReqClient3File[] = "vendor/semc/system/caladbolg/hal/hal3/req_client3.cpp";
constexpr char kExcalCoreHeader[] = "vendor/semc/system/caladbolg/hal/../excalibur/core/excal_core.h";
constexpr uint32_t kReqClient3Size = 0x7c70;
constexpr uint32_t kReqClient3Line = 0x339;
constexpr uint32_t kLogLine = 0x1928;  // 原廠 PAL_LogPrint 的行號參數
constexpr uint32_t kLogGroup = 0x200;

}  // namespace

// 原廠 0x57584（C1/C2）：先呼叫基底建構子，再設定 vptr（編譯器自動完成）
ReqClient3Factory::ReqClient3Factory() {}

// 原廠 0x5759c（D1/D2）：直接尾呼叫基底解構子
ReqClient3Factory::~ReqClient3Factory() {}

// 原廠 0x575a0（D0）：呼叫 D2 後 PAL_MemFreeEx(this, 0)（operator delete 於標頭內聯）

// 原廠 0x575b0：直接尾呼叫基底 dump
void ReqClient3Factory::dump(uint32_t flags) {
    excalibur::CompFactoryBase::dump(flags);
}

// 原廠 0x575b4：PAL_MemAllocEx(0, 0x7c70, excal_core.h, 0x339, 0) 後以 logger 建構 ReqClient3
ReqClient3* ReqClient3Factory::createInstance(excalibur::ILogger* logger) {
    void* mem = PAL_MemAllocEx(0, kReqClient3Size, kExcalCoreHeader, kReqClient3Line, 0);
    return new (mem) ReqClient3(logger);
}

// 原廠 0x5759c 附近之字串 getter（vslot 0x14）：回傳類別名稱。
const char* ReqClient3Factory::getClassName() const {
    return "ReqClient3Factory";
}

// 原廠 0x576a4 附近之字串 getter（vslot 0x28）：回傳元件名稱（方法名未知）。
const char* ReqClient3Factory::getComponentName() const {
    return "ReqClient3";
}

// 原廠 0x575e0（160 bytes）
// info 非空：portCount（偏移 0xa4）= 0，回傳 0。
// info 為空：依 REQ_LOG 協定取得 logger（vslot 0x1c，即 getLogger()）；logger 為空時輸出無前綴錯誤；
// logger 的 vslot 0x8（等級 1）未啟用時直接回傳；否則以 vslot 0x14／0xc／0x10 取前綴並輸出錯誤。
// 所有錯誤路徑皆回傳 -103（mvn #0x66）。
int32_t ReqClient3Factory::getCompInfo(excalibur::CompInfo* info) {
    if (info != nullptr) {
        at<uint32_t>(info, 0xa4) = 0;  // CompInfoPrefix.portCount
        return 0;
    }
    excalibur::ILogger* logger = getLogger();
    if (logger == nullptr) {
        PAL_LogPrint(kReqClient3File, kLogLine, kLogGroup, 1, "Error, Invalid argument.");
        return -103;
    }
    if (vcall<int>(logger, 0x8, 1u, 0u) == 0) {
        return -103;
    }
    const char* t0 = vcall<const char*>(logger, 0x14, 0u);
    const char* t1 = vcall<const char*>(logger, 0xc);
    const uint32_t t2 = vcall<uint32_t>(logger, 0x10);
    PAL_LogPrint(kReqClient3File, kLogLine, kLogGroup, 1, "[%-4.4s] [%-15.15s %03u] Error, Invalid argument.", t0,
                 t1, t2);
    return -103;
}

}  // namespace camerahal
