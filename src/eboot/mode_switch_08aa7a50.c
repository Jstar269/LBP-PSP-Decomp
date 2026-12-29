/* LBPMATCH module=EBOOT.BIN start=0x08aa7a50 end=0x08aa7afc symbol=FUN_08aa7a50 lang=c99 */
/* Clone of src/eboot/mode_switch_08aa7bcc.c (lbpclone.py tag c29a): addresses substituted; exact match verified; MATCH-PENDING matching idiom: equal switch arms written twice; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp8c, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/grid_08aa6e60.h"

extern void FUN_08aa50f4(struct Grid_08aa6e60 *, struct Cell_08aa6ebc);
extern void FUN_08aa7a28(struct Grid_08aa6e60 *, struct Cell_08aa6ebc);
extern void FUN_08aa4e68(struct Grid_08aa6e60 *, struct Cell_08aa6ebc);
extern void FUN_08aa78b4(struct Grid_08aa6e60 *, struct Cell_08aa6ebc);

static inline struct Cell_08aa6ebc zero(void)
{
  struct Cell_08aa6ebc cell;
  cell.v = 0;
  return cell;
}

void FUN_08aa7a50(struct Grid_08aa6e60 *self, unsigned mode)
{
  if (mode == (self->secondary.flags & 0x38))
    return;
  switch (mode) {
  case 8:
    FUN_08aa50f4(self, zero());
    FUN_08aa7a28(self, zero());
    break;
  case 0x18:
    FUN_08aa50f4(self, zero());
    FUN_08aa7a28(self, zero());
    break;
  case 0x10:
    FUN_08aa4e68(self, zero());
    FUN_08aa78b4(self, zero());
    break;
  case 0x20:
    FUN_08aa4e68(self, zero());
    FUN_08aa78b4(self, zero());
    break;
  }
}
// Each case has its own calls: with joined labels the function is two words longer. The second argument is a struct of one short passed by value: a 16-bit zero is `li a1,0`, not `move a1,zero`.
