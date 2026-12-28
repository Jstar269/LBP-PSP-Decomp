/* LBPMATCH module=EBOOT.BIN start=0x089ae730 end=0x089ae888 symbol=FUN_089ae730 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/caption_panel_08966454.c; exact match verified; names and types await human review. */
struct MenuGroup;
struct ScreenLabel;

extern void *FUN_08a9e838(unsigned);
extern void FUN_0896cc58(void *);
extern void FUN_0896df60(void *, void *, int);
extern void FUN_0896dbfc(void *, int, int, int);
extern void FUN_0896db58(void *, int, int, int);
extern void FUN_0896e114(void *, int, int, int);
extern void FUN_0896e1e8(void *, int, int, int);
extern void *FUN_08966210(void *, void *, unsigned char);
extern int FUN_08965ea0(void *);

extern void FUN_089d299c(struct ScreenLabel *, int, int, int);
extern void FUN_089d1c98(void *, int, int);

int FUN_089ae730(void *menu, struct MenuGroup *group, struct ScreenLabel *label, struct ScreenLabel *extra)
{
    void *panel = FUN_08a9e838(104);
    FUN_0896cc58(panel);
    FUN_089d299c(label, 160, 0, 0);
    FUN_0896df60(panel, label, 1);
    if (group) FUN_0896df60(panel, group, 1);
    if (extra) {
        FUN_089d299c(extra, 160, 0, 0);
        FUN_0896df60(panel, extra, 1);
    }
    void *spacer = FUN_08a9e838(24);
    FUN_089d1c98(spacer, 0, 2);
    FUN_0896df60(panel, spacer, 1);
    FUN_0896dbfc(panel, 1, 2, 0);
    FUN_0896db58(panel, 1, 5, 10);
    FUN_0896e114(panel, 1, 1, 0);
    FUN_0896e1e8(panel, 1, 1, 0);
    return FUN_08965ea0(FUN_08966210(menu, panel, 1));
}
