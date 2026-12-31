#ifndef LBP_WIDGET_0896D63C_H
#define LBP_WIDGET_0896D63C_H
/* A widget with two groups of items, each placed on two axes (0x0896d63c, 0x0896dddc). A mode that is not one of the
   relative ones (0x0896d63c) keeps its value when the widget's size changes. */
#include "lbp/rd3b_list.h"

struct ItemGroup_0896d63c {
    ListLink items;
    unsigned mode[2];
    short base[2];
    short value[2];
};

/* A value given from outside for one axis of one group. */
struct GivenValue_0896d63c {
    const ItemGroup_0896d63c *group;
    bool set;
    short value;
};

struct Widget_0896d63c;
extern "C" {
    void FUN_0896c85c(ListLink *items);
    int FUN_0896d578(Widget_0896d63c *, unsigned mode, ItemGroup_0896d63c *, int position, int size, int given, int base);
    void FUN_0896d7b8(Widget_0896d63c *);
}

struct Widget_0896d63c {
    int unk_00;
    unsigned flags;
    int unk_08;
    int unk_0c[2];
    int unk_14;
    ItemGroup_0896d63c groups[2];
    int unk_48;
    GivenValue_0896d63c given[2];
    int unk_5c[2];

    short givenFor(int axis, const ItemGroup_0896d63c *group) const
    {
        return given[axis].set ? (given[axis].group == group ? given[axis].value : 0) : 0;
    }

    int place(int axis, unsigned mode, ItemGroup_0896d63c *group, short base)
    {
        return FUN_0896d578(this, mode, group, axis * 2, 4 + axis * 2, givenFor(axis, group), base);
    }

    void placeOn(int axis, int i)
    {
        ItemGroup_0896d63c *group = &groups[i];
        group->value[axis] = place(axis, groups[i].mode[axis], group, groups[i].base[axis]);
    }
};

#endif
