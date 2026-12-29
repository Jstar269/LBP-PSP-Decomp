/* LBPMATCH module=EBOOT.BIN start=0x089df9b4 end=0x089df9d4 symbol=FUN_089df9b4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern "C" TbChild *FUN_089df9b4(TbGrid *grid, int index)
{
    ListLink *it = grid->head.next;
    for (int i = 0;; ++i) {
        if (i == index)
            break;
        it = it->next;
    }
    return static_cast<TbCell *>(it)->placement.child;
}
