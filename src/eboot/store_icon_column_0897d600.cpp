/* LBPMATCH module=EBOOT.BIN start=0x0897d600 end=0x0897d7d0 symbol=FUN_0897d600 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/layout_icon_0897c5f0.h"

struct Panel_0897d600 {
    char pad_00[60];
    LayoutIcon *icon;
};

extern "C" LayoutParent *FUN_0897d600(Panel_0897d600 *self)
{
    LayoutParent *column = makeColumn();
    self->icon = makeLayoutIcon(DAT_08be85fc->icons[77]);
    self->icon->color = 0xffc2791d;
    self->icon->setSize(44, 44);
    addIcon(column, self->icon);
    configureLabelRow(column);
    configureColumn(column);
    return column;
}
