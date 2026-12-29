/* LBPMATCH module=EBOOT.BIN start=0x088f96ec end=0x088f976c symbol=FUN_088f96ec lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/blend_088f9604.h"

void FUN_088f96ec(struct Blend *self, float dt)
{
    if (self->blend < 1.0f) {
        self->blend += dt / self->time;
        if (self->blend > 1.0f)
            self->blend = 1.0f;
    }
    switch (self->side) {
    case 0:
        self->target->amount = self->blend;
        break;
    case 1:
        self->target->amount = 1.0f - self->blend;
        break;
    }
}
