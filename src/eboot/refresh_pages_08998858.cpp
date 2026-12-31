/* LBPMATCH module=EBOOT.BIN start=0x08998858 end=0x08998a20 symbol=FUN_08998858 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_panel_08984108.h"

struct WidgetPlace {
    int page;
    int index;
};
struct Menu_08998858 {
    char pad_00[0x3c];
    bool stale;
};

extern const WidgetPlace DAT_08bdbcb4[6];
extern const WidgetPlace DAT_08bdbc9c[3];
extern "C" void FUN_08996268();
extern "C" void FUN_089de2cc(MenuListWidget *list, WidgetCallback callback, int argument);
extern "C" bool FUN_089d9a54();
extern "C" bool FUN_089d973c();

/* Runs one callback over the grids and lists of the pages, tells each of them, and sets two widgets on or off. */
extern "C" void FUN_08998858(Menu_08998858 *self)
{
    for (int i = 0; i != 6; ++i) {
        const int page = DAT_08bdbcb4[i].page;
        const int index = DAT_08bdbcb4[i].index;
        GridWidget *grid = FUN_08974aa4(self, page)->panel->grids.at(index);
        grid->visit(FUN_08996268, 0);
        grid->unk_v16();
    }
    for (int i = 0; i != 3; ++i) {
        MenuListWidget *list = FUN_08974aa4(self, DAT_08bdbc9c[i].page)->panel->choices.at(DAT_08bdbc9c[i].index);
        list->visit(FUN_08996268, 0);
        list->unk_v16();
    }
    MenuPanel *panel = FUN_08974aa4(self, 0)->panel;
    MenuListWidget *list = panel->choices.at(4);
    FUN_089de2cc(list, FUN_08996268, 0);
    list->unk_v16();
    FUN_0896b048(panel->unk_80.at(0), FUN_089d9a54());
    FUN_0896b048(panel->unk_80.at(1), FUN_089d973c());
    self->stale = false;
}
