/* LBPMATCH module=EBOOT.BIN start=0x08aa7eb4 end=0x08aa7f10 symbol=FUN_08aa7eb4 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/dual_base_ctor_08aa6e60.cpp (lbpclone.py tag a1224d): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"
extern void *DAT_08bab530[];
extern void *DAT_08bcafdc[];
extern void *DAT_08bcaf90[];
extern const int DAT_08bcb440;
extern "C" void FUN_08aa6cfc(GridSecondary_08aa6e60 *, int, int, int, int);

extern "C" void FUN_08aa7eb4(Grid_08aa6e60 *self, int width, int height, int stride)
{
    self->primary.vtable = DAT_08bab530;
    self->primary.width = width;
    self->primary.height = height;
    FUN_08aa6cfc(&self->secondary, width, height, stride, DAT_08bcb440);
    self->primary.vtable = DAT_08bcaf90;
    self->secondary.vtable = DAT_08bcafdc;
}
