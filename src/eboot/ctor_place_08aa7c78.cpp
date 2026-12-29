/* LBPMATCH module=EBOOT.BIN start=0x08aa7c78 end=0x08aa7cd0 symbol=FUN_08aa7c78 lang=c++ */
/* Clone of src/eboot/ctor_place_08aa716c.cpp (lbpclone.py tag c18): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp11c, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }
extern "C" void *DAT_08bcb144[];
extern "C" void *DAT_08bcb0f8[];
extern "C" void FUN_08aa7afc(Grid_08aa6e60 *, int, int, int, Cell_08aa6ebc *);

struct PlacedGrid_08aa7c78 : Grid_08aa6e60 {
  PlacedGrid_08aa7c78(int width, int height, int stride, Cell_08aa6ebc *data)
  {
    FUN_08aa7afc(this, width, height, stride, data);
    primary.vtable = DAT_08bcb0f8;
    secondary.vtable = DAT_08bcb144;
  }
};

/* The callers pass a cell that is not used. */
extern "C" void FUN_08aa7c78(Grid_08aa6e60 *self, Cell_08aa6ebc)
{
  const GridSecondary_08aa6e60 &old = self->secondary;
  int width = old.width, height = old.height, stride = old.stride;
  Cell_08aa6ebc *data = old.cells;
  new (self) PlacedGrid_08aa7c78(width, height, stride, data);
}
