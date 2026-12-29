/* LBPMATCH module=EBOOT.BIN start=0x0884b694 end=0x0884b700 symbol=FUN_0884b694 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile flag bytes (they stay out of the delay slots); names and types await human review. */
#include "lbp/request_table.h"

extern "C" {
    void FUN_0888f6c8(char *sync);
    void FUN_0888f6d0(char *sync);
    int FUN_0884ad34(RequestTable *self);
}

extern "C" void FUN_0884b694(RequestTable *self)
{
    if (FUN_0884ad34(self)) {
        if (++self->pending >= 3) {
            FUN_0888f6c8(self->sync);
            self->paused = true;
            FUN_0888f6d0(self->sync);
            self->pending = 0;
        }
    } else
        self->pending = 0;
}
