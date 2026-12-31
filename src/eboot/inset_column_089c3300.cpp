/* LBPMATCH module=EBOOT.BIN start=0x089c3300 end=0x089c34d8 symbol=FUN_089c3300 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/widget_08965ea0.h"

struct Child_089c3300 : Widget_08965ea0 {
    int unk_18;
    Child_089c3300();
};
struct ScreenBuilder;

extern "C" {
    void FUN_0896dbfc(Column_0896cc58 *, int, int, int);
    void FUN_0896db58(Column_0896cc58 *, int, int, int);
    void FUN_0896df60(Column_0896cc58 *, Widget_08965ea0 *, int);
}

extern "C" Column_0896cc58 *FUN_089c3300(ScreenBuilder *, unsigned short dx, unsigned short dy, int value)
{
    Column_0896cc58 *column = new Column_0896cc58;
    column->resize(480 - dx, 272 - dy);
    FUN_0896dbfc(column, 0, 1, 0);
    FUN_0896db58(column, 0, 1, 0);
    Child_089c3300 *child = new Child_089c3300;
    child->unk_18 = value;
    FUN_0896df60(column, child, 0);
    column->moveTo(dx / 2, dy / 2);
    return column;
}
