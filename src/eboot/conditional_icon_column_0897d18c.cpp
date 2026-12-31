/* LBPMATCH module=EBOOT.BIN start=0x0897d18c end=0x0897d3e8 symbol=FUN_0897d18c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/layout_icon_0897c5f0.h"

extern "C" void FUN_0896e354(LayoutParent *, float);

struct Panel_0897d18c {
    int unk_00;
    int current, limit;
    char pad_0c[28];
    ScreenLabel *label;
    char pad_2c[12];
    LayoutIcon *icon;
};

extern "C" LayoutParent *FUN_0897d18c(Panel_0897d18c *self)
{
    LayoutParent *column = static_cast<LayoutParent *>(FUN_08a9e838(116));
    FUN_0896e354(column, 0.0f);
    ScreenLabel *label = makeScreenLabel(DAT_08be85fc->screen_style);
    self->label = label;
    label->colour = 0xffffffff;
    FUN_0896df60(column, label, 1);
    self->icon = makeLayoutIcon(DAT_08be85fc->icons[self->current < self->limit ? 79 : 77]);
    self->icon->color = self->current < self->limit ? 0xffffffff : 0xffc2791d;
    self->icon->setSize(44, 44);
    addIcon(column, self->icon);
    configureLabelRow(column);
    configureColumn(column);
    return column;
}
