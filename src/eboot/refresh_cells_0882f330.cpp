/* LBPMATCH module=EBOOT.BIN start=0x0882f330 end=0x0882f498 symbol=FUN_0882f330 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/cell_map_0882f330.h"

extern "C" void FUN_0882efdc(CellMap *cells, GameList<CellKey> keys, void *arg);

/* Gathers the places within the bounds that have no cell and hands them on. */
extern "C" void FUN_0882f330(CellMap *self, void *arg)
{
    GameList<CellKey> keys;
    for (int x = self->left; x <= self->right; ++x)
        for (int y = self->bottom; y <= self->top; ++y) {
            CellKey key(x, y);
            if (self->find(key) == self->end())
                keys.push_back(key);
        }
    keys.size();   /* the original counts here too and drops the number */
    if (keys.size())
        FUN_0882efdc(self, keys, arg);
}
