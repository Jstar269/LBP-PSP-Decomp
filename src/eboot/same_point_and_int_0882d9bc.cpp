/* LBPMATCH module=EBOOT.BIN start=0x0882d9bc end=0x0882da18 symbol=FUN_0882d9bc lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) int cmp_eq(V4 a, V4 b) { int r; __asm__("vcmp.s EQ, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct Item_0882d9bc {
    V4 point;
    int unk_10;
};

static inline bool same_point(V4 a, V4 b)
{
    return (cmp_eq(a, b) & 32) && (cmp_eq(lane_y(a), lane_y(b)) & 32);
}

extern "C" {
bool FUN_0882d9bc(const Item_0882d9bc *a, const Item_0882d9bc *b)
{
    return same_point(a->point, b->point) && a->unk_10 == b->unk_10;
}
}
