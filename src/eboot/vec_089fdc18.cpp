/* LBPMATCH module=EBOOT.BIN start=0x089fdc18 end=0x089fdcb8 symbol=FUN_089fdc18 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/polygon_089fd5e8.h"

static inline __attribute__((always_inline)) int cmp_gt(V4 a, V4 b) { int r; __asm__("vcmp.s GT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

extern "C" {
/* The corner that lies farthest in a direction, and its number. */
V4 FUN_089fdc18(const Polygon_089fd5e8 *o, unsigned int *index, V4 direction)
{
    unsigned int best = 0;
    V4 farthest = VFPU(vdot_p)(point2(o->unk_100[0]), direction);
    for (unsigned int i = 1; i < o->count; ++i) {
        V4 d = VFPU(vdot_p)(point2(o->unk_100[i]), direction);
        if (cmp_gt(d, farthest) & 32) {
            farthest = d;
            best = i;
        }
    }
    if (index)
        *index = best;
    return point2(o->unk_100[best]);
}
}
