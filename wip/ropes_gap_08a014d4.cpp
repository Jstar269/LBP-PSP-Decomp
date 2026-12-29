/* LBPMATCH module=EBOOT.BIN start=0x08a014d4 end=0x08a015d0 symbol=FUN_08a014d4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Body_08a014d4 {
    char unk_00[248];
    float radius;
};

struct Contact_08a014d4 {
    char unk_00[16];
    V4 onFirst, onSecond, normal;
};

extern "C" {
V4 FUN_089fc080(Body_08a014d4 *);
float FUN_088a8230(V4 *);
}

extern "C" float FUN_08a014d4(Body_08a014d4 *first, Body_08a014d4 *second, Contact_08a014d4 *contact)
{
    V4 a = FUN_089fc080(first);
    V4 b = FUN_089fc080(second);
    V4 normal = point2(sub2(b, a));
    float rb = second->radius;
    float ra = first->radius;
    float distance = FUN_088a8230(&normal);
    V4 sb = scalar(rb);
    V4 n = normal;
    V4 sa = scalar(ra);
    V4 fromSecond = point2(scale2(n, sb));
    V4 fromFirst = point2(scale2(n, sa));
    contact->normal = n;
    contact->onSecond = point2(sub2(b, fromSecond));
    contact->onFirst = point2(add2(a, fromFirst));
    return distance - (ra + rb);
}
//
// Same length. Retail reads the radius of the second rope in another order; the order of the two float loads and of the normal decides the registers.
// An earlier form that read first->radius before second->radius was nearer in the prologue (24 words, not kept).
// near miss from lane ad1229-v12 (unreviewed)
