/* LBPMATCH module=EBOOT.BIN start=0x08937614 end=0x0893773c symbol=FUN_08937614 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/copy_result_08864b30.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"
struct Link_08937614 { Link_08937614 *next, *prev; LockedRef *value; };
struct Owner_08937614 { char unk_00[364]; Link_08937614 queue; };
extern "C" void FUN_0893407c(Link_08937614 *);
extern "C" void FUN_08937564(Owner_08937614 *, LockedRef **);

extern "C" void FUN_08937614(Owner_08937614 *owner)
{
    Link_08937614 *queue = &owner->queue;
    if (queue->next != queue) {
        LockedRef *value = 0;
        do {
            assignMessage(value, queue->next->value);
            FUN_0893407c(queue);
            FUN_08937564(owner, &value);
        } while (queue->next != queue);
        releaseMessage(value);
    }
}
