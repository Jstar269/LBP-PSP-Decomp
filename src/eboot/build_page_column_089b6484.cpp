/* LBPMATCH module=EBOOT.BIN start=0x089b6484 end=0x089b66d8 symbol=FUN_089b6484 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/caption_column_089b2430.h"

#include "lbp/menu_panel_08984108.h"

struct PageSlots_089b6484 {
    char pad_00[0x30];
    IndexedSlots<ScreenLabel> labels;
    char pad_38[0x20];
    IndexedSlots<Widget_08965ea0> items;
};

extern "C" {
    const unsigned short *FUN_08970cec(LabelContext *, int);
    Widget_08965ea0 *FUN_08966210(PageSlots_089b6484 *, ScreenLabel *, bool);
    Widget_08965ea0 *FUN_089b6214(PageSlots_089b6484 *);
}

extern "C" Column_0896cc58 *FUN_089b6484(PageSlots_089b6484 *page)
{
    ScreenLabel *label = columnLabel(DAT_08be85fc->caption_style, 0);
    if (label) {
        FUN_089d1dfc(label, LabelText(FUN_08970cec(DAT_08be85fc, 248)), 0);
        FUN_089d222c(label, 0);
        page->labels.set(0, label);
    }

    Widget_08965ea0 *first = FUN_08966210(page, label, true);
    Widget_08965ea0 *second = FUN_089b6214(page);
    page->items.set(17, first);
    Column_0896cc58 *column = new Column_0896cc58;
    addColumnChild(column, first, 1);
    addColumnChild(column, second, 1);
    column->moveTo(265, 20);
    FUN_0896e114(column, 1, 1, 0);
    FUN_0896e1e8(column, 1, 1, 0);
    page->items.set(18, column);
    return column;
}
