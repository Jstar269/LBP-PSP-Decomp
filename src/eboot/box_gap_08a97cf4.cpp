/* LBPMATCH module=EBOOT.BIN start=0x08a97cf4 end=0x08a97d38 symbol=FUN_08a97cf4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" V4 FUN_08a97b38(V4 plane, V4 point);

extern "C" V4 FUN_08a97cf4(V4 *reach, V4 point, V4 half, V4 plane)
{
    *reach = VFPU(vdot_t)(half, VFPU(vabs_t)(plane));
    return VFPU(vsub_s)(FUN_08a97b38(plane, point), *reach);
}
