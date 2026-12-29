/* LBPMATCH module=EBOOT.BIN start=0x08a71114 end=0x08a711c0 symbol=FUN_08a71114 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp8e; the shared types: Claude Code, claude-opus-5-6); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" {
void FUN_08a10118(Body_08a0febc *body, const RowMatrix *matrix);
PhysWorld_08a12b64 *FUN_08a10f1c();
Body_08a0febc *FUN_08a11918(PhysWorld_08a12b64 *world, int kind, void *owner);
}

/* Gives the object a body where it stands, or the world's ground body. */
extern "C" void FUN_08a71114(Thing *self, bool ground)
{
    if (ground) {
        self->body = FUN_08a10f1c()->ground;
    } else {
        self->body = FUN_08a11918(FUN_08a10f1c(), 3, self);
        FUN_08a10118(self->body, &self->matrix);
    }
    if (self->part) {
        self->part->body = self->body;
        if (!ground)
            self->body->part = self->part;
        else
            self->body->part = 0;
    }
}
// Typed members read again at each use instead of one shared local, and the call with 3 as a prototype argument.
