/* LBPMATCH module=EBOOT.BIN start=0x088fb344 end=0x088fb3e8 symbol=FUN_088fb344 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/value_mode_088fd00c.h"

struct Shown_088fb344 {
    char unk_00[60];
    CountedValue *value;
    char unk_40[49];
    unsigned char dirty;
    float level;
    char unk_78[12];
    CountedValue *shown;
};

static inline int atLeastZero(int index) { return index > 0 ? index : 0; }

/* Shows the value of the session's current level and turns its amount round. */
extern "C" void FUN_088fb344(Shown_088fb344 *self)
{
    GameWorld *world;
    CountedValue *value;
    float level;
    int index;
    FUN_08a50fbc();
    world = DAT_08bf7304;
    level = world->selector.level;
    value = self->value;
    self->shown = value;
    index = (int)level;
    value->value = world->values.values[atLeastZero(index)];
    value->ops->set(value, 1.0f - value->ops->get(value));
    self->level = level;
    self->dirty = 1;
}
// NEAR 10 words. Registers only: retail has the session in v1 and the vtable in v0.
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 10 words differed in the lane
