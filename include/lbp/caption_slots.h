#ifndef LBP_CAPTION_SLOTS_H
#define LBP_CAPTION_SLOTS_H
/* Caption slots and menu construction helpers. */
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
#endif
