/* LBPMATCH module=EBOOT.BIN start=0x08a710e4 end=0x08a71114 symbol=FUN_08a710e4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" void FUN_08a710e4(Thing *self)
{
    Body_08a0febc *body = self->body;
    if (!(body->flags & 0x40))
        self->v13(&body->matrix.m, 0);
}
