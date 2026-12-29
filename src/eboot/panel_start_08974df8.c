/* LBPMATCH module=EBOOT.BIN start=0x08974df8 end=0x08974e5c symbol=FUN_08974df8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the timer's stores stand between the four differences, and each difference goes through a local; names and types await human review. */
#include "lbp/step_timer.h"
void FUN_08974df8(struct Panel *p)
{
    struct Timer *timer = &p->timer;
    const struct PanelPlace *to = p->to, *from = p->from;
    timer->duration = p->seconds;
    int dx = to->x - from->x;
    p->dx = dx;
    timer->progress = 0;
    int dy = to->y - from->y;
    p->dy = dy;
    timer->active = 1;
    int dwidth = to->width - from->width;
    p->dwidth = dwidth;
    int dheight = to->height - from->height;
    p->dheight = dheight;
}
