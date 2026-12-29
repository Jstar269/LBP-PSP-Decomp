/* LBPMATCH module=EBOOT.BIN start=0x08965ea0 end=0x08965fac symbol=FUN_08965ea0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08965ea0.h"

extern "C" {
void FUN_0896df60(Column_0896cc58 *, void *child, int);
void FUN_0896dbfc(Column_0896cc58 *, int, int, int);
void FUN_0896db58(Column_0896cc58 *, int, int, int);

Column_0896cc58 *FUN_08965ea0(void *child)
{
    Column_0896cc58 *column = new Column_0896cc58;
    FUN_0896df60(column, child, 1);
    FUN_0896dbfc(column, 1, 2, 0);
    FUN_0896db58(column, 1, 2, 0);
    column->resize(480, 272);
    return column;
}
}
