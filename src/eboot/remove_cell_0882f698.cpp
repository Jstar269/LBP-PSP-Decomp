/* LBPMATCH module=EBOOT.BIN start=0x0882f698 end=0x0882f78c symbol=FUN_0882f698 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/cell_map_0882f330.h"

/* Empties the cell at a place and takes it out of the map. */
extern "C" void FUN_0882f698(CellMap *self, const CellKey &from)
{
    CellKey key = from;
    self->current = self->find(key);
    if (self->current != self->end()) {
        delete self->at()->second;
        RbNode *node = FUN_08b89b70(self->current.node, &self->header);
        FUN_08adbc24(game_heap(), node, sizeof(TreeNode<CellPair>));
        --self->count;
        self->place.x = key.x;
        self->place.y = key.y;
    }
    if (!self->count)
        FUN_0882e9e8(self);
    self->changed = true;
}
