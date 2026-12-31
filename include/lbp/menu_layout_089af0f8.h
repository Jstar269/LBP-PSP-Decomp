#ifndef LBP_MENU_LAYOUT_089AF0F8_H
#define LBP_MENU_LAYOUT_089AF0F8_H
/* Builders of menu pages: theme values, page slot tables, icons, spacers and captioned items. */
#include "lbp/dialog_choices.h"
#include "lbp/resource_slot.h"

#include "lbp/menu_theme.h"
#include "lbp/column_0896df60.h"

/* Values of the captioned menu item (LabelContext::item_metrics). */
struct ItemMetrics { unsigned char unk_00[0x18]; short caption_width; };
struct ItemMetricsData { unsigned char unk_00[12]; ItemMetrics *values; };
struct ItemMetricsHandle { int unk_00; ItemMetricsData *data; };

/* A table of widgets with the number of its first entry. */
template<class T> struct WidgetSlots {
    T **data;
    short first;
    short count;

    void init(int from, int size)
    {
        first = from;
        count = size;
        data = static_cast<T **>(FUN_08a9e824(size * sizeof(*data)));
        for (int i = 0; i < count; ++i)
            data[i] = 0;
    }
    T *get(int index) { return data[index - first]; }
    void set(int index, T *value)
    {
        data[index - first] = value;
        for (int i = 0; i < count; ++i) {
            // The shipped slot write counts through the range without touching its entries (also in 0x089b3ab0).
        }
    }
};

/* Data of one menu page (made by 0x089bb1bc and its relatives). */
struct ScreenBuilder {
    int unk_00[7];
    int unk_1c;
    int unk_20;                       /* 2000 on most pages */
    int unk_24;
    WidgetSlots<VObj> slots_28;
    WidgetSlots<ScreenLabel> labels;         /* +0x30 */
    WidgetSlots<VObj> slots_38;
    int unk_40[2];
    WidgetSlots<VObj> slots_48;
    WidgetSlots<VObj> slots_50;
    WidgetSlots<VObj> slots_58;
    WidgetSlots<VObj> slots_60;
    WidgetSlots<VObj> slots_68;
    WidgetSlots<VObj> slots_70;
    WidgetSlots<ListWidget> lists;        /* +0x78 */
    int unk_80[4];
    WidgetSlots<VObj> slots_90;
    WidgetSlots<VObj> slots_98;
    WidgetSlots<ChoiceItem> items;          /* +0xa0 */
};

/* Text storage that is released at the end of its scope. */
struct OwnedText : LabelText::Storage {
    explicit OwnedText(const unsigned short *s);
    ~OwnedText();
};

struct IconWidget : VObj { unsigned char unk_04[208 - 4]; };
struct SpacerWidget : VObj { unsigned char unk_04[24 - 4]; };
struct MenuLayoutItem_089e1438 : VObj { unsigned char unk_04[48 - 4]; };
struct LinkedLayout : VObj { unsigned char unk_04[40 - 4]; };
struct ItemGrid_089dfaec;
struct ItemGridOps_089dfaec {
    void *slots[13];
    void (*set_style)(ItemGrid_089dfaec *, void *);
};
struct ItemGrid_089dfaec : VObj { unsigned char unk_04[144 - 4]; };
struct TextGrid : VObj {
    unsigned char unk_04[0x6c - 4];
    ScreenLabel *text;                     /* +0x6c */
};
struct MenuItem : ChoiceItem {
    unsigned char unk_28[8];
    CaptionSlot second_message;       /* +0x30 */
    unsigned char unk_34[12];
};

extern "C" {
    void FUN_088d37b8(OwnedText *, const unsigned short *);
    void FUN_0896e1e8(LayoutParent *, int, int, int);
    void FUN_089d222c(ScreenLabel *, int);
    void FUN_089d1c98(SpacerWidget *, int, int);
    void FUN_089ce348(IconWidget *, const ResourceSlot *, int, int);
    void FUN_089e1438(MenuLayoutItem_089e1438 *, VObj *, int);
    void FUN_089d1768(TextGrid *, LabelStyle *, int, int, int, int);
    void *FUN_089666e0();
    ListWidget *FUN_089ae920(unsigned char);
    ListWidget *FUN_089aea90(void *);
    MenuItem *FUN_089af564(int, unsigned char, int, int, int, short);
    VObj *FUN_08966210(ScreenBuilder *, VObj *, unsigned char);
    int FUN_08965ea0(VObj *);
    void FUN_089d3834(MenuItem *, VObj *, int, const CaptionSlot *, int);
    void FUN_089d3740(MenuItem *, VObj *, int);
    void FUN_089d35c8(MenuItem *, int, const CaptionSlot &);
    CaptionSlot FUN_0896b4a0(int, const EmptyTag &);
    CaptionSlot FUN_088e11e8(int, const EmptyTag &);
    CaptionSlot FUN_088ce9d8(int, const int &);
    VObj *FUN_089c3f78(ScreenBuilder *, VObj *);
    VObj *FUN_089c2ea4();
    void FUN_089da6f8(VObj *, VObj *);
    ListWidget *FUN_089c2f98();
    ChoiceItem *FUN_089c30bc();
    VObj *FUN_089c1bb0(ListWidget *);
    void FUN_089dfaec(ItemGrid_089dfaec *);
    void FUN_089e1380(MenuItem *, int);
    void FUN_089b4c28(ItemGrid_089dfaec *, MenuItem *, int, int, int *, int *);
    void FUN_089df078(ItemGrid_089dfaec *);
    VObj *FUN_089b2430(ScreenBuilder *, int, ItemGrid_089dfaec *, MenuItem **, int);
    VObj *FUN_089b3d84(ScreenBuilder *, VObj *, int, int, int);
    ChoiceItem *FUN_089c51d8(int, const CaptionSlot &, unsigned char);
}

inline OwnedText::OwnedText(const unsigned short *s) { FUN_088d37b8(this, s); }
inline OwnedText::~OwnedText() { FUN_088cc71c(this); }

inline const ListWidgetVtbl *listMethods(ListWidget *list)
{
    return reinterpret_cast<ListWidgetVtbl *>(list->vtable);
}
inline ScreenLabel *newLabel(LabelStyle *style, int unk)
{
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, unk, 0);
    return label;
}
inline void setCaption(ScreenLabel *label, int id)
{
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, id)), 0);
}
inline SpacerWidget *newSpacer(int width, int height)
{
    SpacerWidget *spacer = static_cast<SpacerWidget *>(FUN_08a9e838(sizeof(SpacerWidget)));
    FUN_089d1c98(spacer, width, height);
    return spacer;
}
inline MenuLayoutItem_089e1438 *newLayoutItem(VObj *content, int mode)
{
    MenuLayoutItem_089e1438 *item = static_cast<MenuLayoutItem_089e1438 *>(FUN_08a9e838(sizeof(MenuLayoutItem_089e1438)));
    FUN_089e1438(item, content, mode);
    return item;
}
inline IconWidget *newIcon(SlotResource *image)
{
    ResourceSlot slot(image);
    IconWidget *icon = static_cast<IconWidget *>(FUN_08a9e838(sizeof(IconWidget)));
    FUN_089ce348(icon, &slot, 0, 0);
    return icon;
}
inline CaptionSlot newPageMessage(int id)
{
    return FUN_089c2708(id, EmptyTag());
}
/* An item that sends `message` (a copy is kept) when it is chosen. */
inline MenuItem *newMenuItem(VObj *content, CaptionSlot message)
{
    MenuItem *item = static_cast<MenuItem *>(FUN_08a9e838(sizeof(MenuItem)));
    FUN_089d3834(item, content, 11, &message, 2);
    return item;
}
inline ListWidget *newList(int kind, int gap)
{
    ListWidget *list = static_cast<ListWidget *>(FUN_08a9e838(sizeof(ListWidget)));
    FUN_089d86bc(list, kind, gap);
    return list;
}
inline ItemGrid_089dfaec *newGrid()
{
    ItemGrid_089dfaec *grid = static_cast<ItemGrid_089dfaec *>(FUN_08a9e838(sizeof(ItemGrid_089dfaec)));
    FUN_089dfaec(grid);
    reinterpret_cast<ItemGridOps_089dfaec *>(grid->vtable)->set_style(grid, FUN_08966598(1));
    return grid;
}
/* `second` is laid out next to `first`. */
inline VObj *newLinkedLayout(VObj *first, VObj *second, int gap)
{
    LinkedLayout *link = static_cast<LinkedLayout *>(FUN_08a9e838(sizeof(LinkedLayout)));
    FUN_0896a644(link, first, static_cast<LayoutParent *>(second), 1, 1, gap, 0);
    return link;
}
#endif
