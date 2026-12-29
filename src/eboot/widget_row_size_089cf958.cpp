/* LBPMATCH module=EBOOT.BIN start=0x089cf958 end=0x089cfa5c symbol=FUN_089cf958 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"

struct Row_089cf958 : BaseWidget {
    BaseWidget *first, *third, *second;
};

extern "C" void FUN_089cf958(Row_089cf958 *self)
{
    int h = 0, w = 0;
    if (BaseWidget *c = self->first) {
        w = c->rect.w;
        h = c->rect.h;
    }
    if (BaseWidget *c = self->second) {
        w += c->rect.w;
        h = larger(h, c->rect.h);
    }
    if (BaseWidget *c = self->third) {
        w += c->rect.w;
        h = larger(h, c->rect.h);
    }
    self->setSize(w, h);
}
