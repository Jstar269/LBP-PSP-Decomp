/* LBPMATCH module=EBOOT.BIN start=0x0884a01c end=0x0884a0c0 symbol=FUN_0884a01c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile completion byte (its address add stays separate); names and types await human review. */
#include "lbp/request_table.h"

extern "C" {
    void FUN_0888f6b8(char *sync);
    void FUN_0888f6c0(char *sync);
    void FUN_08887500(char *buffer);
    void FUN_08887530(char *buffer);
    void FUN_08887588(char *buffer, bool held);
}

inline bool is_done(const DoneFlag_08864658 &job) { return job.done; }

extern "C" void FUN_0884a01c(RequestTable *self)
{
    FUN_0888f6b8(self->sync);
    if (self->paused) {
        FUN_08887500(self->buffer);
        FUN_0888f6c0(self->sync);
        if (!is_done(self->secondary)) {
            unsigned state = self->state;
            self->state = 2;
            FUN_08887588(self->buffer, true);
            self->state = state;
        }
        FUN_08887530(self->buffer);
    } else
        FUN_0888f6c0(self->sync);
}
