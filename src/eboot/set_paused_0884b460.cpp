/* LBPMATCH module=EBOOT.BIN start=0x0884b460 end=0x0884b4e0 symbol=FUN_0884b460 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile flag bytes (they stay out of the delay slots); names and types await human review. */
#include "lbp/request_table.h"

extern "C" {
    void FUN_0888f6c8(char *sync);
    void FUN_0888f6d0(char *sync);
    void FUN_0888753c(char *buffer);
    void FUN_0884b36c(RequestTable *self);
}

extern "C" void FUN_0884b460(RequestTable *self, bool paused, bool flush)
{
    FUN_0888f6c8(self->sync);
    if (!paused && self->paused) {
        if (flush)
            FUN_0884b36c(self);
        FUN_0888753c(self->buffer);
    }
    self->paused = paused;
    FUN_0888f6d0(self->sync);
}
