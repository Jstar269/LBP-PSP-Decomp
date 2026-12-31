/* LBPMATCH module=EBOOT.BIN start=0x089b6a58 end=0x089b6db4 symbol=FUN_089b6a58 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" int FUN_089b6a58(ScreenBuilder *self)
{
    int column = 0, left = 0, right = 0;
    ItemGrid_089dfaec *grid = newGrid();
    MenuItem *item = FUN_089af564(784, 1, 74, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 0, 0, &column, &left);
    item = FUN_089af564(785, 1, 75, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 0, 1, &column, &right);
    column = 0;
    item = FUN_089af564(768, 1, 73, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 1, 0, &column, &left);
    item = FUN_089af564(772, 1, 67, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 1, 1, &column, &right);
    column = 0;
    item = FUN_089af564(774, 1, 72, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 2, 0, &column, &left);
    item = FUN_089af564(773, 1, 68, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 2, 1, &column, &right);
    column = 0;
    item = FUN_089af564(770, 1, 71, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 3, 0, &column, &left);
    item = FUN_089af564(769, 1, 70, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 3, 1, &column, &right);
    column = 0;
    item = FUN_089af564(775, 1, 69, -1, 1, 0);
    FUN_089e1380(item, 0);
    FUN_089b4c28(grid, item, 4, 0, &column, &left);
    FUN_089df078(grid);
    VObj *panel = FUN_089b2430(self, 621, grid, 0, 0);
    return FUN_08965ea0(FUN_089b3d84(self, panel, 390, 230, 1));
}
