/* LBPMATCH module=EBOOT.BIN start=0x08aa7d7c end=0x08aa7dd8 symbol=FUN_08aa7d7c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dual_base_ctor_08aa6e60.cpp (lbpclone.py tag a1224d): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"
extern void *DAT_08bab530[];
extern void *DAT_08bcb044[];
extern void *DAT_08bcaff8[];
extern const int DAT_08bcb43c;
extern "C" void FUN_08aa6d50(GridSecondary_08aa6e60 *, int, int, int, int);

extern "C" void FUN_08aa7d7c(Grid_08aa6e60 *self, int width, int height, int stride)
{
    self->primary.vtable = DAT_08bab530;
    self->primary.width = width;
    self->primary.height = height;
    FUN_08aa6d50(&self->secondary, width, height, stride, DAT_08bcb43c);
    self->primary.vtable = DAT_08bcaff8;
    self->secondary.vtable = DAT_08bcb044;
}
