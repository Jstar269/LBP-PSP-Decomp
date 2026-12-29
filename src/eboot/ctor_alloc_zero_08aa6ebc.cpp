/* LBPMATCH module=EBOOT.BIN start=0x08aa6ebc end=0x08aa6f38 symbol=FUN_08aa6ebc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp11d, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"

extern "C" void *DAT_08bcb2c8[];
extern "C" void *DAT_08bcb314[];
extern "C" void FUN_08aa6e60(Grid_08aa6e60 *, int, int, int);

extern "C" void FUN_08aa6ebc(Grid_08aa6e60 *self, int width, int height)
{
  int count = width * height;
  FUN_08aa6e60(self, width, height, width);
  self->primary.vtable = DAT_08bcb2c8;
  self->secondary.vtable = DAT_08bcb314;
  self->secondary.cells = new Cell_08aa6ebc[count];
}
// `new Cell_08aa6ebc[count]` with a constructor that clears the cell: GCC 4.0's array construction loop counts from 0 to count + 1. operator new[] is 0x08a9e824 (_Znaj).
