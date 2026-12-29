/* LBPMATCH module=EBOOT.BIN start=0x08a02270 end=0x08a02390 symbol=FUN_08a02270 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Circle_08a02270 {
    char unk_00[64];
    V4 pos;
    char unk_50[168];
    float radius;
};
struct Hit_08a02270 {
    char unk_00[16];
    V4 on_b, on_a, normal;
    float depth;
    int unk_44, kind;
};

static inline V4 along(V4 p, V4 n, float s) { return point2(add2(p, point2(scale2(n, scalar(s))))); }
extern "C" {
float FUN_088a8230(V4 *);

int FUN_08a02270(const Circle_08a02270 *a, const Circle_08a02270 *b, Hit_08a02270 *hit)
{
    V4 pb = point2(b->pos);
    V4 pa = point2(a->pos);
    float ra = a->radius;
    float rb = b->radius;
    V4 n = point2(sub2(pb, pa));
    float distance = FUN_088a8230(&n);
    float reach = ra + rb;
    if (reach < distance)
        return 0;
    float depth = reach - distance;
        hit->normal = n;
    hit->depth = depth;
    hit->kind = 0;
    V4 back = point2(VFPU(vneg_q)(n));
    hit->on_b = along(pb, back, rb - depth);
    hit->on_a = along(pa, n, ra - depth);

    return 1;
}
}
// Differs: retail stores the normal at once and keeps it in C020, and computes ra - depth and rb - depth in $f1 one after the other.
// Tried: Os and O2, 8 ways to put a float in a lane, 8 statement orders.
// near miss from lane ad1229-v14 (unreviewed)
