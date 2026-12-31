/* LBPMATCH module=EBOOT.BIN start=0x0883c6dc end=0x0883c870 symbol=FUN_0883c6dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/undo_history_0883ac04.h"

struct Services_0883c6dc {
    char unk_00[84];
    void *movie_heap;
};
extern "C" void FUN_0883c608(PackTaskRef *out);
extern "C" Services_0883c6dc *FUN_0895a96c();
extern "C" void *FUN_089593e8(void *heap, unsigned size, unsigned align);
extern "C" void FUN_0883ada4(PackTask *task, void *data, unsigned *size);
extern "C" int FUN_089266bc(void *manager, void *input, unsigned input_size, void *output, unsigned output_size, unsigned *written);
extern "C" void FUN_0883b8fc(const PackTaskRef &task, UndoHistory *history);

extern "C" void FUN_0883c6dc(UndoHistory *self)
{
    PackTaskRef task;
    FUN_0883c608(&task);
    unsigned size = self->size + (self->size >> 4) + 67;
    void *output = FUN_089593e8(FUN_0895a96c()->movie_heap, size, 16);
    FUN_0883ada4(task.p, self->data, &self->size);
    task.p->size[1] = size;
    task.p->data[1] = output;
    task.p->callback = FUN_0883b8fc;
    task.p->owner = self;
    self->outstanding++;
    int result = FUN_089266bc(DAT_08bedb18, task.p->data[0], task.p->size[0], task.p->data[1], task.p->size[1], task.p->done[1]);
    task.p->finish(result);
}
