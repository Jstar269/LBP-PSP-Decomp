/* LBPMATCH module=EBOOT.BIN start=0x088d7f9c end=0x088d7fc4 symbol=FUN_088d7f9c lang=c99 cc=gcc410-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g2); exact match verified; names and types await human review.; readability pass (lane rd4c, Claude Sonnet) */

#include "lbp/screen_08beee0c.h"

/* The last page of the list, or none when there is no screen or the list is empty. */
struct Page_088f7950 *FUN_088d7f9c(void)
{
  struct Page_088f7950 *page;

  page = 0;
  if ((DAT_08beee0c != 0) && (DAT_08beee0c->pages.begin != DAT_08beee0c->pages.end)) {
    page = DAT_08beee0c->pages.end[-1];
  }
  return page;
}
