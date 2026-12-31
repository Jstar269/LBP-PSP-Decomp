/* LBPMATCH module=EBOOT.BIN start=0x089d3740 end=0x089d377c symbol=FUN_089d3740 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_widget_089d831c.h"

extern char DAT_08bc16f0[];
extern void FUN_089d831c(struct MessageListWidget *);

void FUN_089d3740(struct MessageListWidget *self)
{
    struct ListLink *h;
    FUN_089d831c(self);
    self->base.vt = DAT_08bc16f0;
    h = &self->list;
    h->next = h;
    h->prev = h;
}
