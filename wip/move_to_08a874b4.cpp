/* LBPMATCH module=EBOOT.BIN start=0x08a874b4 end=0x08a87540 symbol=FUN_08a874b4 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
struct Object {
    char pad_000[128];
    V4 pos;
    char pad_090[352];
    V4 target;
    char pad_200[16];
    V4 way;
    char pad_220[4];
    float time;
    char pad_228[4];
    float speed;
    unsigned char moving;
    char pad_231[3];
    float max_speed;
};

extern "C" void FUN_08a874b4(Object *o, V4 target, float time)
{
    o->target = target;
    o->time = time;
    o->way = target - o->pos;
    V4 d = VFPU(vdot_t)(o->way, o->way);
    if (0.0f == value(d))
        return;
    float length = value(VFPU(vsqrt_s)(d));
    o->speed = length / time;
    if (o->speed > o->max_speed) {
        o->speed = o->max_speed;
        o->time = length / o->max_speed;
    }
    o->moving = 1;
    o->way = set_w(o->way, scalar(1.0f));
}
// Near miss. 17 words differ, from +0x8: retail compares zero first (c.eq.s $f0,$f1) and stores way in the delay slot of the branch, ours stores it before the compare.
// Ruled out: way as a named local stored in both branches (Os 15 words, but with a second store), the compare in an inline function, the test held in a bool.
// near miss from lane ad1229-v06 (unreviewed)
