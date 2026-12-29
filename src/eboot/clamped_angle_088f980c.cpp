/* LBPMATCH module=EBOOT.BIN start=0x088f980c end=0x088f989c symbol=FUN_088f980c lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

static inline float clamp(float x, float low, float high)
{
    if (low < x) {
        if (high < x)
            x = high;
    } else
        x = low;
    return x;
}

extern "C" {
void *FUN_08a50fbc();

float FUN_088f980c(V4 v)
{
    FUN_08a50fbc();
    float x = value(v);
    float r = 0.0f;
    if (__builtin_fabsf(x) > 0.0f) {
        r = clamp(x / 0.87f, -1.0f, 1.0f) * 90.0f;
    }
    return r;
}
}
