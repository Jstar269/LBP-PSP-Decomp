/* LBPMATCH module=EBOOT.BIN start=0x08a43cc4 end=0x08a43d74 symbol=FUN_08a43cc4 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

extern "C" {
extern SceneObject *DAT_08bf7304;
void FUN_0890c9d8(MotionBody *body, V4 at, V4 impulse);

void FUN_08a43cc4(void)
{
    FUN_08a50fbc();
    SceneObject *thing = DAT_08bf7304;
    MotionBody *body = thing->v37();
    V4 velocity = body->velocity;
    V4 up = scalar(0.06f);
    V4 rise = lane_y(velocity);
    V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    V4 step = set_x(rise, up);
    V4 none = set_x(VFPU(vzero_s)(), zero);
    int falls = cmp_lt(VFPU(vmul_s)(rise, step), none) & 32;
    V4 dir = VFPU(vzero_q)();
    dir = set_x(dir, zero);
    dir = set_y(dir, up);
    if (falls) {
        V4 still = set_x(VFPU(vzero_s)(), zero);
        velocity = set_y(velocity, still);
        body->velocity = velocity;
    }
    FUN_0890c9d8(body, point2(thing->position), dir);
}
}
// Near miss: 33 words differ in place.
// Retail moves the same zero lane twice (S030 and S100 from S000); our build shares the second move.
// near miss from lane ad1229-v08 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 33 words differed in the lane
