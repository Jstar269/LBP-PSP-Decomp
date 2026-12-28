/* LBPMATCH module=EBOOT.BIN start=0x08937888 end=0x0893799c symbol=FUN_08937888 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/queue_message_0892b0dc.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"

struct ListNode_08937888 {
    ListNode_08937888 *next;
    ListNode_08937888 *prev;
    LockedRef *value;
};

struct Manager_08937888 {
    char pad_00[0xfc];
    int val_fc;
    int unk_100;
    int val_104;
    char pad_108[0x16c];
    int other_274;
    int unk_278;
    ListNode_08937888 queue_27c;
};

struct Ctx_08937888 {
    char pad_00[0x24c];
    int mode_24c;
};

struct ItemRef_08937888 {
    LockedRef *p;

    ItemRef_08937888(LockedRef *q) : p(q) { retainMessage(p); }
    ~ItemRef_08937888() { releaseMessage(p); }
};

extern Manager_08937888 *DAT_08bedb14;
extern "C" {
    void FUN_0893407c(ListNode_08937888 *queue);
    void FUN_089374b4(int *other, ItemRef_08937888 *item);
    void FUN_0893785c(Manager_08937888 *mgr, ItemRef_08937888 *item);
}

extern "C" void FUN_08937888(Ctx_08937888 **ctx_ptr)
{
    Manager_08937888 *mgr = DAT_08bedb14;
    mgr->val_fc = mgr->val_104;
    ListNode_08937888 *queue = &mgr->queue_27c;
    if (queue->next != queue) {
        ItemRef_08937888 item(queue->next->value);
        int mode = (*ctx_ptr)->mode_24c;
        if (mode == 2) {
            FUN_0893407c(queue);
            FUN_089374b4(&mgr->other_274, &item);
        } else if (mode == 1) {
            FUN_0893407c(queue);
            FUN_0893785c(mgr, &item);
        }
    }
}
