/* LBPMATCH module=EBOOT.BIN start=0x08a00860 end=0x08a00910 symbol=FUN_08a00860 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); reviewed by a second agent of the same model (names); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the first vector is read into the variable that then takes the sum (one expression is 6 words off). */
#include "lbp/vfpu.h"

/* The movement of a body is the sum of the two vectors. */
struct Body { char pad_00[240]; V4 unk_f0; char pad_100[16]; V4 unk_110; };
struct Shape { char pad_00[204]; Body *body; };
struct Contact { char pad_00[16]; V4 point_a, point_b, normal; };

extern "C" int FUN_08a005bc(Shape *a, Shape *b, Contact *out, V4 delta);

extern "C" float FUN_08a00860(Shape *a, Shape *b, Contact *out)
{
    V4 move_b = b->body->unk_f0;
    V4 move_a = a->body->unk_f0;
    move_b = point2(add2(b->body->unk_110, move_b));
    move_a = point2(add2(a->body->unk_110, move_a));
    V4 delta = point2(sub2(move_b, move_a));
    if (!FUN_08a005bc(a, b, out, delta))
        return 3.40282347e+38f;
    return value(VFPU(vdot_p)(point2(sub2(out->point_b, out->point_a)), out->normal));
}
