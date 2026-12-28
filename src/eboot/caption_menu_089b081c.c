/* LBPMATCH module=EBOOT.BIN start=0x089b081c end=0x089b091c symbol=FUN_089b081c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane cx1202b, Codex GPT-6, from the GPT-6 Sol draft); exact match verified; names and types await human review. */

struct MenuItem;
struct MenuGroup;
struct ScreenLabel;
struct LabelStyle;

struct CaptionResources {
    unsigned unk_00;
    struct LabelStyle *style;
};

struct CaptionSlots {
    struct ScreenLabel **data;
    short first;
    short count;
};

struct CaptionMenu {
    unsigned char unk_00[0x30];
    struct CaptionSlots slots;
};

struct CaptionRef {
    void *object;
    int *counter;
};

struct CaptionInit {
    const unsigned short *characters;
    int length;
    struct CaptionRef owner;
};

extern struct CaptionResources *DAT_08be85fc;
extern void *FUN_08a9e838(unsigned);
extern void FUN_089d2804(struct ScreenLabel *, struct LabelStyle *, int, int);
extern void FUN_0897633c(struct CaptionInit *, const unsigned short *);
extern void FUN_089d1dfc(struct ScreenLabel *, const struct CaptionInit *, unsigned char);
extern void FUN_088cc71c(struct CaptionRef *);
extern struct MenuGroup *FUN_089ae920(unsigned char);
extern struct MenuItem *FUN_089af564(int, unsigned char, int, int, int, short);
extern void FUN_089d9260(struct MenuGroup *, struct MenuItem *);
extern void FUN_089d856c(struct MenuGroup *, int);
extern void FUN_089ae730(struct CaptionMenu *, struct MenuGroup *, struct ScreenLabel *, int);

static inline void set_caption(struct CaptionSlots *slots, int index, struct ScreenLabel *label)
{
    int i;
    slots->data[index - slots->first] = label;
    for (i = 0; i < slots->count; ++i) {
        /* The shipped slot update counts through the range without touching its entries.
           The same loop follows the slot write in FUN_089b3ab0. Its purpose is unknown. */
    }
}

void FUN_089b081c(struct CaptionMenu *menu)
{
    enum { LabelSize = 0xc0, ItemGroup = 0x104 };
    struct CaptionInit text;
    struct LabelStyle *style = DAT_08be85fc->style;
    struct ScreenLabel *label = FUN_08a9e838(LabelSize);
    FUN_089d2804(label, style, 1, 0);
    FUN_0897633c(&text, 0);
    FUN_089d1dfc(label, &text, 0);
    FUN_088cc71c(&text.owner);
    set_caption(&menu->slots, 0, label);

    struct MenuGroup *group = FUN_089ae920(1);
    struct MenuItem *item = FUN_089af564(ItemGroup, 1, 0, -1, 1, 0);
    FUN_089d9260(group, item);
    FUN_089d856c(group, 3);
    FUN_089ae730(menu, group, label, 0);
}
