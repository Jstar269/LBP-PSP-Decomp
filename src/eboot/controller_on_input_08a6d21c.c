/* LBPMATCH module=EBOOT.BIN start=0x08a6d21c end=0x08a6d2c0 symbol=FUN_08a6d21c lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/controller_layout.h"
struct ControlState_08a6d21c {
    char unk_00[15];
    unsigned char active;
};
extern struct ControlState_08a6d21c *FUN_08918d48(void);
extern void FUN_08a6cf08(struct Controller *self);

static inline float absolute(float x) { return __builtin_fabsf(x); }

static inline void switchOn(struct Controller *self)
{
    if (!FUN_08918d48()->active)
        FUN_08a6cf08(self);
}

void FUN_08a6d21c(struct Controller *self, int input, float amount)
{
    if (self->active)
        return;
    switch (input) {
    case 5:
        if (absolute(amount) > 0.05f)
            switchOn(self);
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
        switchOn(self);
        break;
    }
}
