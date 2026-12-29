/* LBPMATCH module=EBOOT.BIN start=0x088cf1a0 end=0x088cf1d0 symbol=FUN_088cf1a0 lang=c99 */
/* Clone of src/eboot/call_chain_088ceb04.c (lbpclone.py tag c17): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp9c, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
extern void FUN_088f73dc(struct Page_088f7950 *);
extern void FUN_088e431c(struct Dat08beed8c *, int);

void FUN_088cf1a0(void)
{
    FUN_088f73dc(FUN_088d7f9c());
    FUN_088e431c(DAT_08beed8c, 1);
}
