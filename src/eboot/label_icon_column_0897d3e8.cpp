/* LBPMATCH module=EBOOT.BIN start=0x0897d3e8 end=0x0897d600 symbol=FUN_0897d3e8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/layout_icon_0897c5f0.h"

struct Panel_0897d3e8 {
    char pad_00[132];
    ScreenLabel *label;
};

extern "C" LayoutParent *FUN_0897d3e8(Panel_0897d3e8 *self)
{
    LayoutParent *column = makeColumn();
    ScreenLabel *label = makeScreenLabel(DAT_08be85fc->screen_style);
    self->label = label;
    label->colour = 0xffffffff;
    FUN_0896df60(column, label, 1);
    LayoutIcon *icon = makeLayoutIcon(DAT_08be85fc->icons[77]);
    icon->color = 0xff49c9ff;
    icon->setSize(44, 44);
    addIcon(column, icon);
    configureLabelRow(column);
    configureColumn(column);
    return column;
}
