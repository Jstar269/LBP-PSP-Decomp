/* LBPMATCH module=EBOOT.BIN start=0x0893ad34 end=0x0893b058 symbol=FUN_0893ad34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/request_task_0893a660.h"

extern "C" void FUN_0893c524();
extern "C" void FUN_08adbe84(unsigned, unsigned, unsigned);

extern "C" bool FUN_0893ad34(CompletionRegistry *self, const PendingRequestRef_0893a660 &request)
{
    unsigned source, size;
    if (request->flags & 0x10) {
        source = request->slots[2];
        size = request->pending;
    } else {
        source = request->extra;
        size = request->value;
    }
    if (!FUN_08931db0(request.p, 0, size))
        return false;
    FUN_08adbe84(request->slots[0], source, request->sizes[0]);
    TimedItemRef_0892c57c task(FUN_0883c534());
    FUN_08942958(task.item, TextView(request->path));
    RangedItem_0892daec *item = rangedItem(task.item);
    item->setBuffer(request->slots[0], request->sizes[0]);
    item->callback = FUN_0893c524;
    if (request->flags & 0x80)
        item->flags |= 1;
    InsertResult added = TaskMap_0893a660::insert(self->pending[2], TaskEntry_0893a660(item, request));
    if (added.second) {
        if (FUN_0892edf4(DAT_08bedb18, TimedItemRef_0892c57c(task), 4, 0))
            return true;
        TaskMap_0893a660::erase(self->pending[2], added.first.node);
    }
    FUN_08931ce0(request.p, 0);
    return false;
}
