// C 入口 RegisterComponents：配置 ReqClient3Factory 並向 CompMgr 註冊
#include "excal_decl.h"

extern "C" void* PAL_MemAllocEx(uint32_t heap, uint32_t size, const char* file, uint32_t line,
                                uint32_t flags);
extern "C" void RegisterComponents();

namespace {
extern "C" {
// ReqClient3Factory 與 CompMgr 由其他模組／函式庫提供，這裡直接以符號引用
void factoryCtor(void* self) __asm__("_ZN9camerahal17ReqClient3FactoryC1Ev");
int32_t registerComp(void* factory) __asm__(
        "_ZN9excalibur7CompMgr12registerCompEPNS_15CompFactoryBaseE");
}
}  // namespace

void RegisterComponents() {
    void* factory = PAL_MemAllocEx(
            0, 0xa4, "vendor/semc/system/caladbolg/hal/../excalibur/core/excal_core.h", 825, 0);
    factoryCtor(factory);
    if (factory != nullptr && registerComp(factory) < 0) camerahal::vcall<void>(factory, 0xc);
}
