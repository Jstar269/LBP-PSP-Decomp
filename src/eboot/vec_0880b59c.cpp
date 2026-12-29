/* LBPMATCH module=EBOOT.BIN start=0x0880b59c end=0x0880b5b0 symbol=FUN_0880b59c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

/* The four rows of a matrix. */
extern "C" void FUN_0880b59c(V4 *row, V4 a, V4 b, V4 c, V4 d)
{
    row[2] = c;
    row[0] = a;
    row[1] = b;
    row[3] = d;
}
