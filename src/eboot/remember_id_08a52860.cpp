/* LBPMATCH module=EBOOT.BIN start=0x08a52860 end=0x08a528e8 symbol=FUN_08a52860 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"
#include "lbp/list_assign_088adcb8.h"

void *operator new(unsigned size);

struct IdList_08a52860 : List_088adcb8<int> {
    IdList_08a52860() { head.next = &head; head.prev = &head; }
};

extern "C" void FUN_08a52860(Global_08a50fbc *world, const int *id)
{
    if (!world->unk_b44)
        world->unk_b44 = new IdList_08a52860;
    world->unk_b44->push_back(*id);
}
