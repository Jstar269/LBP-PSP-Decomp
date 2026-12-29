/* LBPMATCH module=EBOOT.BIN start=0x088cf36c end=0x088cf3d4 symbol=FUN_088cf36c lang=c99 */
/* Clone of src/eboot/callback_088cf2e0.c (lbpclone.py tag c21): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp14a, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"

extern int FUN_088e76b4(struct Screen_088ebf44 *, void (*)(void));
extern void FUN_088f73dc(struct Page_088f7950 *);
extern void FUN_088e3aec(struct Dat08beed8c *, const unsigned short *, int);

void FUN_088cf36c(void)
{
    if (!FUN_088e76b4(DAT_08beee0c, FUN_088cf36c)) {
        FUN_088f73dc(FUN_088d7f9c());
        FUN_088e3aec(DAT_08beed8c, DAT_08beee0c->text, 1);
    }
}
