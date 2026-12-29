/* LBPMATCH module=EBOOT.BIN start=0x088f989c end=0x088f98d4 symbol=FUN_088f989c lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" float FUN_088f989c(V4 v)
{
    float ratio = __builtin_fabsf(value(v)) / 0.41f;
    if (ratio > 1.0f)
        ratio = 1.0f;
    return ratio;
}
