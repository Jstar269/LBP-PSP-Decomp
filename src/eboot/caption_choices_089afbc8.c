/* LBPMATCH module=EBOOT.BIN start=0x089afbc8 end=0x089afd90 symbol=FUN_089afbc8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/caption_choices_089b070c.c; exact match verified; names and types await human review. */
#include "lbp/caption_slots.h"
extern const unsigned short *FUN_08970dbc(struct CaptionResources *, int);
void FUN_089afbc8(struct CaptionMenu *menu, int textId, int first, int second,
                  unsigned char alternate, unsigned char confirm)
{
    enum { LabelSize = 0xc0 };
    struct CaptionInit text;
    struct LabelStyle *style = DAT_08be85fc->style;
    struct ScreenLabel *label = FUN_08a9e838(LabelSize);
    FUN_089d2804(label, style, 1, 0);
    FUN_0897633c(&text, FUN_08970dbc(DAT_08be85fc, textId));
    FUN_089d1dfc(label, &text, 0);
    FUN_088cc71c(&text.owner);


    struct MenuGroup *group = FUN_089ae920(1);
    if (alternate)
        FUN_089d9260(group, FUN_089af564(261, 1, first, -1, 1, 0));
    else if (confirm)
        FUN_089d9260(group, FUN_089af564(205, 1, first, -1, 1, 0));
    else
        FUN_089d9260(group, FUN_089af564(260, 1, first, -1, 1, 0));
    if (confirm)
        FUN_089d9260(group, FUN_089af564(206, 1, second, -1, 1, 0));
    else
        FUN_089d9260(group, FUN_089af564(17, 1, second, -1, 1, 0));
    FUN_089d856c(group, 3);
    FUN_089ae730(menu, group, label, 0);
}
