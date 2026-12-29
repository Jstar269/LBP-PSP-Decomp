/* LBPMATCH module=EBOOT.BIN start=0x08a6dda4 end=0x08a6deac symbol=FUN_08a6dda4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

extern "C" {
    void FUN_08a54f2c(Global_08a50fbc *registry, SceneObject *object);
    void FUN_08a34620(SceneObject *object);
}

/* Registers the objects whose ids the list holds; another list (type 35) goes to FUN_08a34620. */
extern "C" void FUN_08a6dda4(GroupObject *self)
{
    for (unsigned i = 0; i < self->count; ++i) {
        if (self->ids[i] != -1) {
            SceneObject *object = FUN_08a52bb8(FUN_08a50fbc(), &self->ids[i].value);
            if (object) {
                if (object->type == 35)
                    FUN_08a34620(object);
                else {
                    object->v53();
                    object->v51();
                    FUN_08a54f2c(FUN_08a50fbc(), object);
                }
            }
        }
    }
}
