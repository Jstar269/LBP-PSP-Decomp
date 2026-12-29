/* LBPMATCH module=EBOOT.BIN start=0x0895f278 end=0x0895f2b8 symbol=FUN_0895f278 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Rows4_0895f278 { union { M4 m; V4 r[4]; }; };

extern "C" void FUN_0895f278(M4 *out, float angle)
{
    V4 turn = VFPU(vmul_q)(VFPU(vcst_2_pi)(), scalar(angle));
    V4 u;
    Rows4_0895f278 t;
    t.r[0] = VFPU(unit_x)(u);
    t.r[1] = VFPU(vrot_zcs0)(turn);
    t.r[2] = VFPU(vrot_znsc0)(turn);
    t.r[3] = VFPU(unit_w)(u);
    *out = t.m;
}
// The same two causes as wip/rotation_z_08811284.cpp.
// near miss from lane ad1229-v02 (unreviewed)
