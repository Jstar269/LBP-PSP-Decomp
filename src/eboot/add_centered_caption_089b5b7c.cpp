/* LBPMATCH module=EBOOT.BIN start=0x089b5b7c end=0x089b5d1c symbol=FUN_089b5b7c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/screen_layout.h"
#include "lbp/caption_menu.h"
#include "lbp/ui_widget_089ccd68.h"

extern "C" UiWidget *FUN_08966210(CaptionMenu *, ScreenLabel *, unsigned char);

extern "C" UiWidget *FUN_089b5b7c(CaptionMenu *menu)
{
    LabelStyle *style = DAT_08be85fc->screen_style;
    ScreenLabel *label = new ScreenLabel;
    FUN_089d2804(label, style, 1, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, 751)), 0);
    FUN_089d299c(label, 160, 0, 0);
    CaptionSlots &slots = menu->slots;
    slots.data[12 - slots.first] = label;
    // The slot setter walks its count after assigning the entry.
    for (int i = 0; i < slots.count; ++i) {
    }
    UiWidget *item = FUN_08966210(menu, label, 1);
    item->set_position((480 - item->bounds.width) / 2, 210);
    return item;
}
