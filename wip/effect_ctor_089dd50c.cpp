/* LBPMATCH module=EBOOT.BIN start=0x089dd50c end=0x089dd5d0 symbol=FUN_089dd50c lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Effect_089dd50c;

struct Motion_089dd50c {
    float scale;
    float unk_04;
    bool unk_08;
    V4 unk_10;
    V4 unk_20;
    V4 unk_30;
    void (*unk_40)();
};

struct Target_089dd50c {
    char unk_00[8];
    Effect_089dd50c *effect;
};

struct Effect_089dd50c {
    const void *vt;
    char unk_04[28];
    Motion_089dd50c motion;
    Target_089dd50c *target;
    unsigned color;
    short unk_78;
    short unk_7a;
    bool unk_7c;
};

extern "C" {
extern const char DAT_08bc1b08[];
void FUN_08966c20();
void FUN_089e099c(Effect_089dd50c *);

void FUN_089dd50c(Effect_089dd50c *o, Target_089dd50c *target, unsigned color, short a, short b, bool c, float scale)
{
    FUN_089e099c(o);
    o->vt = DAT_08bc1b08;
    Motion_089dd50c *m = &o->motion;
    m->scale = scale;
    m->unk_04 = 1.0f;
    m->unk_08 = false;
    m->unk_10 = VFPU(vzero_q)();
    m->unk_20 = VFPU(vzero_q)();
    m->unk_30 = VFPU(vzero_q)();
    m->unk_40 = FUN_08966c20;
    o->target = target;
    o->color = color;
    o->unk_78 = a;
    o->unk_7a = b;
    o->unk_7c = c;
    target->effect = o;
}
}
// near miss: 3 words differ. Only the place of swc1 of motion.scale: retail has it right after the load of 1.0f.
// Ruled out: all moves and swaps of the 13 stores, all orders of the first five, start() as an inline member, -O2 and -Os.
// near miss from lane ad1229-v09 (unreviewed)
