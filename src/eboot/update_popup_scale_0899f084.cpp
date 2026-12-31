/* LBPMATCH module=EBOOT.BIN start=0x0899f084 end=0x0899f2f4 symbol=FUN_0899f084 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/tweens_0899f084.h"

struct Panel_0899f084 {
    char pad_00[0x80];
    ShortTween offset;
    char pad_94[8];
    ScaledItem *items[2];
    FloatTween scale;
};

/* Moves the panel's two tweens on; at the end of the growing one the items lose their scale again. */
extern "C" void FUN_0899f084(Panel_0899f084 *self, float dt)
{
    self->offset.update(dt);
    if (self->scale.update(dt) && self->scale.current() == 1.0f) {
        self->items[0]->clearScale();
        self->items[1]->clearScale();
    } else {
        self->items[0]->setScale(self->scale.current());
        self->items[1]->setScale(self->scale.current());
    }
}
