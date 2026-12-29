/* LBPMATCH module=EBOOT.BIN start=0x088dc4b4 end=0x088dc4fc symbol=FUN_088dc4b4 lang=c99 cc=gcc402t-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g5); exact match verified; names and types await human review.; readability pass (lane rd4b, Claude Sonnet) */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

/* The record of the page shown. */
struct Entry_088d7e8c *FUN_088dc4b4(struct SelectionManager *self)
{
  struct Page_088f7950 *page;

  page = 0;
  if ((DAT_08beee0c != 0) && (DAT_08beee0c->pages.begin != DAT_08beee0c->pages.end)) {
    page = DAT_08beee0c->pages.end[-1];
  }
  return self->entries + page->target->record;
}
