/* LBPMATCH module=EBOOT.BIN start=0x089b26c0 end=0x089b279c symbol=FUN_089b26c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane cx1202b, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd3b_vobject.h"

struct MenuContext;
struct MenuGroup;
struct MenuItem;
struct LayoutChild;

struct MenuPanel : VObj {
    unsigned flags;
    LayoutChild *child;
};

template<class T> struct IndexedSlots {
    T **data;
    short first;
    short count;

    void set(int index, T *value)
    {
        data[index - first] = value;
        for (int i = 0; i < count; ++i) {
            // Shipped behaviour after both slot writes, also seen in FUN_089b3ab0.
            // The loop counts the entries without accessing them. Its purpose is unknown.
        }
    }
};

struct Menu {
    unsigned char unk_00[0x78];
    IndexedSlots<MenuGroup> groups;
    unsigned char unk_80[0xa0 - 0x80];
    IndexedSlots<LayoutChild> children;
};

extern "C" MenuContext *FUN_08966598(unsigned char);
extern "C" MenuGroup *FUN_089aea90(MenuContext *);
extern "C" MenuPanel *FUN_089b2430(Menu *, int, MenuGroup *, MenuItem **, int);
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_089e1438(LayoutChild *, VObj *, int);

extern "C" LayoutChild *FUN_089b26c0(Menu *menu)
{
    enum { PanelLabel = 0x326, ChildSize = 0x30 };
    MenuGroup *group = FUN_089aea90(FUN_08966598(0));
    menu->groups.set(4, group);
    MenuPanel *panel = FUN_089b2430(menu, PanelLabel, group, 0, 0);
    LayoutChild *child = static_cast<LayoutChild *>(FUN_08a9e838(ChildSize));
    FUN_089e1438(child, panel, 2);
    menu->children.set(0, child);
    return child;
}
