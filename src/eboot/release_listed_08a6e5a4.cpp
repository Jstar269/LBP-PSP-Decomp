/* LBPMATCH module=EBOOT.BIN start=0x08a6e5a4 end=0x08a6e6a4 symbol=FUN_08a6e5a4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_object_08a54f2c.h"

extern "C" void FUN_08a34d40(GroupObject *self);

/* Takes the parent from the objects whose ids the list holds. */
extern "C" void FUN_08a6e5a4(GroupObject *self)
{
    for (unsigned i = 0; i < self->count; ++i) {
        if (self->ids[i] != -1) {
            SceneObject *object = FUN_08a52bb8(FUN_08a50fbc(), &self->ids[i].value);
            if (object) {
                clearParent(object);
                object->v41(0.0f);
            }
        }
    }
    FUN_08a34d40(self);
}
