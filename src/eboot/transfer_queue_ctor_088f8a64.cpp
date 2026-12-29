/* LBPMATCH module=EBOOT.BIN start=0x088f8a64 end=0x088f8aac symbol=_ZN22TransferQueue_088f862cC1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

inline void makeEmpty(ListLink *list)
{
    list->next = list;
    list->prev = list;
}

TransferQueue_088f862c::TransferQueue_088f862c()
{
    makeEmpty(&listed);
    makeEmpty(&pending);
    makeEmpty(&unk_10);
    makeEmpty(&keys);
    work_a = 0;
    work_b = 0;
    packed = 0;
    packed_size = 0;
    waiting = 0;
    unk_34 = false;
}
