/* LBPMATCH module=EBOOT.BIN start=0x089fca0c end=0x089fca68 symbol=FUN_089fca0c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). The mfv in `first` is not one of these moves: see the end. */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Line_089fca0c {
    char unk_00[0x100];
    V4 normal;                  /* +0x100 */
    V4 origin;                  /* +0x110 */
};
static inline float first(V4 v) { float f; __asm__("mfv %0, %x1" : "=d"(f) : "v"(v)); return f; }
extern "C" {
float FUN_089fca0c(const Line_089fca0c *line, V4 v, V4 *point, V4 *normal)
{
    V4 d = VFPU(vdot_p)(point2(sub2(v, line->origin)), line->normal);
    float distance = first(d);
    V4 s = set_x(VFPU(vzero_s)(), d);
    *point = point2(sub2(v, point2(scale2(line->normal, s))));
    *normal = line->normal;
    return distance;
}
}

// near miss, NOT counted as EXACT:
// - 9 of 23 words with mfv as an asm statement (not allowed by the lane rules), 11 with value(): retail has the origin in C030 and vzero.s in S100 before the subtraction.
// - Ruled out: every order of origin, normal and vzero as locals; the distance read before or after set_x.
// near miss from lane ad1229-v03 (unreviewed)
