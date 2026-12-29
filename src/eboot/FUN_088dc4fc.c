/* LBPMATCH module=EBOOT.BIN start=0x088dc4fc end=0x088dc578 symbol=FUN_088dc4fc lang=c99 cc=gcc402x-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g6); exact match verified; names and types await human review.; readability pass (lane rd3b, Claude Sonnet) */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
#include "lbp/global_08a50fbc.h"

extern int FUN_08a52b38(struct Global_08a50fbc *, int);

void FUN_088dc4fc(struct SelectionManager *self)
{
  struct Page_088f7950 *top;
  struct Global_08a50fbc *world;

  top = 0;
  if (DAT_08beee0c != 0 && DAT_08beee0c->pages.begin != DAT_08beee0c->pages.end) {
    top = DAT_08beee0c->pages.end[-1];
  }
  world = FUN_08a50fbc();
  FUN_08a52b38(world, self->entries[top->target->record].unk_08[0]);
}
