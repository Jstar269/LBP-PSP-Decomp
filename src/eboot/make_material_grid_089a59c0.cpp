/* LBPMATCH module=EBOOT.BIN start=0x089a59c0 end=0x089a5b8c symbol=FUN_089a59c0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#define POPIT_ITEM_CTOR_CALL
#include "lbp/menu_panel_08984108.h"
#include "lbp/popit_items_0898617c.h"

struct MaterialTool;
struct MaterialPanel;
extern "C" void FUN_089acb44(MaterialPanel *self, MaterialTool *tool, GridWidget *grid);

/* 116 bytes. */
struct MaterialPanel {
    int unk_00[29];

    MaterialPanel(MaterialTool *tool, GridWidget *grid) { FUN_089acb44(this, tool, grid); }
};

extern "C" void FUN_089d5bfc(GridWidget *grid, int rows, int unk_2, int unk_3);
extern "C" void FUN_089d68bc(GridWidget *grid, int count, bool unk_2);

/* The panel with the functions that change a material; eight places instead of six when wide. */
extern "C" MaterialPanel *FUN_089a59c0(MaterialTool *tool, bool wide)
{
    int count = wide ? 8 : 6;
    GridWidget *grid = FUN_0898117c(0);
    FUN_089d5bfc(grid, (count - 1) / 4 + 1, grid->unk_b6, 1);
    FUN_089d3a94(grid, true, 2);
    FUN_089d68bc(grid, count, false);
    const PopitItem functions[7] = {
        PopitItem("func_corner_edit", 4010),
        PopitItem("func_material_changer", 4014),
        PopitItem("func_lethal_electric", 5001, 1),
        PopitItem("func_lethal_flame", 5001, 2),
        PopitItem("func_lethal_gas", 4012),
        PopitItem("func_unlethalise", 5001, 0),
        PopitItem()
    };
    PopitItemsRow sections[2] = { PopitItemsRow(0, functions), PopitItemsRow() };
    PopitGroupRow titles[1] = { PopitGroupRow() };
    FUN_089839e0(grid, titles, sections);
    return new MaterialPanel(tool, grid);
}
