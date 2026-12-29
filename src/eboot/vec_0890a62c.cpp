/* LBPMATCH module=EBOOT.BIN start=0x0890a62c end=0x0890a6b0 symbol=FUN_0890a62c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/game_world_088fb9d0.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

extern "C" {
static inline bool near(float a, float b) { return __builtin_fabsf(a - b) <= 1e-6f; }

/* Which of the two depths the position stands on: 1, 3, or 5 for neither. */
int FUN_0890a62c(GameWorld *world)
{
    float z = value(move_z(world->matrix.r[3]));
    if (near(z, FUN_089ece58(1)))
        return 1;
    if (near(z, FUN_089ece58(3)))
        return 3;
    return 5;
}
}
