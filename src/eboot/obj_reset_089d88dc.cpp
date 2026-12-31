/* LBPMATCH module=EBOOT.BIN start=0x089d88dc end=0x089d8980 symbol=FUN_089d88dc lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"
extern "C" void FUN_089df72c(TbGrid *);

extern "C" void FUN_089d88dc(TbGrid *grid)
{
    FUN_089df72c(grid);
    grid->vt->refresh(grid);
    ListLink *end = &grid->head;
    for (ListLink *n = grid->head.next; n != end; n = n->next) {
        TbChild *child = static_cast<TbCell *>(n)->placement.child;
        if (child->flags & 4)
            child->act();
    }
    grid->flags |= 0x400;
    grid->scroll.jumpTo(0);
}
