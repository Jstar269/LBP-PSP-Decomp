/* LBPMATCH module=EBOOT.BIN start=0x089842d8 end=0x0898464c symbol=FUN_089842d8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_panel_08984108.h"

/* A bar of tabs, 168 bytes. */
struct TabBar : MenuWidget {
    char pad_04[0xa3];
    bool unk_a7;

    TabBar();
};

/* One tab and the content it shows, 48 bytes. */
struct Tab;
extern "C" void FUN_089e1438(Tab *self, MenuWidget *content, int unk_2);
struct Tab {
    int unk_00[12];

    Tab(MenuWidget *content, int unk_2) { FUN_089e1438(this, content, unk_2); }
};

/* Two widgets joined to one, 40 bytes. */
struct WidgetPair : MenuWidget {
    int unk_04[9];

    WidgetPair(MenuWidget *a, MenuWidget *b, int swapped, int unk_4, int gap, int unk_6);
};

extern "C" void FUN_089da6f8(TabBar *bar, Tab *tab);
extern "C" MenuWidget *FUN_08983184(MenuPanel *panel, int first, int second);
extern "C" MenuWidget *FUN_08966998(TabBar *bar);

/* Fills the panel with the four tabs of the costume menu. */
extern "C" void FUN_089842d8(MenuPanel *self)
{
    self->unk_24 = 6;
    self->grids.init(18, 4);
    self->titles.init(6, 7);
    TabBar *bar = new TabBar;
    FUN_089667c0(bar);
    bar->unk_a7 = false;

    GridWidget *materials = FUN_0898117c(menuName("costume_materials"));
    self->grids.set(18, materials);
    FUN_089da6f8(bar, new Tab(FUN_08982774(self, 2, materials, true, 0), 2));

    GridWidget *heads = FUN_0898117c(menuName("costume_heads"));
    self->grids.set(19, heads);
    FUN_089da6f8(bar, new Tab(FUN_08982774(self, 3, heads, true, 0), 2));

    GridWidget *bodies = FUN_0898117c(menuName("costume_bodies"));
    self->grids.set(20, bodies);
    FUN_089da6f8(bar, new Tab(FUN_08982774(self, 4, bodies, true, 0), 2));

    GridWidget *costumes = FUN_0898117c(menuName("my_costumes"));
    self->grids.set(21, costumes);
    MenuWidget *buttons = FUN_08983184(self, 11, 12);
    WidgetPair *pair = new WidgetPair(buttons, costumes, 0, 1, 4, 0);
    FUN_089da6f8(bar, new Tab(FUN_08982774(self, 5, pair, true, 0), 2));

    FUN_08983c80(self, FUN_08966998(bar));
}
