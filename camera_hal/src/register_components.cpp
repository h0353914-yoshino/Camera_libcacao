// C 入口 RegisterComponents：配置 ReqClient3Factory 並向 CompMgr 註冊
#include "excal_iface.h"

extern "C" void* PAL_MemAllocEx(uint32_t heap, uint32_t size, const char* file, uint32_t line,
                                uint32_t flags);
extern "C" void RegisterComponents();

namespace {
extern "C" {
// ReqClient3Factory 與 CompMgr 由其他模組／函式庫提供，這裡直接以符號引用
void factoryCtor(void* self) __asm__("_ZN9camerahal17ReqClient3FactoryC1Ev");
}
}  // namespace

namespace excalibur {
class CompFactoryBase;
// CompMgr（原廠 libexcal_core）：靜態成員 registerComp 的 mangled 名稱與下列宣告相同
class CompMgr {
public:
    static int32_t registerComp(CompFactoryBase* factory);
};
}  // namespace excalibur

void RegisterComponents() {
    void* factory = PAL_MemAllocEx(
            0, 0xa4, "vendor/semc/system/caladbolg/hal/../excalibur/core/excal_core.h", 825, 0);
    factoryCtor(factory);
    // 註冊失敗：以 CompFactoryBase 的刪除式解構子（槽位 0xc）釋放工廠
    if (factory != nullptr && excalibur::CompMgr::registerComp(reinterpret_cast<excalibur::CompFactoryBase*>(factory)) < 0) {
        static_cast<excalibur::ObjectIface*>(factory)->destroyDeleting_();
    }
}
