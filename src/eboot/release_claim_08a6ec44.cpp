/* LBPMATCH module=EBOOT.BIN start=0x08a6ec44 end=0x08a6ecec symbol=FUN_08a6ec44 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

extern "C" void FUN_08a6ec44(GroupObject *self, int id)
{
    SceneObject *item = FUN_08a52bb8(FUN_08a50fbc(), &id);
    if (item && item->parent_id == self->unk_04) {
        FUN_08a9d390(-1);
        FUN_08a9d390(-1);
        item->parent_id = -1;
    }
}
