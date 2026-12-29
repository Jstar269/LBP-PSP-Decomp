/* LBPMATCH module=EBOOT.BIN start=0x08aa716c end=0x08aa71c4 symbol=FUN_08aa716c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp11c, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }
extern "C" void *DAT_08bcb314[];
extern "C" void *DAT_08bcb2c8[];
extern "C" void FUN_08aa70f4(Grid_08aa6e60 *, int, int, int, Cell_08aa6ebc *);

struct PlacedGrid_08aa716c : Grid_08aa6e60 {
  PlacedGrid_08aa716c(int width, int height, int stride, Cell_08aa6ebc *data)
  {
    FUN_08aa70f4(this, width, height, stride, data);
    primary.vtable = DAT_08bcb2c8;
    secondary.vtable = DAT_08bcb314;
  }
};

extern "C" void FUN_08aa716c(Grid_08aa6e60 *self)
{
  const GridSecondary_08aa6e60 &old = self->secondary;
  int width = old.width, height = old.height, stride = old.stride;
  Cell_08aa6ebc *data = old.cells;
  new (self) PlacedGrid_08aa716c(width, height, stride, data);
}
