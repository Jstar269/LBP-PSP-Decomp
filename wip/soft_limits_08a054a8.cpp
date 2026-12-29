/* LBPMATCH module=EBOOT.BIN start=0x08a054a8 end=0x08a055e4 symbol=FUN_08a054a8 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/collision_spaces_089f8cc4.h"

struct Kind_08a054a8 { char unk_00[68]; int type; };
struct Shape_08a054a8 { char unk_00[152]; Kind_08a054a8 *kind; };
extern "C" {
    float FUN_08b84acc(float);   /* logf */
}

extern "C" void FUN_08a054a8(Shape_08a054a8 *shape, float *inverseMass, float *inverseInertia, float *mass, float *inertia)
{
    int type = shape->kind->type;
    if (type == 44 || type == 21)
        return;
    float limit = FUN_089ed768(1)->density * 0.065f * 0.065f * 3.14159274f;
    float scale = limit / FUN_08b84acc(limit * 10.0f + 1.0f);
    *inertia /= *mass;
    *mass = scale * FUN_08b84acc(*mass * 10.0f + 1.0f);
    limit *= 0.5f;
    *mass = limit < *mass ? *mass : limit;
    *inertia *= *mass;
    *inverseMass = 1.0f / *mass;
    *inverseInertia = 1.0f / *inertia;
}
// NEAR: the last maximum: retail stores the mass before the comparison and takes the larger value in a block behind the end; $s0 and $s1 are swapped.
// Ruled out: larger() by value and by reference, bool locals, both comparison directions, a pointer choice, -O1, -O2, -O3.
// near miss from lane ad1227-m18 (unreviewed)
