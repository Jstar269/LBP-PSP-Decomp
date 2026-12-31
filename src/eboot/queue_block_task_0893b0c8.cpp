/* LBPMATCH module=EBOOT.BIN start=0x0893b0c8 end=0x0893b450 symbol=FUN_0893b0c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/block_task_0893a284.h"

static inline bool has_flags(const TbTask *task, unsigned mask) { return (task->flags & mask) == mask; }

extern "C" bool FUN_0893b0c8(BlockTaskOwner *self, const TbTaskRef &from)
{
    void *data;
    int size;
    if (has_flags(from.p, 1)) {
        data = from.p->unk_2c;
        size = from.p->priority;
    } else {
        data = from.p->slots[0];
        size = from.p->pending[0];
    }
    MessagePtr<Block16> block = FUN_0891dcd8();
    block.p->fill(DAT_08bb7488);
    MessagePtr<BlockTask> task = FUN_0893a1b0();
    task.p->data = data;
    task.p->size = size;
    task.p->first = block;
    task.p->second = block;
    task.p->done = FUN_0893ca44;
    InsertResult made = self->second.insert(MessageMapEntry<TbTask>(reinterpret_cast<unsigned>(task.p), from));
    bool queued = false;
    if (made.second) {
        queued = true;
        if (!FUN_0892b628(DAT_08bedb18, &task, 0)) {
            self->second.erase(made.first.node);
            queued = false;
        }
    }
    return queued;
}
