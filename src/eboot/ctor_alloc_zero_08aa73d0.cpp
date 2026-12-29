/* LBPMATCH module=EBOOT.BIN start=0x08aa73d0 end=0x08aa744c symbol=FUN_08aa73d0 lang=c++ */
/* Clone of src/eboot/ctor_alloc_zero_08aa6ebc.cpp (lbpclone.py tag c29a): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp11d, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"

extern "C" void *DAT_08bcb0f8[];
extern "C" void *DAT_08bcb144[];
extern "C" void FUN_08aa7374(Grid_08aa6e60 *, int, int, int);

extern "C" void FUN_08aa73d0(Grid_08aa6e60 *self, int width, int height)
{
  int count = width * height;
  FUN_08aa7374(self, width, height, width);
  self->primary.vtable = DAT_08bcb0f8;
  self->secondary.vtable = DAT_08bcb144;
  self->secondary.cells = new Cell_08aa6ebc[count];
}
// `new Cell_08aa6ebc[count]` with a constructor that clears the cell: GCC 4.0's array construction loop counts from 0 to count + 1. operator new[] is 0x08a9e824 (_Znaj).
