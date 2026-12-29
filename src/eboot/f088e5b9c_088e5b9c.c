/* LBPMATCH module=EBOOT.BIN start=0x088e5b9c end=0x088e5bf4 symbol=FUN_088e5b9c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp14b, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
extern int FUN_088e1a80(struct Dat08beed8c *);
extern int FUN_088e7abc(struct Screen_088ebf44 *, void (*)(void));
extern void FUN_088e5af0(struct Dat08beed8c *);

void FUN_088e5b9c(void)
{
    if (FUN_088e1a80(DAT_08beed8c)) {
        if (!FUN_088e7abc(DAT_08beee0c, FUN_088e5b9c))
            FUN_088e5af0(DAT_08beed8c);
    }
}
