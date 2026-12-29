/* LBPMATCH module=EBOOT.BIN start=0x088cfe1c end=0x088cff04 symbol=FUN_088cfe1c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern "C" void FUN_088e68a0(void *, int, int);
extern "C" void FUN_088f73dc(Page_088f7950 *);
extern "C" void FUN_088cfcec(void);
extern "C" void FUN_088cfd90(void);

extern "C" void FUN_088cfe1c(void)
{
    FUN_088e68a0(DAT_08beee0c, 0, 0x2a);
    SelectionItem *it = DAT_08beed14->current();
    if (it != 0) {
        if (static_cast<unsigned>(it->kind) < 2) {
            FUN_088f73dc(FUN_088d7f9c());
            FUN_088e68a0(DAT_08beee0c, 1, 0x2b);
            FUN_088cfcec();
        } else if (it->kind == 2) {
            FUN_088f73dc(FUN_088d7f9c());
            FUN_088e68a0(DAT_08beee0c, 1, 0x2b);
            FUN_088cfd90();
        }
    }
}
