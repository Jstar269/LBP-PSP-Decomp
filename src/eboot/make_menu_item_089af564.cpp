/* LBPMATCH module=EBOOT.BIN start=0x089af564 end=0x089af888 symbol=FUN_089af564 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

/* A menu item: icon and caption side by side; the messages 20000 and 20001 carry `value` and `second`. */
extern "C" MenuItem *FUN_089af564(int id, unsigned char boxed, int value, int second, int style, short width)
{
    ItemMetricsHandle *metrics = DAT_08be85fc->item_metrics;
    ThemeHandle *theme = DAT_08be85fc->theme;
    LayoutParent *layout = new LayoutParent;
    IconWidget *icon = newIcon(DAT_08be85fc->icons[6]);
    if (!width)
        width = metrics->data->values->caption_width;
    ScreenLabel *label = newLabel(DAT_08be85fc->styles[style], 1);
    setCaption(label, id);
    FUN_089d299c(label, width, 1, 0);
    FUN_0896df60(layout, icon, 0);
    FUN_0896df60(layout, label, 1);
    FUN_0896dbfc(layout, 0, 1, 0);
    FUN_0896db58(layout, 0, 1, 0);
    FUN_0896e114(layout, 1, 1, theme->data->values->unk_0c);
    FUN_0896e1e8(layout, 1, 1, theme->data->values->unk_08);

    MenuItem *item = static_cast<MenuItem *>(FUN_08a9e838(sizeof(MenuItem)));
    FUN_089d3740(item, layout, 2);
    if (value != -1) {
        CaptionSlot message = boxed ? FUN_088ce9d8(20000, value) : FUN_0896b4a0(value, EmptyTag());
        FUN_089d35c8(item, 11, CaptionSlot(message));
    }
    if (second != -1) {
        CaptionSlot message = FUN_088ce9d8(20001, second);
        item->second_message = CaptionSlot(message);
    }
    return item;
}
