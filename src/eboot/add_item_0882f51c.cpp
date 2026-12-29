/* LBPMATCH module=EBOOT.BIN start=0x0882f51c end=0x0882f698 symbol=FUN_0882f51c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/cell_map_0882f330.h"

extern "C" TreeInsertion FUN_0882df80(CellMap *cells, const CellPair &value);

/* Puts an item into its cell; the cell is made when it is not there yet. */
extern "C" void FUN_0882f51c(CellMap *self, CellItem *item)
{
    if (!item)
        return;
    CellKey key = item->place;
    if (!self->count) {
        self->left = self->right = item->place.x;
        self->bottom = self->top = item->place.y;
    }
    self->current = self->find(key);
    if (self->current != self->end()) {
        if (item->layer == 1)
            self->at()->second->items.push_back(item);
        else
            self->at()->second->base = item;
    } else {
        Cell *cell = new Cell;
        cell->base = item;
        FUN_0882df80(self, CellPair(key, cell));
        if (item->place.x < self->left)
            self->left = item->place.x;
        if (item->place.x > self->right)
            self->right = item->place.x;
        if (item->place.y < self->bottom)
            self->bottom = item->place.y;
        if (item->place.y > self->top)
            self->top = item->place.y;
    }
    self->place = key;
    self->changed = true;
}
