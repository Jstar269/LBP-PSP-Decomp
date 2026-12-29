/* LBPMATCH module=EBOOT.BIN start=0x089956e0 end=0x08995778 symbol=FUN_089956e0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/counted_object_08978658.h"
struct State : CountedObject_08978658 { int kind; };
struct Self { char pad[28]; CountedPtr<State> r; };
extern "C" void FUN_08995520(Self *s, int a);
extern "C" void FUN_089742dc(float dt, Self *s);
extern "C" void FUN_089956e0(Self *self, float dt)
{
  int kind = self->r.p->kind;
  if (kind != 2) {
    int z = kind == 0;
    self->r.reset();
    FUN_08995520(self, z);
  }
  FUN_089742dc(dt, self);
}
// The smart pointer's reset() is a member function: it loads the pointer through `this`, so GCC does not see that kind was read through it, keeps the null test and puts the clear into its delay slot.
