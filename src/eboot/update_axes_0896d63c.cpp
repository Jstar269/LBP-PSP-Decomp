/* LBPMATCH module=EBOOT.BIN start=0x0896d63c end=0x0896d7b8 symbol=FUN_0896d63c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/widget_0896d63c.h"

static inline bool dependsOnChange(unsigned mode)
{
    switch (mode) {
    case 1:
    case 2:
    case 4:
    case 6:
        return true;
    default:
        return false;
    }
}

extern "C" void FUN_0896d63c(Widget_0896d63c *self, unsigned changes)
{
    if (!(self->flags & 0x800) && (changes & 0x20)) {
        for (int i = 0; i < 2; i++)
            if (dependsOnChange(self->groups[i].mode[0]))
                self->placeOn(0, i);
        for (int i = 0; i < 2; i++)
            if (dependsOnChange(self->groups[i].mode[1]))
                self->placeOn(1, i);
    }
    self->unk_5c[0] = self->unk_0c[0];
    self->unk_5c[1] = self->unk_0c[1];
}
