/* LBPMATCH module=EBOOT.BIN start=0x0896dddc end=0x0896df60 symbol=FUN_0896dddc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/widget_0896d63c.h"

extern "C" void FUN_0896dddc(Widget_0896d63c *self)
{
    self->unk_48 = 0;
    for (int i = 0; i < 2; i++)
        FUN_0896c85c(&self->groups[i].items);
    if (!(self->flags & 0x800)) {
        self->placeOn(0, 1);
        self->placeOn(1, 1);
        self->placeOn(0, 0);
        self->placeOn(1, 0);
        FUN_0896d7b8(self);
    }
}
