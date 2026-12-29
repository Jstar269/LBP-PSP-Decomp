/* LBPMATCH module=EBOOT.BIN start=0x088cef84 end=0x088cf014 symbol=FUN_088cef84 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */


#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern int FUN_088e6aa4(struct Screen_088ebf44 *, void *);
extern int FUN_088e68a0(struct Screen_088ebf44 *, int, int);
extern int FUN_088dd588(void *, void *, int);

int FUN_088cef84(void)
{
    int r = FUN_088e6aa4(DAT_08beee0c, (void *)FUN_088cef84);
    if (r != 0) {
        return r;
    }
    if (DAT_08beee0c->unk_d0_24) {
        return FUN_088e68a0(DAT_08beee0c, 1, 0x3d);
    }
    FUN_088e68a0(DAT_08beee0c, 1, 0x3b);
    return FUN_088dd588(DAT_08beed14, DAT_08beee0c->unk_dc, 0);
}
