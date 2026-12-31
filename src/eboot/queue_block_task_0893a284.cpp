/* LBPMATCH module=EBOOT.BIN start=0x0893a284 end=0x0893a5f0 symbol=FUN_0893a284 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/block_task_0893a284.h"

extern "C" bool FUN_0893a284(BlockTaskOwner *self, const TbTaskRef &from)
{
    MessagePtr<Block16> block = FUN_0891dcd8();
    block.p->fill(DAT_08bb7488);
    MessagePtr<BlockTask> task = FUN_0893a1b0();
    task.p->data = from.p->slots[2];
    task.p->size = from.p->pending[2];
    task.p->first = block;
    task.p->second = block;
    task.p->done = FUN_0893c7a4;
    InsertResult made = self->first.insert(MessageMapEntry<TbTask>(reinterpret_cast<unsigned>(task.p), from));
    bool queued = false;
    if (made.second) {
        queued = true;
        if (!FUN_0892b7ec(DAT_08bedb18, &task, 0)) {
            self->first.erase(made.first.node);
            queued = false;
        }
    }
    return queued;
}
