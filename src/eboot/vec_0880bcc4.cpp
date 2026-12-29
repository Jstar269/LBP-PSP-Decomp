/* LBPMATCH module=EBOOT.BIN start=0x0880bcc4 end=0x0880bcd0 symbol=FUN_0880bcc4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" V4 FUN_0880bcc4(V4 a, V4 b)
{
    return VFPU(vcrsp_t)(a, b);
}
