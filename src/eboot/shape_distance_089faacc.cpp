/* LBPMATCH module=EBOOT.BIN start=0x089faacc end=0x089fac10 symbol=FUN_089faacc lang=c++ cc=gcc404xs-O2 rodata=0x08bc2c68 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: one return for each case, where cases with the same call would share their labels; names and types await human review. */
#include "lbp/collision_spaces_089f8cc4.h"

/* The kind of the first shape is in the low bits, that of the second above it. */
extern "C" float FUN_089faacc(CollisionShape *a, CollisionShape *b, void *result)
{
    a->update();
    b->update();
    int kinds = a->kind() | b->kind() << 4;
    switch (kinds) {
    case 0x10:
        return a->distanceToKind1(b, result);
    case 0x11:
        return a->distanceToKind1(b, result);
    case 0x12:
        return a->distanceToKind1(b, result);
    case 0x00:
        return a->distanceToKind0(b, result);
    case 0x01:
        return a->distanceToKind0(b, result);
    case 0x02:
        return a->distanceToKind0(b, result);
    case 0x20:
        return a->distanceToKind2(b, result);
    case 0x21:
        return a->distanceToKind2(b, result);
    }
    return 0.0f;
}
