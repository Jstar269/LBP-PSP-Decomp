/* LBPMATCH module=EBOOT.BIN start=0x089afe98 end=0x089afff0 symbol=FUN_089afe98 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/caption_slots.h"

struct MenuItem { int unk_00; unsigned flags; };
struct ItemSlots_089afe98 {
    struct MenuItem **data;
    short first;
    short count;
};
struct Page_089afe98 {
    char unk_00[160];
    struct ItemSlots_089afe98 slots;
};
extern unsigned char DAT_08beecad, DAT_08beecae;
extern void FUN_089d8814(struct MenuGroup *);

static inline void set_item(struct ItemSlots_089afe98 *slots, int index, struct MenuItem *item)
{
    int i;
    slots->data[index - slots->first] = item;
    for (i = 0; i < slots->count; ++i) {
        /* the same empty loop as in set_caption() */
    }
}

/* Fills a menu group: two entries, or one that may get the flag 0x400; the entry 852 always ends it. */
struct MenuGroup *FUN_089afe98(_Bool two_entries, struct Page_089afe98 *page, struct MenuGroup *group)
{
    FUN_089d8814(group);
    if (two_entries) {
        FUN_089d9260(group, FUN_089af564(747, 1, 7, -1, 1, 170));
        FUN_089d9260(group, FUN_089af564(620, 1, 8, -1, 1, 170));
    } else {
        struct MenuItem *item = FUN_089af564(783, 1, 3, -1, 1, 170);
        unsigned flags = item->flags | 0x800;
        item->flags = flags;
        set_item(&page->slots, 7, item);
        if (DAT_08beecad || DAT_08beecae)
            item->flags = flags | 0x400;
        FUN_089d9260(group, item);
    }
    FUN_089d9260(group, FUN_089af564(852, 1, 60, -1, 1, 170));
    return group;
}
