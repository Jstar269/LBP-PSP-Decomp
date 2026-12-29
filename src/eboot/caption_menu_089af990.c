/* LBPMATCH module=EBOOT.BIN start=0x089af990 end=0x089afa90 symbol=FUN_089af990 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/caption_slots.h"
void FUN_089af990(struct CaptionMenu *menu, int text_id, int action_id)
{
    enum { LabelSize = 0xc0, ItemGroup = 260 };
    struct CaptionInit text;
    struct LabelStyle *style = DAT_08be85fc->style;
    struct ScreenLabel *label = FUN_08a9e838(LabelSize);
    FUN_089d2804(label, style, 1, 0);
    FUN_0897633c(&text, FUN_08970dbc(DAT_08be85fc, text_id));
    FUN_089d1dfc(label, &text, 0);
    FUN_088cc71c(&text.owner);

    struct MenuGroup *group = FUN_089ae920(1);
    struct MenuItem *item = FUN_089af564(ItemGroup, 1, action_id, -1, 1, 0);
    FUN_089d9260(group, item);
    FUN_089d856c(group, 3);
    FUN_089ae730(menu, group, label, 0);
}
