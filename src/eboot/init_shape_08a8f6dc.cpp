/* LBPMATCH module=EBOOT.BIN start=0x08a8f6dc end=0x08a8f720 symbol=FUN_08a8f6dc lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/shape_08a8f6dc.h"
extern "C" void FUN_08a99bd4(Shape_08a8f6dc *, int, int, int);

extern "C" void FUN_08a8f6dc(Shape_08a8f6dc *self, int a, int b, int c)
{
    FUN_08a99bd4(self, a, b, c);
    self->vtable = DAT_08bc9b60;
    self->unk_24c = 0;
    self->unk_250 = 0.4f;
    self->unk_254 = 0.4f;
}
