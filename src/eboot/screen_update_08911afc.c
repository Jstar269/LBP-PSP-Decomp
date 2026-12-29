/* LBPMATCH module=EBOOT.BIN start=0x08911afc end=0x08911ba0 symbol=FUN_08911afc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); form worked out from the notes of its near miss; exact match verified; names and types await human review. */


#include "lbp/dat_08be8480.h"
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"
struct Screen {
  char pad[0x18];
  int state;                /* +0x18 */
  int handle;               /* +0x1c */
};

extern void FUN_0891076c(struct Screen *);
extern int FUN_08ac980c(int);
extern void FUN_08ac97c0(int);
extern void FUN_08910574(struct State_08910574 *, int);

void FUN_08911afc(struct Screen *self)
{
  struct Dat08bf7304 *globals;

  FUN_0891076c(self);
  if (FUN_08ac980c(self->handle) != 0)
    FUN_08ac97c0(self->handle);
  FUN_08a50fbc();
  globals = DAT_08bf7304;
  if (DAT_08be8480 != 0 && DAT_08be8480->unk_04 != 0) {
    if (self->state == 4) {
      if (globals->unk_6b1 != 0)
        FUN_08910574(&globals->animator.machine, 5);
      else
        FUN_08910574(&globals->animator.machine, 1);
    }
  } else if (self->state != 6) {
    FUN_08910574(&globals->animator.machine, 1);
  }
}
// The call is written out in each arm (three times) and GCC merges the tails: then the enabled path falls into the one call that is left, and the test for state 6 is laid out
// behind it and jumps back. With one call after a mode variable the blocks come in source order.
