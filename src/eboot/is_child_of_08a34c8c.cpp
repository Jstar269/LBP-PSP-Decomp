/* LBPMATCH module=EBOOT.BIN start=0x08a34c8c end=0x08a34d24 symbol=FUN_08a34c8c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

/* Is the object with this id the parent, or with `deep` any ancestor? */
extern "C" bool FUN_08a34c8c(SceneObject *self, const int *id, bool deep)
{
    if (self->parent_id != -1) {
        if (self->parent_id == *id)
            return true;
        if (deep)
            return FUN_08a34c8c(FUN_08a52bb8(FUN_08a50fbc(), &self->parent_id), id, true);
    }
    return false;
}
