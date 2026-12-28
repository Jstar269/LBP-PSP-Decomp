/* LBPMATCH module=EBOOT.BIN start=0x089af888 end=0x089af990 symbol=FUN_089af888 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/caption_menu_089b081c.c; exact match verified; names and types await human review. */
#include "lbp/caption_slots.h"

void FUN_089af888(struct CaptionMenu *menu)
{
    enum { LabelSize = 0xc0, ItemGroup = 0x104 };
    struct CaptionInit text;
    struct LabelStyle *style = DAT_08be85fc->style;
    struct ScreenLabel *label = FUN_08a9e838(LabelSize);
    FUN_089d2804(label, style, 1, 0);
    FUN_0897633c(&text, 0);
    FUN_089d1dfc(label, &text, 0);
    FUN_088cc71c(&text.owner);
    set_caption(&menu->slots, 8, label);

    struct MenuGroup *group = FUN_089ae920(1);
    struct MenuItem *item = FUN_089af564(ItemGroup, 1, 0, -1, 1, 0);
    FUN_089d9260(group, item);
    FUN_089d856c(group, 3);
    FUN_089ae730(menu, group, label, 0);
}
