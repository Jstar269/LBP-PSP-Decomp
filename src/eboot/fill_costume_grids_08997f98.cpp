/* LBPMATCH module=EBOOT.BIN start=0x08997f98 end=0x089981e4 symbol=FUN_08997f98 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#define POPIT_ITEM_CTOR_CALL
#include "lbp/menu_panel_08984108.h"
#include "lbp/popit_items_0898617c.h"
#include "lbp/service_status_flags.h"

extern unsigned DAT_08bf31bc;
extern "C" void FUN_08965dec(GridWidget *grid);

/* Fills the three grids of costume parts and the grid of saved costumes, with its functions first. */
extern "C" void FUN_08997f98(void *self)
{
    FUN_08965dec(FUN_08974aa4(self, 15)->panel->grids.at(18));
    FUN_08965dec(FUN_08974aa4(self, 15)->panel->grids.at(20));
    FUN_08965dec(FUN_08974aa4(self, 15)->panel->grids.at(19));
    FUN_089d3a94(FUN_08974aa4(self, 15)->panel->grids.at(18), true, 1);

    GridWidget *grid = FUN_08974aa4(self, 15)->panel->grids.at(21);
    grid->unk_f4 = 3;
    bool ready = DAT_08bedb1c->isEnabled();
    PopitGroupRow titles[3] = {
        PopitGroupRow(menuName("functions"), 210),
        PopitGroupRow(DAT_08bf31bc, 5),
        PopitGroupRow()
    };
    const PopitItem functions[3] = {
        PopitItem("func_costume_reset", 9002, -1, -1),
        ready ? PopitItem("func_costume_save", 4017) : PopitItem(),
        PopitItem()
    };
    PopitItemsRow sections[2] = { PopitItemsRow(menuName("functions"), functions), PopitItemsRow() };
    FUN_089839e0(grid, titles, sections);
}
