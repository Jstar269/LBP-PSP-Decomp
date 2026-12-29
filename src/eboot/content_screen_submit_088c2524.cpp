/* LBPMATCH module=EBOOT.BIN start=0x088c2524 end=0x088c25c8 symbol=FUN_088c2524 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/content_screen_088c2380.h"

struct LoadNode_088c2524 : RbNode {
    unsigned key;
    void *task;
};
extern "C" {
    void FUN_0893862c(void **);
    void FUN_089377f0(void **task);
    RbNode *FUN_08b898a0(RbNode *);
    void FUN_088c22ac(Map_088c2380 *);
    void FUN_088c2444(ContentScreen_088c2380 *);
}

/* Hands the tasks of both containers to the task manager. */
extern "C" void FUN_088c2524(ContentScreen_088c2380 *self)
{
    for (int i = 0; i < self->task_count; i++)
        FUN_0893862c(&self->tasks[i]);
    Map_088c2380 *queued = &self->queued;
    self->unk_19 = self->task_count == 0;
    if (!queued->empty()) {
        for (RbNode *node = queued->header.left; node != &queued->header; node = FUN_08b898a0(node))
            FUN_089377f0(&static_cast<LoadNode_088c2524 *>(node)->task);
        FUN_088c22ac(queued);
    }
    FUN_088c2444(self);
}
