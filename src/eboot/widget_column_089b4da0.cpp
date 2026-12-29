/* LBPMATCH module=EBOOT.BIN start=0x089b4da0 end=0x089b4eb8 symbol=FUN_089b4da0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08965ea0.h"

extern "C" {
void *FUN_089b279c(void *, int, int, int, int);
void FUN_0896e114(Column_0896cc58 *, int, int, int);
void FUN_0896e1e8(Column_0896cc58 *, int, int, int);
void FUN_0896df60(Column_0896cc58 *, void *child, int);

Column_0896cc58 *FUN_089b4da0(void *self, int a, int b)
{
    void *child = FUN_089b279c(self, a, b, 0, 1);
    Column_0896cc58 *column = new Column_0896cc58;
    FUN_0896e114(column, 1, 1, 0);
    FUN_0896e1e8(column, 1, 1, 0);
    FUN_0896df60(column, child, 1);
    column->moveTo(265, 20);
    return column;
}
}
