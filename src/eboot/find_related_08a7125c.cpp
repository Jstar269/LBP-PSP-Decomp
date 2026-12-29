/* LBPMATCH module=EBOOT.BIN start=0x08a7125c end=0x08a712f4 symbol=FUN_08a7125c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"
extern "C" Joint *FUN_08a05040(SceneBody *);

extern "C" Joint *FUN_08a7125c(Thing *self)
{
    for (;;) {
        if (Joint *result = FUN_08a05040(self->v23()))
            return result;
        if (!self->root)
            break;
        self = self->root;
    }

    for (ListLink *it = self->members.head.next; it != &self->members.head; it = it->next) {
        if (Joint *result = FUN_08a05040(static_cast<Node_088adcb8<SceneObject *> *>(it)->value->v23()))
            return result;
    }
    return 0;
}
