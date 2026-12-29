/* LBPMATCH module=EBOOT.BIN start=0x088f7414 end=0x088f7454 symbol=FUN_088f7414 lang=c99 cc=gcc402t-Os */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g5); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"

extern unsigned char DAT_08beee5c;
extern void FUN_088f71f0(struct Page_088f7950 *page, unsigned char flag);

void FUN_088f7414(void)
{
  struct Page_088f7950 *page;

  page = 0;
  if (DAT_08beee5c != 0) {
    DAT_08beee5c = 0;
    if (DAT_08beee0c->pages.begin != DAT_08beee0c->pages.end) {
      page = DAT_08beee0c->pages.end[-1];
    }
    FUN_088f71f0(page, 0);
  }
}
