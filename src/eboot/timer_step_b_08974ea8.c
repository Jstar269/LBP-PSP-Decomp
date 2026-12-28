/* LBPMATCH module=EBOOT.BIN start=0x08974ea8 end=0x08974f0c symbol=FUN_08974ea8 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/step_timer.h"

void FUN_08974ea8(struct Panel *p, float dt)
{
    struct Timer *t = &p->timer;
    if (t->active) {
        t->progress += t->duration == 0.0f ? 2.0f : dt / t->duration;
        if (t->progress >= 1.0f) {
            t->progress = 1.0f;
            t->active = 0;
        }
    }
}
