/* LBPMATCH module=EBOOT.BIN start=0x088713cc end=0x088715dc symbol=FUN_088713cc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile state word that other threads change; names and types await human review. */
#include "lbp/level_session_0886fc68.h"

extern "C" void FUN_088713cc(LevelSession *self)
{
    if (self->state == 2) {
        if (self->secondaryJob)
            self->secondaryJob->destroy();
        self->secondaryJob = 0;
        self->current.reset();
        self->objects.clear();
        self->state = 0;
    }
    if (self->active) {
        self->waiting.reset();
        if (self->primaryJob)
            self->primaryJob->destroy();
        self->primaryJob = 0;
        self->first.reset();
        self->active = false;
    }
}
