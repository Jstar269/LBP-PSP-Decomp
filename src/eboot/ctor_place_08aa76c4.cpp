/* LBPMATCH module=EBOOT.BIN start=0x08aa76c4 end=0x08aa771c symbol=FUN_08aa76c4 lang=c++ */
/* Clone of src/eboot/ctor_place_08aa716c.cpp (lbpclone.py tag c18): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp11c, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }
extern "C" void *DAT_08bcb2ac[];
extern "C" void *DAT_08bcb260[];
extern "C" void FUN_08aa764c(Grid_08aa6e60 *, int, int, int, Cell_08aa6ebc *);

struct PlacedGrid_08aa76c4 : Grid_08aa6e60 {
  PlacedGrid_08aa76c4(int width, int height, int stride, Cell_08aa6ebc *data)
  {
    FUN_08aa764c(this, width, height, stride, data);
    primary.vtable = DAT_08bcb260;
    secondary.vtable = DAT_08bcb2ac;
  }
};

/* The callers pass a cell that is not used. */
extern "C" void FUN_08aa76c4(Grid_08aa6e60 *self, Cell_08aa6ebc)
{
  const GridSecondary_08aa6e60 &old = self->secondary;
  int width = old.width, height = old.height, stride = old.stride;
  Cell_08aa6ebc *data = old.cells;
  new (self) PlacedGrid_08aa76c4(width, height, stride, data);
}
