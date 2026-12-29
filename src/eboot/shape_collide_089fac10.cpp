/* LBPMATCH module=EBOOT.BIN start=0x089fac10 end=0x089fada0 symbol=FUN_089fac10 lang=c++ cc=gcc404xs-O2 rodata=0x08bc2cf0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: one return for each case, where cases with the same call would share their labels; names and types await human review. */
#include "lbp/collision_spaces_089f8cc4.h"

/* The kind of the first shape is in the low bits, that of the second above it. */
extern "C" int FUN_089fac10(float value, CollisionShape *a, CollisionShape *b, void *unk_a2, void *unk_a3, bool flag)
{
    int kinds = a->kind() | b->kind() << 4;
    switch (kinds) {
    case 0x10:
        return a->collideWithKind1(value, b, unk_a2, unk_a3, flag);
    case 0x11:
        return a->collideWithKind1(value, b, unk_a2, unk_a3, flag);
    case 0x12:
        return a->collideWithKind1(value, b, unk_a2, unk_a3, flag);
    case 0x00:
        return a->collideWithKind0(value, b, unk_a2, unk_a3, flag);
    case 0x01:
        return a->collideWithKind0(value, b, unk_a2, unk_a3, flag);
    case 0x02:
        return a->collideWithKind0(value, b, unk_a2, unk_a3, flag);
    case 0x20:
        return a->collideWithKind2(value, b, unk_a2, unk_a3, flag);
    case 0x21:
        return a->collideWithKind2(value, b, unk_a2, unk_a3, flag);
    }
    return 0;
}
