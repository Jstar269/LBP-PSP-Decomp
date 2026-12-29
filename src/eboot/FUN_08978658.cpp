/* LBPMATCH module=EBOOT.BIN start=0x08978658 end=0x089786f4 symbol=FUN_08978658 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */

#include "lbp/counted_object_08978658.h"
typedef CountedPtr<CountedObject_08978658> Handle;
struct Res { char pad[52]; int f52; };
struct Self {
  char pad0[20];
  int f20;
  char pad1[8];
  int f32;
  char pad2[8];
  Handle handle;            /* +0x2c */
};
extern "C" Res *FUN_0896be94(int a, int b, const Handle &handle);
extern "C" void FUN_089757c0(int);

extern "C" void FUN_08978658(Self *self)
{
  Res *r = FUN_0896be94(self->f20, self->f32, Handle(self->handle));
  if (r)
    FUN_089757c0(r->f52);
}
// The third argument is a temporary counted handle made in the call; the first two members have the type of the count (int), so their loads must come before ++count
// and before the store of the temporary.
