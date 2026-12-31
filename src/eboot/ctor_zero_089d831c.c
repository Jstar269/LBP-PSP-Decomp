/* LBPMATCH module=EBOOT.BIN start=0x089d831c end=0x089d8354 symbol=FUN_089d831c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_widget_089d831c.h"
extern char DAT_08bc17a0[];
extern void FUN_089e14c0(struct MessageWidget *);
void FUN_089d831c(struct MessageWidget *self)
{
    FUN_089e14c0(self);
    self->vt = DAT_08bc17a0;
    self->msg_30 = 0;
    self->msg_34 = 0;
}
