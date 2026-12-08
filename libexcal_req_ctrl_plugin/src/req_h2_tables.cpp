// ReqCtrl 表格初始化（onCreate*Table）：寫出元素數量與表格位址，固定回傳 0。
#include "req_h2_common.h"

extern "C" {

// (unsigned int*, CompItem**)：*count = 13，*items = COMP_ITEMS
__attribute__((visibility("default"))) int32_t ReqCtrl_onCreateCompTable(void* self, uint32_t* count, void** items)
    __asm__("_ZN9excalibur7ReqCtrl17onCreateCompTableEPjPPNS_8CtrlBase8CompItemE");
int32_t ReqCtrl_onCreateCompTable(void* self, uint32_t* count, void** items) {
    *count = 13;
    *items = const_cast<char*>(REQ_H2_COMP_ITEMS);
    return 0;
}

// (unsigned int*, unsigned int**)：*count = 1，*items = DB_CHANGE_EVENT_ITEMS（指標表）
__attribute__((visibility("default"))) int32_t ReqCtrl_onCreateDBEvtTable(void* self, uint32_t* count, void** items)
    __asm__("_ZN9excalibur7ReqCtrl18onCreateDBEvtTableEPjPS1_");
int32_t ReqCtrl_onCreateDBEvtTable(void* self, uint32_t* count, void** items) {
    *count = 1;
    *items = const_cast<char*>(REQ_H2_DB_CHANGE_EVENT_ITEMS);
    return 0;
}

// (ConfigFuncItem**, unsigned int*, unsigned int*)
__attribute__((visibility("default"))) int32_t ReqCtrl_onCreateConfigFuncTable(void* self, void** items, uint32_t* n1,
                                                                             uint32_t* n2)
    __asm__("_ZN9excalibur7ReqCtrl23onCreateConfigFuncTableEPPNS_8CompBase14ConfigFuncItemEPjS5_");
int32_t ReqCtrl_onCreateConfigFuncTable(void* self, void** items, uint32_t* n1, uint32_t* n2) {
    *items = const_cast<char*>(REQ_H2_CONFIG_FUNC_ITEMS);
    *n1 = 2;
    *n2 = 9;
    return 0;
}

// (PortFuncItem**, unsigned int*, unsigned int*)
__attribute__((visibility("default"))) int32_t ReqCtrl_onCreatePortFuncTable(void* self, void** items, uint32_t* n1,
                                                                            uint32_t* n2)
    __asm__("_ZN9excalibur7ReqCtrl21onCreatePortFuncTableEPPNS_8CompBase12PortFuncItemEPjS5_");
int32_t ReqCtrl_onCreatePortFuncTable(void* self, void** items, uint32_t* n1, uint32_t* n2) {
    *items = const_cast<char*>(REQ_H2_PORT_FUNC_ITEMS);
    *n1 = 0x3c;
    *n2 = 4;
    return 0;
}

// (unsigned int*, unsigned int**, unsigned int*, BindPortItem**)
__attribute__((visibility("default"))) int32_t ReqCtrl_onCreateBindPortTable(void* self, uint32_t* n1, uint32_t** cnt,
                                                                            uint32_t* n3, void** items)
    __asm__("_ZN9excalibur7ReqCtrl21onCreateBindPortTableEPjPS1_S1_PPNS_8CtrlBase12BindPortItemE");
int32_t ReqCtrl_onCreateBindPortTable(void* self, uint32_t* n1, uint32_t** cnt, uint32_t* n3, void** items) {
    *n1 = 9;
    *cnt = reinterpret_cast<uint32_t*>(const_cast<char*>(REQ_H2_NUM_OF_BIND_PORT_ITEM_INFO));
    *n3 = 9;
    *items = const_cast<char*>(REQ_H2_BIND_PORT_ITEMS);
    return 0;
}

// (MsgConvItemInfo**, MsgConvItem**, FsmEventItem**, unsigned int*, unsigned int*, unsigned int*)
__attribute__((visibility("default"))) int32_t ReqCtrl_onCreateMsgFuncTable(void* self, void** info, void** msgs,
                                                                           void** fsm, uint32_t* n1, uint32_t* n2,
                                                                           uint32_t* n3)
    __asm__("_ZN9excalibur7ReqCtrl20onCreateMsgFuncTableEPPNS_8CtrlBase15MsgConvItemInfoEPPNS1_16MsgConvStateItem11MsgConvItemEPPNS1_12FsmStateItem12FsmEventItemEPjSD_SD_");
int32_t ReqCtrl_onCreateMsgFuncTable(void* self, void** info, void** msgs, void** fsm, uint32_t* n1, uint32_t* n2,
                                     uint32_t* n3) {
    *info = const_cast<char*>(REQ_H2_MSG_CONV_ITEM_INFO);
    *msgs = const_cast<char*>(REQ_H2_MSG_CONV_ITEMS);
    *fsm = const_cast<char*>(REQ_H2_FSM_EVENT_ITEMS);
    *n1 = 13;
    *n2 = 4;
    *n3 = 4;
    return 0;
}

}  // extern "C"
