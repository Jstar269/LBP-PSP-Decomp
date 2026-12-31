/* LBPMATCH module=EBOOT.BIN start=0x0898523c end=0x08985494 symbol=FUN_0898523c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v26, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/menu_panel_08984108.h"
#include "lbp/widget_08965ea0.h"

extern "C" {
MenuListWidget *FUN_08984b70(bool, MenuPanel *);
void FUN_0896df60(Column_0896cc58 *, MenuWidget *, int);
void FUN_0896e1e8(Column_0896cc58 *, int, int, int);
void FUN_0896e114(Column_0896cc58 *, int, int, int);
Widget_08965ea0 *FUN_08966210(MenuPanel *, Column_0896cc58 *, bool);
}

extern "C" Widget_08965ea0 *FUN_0898523c(MenuPanel *panel)
{
    panel->unk_24 = 4;
    panel->choices.init(4, 2);
    panel->unk_80.init(0, 2);
    MenuListWidget *first = FUN_08984b70(false, panel);
    MenuListWidget *second = FUN_08984b70(true, panel);
    panel->choices.set(5, first);
    panel->choices.set(4, second);
    Column_0896cc58 *column = new Column_0896cc58;
    FUN_0896df60(column, first, 1);
    FUN_0896df60(column, second, 1);
    FUN_0896e1e8(column, 1, 1, 0);
    FUN_0896e114(column, 1, 1, 0);
    Widget_08965ea0 *widget = FUN_08966210(panel, column, false);
    widget->moveTo(122, 88);
    return widget;
}
