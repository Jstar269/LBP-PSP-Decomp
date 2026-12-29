/* LBPMATCH module=EBOOT.BIN start=0x088af060 end=0x088af130 symbol=FUN_088af060 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

extern "C" int FUN_088af060(V4 a, V4 b, V4 c, V4 p)
{
    V4 ab = sub2(b, a);
    V4 ac = sub2(c, a);
    V4 ap = sub2(p, a);
    ab = point2(ab);
    ac = point2(ac);
    ap = point2(ap);
    float area = value(move_z(VFPU(vcrsp_t)(ab, ac)));
    if (__builtin_fabsf(area) < 9.99999997e-07f)
        return 0;
    float u = value(move_z(VFPU(vcrsp_t)(ap, ac))) / area;
    float v = value(move_z(VFPU(vcrsp_t)(ab, ap))) / area;
    if (u < -9.99999975e-05f || v < -9.99999975e-05f || u + v > 1.00010002f)
        return 0;
    return 1;
}
// Near miss: The registers of the two edge vectors are swapped and the pair move of ap stands earlier than in retail. 36 orders of
// the six opening statements and three other spellings of the pair moves were tried.
// near miss from lane ad1229-v10 (unreviewed)
