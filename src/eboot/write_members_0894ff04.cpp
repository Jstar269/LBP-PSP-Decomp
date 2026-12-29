/* LBPMATCH module=EBOOT.BIN start=0x0894ff04 end=0x0894ff68 symbol=FUN_0894ff04 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/member_ids_0894fdf8.h"

extern "C" void FUN_0894ff04(MemberIds_0894fdf8 *self, EventQueue_0894fdf8 *queue)
{
    ListLink *end = &self->ids.head;
    ListLink *first = end->next;
    if (first == end)
        return;
    for (ListLink *it = first; it != end; it = it->next)
        FUN_0894b128(queue, static_cast<Node_088adcb8<int> *>(it)->value, 1, 4, 1);
}
