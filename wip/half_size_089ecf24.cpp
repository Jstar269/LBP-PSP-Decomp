/* LBPMATCH module=EBOOT.BIN start=0x089ecf24 end=0x089ecf50 symbol=FUN_089ecf24 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

extern V4 DAT_08bf36a0;

extern "C" V4 FUN_089ecf24(void)
{
    return point2(scale2(DAT_08bf36a0, scalar(0.5f)));
}
// 2 words: retail has the lui of the constant before vzero.s, ours after it. Ruled out: both profiles, the constant as an extern
// float or through a reference, the vector as const or read first, vzero.s as a lane function.
// near miss from lane ad1229-v02 (unreviewed)
