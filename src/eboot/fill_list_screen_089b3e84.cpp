/* LBPMATCH module=EBOOT.BIN start=0x089b3e84 end=0x089b3f10 symbol=FUN_089b3e84 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dialog_choices.h"

extern "C" void *FUN_089666e0(void);
extern "C" ListWidget *FUN_089aea90(void *);
extern "C" LayoutParent *FUN_089b2430(ChoiceScreen *, int, ListWidget *, int, int);
extern "C" LayoutParent *FUN_089b3d84(ChoiceScreen *, LayoutParent *, int, int, unsigned char);
extern "C" LayoutParent *FUN_08965ea0(LayoutParent *);

static inline void setList(ChoiceScreen::Slots *slots, int index, ListWidget *list)
{
    slots->data[index - slots->first] = list;
    for (int i = 0; i < slots->count; ++i) {
        /* The shipped slot update counts through the range without touching its entries, as in FUN_089b081c. */
    }
}

extern "C" LayoutParent *FUN_089b3e84(ChoiceScreen *screen)
{
    ListWidget *list = FUN_089aea90(FUN_089666e0());
    setList(&screen->slots, 0, list);
    LayoutParent *layout = FUN_089b2430(screen, 755, list, 0, 0);
    return FUN_08965ea0(FUN_089b3d84(screen, layout, 265, 235, 0));
}
