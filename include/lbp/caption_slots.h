#ifndef LBP_CAPTION_SLOTS_H
#define LBP_CAPTION_SLOTS_H
/* Caption slots and menu construction helpers, for C sources. CaptionResources and CaptionInit are LabelContext and
   LabelText of screen_layout.h, which is C++. */
#include "lbp/caption_menu.h"
struct MenuItem;
struct MenuGroup;
struct ScreenLabel;
struct LabelStyle;

struct CaptionResources {
    unsigned unk_00;
    struct LabelStyle *style;
    struct LabelStyle *screen_style;
};

/* A caption and a second text; FUN_089af2dc makes one menu item of each pair. */
struct TextPair {
    const unsigned short *first;
    const unsigned short *second;
};
extern struct MenuGroup *FUN_089af2dc(const struct TextPair *const *pairs, int count, struct MenuGroup *group);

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
extern const unsigned short *FUN_08970dbc(struct CaptionResources *, int);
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
