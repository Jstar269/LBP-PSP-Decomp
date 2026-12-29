/* LBPMATCH module=EBOOT.BIN start=0x08aa723c end=0x08aa7298 symbol=FUN_08aa723c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dual_base_ctor_08aa6e60.cpp (lbpclone.py tag a1224d): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"
extern void *DAT_08bab530[];
extern void *DAT_08bcb214[];
extern void *DAT_08bcb1c8[];
extern const int DAT_08bcb434;
extern "C" void FUN_08aa6ca8(GridSecondary_08aa6e60 *, int, int, int, int);

extern "C" void FUN_08aa723c(Grid_08aa6e60 *self, int width, int height, int stride)
{
    self->primary.vtable = DAT_08bab530;
    self->primary.width = width;
    self->primary.height = height;
    FUN_08aa6ca8(&self->secondary, width, height, stride, DAT_08bcb434);
    self->primary.vtable = DAT_08bcb1c8;
    self->secondary.vtable = DAT_08bcb214;
}
