/* LBPMATCH module=EBOOT.BIN start=0x0886cb2c end=0x0886cb3c symbol=FUN_0886cb2c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/buffer_task_0886cb2c.h"

void FUN_0886cb2c(struct BufferTask *self, void *data, unsigned size, unsigned char owns)
{
    self->data = data;
    self->owns_data = owns;
    self->size = size;
    FUN_0886c9e0(self, data, size);
}
