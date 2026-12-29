/* LBPMATCH module=EBOOT.BIN start=0x0880dfe8 end=0x0880e034 symbol=FUN_0880dfe8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

extern "C" V4 FUN_0880dfcc(const V4 *p);
union Matrix_0880dfe8 { M4 all; V4 rows[4]; };

extern "C" V4 FUN_0880dfe8(const Matrix_0880dfe8 *matrix, V4 v)
{
    V4 flat = FUN_0880dfcc(&v);
    return point2(VFPU(vhtfm4_q)(matrix->all, flat) - matrix->rows[3]);
}
// 7 words, order only: ours loads row 3 first and pulls the two lw before vhtfm4.q; retail loads rows 0 to 3 in order, as if row 3 were
// read from the matrix register. A union local puts the matrix into memory.
// near miss from lane ad1229-v02 (unreviewed)
