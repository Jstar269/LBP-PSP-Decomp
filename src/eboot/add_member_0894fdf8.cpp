/* LBPMATCH module=EBOOT.BIN start=0x0894fdf8 end=0x0894feb0 symbol=FUN_0894fdf8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/member_ids_0894fdf8.h"

extern "C" void FUN_0894fdf8(MemberIds_0894fdf8 *self, EventQueue_0894fdf8 *queue, int member)
{
    if (member) {
        int id = FUN_0894b27c(queue);
        self->ids.push_back(id);
        FUN_0894b128(queue, member, 1, 4, 1);
    } else {
        int none = 0;
        FUN_0894b568(queue, &none, 4, 1);
    }
}
