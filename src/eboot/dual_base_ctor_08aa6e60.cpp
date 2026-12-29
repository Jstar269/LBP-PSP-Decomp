/* LBPMATCH module=EBOOT.BIN start=0x08aa6e60 end=0x08aa6ebc symbol=FUN_08aa6e60 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"
extern void *DAT_08bab530[];
extern void *DAT_08bcb37c[];
extern void *DAT_08bcb330[];
extern const int DAT_08bcb430;
extern "C" void FUN_08aa6c00(GridSecondary_08aa6e60 *, int, int, int, int);

extern "C" void FUN_08aa6e60(Grid_08aa6e60 *self, int width, int height, int stride)
{
    self->primary.vtable = DAT_08bab530;
    self->primary.width = width;
    self->primary.height = height;
    FUN_08aa6c00(&self->secondary, width, height, stride, DAT_08bcb430);
    self->primary.vtable = DAT_08bcb330;
    self->secondary.vtable = DAT_08bcb37c;
}
