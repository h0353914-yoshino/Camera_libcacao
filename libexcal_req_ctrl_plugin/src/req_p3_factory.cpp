// ReqCtrlFactory。vtable 由共用骨架提供。
#include "req_p3_objects.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

using namespace excalibur;

extern "C" {
void CompFactoryBase_ctor(void*) REQ_SYM("_ZN9excalibur15CompFactoryBaseC2Ev");
void CompFactoryBase_dtor(void*) REQ_SYM("_ZN9excalibur15CompFactoryBaseD2Ev");
void CompFactoryBase_dump(void*, uint32_t) REQ_SYM("_ZN9excalibur15CompFactoryBase4dumpEj");
void* ReqCtrl_ctor(void*, ILogger*) REQ_SYM("_ZN9excalibur7ReqCtrlC2EPNS_7ILoggerE");

uint32_t gReqCtrlPortInfo[30] REQ_SYM("_ZN9excalibur14ReqCtrlFactory9mPortInfoE") = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 1, 0};
}

REQ_VT(vtReqCtrlFactory, "_ZTVN9excalibur14ReqCtrlFactoryE");

extern "C" {
void* ReqCtrlFactory_C2(void* self) REQ_SYM("_ZN9excalibur14ReqCtrlFactoryC2Ev");
void* ReqCtrlFactory_C2(void* self) {
    CompFactoryBase_ctor(self);
    setVt(self, vtReqCtrlFactory);
    return self;
}
void* ReqCtrlFactory_C1(void* self) REQ_SYM("_ZN9excalibur14ReqCtrlFactoryC1Ev")
    __attribute__((alias("_ZN9excalibur14ReqCtrlFactoryC2Ev")));

void* ReqCtrlFactory_D2(void* self) REQ_SYM("_ZN9excalibur14ReqCtrlFactoryD2Ev");
void* ReqCtrlFactory_D2(void* self) {
    CompFactoryBase_dtor(self);
    return self;
}
void* ReqCtrlFactory_D1(void* self) REQ_SYM("_ZN9excalibur14ReqCtrlFactoryD1Ev")
    __attribute__((alias("_ZN9excalibur14ReqCtrlFactoryD2Ev")));

void ReqCtrlFactory_D0(void* self) REQ_SYM("_ZN9excalibur14ReqCtrlFactoryD0Ev");
void ReqCtrlFactory_D0(void* self) {
    CompFactoryBase_dtor(self);
    PAL_MemFreeEx(self, 0);
}

void ReqCtrlFactory_dump(void* self, uint32_t fd) REQ_SYM("_ZN9excalibur14ReqCtrlFactory4dumpEj");
void ReqCtrlFactory_dump(void* self, uint32_t fd) { CompFactoryBase_dump(self, fd); }

void* ReqCtrlFactory_createInstance(void* self, ILogger* logger)
    REQ_SYM("_ZN9excalibur14ReqCtrlFactory14createInstanceEPNS_7ILoggerE");
void* ReqCtrlFactory_createInstance(void*, ILogger* logger) {
    return ReqCtrl_ctor(PAL_MemAllocEx(0, 0x13630, REQ_CORE_H, 0x339, 0), logger);
}

int32_t ReqCtrlFactory_getCompInfo(void* self, CompInfo* info)
    REQ_SYM("_ZN9excalibur14ReqCtrlFactory11getCompInfoEPNS_8CompInfoE");
int32_t ReqCtrlFactory_getCompInfo(void*, CompInfo* info) {
    if (info == nullptr) return -103;
    at(info, 0xa4) = 0xf;
    uint32_t i = 0;
    do {
        at(info, 0xa8 + i * 8) = gReqCtrlPortInfo[i * 2];
        at(info, 0xac + i * 8) = gReqCtrlPortInfo[i * 2 + 1];
        ++i;
    } while (i < at(info, 0xa4));
    return 0;
}
}
