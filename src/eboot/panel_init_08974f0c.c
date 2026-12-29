/* LBPMATCH module=EBOOT.BIN start=0x08974f0c end=0x08974f58 symbol=FUN_08974f0c lang=c99 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/step_timer.h"
extern char DAT_08bbd310[];
static inline void resetTimer(struct Timer *timer)
{
    timer->progress = 1.0f;
    timer->active = 0;
    timer->duration = 1.0f;
}
void FUN_08974f0c(struct Panel *p)
{
    p->unk_04 = 1;
    p->vtable = DAT_08bbd310;
    p->to = 0;
    p->from = 0;
    p->seconds = 0;
    resetTimer(&p->timer);
    p->dx = 0;
    p->dy = 0;
    p->dwidth = 0;
    p->dheight = 0;
}
