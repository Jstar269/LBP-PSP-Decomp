/* LBPMATCH module=EBOOT.BIN start=0x08a34d40 end=0x08a34e0c symbol=FUN_08a34d40 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

extern "C" {
extern float DAT_08bdc1cc;
extern float DAT_08bdc1d0;
extern void *DAT_08be8510;
void FUN_088156d4(void *, SceneObject *);
}

extern "C" void FUN_08a34d40(SceneObject *object)
{
    if (object->parent_id != -1) {
        SceneObject *parent = FUN_08a52bb8(FUN_08a50fbc(), &object->parent_id);
        if (parent && !(parent->unk_30 > DAT_08bdc1d0 && parent->unk_30 <= DAT_08bdc1cc))
            parent->v52(&object->unk_04);
    }
    if (isFlagSet())
        FUN_088156d4(DAT_08be8510, object);
}
