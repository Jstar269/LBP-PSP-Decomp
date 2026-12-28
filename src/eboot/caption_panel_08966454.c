/* LBPMATCH module=EBOOT.BIN start=0x08966454 end=0x08966598 symbol=FUN_08966454 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/caption_menu_089b081c.c; exact match verified; names and types await human review. */
#include "lbp/caption_slots.h"
extern const unsigned short *FUN_08970dbc(struct CaptionResources *, int);
extern void FUN_089d222c(struct ScreenLabel *, int);
extern void FUN_0896cc58(void *);
extern void FUN_0896df60(void *, struct ScreenLabel *, int);
extern void FUN_0896dbfc(void *, int, int, int);
extern void FUN_0896db58(void *, int, int, int);
extern void FUN_0896e114(void *, int, int, int);
extern void FUN_0896e1e8(void *, int, int, int);
extern void *FUN_08966210(void *, void *, unsigned char);
extern int FUN_08965ea0(void *);

int FUN_08966454(void *menu, int id, unsigned char flag)
{
    enum { LabelSize = 0xc0 };
    struct CaptionInit text;
    struct LabelStyle *style = DAT_08be85fc->style;
    struct ScreenLabel *label = FUN_08a9e838(LabelSize);
    FUN_089d2804(label, style, 1, 0);
    FUN_0897633c(&text, FUN_08970dbc(DAT_08be85fc, id));
    FUN_089d1dfc(label, &text, 0);
    FUN_088cc71c(&text.owner);
    FUN_089d222c(label, 0);
    void *panel = FUN_08a9e838(104);
    FUN_0896cc58(panel);
    FUN_0896df60(panel, label, 1);
    FUN_0896dbfc(panel, 1, 2, 0);
    FUN_0896db58(panel, 1, 5, 10);
    FUN_0896e114(panel, 1, 1, 0);
    FUN_0896e1e8(panel, 1, 1, 0);
    return FUN_08965ea0(FUN_08966210(menu, panel, flag));
}
