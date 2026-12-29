/* LBPMATCH module=EBOOT.BIN start=0x089fb14c end=0x089fb200 symbol=FUN_089fb14c lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Camera {
    char pad_00[16];
    V4 right, up, forward, position;
    char pad_50[104];
    char dirty, moved;
};
extern "C" const float DAT_08bb3028;

static inline V4 safe_unit(V4 v, V4 least)
{
    V4 len2 = VFPU(vdot_t)(v, v);
    V4 r = VFPU(vscl_q)(v, VFPU(vrsq_s)(len2));
    return VFPU(unless_gt_q)(r, VFPU(vzero_t)(), len2, set_x(VFPU(vzero_s)(), least));
}

extern "C" void FUN_089fb14c(Camera *c, V4 from, V4 to, V4 up)
{
    V4 forward = to - from;
    c->moved = 1;
    c->dirty = 1;
    V4 least = scalar(DAT_08bb3028);
    up = safe_unit(up, least);
    forward = safe_unit(forward, least);
    V4 right = safe_unit(VFPU(vcrsp_t)(up, forward), least);
    V4 above = VFPU(vcrsp_t)(forward, right);
    V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    right = set_w(right, zero);
    above = set_w(above, set_x(VFPU(vzero_s)(), zero));
    forward = set_w(forward, set_x(VFPU(vzero_s)(), zero));
    c->position = from;
    c->right = right;
    c->up = above;
    c->forward = forward;
}
// Near miss: 44 words differ in place.
// Retail makes the limit and the zero again for each use; our build shares the lane moves, which shifts the registers.
// near miss from lane ad1229-v08 (unreviewed)
