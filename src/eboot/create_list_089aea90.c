/* LBPMATCH module=EBOOT.BIN start=0x089aea90 end=0x089aeb14 symbol=FUN_089aea90 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct List_089aea90;
struct Table_089aea90 {
    void *slots[13];
    void (*setStyle)(struct List_089aea90 *, void *);
};
struct List_089aea90 {
    struct Table_089aea90 *vt;
    char unk_04[52];
    int field_38;
    char unk_3c[224];
};
struct Info_089aea90 { short height; };
struct Group_089aea90 { char unk_00[12]; struct Info_089aea90 *info; };
struct Style_089aea90 { int unk_00; struct Group_089aea90 *group; };
struct Context_089aea90 { char unk_00[692]; struct Style_089aea90 *style; };
extern struct Context_089aea90 *DAT_08be85fc;
extern void *FUN_08a9e838(unsigned);
extern void FUN_089d86bc(struct List_089aea90 *, int, int);

struct List_089aea90 *FUN_089aea90(void *arg)
{
    short height = DAT_08be85fc->style->group->info->height;
    struct List_089aea90 *list = FUN_08a9e838(sizeof(*list));
    FUN_089d86bc(list, 1, height);
    list->vt->setStyle(list, arg);
    list->field_38 = 55;
    return list;
}
