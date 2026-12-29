/* LBPMATCH module=EBOOT.BIN start=0x089c5b18 end=0x089c5d2c symbol=FUN_089c5b18 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/choice_messages_089dae34.h"

struct MenuItem_089c5b18 : VObj {
    unsigned flags;
};
struct MenuFrame_089c5b18 {
    int unk_00[12];
};
struct MenuScreen_089c5b18 {
    char unk_00[32];
    int timeout;
    char unk_24[124];
    struct ItemSlots {
        MenuItem_089c5b18 **data;
        short first, count;

        void set(int index, MenuItem_089c5b18 *item)
        {
            data[index - first] = item;
            /* The shipped slot update counts through the range without touching its entries. */
            for (int i = 0; i < count; ++i) {
            }
        }
    } slots;
};
extern "C" {
    MenuItem_089c5b18 *FUN_089c51d8(int caption, const CaptionSlot &choice, unsigned char effect);
    ListWidget *FUN_089c2f98();
    LayoutParent *FUN_089c2ea4();
    void FUN_089e1438(MenuFrame_089c5b18 *made, ListWidget *list, int);
    void FUN_089da6f8(LayoutParent *panel, MenuFrame_089c5b18 *frame);
    LayoutParent *FUN_089c3f78(MenuScreen_089c5b18 *screen, LayoutParent *panel);
}

/* Builds a menu of four choices; the second and the fourth are flagged and kept in the screen's slots. */
extern "C" LayoutParent *FUN_089c5b18(MenuScreen_089c5b18 *self)
{
    self->timeout = 2000;
    MenuItem_089c5b18 *second = FUN_089c51d8(110, FUN_089c25c8(30000, 0), 0);
    MenuItem_089c5b18 *fourth = FUN_089c51d8(196, plainMessage(29008), 0);
    ListWidget *list = FUN_089c2f98();
    FUN_089d9260(list, FUN_089c51d8(58, plainMessage(29005), 0));
    FUN_089d9260(list, second);
    FUN_089d9260(list, FUN_089c51d8(60, plainMessage(29006), 0));
    FUN_089d9260(list, fourth);
    LayoutParent *panel = FUN_089c2ea4();
    MenuFrame_089c5b18 *frame = static_cast<MenuFrame_089c5b18 *>(FUN_08a9e838(sizeof(MenuFrame_089c5b18)));
    FUN_089e1438(frame, list, 1);
    FUN_089da6f8(panel, frame);
    second->flags |= 0x800;
    self->slots.set(0, second);
    fourth->flags |= 0x800;
    self->slots.set(4, fourth);
    return FUN_089c3f78(self, panel);
}
