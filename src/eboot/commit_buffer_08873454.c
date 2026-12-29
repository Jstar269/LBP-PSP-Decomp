/* LBPMATCH module=EBOOT.BIN start=0x08873454 end=0x088734c0 symbol=FUN_08873454 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; MATCH-PENDING matching idiom: volatile state word (keeps store out of delay slot); names and types await human review. */
#include "lbp/buffer_task_0886cb2c.h"

void FUN_08873454(struct BufferTask *self)
{
    if (self->mode != 0) {
        FUN_0886cb2c(self, self->borrowed, self->given_size, 0);
        self->state = 2;
    } else if (self->owned != 0) {
        FUN_0886cb2c(self, self->owned, self->given_size, 1);
        self->state = 2;
        self->owned = 0;
    }
}
