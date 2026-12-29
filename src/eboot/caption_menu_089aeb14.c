/* LBPMATCH module=EBOOT.BIN start=0x089aeb14 end=0x089aec08 symbol=FUN_089aeb14 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/caption_slots.h"

struct GroupSlots_089aeb14 {
    struct MenuGroup **data;
    short first;
    short count;
};

struct EffectMenu_089aeb14 {
    struct CaptionMenu base;
    unsigned char unk_38[0x40];
    struct GroupSlots_089aeb14 groups;
};

extern void *FUN_08966598(unsigned char flag);
extern struct MenuGroup *FUN_089aea90(void *effect);

static inline void set_group(struct GroupSlots_089aeb14 *slots, int index, struct MenuGroup *group)
{
    int i;
    slots->data[index - slots->first] = group;
    for (i = 0; i < slots->count; ++i) {
        /* the same empty walk as set_caption */
    }
}

void FUN_089aeb14(struct EffectMenu_089aeb14 *menu)
{
    enum { LabelSize = 0xc0 };
    struct LabelStyle *style = DAT_08be85fc->screen_style;
    struct ScreenLabel *label = FUN_08a9e838(LabelSize);
    FUN_089d2804(label, style, 1, 0);
    set_caption(&menu->base.slots, 18, label);

    struct MenuGroup *group = FUN_089aea90(FUN_08966598(1));
    set_group(&menu->groups, 5, group);
    FUN_089d856c(group, 3);
    FUN_089ae730(&menu->base, group, label, 0);
}
