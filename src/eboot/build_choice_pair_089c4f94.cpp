/* LBPMATCH module=EBOOT.BIN start=0x089c4f94 end=0x089c51d8 symbol=FUN_089c4f94 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/column_items_089b2430.h"
#include "lbp/menu_panel_08984108.h"
#include "lbp/chain_widget_089dd004.h"

// The choice chains share the out-of-line base constructor named in the symbol table.
struct ChoiceGroup : ChainWidget {
    ChoiceGroup();
};
struct ChoiceFirst_089c4f94 : ChoiceGroup {
    virtual ~ChoiceFirst_089c4f94();
};
struct ChoiceSecond_089c4f94 : ChoiceGroup {
    virtual ~ChoiceSecond_089c4f94();
};

struct ChoicePage_089c4f94 {
    char pad_00[0x20];
    int unk_20;
};

// MenuWidget and Widget_08965ea0 describe the same widget prefix in the two interfaces.
static inline short height(const Widget_08965ea0 *item) { return item->box.height; }

static inline void fitWidth(Widget_08965ea0 *item, short width)
{
    item->resize(width, height(item));
}

struct ChoiceSettings_089c4f94 {
    short width;
    char pad_02[6];
    short extent;
};

extern "C" {
    Widget_08965ea0 *FUN_089c4d14(ChoicePage_089c4f94 *, int, int, int, ChoiceGroup *);
    void FUN_089d856c(MenuListWidget *, int);
    void *FUN_08966598(int);
    Widget_08965ea0 *FUN_089c2ea4();
    void FUN_089da6f8(Widget_08965ea0 *, Widget_08965ea0 *);
    Column_0896cc58 *FUN_089c3f78(ChoicePage_089c4f94 *, Widget_08965ea0 *);
}

extern "C" Column_0896cc58 *FUN_089c4f94(ChoicePage_089c4f94 *page)
{
    typedef ColumnSettings_089b2430<ChoiceSettings_089c4f94> Settings;
    ScreenInfo_089c4b40 *info = DAT_08be85fc->screen_info;
    page->unk_20 = 2000;
    short extent = Settings::read(info).extent;
    MenuListWidget *list = new MenuListWidget(1, extent);
    Widget_08965ea0 *first = FUN_089c4d14(page, 132, 29012, 29013, new ChoiceFirst_089c4f94);
    FUN_089d9260(list, reinterpret_cast<MenuWidget *>(new FramedItem_089e1438(first, 2)));
    Widget_08965ea0 *second = FUN_089c4d14(page, 235, 29010, 29011, new ChoiceSecond_089c4f94);
    FUN_089d9260(list, reinterpret_cast<MenuWidget *>(new FramedItem_089e1438(second, 2)));
    Widget_08965ea0 *widget = reinterpret_cast<Widget_08965ea0 *>(list);
    fitWidth(widget, Settings::read(info).width);
    FUN_089d856c(list, 1);
    list->unk_38 = 50;
    list->setBackground(FUN_08966598(0));
    Widget_08965ea0 *content = FUN_089c2ea4();
    FUN_089da6f8(content, new FramedItem_089e1438(widget, 1));
    return FUN_089c3f78(page, content);
}
