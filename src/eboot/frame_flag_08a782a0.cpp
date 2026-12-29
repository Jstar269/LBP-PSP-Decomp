/* LBPMATCH module=EBOOT.BIN start=0x08a782a0 end=0x08a7835c symbol=FUN_08a782a0 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: a comparison of one lane whose condition bits are read (vcmp.s, mfvc) is scheduled like an assembly statement; no VFPU(name) covers the one that takes zero from a prefix (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/crossfade_table_0891a29c.h"
#include "lbp/game_world_088fb9d0.h"

/* The VFPU condition bits after `x < 0`; bit 0 is the answer. */
static inline __attribute__((always_inline)) int cmp_lt_zero(V4 a) { int r; __asm__("vpfxt 0, 0, 0, 0\n\tvcmp.s LT, %x1, %x1\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a)); return r; }

extern "C" {
CrossfadeTable_0891a29c *FUN_0891a58c();
void FUN_0891a6cc(CrossfadeTable_0891a29c *, int);

void FUN_08a782a0(GameWorld *o)
{
    if (o->unk_6490 & 8) {
        bool not_below = (cmp_lt_zero(o->unk_254->values[o->unk_7fd0]) ^ 1) & 1;
        if (o->unk_61e0 > 0.16f)
            FUN_0891a6cc(FUN_0891a58c(), 0);
        else if (o->unk_7fd4 != not_below)
            FUN_0891a6cc(FUN_0891a58c(), 1);
        o->unk_7fd4 = not_below;
    }
}
}
