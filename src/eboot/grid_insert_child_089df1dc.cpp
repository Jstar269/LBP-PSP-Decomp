/* LBPMATCH module=EBOOT.BIN start=0x089df1dc end=0x089df2b0 symbol=FUN_089df1dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"
#include "lbp/std_tree.h"

extern "C" void FUN_08b88fac(ListLink *, ListLink *);

extern "C" TbCell *FUN_089df1dc(TbGrid *grid, TbChild *child, int x, int y, ListLink *before)
{
    child->parent = grid;
    grid->maxY = grid->maxY < y ? y : grid->maxY;
    grid->maxX = grid->maxX < x ? x : grid->maxX;
    TbPlacement placement(child, x, y);
    TbCell *cell = static_cast<TbCell *>(SystemNodes::allocate(sizeof(TbCell)));
    new (&cell->placement) TbPlacement(placement);
    FUN_08b88fac(cell, before);
    return cell;
}
