/* LBPMATCH module=EBOOT.BIN start=0x088e1a80 end=0x088e1b10 symbol=FUN_088e1a80 lang=c99  */
/* Reconstruction by an AI agent from the disassembly (lane lbp6c, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
static inline int current_mode(void) { return FUN_088dc4b4(DAT_08beed14)->kind; }
static inline int both_one(struct SelectionManager *m) { return m->mode == 1 && FUN_088dc4b4(m)->kind == 1; }

int FUN_088e1a80(void)
{
  return FUN_088d7f9c()->target->from != 0xffff
      && (current_mode() == 2 || (current_mode() == 1 && !both_one(DAT_08beed14)));
}
// One boolean expression, with "both words are 1" as an inline test: each exit sets the result itself and all share one epilogue.
