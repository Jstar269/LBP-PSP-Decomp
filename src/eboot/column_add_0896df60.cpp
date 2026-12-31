/* LBPMATCH module=EBOOT.BIN start=0x0896df60 end=0x0896e114 symbol=FUN_0896df60 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/column_0896df60.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" {
    void *FUN_08adbb84(void *heap, unsigned size);
    void FUN_08b88fac(ListLink *node, ListLink *before);
    int FUN_0896d578(LayoutParent *, int mode, LayoutCell_0896df60 *, int, int, int space, int offset);
    void FUN_0896d7b8(LayoutParent *);
}
extern void *DAT_08be84a0;

inline int placeX(LayoutParent *self, LayoutCell_0896df60 *cell, int mode, int offset)
{
    return FUN_0896d578(self, mode, cell, 0, 4, self->xSpace(cell), offset);
}
inline int placeY(LayoutParent *self, LayoutCell_0896df60 *cell, int mode, int offset)
{
    return FUN_0896d578(self, mode, cell, 2, 6, self->ySpace(cell), offset);
}

inline LayoutNode_0896df60 *createNode(LayoutItem_0896df60 *const &item)
{
    LayoutNode_0896df60 *node = static_cast<LayoutNode_0896df60 *>(FUN_08adbb84(DAT_08be84a0, sizeof(LayoutNode_0896df60)));
    new (&node->item) LayoutItem_0896df60 *(item);
    return node;
}
/* Sets the flags in the item and its parents, up to the first that has one of them. */
inline void raiseFlags(LayoutItem_0896df60 *item, unsigned flags)
{
    if (flags) {
        while (item && !(item->flags & flags)) {
            item->flags |= flags;
            item = item->parent;
        }
    }
}

/* Puts an item into a cell and places the cell again. */
extern "C" void FUN_0896df60(LayoutParent *self, VObj *child, int index)
{
    LayoutItem_0896df60 *item = static_cast<LayoutItem_0896df60 *>(child);
    LayoutCell_0896df60 *cell = &self->cells[index];
    FUN_08b88fac(createNode(item), &cell->items);
    item->parent = self;
    item->setFlag(0x80, index == 0);
    raiseFlags(self, item->flags & self->inheritedFlags());
    if (!(self->flags & 0x800)) {
        cell->x = placeX(self, cell, self->cells[index].x_mode, self->cells[index].x_offset);
        cell->y = placeY(self, cell, self->cells[index].y_mode, self->cells[index].y_offset);
        FUN_0896d7b8(self);
    }
}
