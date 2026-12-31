/* A page of the menus, its panel, and the widgets a panel is built from. */
#ifndef LBP_MENU_PANEL_08984108_H
#define LBP_MENU_PANEL_08984108_H

/* A small array whose entries are numbered from any start; first is taken off every number. */
template <class T>
struct IndexedSlots {
    T **data;
    short first;
    short count;

    void init(int from, int size)
    {
        first = from;
        count = size;
        data = new T *[size];
        for (int i = 0; i < count; ++i)
            data[i] = 0;
    }

    T *at(short index) const { return data[index - first]; }

    void set(int index, T *value)
    {
        data[index - first] = value;
        for (int i = 0; i < count; ++i) {
            // The shipped slot update counts through the range without touching its entries.
        }
    }
};

struct MenuWidget;
typedef void (*WidgetCallback)();

struct MenuWidget {
    virtual void unk_v0();
    virtual void unk_v1();
    virtual void unk_v2();
    virtual void unk_v3();
    virtual void unk_v4();
    virtual void unk_v5();
    virtual void unk_v6();
    virtual void unk_v7();
    virtual void unk_v8();
    virtual void unk_v9();
    virtual void unk_v10();
    virtual void unk_v11();
    virtual void unk_v12();
    virtual void setBackground(void *background);
    virtual void visit(WidgetCallback callback, int argument);
    virtual void unk_v15();
    virtual void unk_v16();
};

/* A list of widgets, 284 bytes. */
struct MenuListWidget : MenuWidget {
    int unk_04[13];
    int unk_38;
    int unk_3c[56];

    MenuListWidget(int direction, short extent);
};

/* A grid of icons in named sections, 276 bytes. */
struct GridWidget : MenuWidget {
    char pad_04[0xb2];
    short unk_b6;
    char pad_b8[0x38];
    int order;
    int unk_f4;
    char pad_f8[0x1c];
};
struct GridSection;

struct MenuPanel {
    char pad_00[0x24];
    int unk_24;
    IndexedSlots<GridWidget> grids;
    IndexedSlots<MenuWidget> titles;
    char pad_38[0x40];
    IndexedSlots<MenuListWidget> lists;
    IndexedSlots<MenuWidget> unk_80;
    IndexedSlots<MenuWidget> unk_88;
    IndexedSlots<MenuListWidget> choices;
};

struct PanelPage_08984108 {
    char pad_00[0x14];
    MenuPanel *panel;
};

extern "C" {
    unsigned FUN_08adbd60(const char *text);
    GridWidget *FUN_0898117c(unsigned name);
    PanelPage_08984108 *FUN_08974aa4(void *menu, int page);
    MenuWidget *FUN_089839b8(int text);
    GridSection *FUN_089d3bac(GridWidget *grid, unsigned name);
    void FUN_089d3a94(GridWidget *grid, bool on, int which);
    void FUN_089d6718(GridWidget *grid, unsigned name, unsigned count, MenuWidget *title, bool unk_4);
    void FUN_0896b048(MenuWidget *widget, bool on);
    MenuListWidget *FUN_0898124c();
    void FUN_089667c0(MenuWidget *widget);
    void FUN_089d85e4(MenuListWidget *list, int centred);
    void FUN_089d9260(MenuListWidget *list, MenuWidget *item);
    MenuWidget *FUN_08982774(MenuPanel *panel, int text, MenuWidget *content, bool flag, MenuWidget **title);
    void FUN_08983c80(MenuPanel *panel, MenuWidget *content);
    void *FUN_089822c0();
}

/* The number a menu grid goes by: the inverted checksum of its name. */
inline unsigned menuName(const char *text)
{
    return ~FUN_08adbd60(text);
}

#endif
