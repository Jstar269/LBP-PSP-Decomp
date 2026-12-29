/* LBPMATCH module=EBOOT.BIN start=0x08aa6c00 end=0x08aa6c34 symbol=FUN_08aa6c00 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, OpenCode, big-pickle, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/four_values_08aa6c00.h"

extern "C" void *DAT_08bcb398[];

extern "C" void FUN_08aa6c00(FourValues_08aa6c00 *self, int a, int b, int c, void *d)
{
    FourValues_08aa6c00::Inner *inner = &self->inner;
    self->unk_04 = a;
    self->unk_08 = b;
    self->unk_0c = c;
    self->unk_10 = d;
    self->vt = DAT_08bcb398;
    inner->set(a, b, c);
}
