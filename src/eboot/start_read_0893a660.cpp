/* LBPMATCH module=EBOOT.BIN start=0x0893a660 end=0x0893a978 symbol=FUN_0893a660 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/request_task_0893a660.h"

extern "C" void FUN_0893c208();

extern "C" bool FUN_0893a660(CompletionRegistry *self, const PendingRequestRef_0893a660 &request)
{
    if (!FUN_08931db0(request.p, 0, request->value))
        return false;
    TimedItemRef_0892c57c task(FUN_0883c534());
    FUN_08942958(task.item, TextView(request->path));
    RangedItem_0892daec *item = rangedItem(task.item);
    item->setBuffer(request->slots[0], request->sizes[0]);
    item->callback = FUN_0893c208;
    if (request->flags & 0x80)
        item->flags |= 1;
    if (request->flags & 0x100)
        item->flags |= 2;
    InsertResult added = TaskMap_0893a660::insert(self->pending[1], TaskEntry_0893a660(item, request));
    if (added.second) {
        if (FUN_0892edf4(DAT_08bedb18, TimedItemRef_0892c57c(task), 3, 0))
            return true;
        TaskMap_0893a660::erase(self->pending[1], added.first.node);
    }
    FUN_08931ce0(request.p, 0);
    return false;
}
