/* LBPMATCH module=EBOOT.BIN start=0x088238a0 end=0x088238ac symbol=FUN_088238a0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

/* The length of a vector of two lanes. */
extern "C" V4 FUN_088238a0(V4 v)
{
    return VFPU(vsqrt_s)(VFPU(vdot_p)(v, v));
}
