/* LBPMATCH module=EBOOT.BIN start=0x08913e8c end=0x08913ef4 symbol=FUN_08913e8c lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (5 words differ); names and types await human review. */
#include "lbp/vfpu.h"

struct Object_08913e8c {
    char pad_00[32];
    V4 unk_20;
};

extern "C" {
int FUN_08913e8c(const Object_08913e8c *o, float x)
{
    x = (value(o->unk_20) - x) * 100.0f + 179.0f;
    if (x > 270.0f)
        x = 270.0f;
    else if (x < 90.0f)
        x = 90.0f;
    return (int)x;
}
}
// Only the load of 270.0 is earlier in ours (before the load of 100.0). Ruled out: operand orders, separate statements, ternaries, clamp templates by value and by const reference; -O2 converts the constants to integers (25 words).
// near miss from lane ad1229-v04 (unreviewed)
