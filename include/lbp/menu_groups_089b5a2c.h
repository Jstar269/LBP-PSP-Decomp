#ifndef LBP_MENU_GROUPS_089B5A2C_H
#define LBP_MENU_GROUPS_089B5A2C_H
/* Menu group tables indexed relative to their first slot. */
#include "lbp/ui_item_089b7bc4.h"

struct GroupSlots_089b5a2c {
    MenuGroup **data;
    short first, count;

    void set(int index, MenuGroup *group)
    {
        data[index - first] = group;
        // The count-only walk also follows the slot stores in FUN_089b26c0.
        for (int i = 0; i < count; ++i) {
        }
    }
};

struct Menu {
    char pad_00[0x28];
    GroupSlots_089b5a2c unk_28;
    char pad_30[0x48];
    GroupSlots_089b5a2c groups;
};
#endif
