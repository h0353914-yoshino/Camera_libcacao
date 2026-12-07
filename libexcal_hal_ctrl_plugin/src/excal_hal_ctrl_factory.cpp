#include "../include/comp_info_layout.h"

namespace excalibur {

struct FactoryLayout {
    const uintptr_t* vtable;
    void* logger;
    uint8_t objectBaseFields[0xa4 - 8];
};

static_assert(sizeof(FactoryLayout) == 0xa4);
static_assert(offsetof(FactoryLayout, logger) == 4);

extern "C" void* PAL_MemAllocEx(uint32_t, uint32_t, const char*, uint32_t, uint32_t);
extern "C" void PAL_MemFreeEx(void*, uint32_t);
extern "C" FactoryLayout* baseFactoryConstruct(FactoryLayout*)
    __asm__("_ZN9excalibur15CompFactoryBaseC2Ev");
extern "C" FactoryLayout* baseFactoryDestroy(FactoryLayout*)
    __asm__("_ZN9excalibur15CompFactoryBaseD2Ev");
extern "C" void baseFactoryDump(FactoryLayout*, uint32_t)
    __asm__("_ZN9excalibur15CompFactoryBase4dumpEj");
extern "C" int registerFactory(FactoryLayout*)
    __asm__("_ZN9excalibur7CompMgr12registerCompEPNS_15CompFactoryBaseE");
extern "C" void* halCtrlConstruct(void*, void*)
    __asm__("_ZN9excalibur7HalCtrlC2EPNS_7ILoggerE");
extern "C" const uintptr_t factoryVtable[]
    __asm__("_ZTVN9excalibur14HalCtrlFactoryE");

constexpr char kAllocationSource[] =
    "vendor/semc/system/caladbolg/excalibur/hal_ctrl/../core/excal_core.h";

extern "C" [[gnu::noinline]] FactoryLayout* factoryConstruct(FactoryLayout*)
    __asm__("_ZN9excalibur14HalCtrlFactoryC2Ev");
extern "C" FactoryLayout* factoryConstruct(FactoryLayout* factory) {
    auto* constructed = baseFactoryConstruct(factory);
    constructed->vtable = factoryVtable + 2;
    return constructed;
}
extern "C" FactoryLayout* factoryConstructComplete(FactoryLayout*)
    __asm__("_ZN9excalibur14HalCtrlFactoryC1Ev")
    __attribute__((alias("_ZN9excalibur14HalCtrlFactoryC2Ev")));

extern "C" FactoryLayout* factoryDestroy(FactoryLayout*)
    __asm__("_ZN9excalibur14HalCtrlFactoryD2Ev");
extern "C" FactoryLayout* factoryDestroy(FactoryLayout* factory) {
    return baseFactoryDestroy(factory);
}
extern "C" FactoryLayout* factoryDestroyComplete(FactoryLayout*)
    __asm__("_ZN9excalibur14HalCtrlFactoryD1Ev")
    __attribute__((alias("_ZN9excalibur14HalCtrlFactoryD2Ev")));

extern "C" void factoryDestroyDeleting(FactoryLayout*)
    __asm__("_ZN9excalibur14HalCtrlFactoryD0Ev");
extern "C" void factoryDestroyDeleting(FactoryLayout* factory) {
    PAL_MemFreeEx(baseFactoryDestroy(factory), 0);
}

extern "C" void factoryDump(FactoryLayout*, uint32_t)
    __asm__("_ZN9excalibur14HalCtrlFactory4dumpEj");
extern "C" void factoryDump(FactoryLayout* factory, uint32_t flags) {
    baseFactoryDump(factory, flags);
}

extern "C" void* factoryCreateInstance(FactoryLayout*, void*)
    __asm__("_ZN9excalibur14HalCtrlFactory14createInstanceEPNS_7ILoggerE");
extern "C" void* factoryCreateInstance(FactoryLayout*, void* logger) {
    void* memory = PAL_MemAllocEx(0, 0x2690, kAllocationSource, 0x339, 0);
    return halCtrlConstruct(memory, logger);
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* halCtrlFactoryClassName() {
    return "HalCtrlFactory";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] const char* halCtrlComponentName() {
    return "HalCtrl";
}

extern "C" [[gnu::used, gnu::visibility("hidden")]] void* halCtrlFactoryGetLogger(
    const FactoryLayout* factory) {
    return factory->logger;
}

extern "C" void RegisterComponents() {
    auto* memory = static_cast<FactoryLayout*>(
        PAL_MemAllocEx(0, sizeof(FactoryLayout), kAllocationSource, 0x339, 0));
    factoryConstructComplete(memory);
    if (memory != nullptr && registerFactory(memory) < 0) {
        auto destroy = reinterpret_cast<void (*)(FactoryLayout*)>(memory->vtable[3]);
        destroy(memory);
    }
}


extern "C" uint32_t halCtrlPortInfo[38][2]
    __asm__("_ZN9excalibur14HalCtrlFactory9mPortInfoE") = {
    {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {},
    {1, 0}, {1, 0}, {1, 0}, {1, 0}, {1, 0}, {1, 0}, {1, 0}, {1, 0},
    {1, 0}, {1, 0}, {1, 0}, {1, 0}, {1, 0}, {1, 0}, {1, 0}, {1, 0},
};

// 原廠 ABI 入口，HalCtrlFactory 的基底類別布局確認後再併入類別宣告。
extern "C" int halCtrlGetCompInfo(void*, CompInfoPrefix*)
    __asm__("_ZN9excalibur14HalCtrlFactory11getCompInfoEPNS_8CompInfoE");

extern "C" int halCtrlGetCompInfo(void*, CompInfoPrefix* info) {
    if (info == nullptr) {
        return -103;
    }

    info->portCount = sizeof(halCtrlPortInfo) / sizeof(halCtrlPortInfo[0]);
    for (uint32_t index = 0; index < info->portCount; ++index) {
        info->ports[index][0] = halCtrlPortInfo[index][0];
        info->ports[index][1] = halCtrlPortInfo[index][1];
    }
    return 0;
}

}  // namespace excalibur


// 原廠 ARM Itanium ABI 的兩個表頭與 11 個虛擬函式欄位。
asm(
    ".pushsection .data.rel.ro,\"aw\",%progbits\n"
    ".p2align 2\n"
    ".global _ZTVN9excalibur14HalCtrlFactoryE\n"
    ".type _ZTVN9excalibur14HalCtrlFactoryE,%object\n"
    "_ZTVN9excalibur14HalCtrlFactoryE:\n"
    ".word 0,0\n"
    ".word _ZN9excalibur10ObjectBase13writeToSerialEPNS_6SerialE\n"
    ".word _ZN9excalibur10ObjectBase14readFromSerialEPNS_6SerialE\n"
    ".word _ZN9excalibur14HalCtrlFactoryD2Ev\n"
    ".word _ZN9excalibur14HalCtrlFactoryD0Ev\n"
    ".word _ZN9excalibur14HalCtrlFactory4dumpEj\n"
    ".word halCtrlFactoryClassName\n"
    ".word _ZN9excalibur10ObjectBase9setLoggerEPNS_7ILoggerE\n"
    ".word halCtrlFactoryGetLogger\n"
    ".word _ZN9excalibur14HalCtrlFactory14createInstanceEPNS_7ILoggerE\n"
    ".word _ZN9excalibur14HalCtrlFactory11getCompInfoEPNS_8CompInfoE\n"
    ".word halCtrlComponentName\n"
    ".size _ZTVN9excalibur14HalCtrlFactoryE,.-_ZTVN9excalibur14HalCtrlFactoryE\n"
    ".popsection\n");
