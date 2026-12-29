/* LBPMATCH module=EBOOT.BIN start=0x08825090 end=0x088250a4 symbol=FUN_08825090 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Object_08825090 {
    char pad_00[48];
    V4 unk_30;
};

/* The length of the vector (lanes x, y, z) times s. */
extern "C" V4 FUN_08825090(const Object_08825090 *self, V4 s)
{
    V4 v = self->unk_30;
    return VFPU(vmul_s)(VFPU(vsqrt_s)(VFPU(vdot_t)(v, v)), s);
}
