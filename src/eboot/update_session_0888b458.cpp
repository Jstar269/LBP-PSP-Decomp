/* LBPMATCH module=EBOOT.BIN start=0x0888b458 end=0x0888b5bc symbol=FUN_0888b458 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the error is read through a volatile reference, because retail reads it again for each comparison. */
#include "lbp/np_session_0888a644.h"

extern "C" {
int sceWlanGetSwitchState();
int FUN_0888a938(NpSession *);
int sceNetApctlDisconnect();
}

static inline int connectionError(const volatile NpSession *self) { return self->apctlError; }

inline void leaveOnline_0888b458(NpSession *self)
{
    if (self->state == 3) {
        self->blockedCount = 0;
        self->friendCount = 0;
        delete[] self->friends;
        delete[] self->blocked;
        self->state = 2;
        self->blocked = 0;
        self->friends = 0;
    }
    self->state = 1;
}

extern "C" void FUN_0888b458(NpSession *self)
{
    if (self->state >= 3 && self->step != 1) {
        if (!sceWlanGetSwitchState())
            self->error = 2;
        else if (connectionError(self)) {
            if (connectionError(self) == (int)0x80410a06)
                self->error = 2;
            else if (connectionError(self) == (int)0x80410a0a)
                self->error = 5;
            else
                self->error = 4;
        }
    }
    switch (self->step) {
    case 5:
        if (FUN_0888a938(self)) {
            self->state = 3;
            self->step = 0;
        } else {
            self->error = 7;
            self->step = 1;
        }
        break;
    case 1:
        if (self->state >= 2 && !self->rosterDone)
            leaveOnline_0888b458(self);
        if (self->state == 1 && !self->disconnected) {
            sceNetApctlDisconnect();
            self->disconnected = true;
        }
        break;
    }
}
