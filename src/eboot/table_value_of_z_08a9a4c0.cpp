/* LBPMATCH module=EBOOT.BIN start=0x08a9a4c0 end=0x08a9a524 symbol=FUN_08a9a4c0 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/target_pair_08a9a45c.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

extern "C" {
int FUN_089ecf50(float x);
float FUN_089ece40(int i);

void FUN_08a9a4c0(TargetPairOwner *o)
{
    if (o->pair && o->pair->b && o->pair->b->target)
        o->unk_198 = o->unk_1bc = FUN_089ece40(FUN_089ecf50(value(move_z(o->pair->b->target->position))));
}
}
