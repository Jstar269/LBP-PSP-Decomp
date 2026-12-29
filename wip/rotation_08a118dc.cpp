/* LBPMATCH module=EBOOT.BIN start=0x08a118dc end=0x08a11918 symbol=FUN_08a118dc lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Rows4_08a118dc { union { M4 m; V4 r[4]; }; };
struct Turning_08a118dc {
    char pad_00[28];
    float angle;
    char pad_20[16];
    V4 rows[4];
};

extern "C" void FUN_08a118dc(Turning_08a118dc *o)
{
    V4 turn = VFPU(vmul_q)(VFPU(vcst_2_pi)(), scalar(o->angle));
    V4 u;
    Rows4_08a118dc t;
    t.r[0] = VFPU(vrot_cs00)(turn);
    t.r[1] = VFPU(vrot_ns_c00)(turn);
    t.r[2] = VFPU(unit_z)(u);
    t.r[3] = VFPU(unit_w)(u);
    V4 *rows = o->rows;
    rows[0] = t.r[0];
    rows[1] = t.r[1];
    rows[2] = t.r[2];
}
// The registers of u and of row 2 (retail C120 and C110); the unused 64-byte frame is in retail too.
// near miss from lane ad1229-v02 (unreviewed)
