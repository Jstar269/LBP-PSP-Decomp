/* LBPMATCH module=EBOOT.BIN start=0x08a755b8 end=0x08a755f4 symbol=FUN_08a755b8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/placed_object_08a1139c.h"

extern "C" void FUN_08a75468(PlacedObject *a, PlacedObject *b, V4 *center_a, V4 *center_b, V4 *half_a, V4 *half_b);
extern "C" float FUN_08a080f8(V4 center_a, V4 half_a, V4 center_b, V4 half_b);

extern "C" float FUN_08a755b8(PlacedObject *a, PlacedObject *b)
{
    V4 center_a, center_b, half_a, half_b;
    FUN_08a75468(a, b, &center_a, &center_b, &half_a, &half_b);
    return FUN_08a080f8(center_a, half_a, center_b, half_b);
}
