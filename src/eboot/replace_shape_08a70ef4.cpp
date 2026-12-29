/* LBPMATCH module=EBOOT.BIN start=0x08a70ef4 end=0x08a70f84 symbol=FUN_08a70ef4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" void FUN_08a70ef4(Thing *self, ThingDescription *from, unsigned char own)
{
    FUN_08a55714(&self->shape);
    if (own && from->shape) {
        self->shape = new ShapeRecord;
        FUN_08a55004(from->shape, self->shape);
    }
    if (from)
        self->unk_170 = from->unk_70;
}
