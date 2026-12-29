/* LBPMATCH module=EBOOT.BIN start=0x088d0d50 end=0x088d0e0c symbol=FUN_088d0d50 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" void *DAT_08bf03b8;
extern "C" void FUN_089702b4(void *, int);
extern "C" void FUN_088f71f0(Page_088f7950 *, unsigned char);
extern "C" void FUN_088f72d8(Page_088f7950 *, unsigned char, unsigned int);

extern "C" void FUN_088d0d50(void)
{
    Page_088f7950 *u = FUN_088d7f9c();
    FUN_089702b4(DAT_08bf03b8, 1);
    FUN_088f71f0(u, 0);
    if (FUN_088dc4b4(DAT_08beed14)->kind != 1 || DAT_08beed14->stored.count != 0) {
        Dat08beed8c *n = DAT_08beed8c;
        if (FUN_088dc4b4(DAT_08beed14)->kind != 2 || n->search.page < 2) {
            FUN_088f72d8(u, 1, u->target->selected);
        }
    }
}
