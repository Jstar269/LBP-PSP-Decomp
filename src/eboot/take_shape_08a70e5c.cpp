/* LBPMATCH module=EBOOT.BIN start=0x08a70e5c end=0x08a70ef4 symbol=FUN_08a70e5c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" void FUN_08a70e5c(Thing *self, ThingDescription *from, unsigned char own)
{
    if (own) {
        self->shape = new ShapeRecord;
        FUN_08a55004(from->shape, self->shape);
    } else
        self->shape = from->shape;
    for (int i = 0; i < 3; ++i)
        self->unk_110[i] = from->unk_54[i];
}
