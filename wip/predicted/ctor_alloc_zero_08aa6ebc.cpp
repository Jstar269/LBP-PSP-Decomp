/* LBPMATCH module=EBOOT.BIN start=0x08aa6ebc end=0x08aa6f38 symbol=FUN_08aa6ebc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp11d, Claude Sonnet 5.5), in the form that fits the notes of wip/ctor_alloc_zero_08aa6ebc.c; not compared with the retail code yet; names and types await human review. */
extern "C" char DAT_08bcb2c8[];
extern "C" char DAT_08bcb314[];
struct Cell { short v; Cell() : v(0) {} };
struct Obj { void *vt; int w, h; void *vt2; int pad[4]; Cell *data; };
extern "C" void FUN_08aa6e60(Obj *, int, int, int);
extern "C" void FUN_08aa6ebc(Obj *self, int w, int h);
void FUN_08aa6ebc(Obj *self, int w, int h)
{
  int n = w * h;
  FUN_08aa6e60(self, w, h, w);
  self->vt = DAT_08bcb2c8;
  self->vt2 = DAT_08bcb314;
  self->data = new Cell[n];
}
// `new Cell[n]` with a constructor that clears the cell: GCC 4.0's array construction loop counts from 0 to n + 1. operator new[] is 0x08a9e824 (_Znaj).
