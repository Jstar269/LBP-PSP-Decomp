/* LBPMATCH module=EBOOT.BIN start=0x0881b25c end=0x0881b2f0 symbol=FUN_0881b25c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
struct Pose {
    float x, y;
    char pad_08[105];
    unsigned char saved;
    char pad_72[2];
    float saved_x, saved_y;
};

struct Object {
    char pad_00[12];
    Pose *pose;
};

extern "C" {
void FUN_0880b5b0();

void FUN_0881b25c(Object *o)
{
    if (o->pose) {
        FUN_0880b5b0();
        Pose *p = o->pose;
        if (p->saved) {
            float x = p->saved_x, y = p->saved_y;
            V4 v = VFPU(vzero_q)();
            v = set_x(v, scalar(x));
            v = set_y(v, scalar(y));
            if (value(VFPU(vdot_p)(v, v)) != 0.0f) {
                p->x = x;
                p->y = y;
            }
        }
        p->saved = 0;
    }
}
}
// Near miss. 8 words differ, from +0x38, all of them $f register numbers: x, y and the dot product are in $f3, $f2, $f1, retail has $f2, $f1, $f3.
// Ruled out: the compare in both operand orders, x and y read in both orders. This is an open shape of docs VECTOR.md.
// near miss from lane ad1229-v06 (unreviewed)
