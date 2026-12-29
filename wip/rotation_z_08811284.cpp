/* LBPMATCH module=EBOOT.BIN start=0x08811284 end=0x088112c4 symbol=FUN_08811284 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Rows4_08811284 { union { M4 m; V4 r[4]; }; };

extern "C" void FUN_08811284(M4 *out, float angle)
{
    V4 turn = VFPU(vmul_q)(VFPU(vcst_2_pi)(), scalar(angle));
    V4 u;
    Rows4_08811284 t;
    t.r[0] = VFPU(vrot_cs00)(turn);
    t.r[1] = VFPU(vrot_ns_c00)(turn);
    t.r[2] = VFPU(unit_z)(u);
    t.r[3] = VFPU(unit_w)(u);
    *out = t.m;
}
// Two causes. The register of u: when u counts as set (try/v9.txt: an empty asm with u as its output) it is C120 and row 3 is C130 as in
// retail, and only the second cause is left (8 words): our 64-byte frame, whose two addiu also hold back the stores of rows 2 and 3.
// near miss from lane ad1229-v02 (unreviewed)
