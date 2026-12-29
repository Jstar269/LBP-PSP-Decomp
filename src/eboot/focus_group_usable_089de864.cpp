/* LBPMATCH module=EBOOT.BIN start=0x089de864 end=0x089de898 symbol=FUN_089de864 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/focus_group_089de724.h"

extern "C" bool FUN_089de864(FocusGroup_089de724 *self)
{
    for (ListLink *it = self->items.next; it != &self->items; it = it->next)
        if (static_cast<FocusNode_089de724 *>(it)->item->flags & 4)
            return true;
    return false;
}
