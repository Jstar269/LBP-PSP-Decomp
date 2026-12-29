/* LBPMATCH module=EBOOT.BIN start=0x0880b568 end=0x0880b59c symbol=FUN_0880b568 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" {
void FUN_0880b568(V4 *row, V4 v)
{
    row[0] = VFPU(only_x)(v);
    row[1] = VFPU(only_y)(v);
    row[2] = VFPU(only_z)(v);
    row[3] = VFPU(only_w)(v);
}
}
// The matrix that scales by v: each lane of v alone in its row.
