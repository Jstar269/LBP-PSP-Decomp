/* LBPMATCH module=EBOOT.BIN start=0x088cf2e0 end=0x088cf348 symbol=FUN_088cf2e0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp14a, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"

extern int FUN_088e76b4(struct Screen_088ebf44 *, void (*)(void));
extern void FUN_088f73dc(struct Page_088f7950 *);
extern void FUN_088e5e7c(struct Dat08beed8c *, const unsigned short *, int);

void FUN_088cf2e0(void)
{
    if (!FUN_088e76b4(DAT_08beee0c, FUN_088cf2e0)) {
        FUN_088f73dc(FUN_088d7f9c());
        FUN_088e5e7c(DAT_08beed8c, DAT_08beee0c->text, 1);
    }
}
