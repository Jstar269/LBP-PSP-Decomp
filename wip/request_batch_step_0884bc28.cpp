/* LBPMATCH module=EBOOT.BIN start=0x0884bc28 end=0x0884bd08 symbol=FUN_0884bc28 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/request_handle.h"

struct Progress_0884bc28 {
    int unk_00;
    int state;
    bool stop;
};

struct Request_0884bc28 : PostedRef {
    int unk_08;
    Progress_0884bc28 progress;

    Progress_0884bc28 &current() { return progress; }
};

struct Batch_0884bc28 {
    char unk_00[12];
    Progress_0884bc28 progress;
    char unk_18[176];
    Request_0884bc28 *requests[64];
    int count;
    int kept;
    int index;

    Progress_0884bc28 &current() { return progress; }
};

extern void *DAT_08bedba4;
extern "C" void FUN_0887cf34(void *, Request_0884bc28 **);
extern "C" void FUN_0884bb28(Request_0884bc28 **, Request_0884bc28 **);

extern "C" bool FUN_0884bc28(Batch_0884bc28 *self)
{
    self->index = self->count - 1;
    self->kept = self->count;
    while (self->index >= 0) {
        FUN_0887cf34(DAT_08bedba4, &self->requests[self->index]);
        if (self->requests[self->index]->current().state != 6) {
            --self->kept;
            FUN_0884bb28(&self->requests[self->kept], &self->requests[self->index]);
        }
        if (self->current().stop)
            break;
        --self->index;
    }
    self->count = self->index + 1;
    self->index = -1;
    return true;
}
// NEAR 47 words (49/56): retail reloads the index and element addresses where ours keeps them.
// near miss from lane ad1227-m01 (unreviewed)
