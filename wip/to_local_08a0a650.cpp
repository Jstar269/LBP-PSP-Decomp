/* LBPMATCH module=EBOOT.BIN start=0x08a0a650 end=0x08a0a688 symbol=FUN_08a0a650 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" V4 FUN_089f9090(const V4 *rows, V4 v);

extern "C" V4 FUN_08a0a650(const V4 *rows, V4 point)
{
    return FUN_089f9090(rows, point2(sub2(point, point2(rows[3]))));
}
// Ours is a tail call, retail calls (jal, nop, epilogue) and does nothing to the result. With `return point2(result)` everything
// before the epilogue is right and only the vpfxs/vmov.q pair is too much. Ruled out: pure and const, results through a reference, struct or union.
// near miss from lane ad1229-v02 (unreviewed)
