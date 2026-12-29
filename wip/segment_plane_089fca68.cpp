/* LBPMATCH module=EBOOT.BIN start=0x089fca68 end=0x089fcb48 symbol=FUN_089fca68 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Plane_089fca68 {
    char pad_00[256];
    V4 normal, point;
};

static inline float side(const Plane_089fca68 *o, V4 p) { return value(VFPU(vdot_p)(point2(sub2(p, o->point)), o->normal)); }

extern "C" {
int FUN_089fca68(const Plane_089fca68 *o, V4 *hit, V4 *normal, float *fraction, V4 a, V4 b)
{
    bool r = false;
    float db = side(o, b), da = side(o, a);

    float d = da - db;
    if (d != 0.0f) {
        float t = da / d;
        *fraction = t;
        if (t >= 0.0f && t <= 1.0f) {
            *hit = point2(add2(a, point2(scale2(point2(sub2(b, a)), scalar(t)))));
            *normal = o->normal;
            r = true;
        }
    }
    return r;
}
}
// NOT exact, 22 words differ: retail subtracts the point from a first and ours from b; a register rotation follows.
// Tried: 40 combinations of the side computation and the range test.
// near miss from lane ad1229-v11 (unreviewed)
