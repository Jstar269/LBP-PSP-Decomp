/* LBPMATCH module=EBOOT.BIN start=0x08a717dc end=0x08a71890 symbol=FUN_08a717dc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

static inline void clearFlags(Body_08a0febc *body)
{
    body->rest_time = 0;
    body->flags &= ~0x28;
}

extern "C" void FUN_08a717dc(Thing *self)
{
    do {
        clearFlags(self->v37());
        for (List_088adcb8<SceneObject *>::iterator it = self->members.begin(); it != self->members.end(); ++it)
            clearFlags((*it)->v37());
        self = self->root;
    } while (self);
}
