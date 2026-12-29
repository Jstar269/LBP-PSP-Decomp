/* LBPMATCH module=EBOOT.BIN start=0x088dfd1c end=0x088dfd54 symbol=FUN_088dfd1c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
extern char DAT_08bb4698[];
extern void FUN_088f67c4(struct Page_088f7950 *self, int slot, struct PageTarget_088f7950 *target, int kind);
void FUN_088dfd1c(struct Page_088dfd1c *self, int slot, struct PageTarget_088f7950 *target)
{
    FUN_088f67c4(&self->page, slot, target, 6);
    self->page.vtable = DAT_08bb4698;
    self->entered = 0;
}
