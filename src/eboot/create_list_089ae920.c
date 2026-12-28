/* LBPMATCH module=EBOOT.BIN start=0x089ae920 end=0x089ae9ac symbol=FUN_089ae920 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/FUN_0898117c.c.; exact match verified; names and types await human review. */
struct List_089ae920;
struct Table_089ae920 {
    void *slots[13];
    void (*setStyle)(struct List_089ae920 *, void *);
};
struct List_089ae920 {
    struct Table_089ae920 *vt;
    char unk_04[52];
    int field_38;
    char unk_3c[224];
};
struct Info_089ae920 { int unk_00; short height; };
struct Group_089ae920 { char unk_00[12]; struct Info_089ae920 *info; };
struct Style_089ae920 { int unk_00; struct Group_089ae920 *group; };
struct Context_089ae920 { char unk_00[692]; struct Style_089ae920 *style; };
extern struct Context_089ae920 *DAT_08be85fc;
extern void *FUN_08a9e838(unsigned);
extern void FUN_089d86bc(struct List_089ae920 *, int, int);
extern void *FUN_08966598(unsigned char);

struct List_089ae920 *FUN_089ae920(unsigned char mode)
{
    short height = DAT_08be85fc->style->group->info->height;
    struct List_089ae920 *list = FUN_08a9e838(sizeof(*list));
    FUN_089d86bc(list, 0, height);
    list->vt->setStyle(list, FUN_08966598(mode));
    list->field_38 = 55;
    return list;
}
