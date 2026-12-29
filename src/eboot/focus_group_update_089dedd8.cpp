/* LBPMATCH module=EBOOT.BIN start=0x089dedd8 end=0x089dee6c symbol=FUN_089dedd8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/focus_group_089de724.h"

extern "C" void FUN_089deb94(FocusGroup_089de724 *self, float dt);

extern "C" void FUN_089dedd8(FocusGroup_089de724 *self, float dt)
{
    self->cursor->update(dt);
    if (self->current != &self->items) {
        FocusItem_089de724 *item = static_cast<FocusNode_089de724 *>(self->current)->item;
        if (item->flags & 4)
            item->update(dt);
    }
    if (self->parts[0])
        FUN_089deb94(self, dt);
}
