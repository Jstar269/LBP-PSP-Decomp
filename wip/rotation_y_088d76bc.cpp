/* LBPMATCH module=EBOOT.BIN start=0x088d76bc end=0x088d76fc symbol=FUN_088d76bc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Rows4_088d76bc { union { M4 m; V4 r[4]; }; };

extern "C" void FUN_088d76bc(M4 *out, float angle)
{
    V4 turn = VFPU(vmul_q)(VFPU(vcst_2_pi)(), scalar(angle));
    V4 u;
    Rows4_088d76bc t;
    t.r[0] = VFPU(vrot_c0ns0)(turn);
    t.r[1] = VFPU(unit_y)(u);
    t.r[2] = VFPU(vrot_s0c0)(turn);
    t.r[3] = VFPU(unit_w)(u);
    *out = t.m;
}
// The same two causes as wip/rotation_z_08811284.cpp.
// near miss from lane ad1229-v02 (unreviewed)
