/* LBPMATCH module=EBOOT.BIN start=0x08a71bb4 end=0x08a71ca4 symbol=FUN_08a71bb4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/pending_attach_08a712f4.h"

/* Attaches the waiting joints whose body belongs to the given object. */
extern "C" void FUN_08a71bb4(SceneObject *self, SceneObject *object)
{
    PendingList::iterator at = self->v23()->pending.begin();
    while (at != self->v23()->pending.end()) {
        PendingAttach &entry = *at;
        SceneBody *owner = entry.owner;
        Joint *joint = entry.joint;
        if (owner->object == object) {
            FUN_08a11cc8(self->v23(), owner, joint, entry.side);
            at = self->v23()->pending.erase(at);
        } else
            ++at;
    }
}
