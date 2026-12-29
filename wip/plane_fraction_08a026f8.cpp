/* LBPMATCH module=EBOOT.BIN start=0x08a026f8 end=0x08a0273c symbol=FUN_08a026f8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" float FUN_08a026f8(V4 origin, V4 normal, V4 from, V4 to)
{
    V4 a = point2(sub2(from, origin));
    V4 b = point2(sub2(to, origin));
    float da = value(VFPU(vdot_p)(a, normal));
    float db = value(VFPU(vdot_p)(b, normal));
    return da / (da - db);
}
// 10 words, registers only: retail has the first difference in C110 and the second in C100, ours the other way round. Every order of the
// statements, results in the parameters, a struct of two vectors and -O2 give the same.
// near miss from lane ad1229-v02 (unreviewed)
