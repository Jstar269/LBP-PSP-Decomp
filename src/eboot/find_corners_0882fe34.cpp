/* LBPMATCH module=EBOOT.BIN start=0x0882fe34 end=0x0882ff40 symbol=FUN_0882fe34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/cell_map_0882f330.h"

extern "C" void FUN_0882fce8(CellMap *cells, CellQuery *query);   /* finds the four neighbours at the sides */

/* Finds the eight neighbours of a cell. */
extern "C" void FUN_0882fe34(CellMap *self, CellQuery *query)
{
    FUN_0882fce8(self, query);
    CellKey key;
    key.x = query->x + 1;
    key.y = query->y + 1;
    self->current = self->find(key);
    if (self->current != self->end())
        query->corner[1] = self->at()->second;
    key.x = query->x + 1;
    key.y = query->y - 1;
    self->current = self->find(key);
    if (self->current != self->end())
        query->corner[3] = self->at()->second;
    key.x = query->x - 1;
    key.y = query->y - 1;
    self->current = self->find(key);
    if (self->current != self->end())
        query->corner[2] = self->at()->second;
    key.x = query->x - 1;
    key.y = query->y + 1;
    self->current = self->find(key);
    if (self->current != self->end())
        query->corner[0] = self->at()->second;
}
