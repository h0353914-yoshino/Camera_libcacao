// ReqCtrl 表格初始化（onCreate*Table）：寫出元素數量與表格位址，固定回傳 0。
// 第十輪：由 C 函式（self 參數）改為 ReqCtrl 成員函式，mangled 名稱與原 SYM 相同。
#include "req_h2_common.h"
#include "req_ctrl_layout.h"
using excalibur::rcf;

// (unsigned int*, CompItem**)：*count = 13，*items = COMP_ITEMS
__attribute__((visibility("default"))) int32_t excalibur::ReqCtrl::onCreateCompTable(uint32_t* count, CompItem** items) {
    *count = 13;
    *items = reinterpret_cast<CompItem*>(const_cast<char*>(REQ_H2_COMP_ITEMS));
    return 0;
}

// (unsigned int*, unsigned int**)：*count = 1，*items = DB_CHANGE_EVENT_ITEMS（指標表）
__attribute__((visibility("default"))) int32_t excalibur::ReqCtrl::onCreateDBEvtTable(uint32_t* count, uint32_t** items) {
    *count = 1;
    *items = reinterpret_cast<uint32_t*>(const_cast<char*>(REQ_H2_DB_CHANGE_EVENT_ITEMS));
    return 0;
}

// (ConfigFuncItem**, unsigned int*, unsigned int*)
__attribute__((visibility("default"))) int32_t excalibur::ReqCtrl::onCreateConfigFuncTable(CompBase::ConfigFuncItem** items,
                                                                                           uint32_t* n1, uint32_t* n2) {
    *items = reinterpret_cast<CompBase::ConfigFuncItem*>(const_cast<char*>(REQ_H2_CONFIG_FUNC_ITEMS));
    *n1 = 2;
    *n2 = 9;
    return 0;
}

// (PortFuncItem**, unsigned int*, unsigned int*)
__attribute__((visibility("default"))) int32_t excalibur::ReqCtrl::onCreatePortFuncTable(CompBase::PortFuncItem** items,
                                                                                         uint32_t* n1, uint32_t* n2) {
    *items = reinterpret_cast<CompBase::PortFuncItem*>(const_cast<char*>(REQ_H2_PORT_FUNC_ITEMS));
    *n1 = 0x3c;
    *n2 = 4;
    return 0;
}

// (unsigned int*, unsigned int**, unsigned int*, BindPortItem**)
__attribute__((visibility("default"))) int32_t excalibur::ReqCtrl::onCreateBindPortTable(uint32_t* n1, uint32_t** cnt,
                                                                                         uint32_t* n3, BindPortItem** items) {
    *n1 = 9;
    *cnt = reinterpret_cast<uint32_t*>(const_cast<char*>(REQ_H2_NUM_OF_BIND_PORT_ITEM_INFO));
    *n3 = 9;
    *items = reinterpret_cast<BindPortItem*>(const_cast<char*>(REQ_H2_BIND_PORT_ITEMS));
    return 0;
}

// (MsgConvItemInfo**, MsgConvItem**, FsmEventItem**, unsigned int*, unsigned int*, unsigned int*)
__attribute__((visibility("default"))) int32_t excalibur::ReqCtrl::onCreateMsgFuncTable(
    MsgConvItemInfo** info, MsgConvStateItem::MsgConvItem** msgs, FsmStateItem::FsmEventItem** fsm, uint32_t* n1,
    uint32_t* n2, uint32_t* n3) {
    *info = reinterpret_cast<MsgConvItemInfo*>(const_cast<char*>(REQ_H2_MSG_CONV_ITEM_INFO));
    *msgs = reinterpret_cast<MsgConvStateItem::MsgConvItem*>(const_cast<char*>(REQ_H2_MSG_CONV_ITEMS));
    *fsm = reinterpret_cast<FsmStateItem::FsmEventItem*>(const_cast<char*>(REQ_H2_FSM_EVENT_ITEMS));
    *n1 = 13;
    *n2 = 4;
    *n3 = 4;
    return 0;
}
